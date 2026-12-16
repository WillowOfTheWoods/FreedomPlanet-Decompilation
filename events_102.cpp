#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::on_frame_34_init()
{
    index = 33;
    width = 15200;
    height = 1280;
    virtual_width = 15200;
    virtual_height = 1280;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_34_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &escalatorleft_1966_instances, &levelwaterplatform_1969_instances, &levelmovingplatform1_1980_instances, &escalatorright_1981_instances, &carouselplatform_2030_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &hazardspikesup_577_instances, &escalatorleft_1966_instances, &levelwaterplatform_1969_instances, &turningspring_1975_instances, &levelmovingplatform1_1980_instances, &escalatorright_1981_instances, &carouselplatform_2030_instances, NULL};
    qualifier_9.set(42, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&lamppostfront_1793_instances, &enemycoilhead_1797_instances, &enemyflarecannon_1835_instances, &enemysuperturretus_1843_instances, &minibosssamu_1891_instances, &enemyroller_1958_instances, &enemyballoon_1962_instances, &enemyduster_1973_instances, &enemyghettoshell_1986_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0m_1896_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, &gimmicklanternbridge3_1744_instances, &gimmicklanternbridge4_1745_instances, &gimmicklanternbridge5_1746_instances, &gimmicklanternbridge6_1747_instances, &gimmicklanternbridge7_1748_instances, &gimmicklanternbridge8_1749_instances, &breakablewall_1763_instances, &hazardspikesup_577_instances, &gimmickteetertotter_1842_instances, &keyboard_1955_instances, &turningspring_1975_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &bossgate_1893_instances, &gimmickelevator_2035_instances, NULL};
    qualifier_7.set(42, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1273_instances, &gimmickhangingmovingsensor_1977_instances, &gimmickhangingidleballoon_1988_instances, NULL};
    qualifier_23.set(3, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, &restroommen_1956_instances, &restroomwomen_1957_instances, NULL};
    qualifier_22.set(3, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &levelmovingplatform1_1980_instances, NULL};
    qualifier_13.set(6, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0m_1896(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_1897(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_1898(0, 312), 0);
    add_object(create_shipcable2_1994(212, 148), 0);
    add_object(create_ship1_1997(157, 60), 0);
    add_object(create_shipcable_1998(212, 88), 0);
    add_object(create_ship2_2000(211, 56), 0);
    add_background_object(create_mosaicwall1_1901(11776, 64), 2);
    add_background_object(create_mosaicwall1_1901(11648, 64), 2);
    add_background_object(create_ferriswheelbase2_1659(232, 160), 2);
    add_background_object(create_ferriswheelbase2_1659(232, 224), 2);
    add_background_object(create_ferriswheelbase2_1659(232, 288), 2);
    add_background_object(create_rooftop4_1667(12136, 80), 2);
    add_background_object(create_fnredcolumnback_1661(12120, 96), 2);
    add_background_object(create_fnrooftop2_1702(11968, -32), 2);
    add_background_object(create_mallentrance4_1856(11896, 96), 2);
    add_background_object(create_mallentrance4_1856(11896, 0), 2);
    add_background_object(create_mosaicwall1_1901(11520, 64), 2);
    add_background_object(create_mosaicwall1_1901(11392, 64), 2);
    add_background_object(create_carouselbase_2001(8992, 944), 2);
    add_background_object(create_carouselbase_2001(8992, 832), 2);
    add_background_object(create_carouselbase_2001(8992, 720), 2);
    add_background_object(create_carouselbase_2001(8992, 608), 2);
    add_background_object(create_carouselbase_2001(8992, 496), 2);
    add_background_object(create_fnmallglass_2002(10048, 288), 2);
    add_background_object(create_fnmallglass_2002(10048, 416), 2);
    add_background_object(create_fnmallglass_2002(10048, 544), 2);
    add_background_object(create_fnmallglass_2002(10048, 672), 2);
    add_background_object(create_fnmallglass_2002(10048, 800), 2);
    add_background_object(create_fnmallglass_2002(9920, 416), 2);
    add_background_object(create_fnmallglass_2002(9920, 544), 2);
    add_background_object(create_fnmallglass_2002(9920, 672), 2);
    add_background_object(create_fnmallglass_2002(9920, 800), 2);
    add_background_object(create_fnmallglass_2002(10048, 928), 2);
    add_background_object(create_fnmallglass_2002(9920, 928), 2);
    add_background_object(create_fnmallglass_2002(10176, 288), 2);
    add_background_object(create_fnmallglass_2002(10176, 416), 2);
    add_background_object(create_fnmallglass_2002(10176, 544), 2);
    add_background_object(create_fnmallglass_2002(10176, 672), 2);
    add_background_object(create_fnmallglass_2002(10176, 800), 2);
    add_background_object(create_fnmallglass_2002(10176, 928), 2);
    add_background_object(create_fnmallglass_2002(10304, 288), 2);
    add_background_object(create_fnmallglass_2002(10304, 416), 2);
    add_background_object(create_fnmallglass_2002(10304, 544), 2);
    add_background_object(create_fnmallglass_2002(10304, 672), 2);
    add_background_object(create_fnmallglass_2002(10304, 800), 2);
    add_background_object(create_fnmallglass_2002(10304, 928), 2);
    add_background_object(create_fnmallglass_2002(9920, 288), 2);
    add_background_object(create_fnmallglass_2002(9920, 160), 2);
    add_background_object(create_fnmallglass_2002(9920, 32), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 896), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 832), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 512), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 480), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 576), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 544), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 640), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 608), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 704), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 672), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 768), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 736), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 800), 2);
    add_background_object(create_mallscalecolumn1_1903(1904, 864), 2);
    add_object(create_gimmickhangingswitch_1857(6351, 848), 2);
    add_object(create_gachaponwheel_1858(6272, 927), 2);
    add_object(create_arrowlight_1911(232, 280), 2);
    add_object(create_platformstilt1_1907(1736, 920), 2);
    add_object(create_platformstilt2_1908(1847, 920), 2);
    add_object(create_platformstilt3_1909(1847, 936), 2);
    add_object(create_platformstilt4_1910(1736, 952), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1152), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 1040), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 928), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 816), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 704), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 592), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 480), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_carousel_2003(248, 368), 2);
    add_object(create_platformstilt1_1907(1864, 920), 2);
    add_object(create_platformstilt2_1908(1975, 920), 2);
    add_object(create_platformstilt3_1909(1975, 936), 2);
    add_object(create_platformstilt4_1910(1864, 952), 2);
    add_object(create_platformstilt1_1907(1992, 920), 2);
    add_object(create_platformstilt2_1908(2103, 920), 2);
    add_object(create_platformstilt3_1909(2103, 936), 2);
    add_object(create_platformstilt4_1910(1992, 952), 2);
    add_object(create_platformstilt1_1907(2120, 920), 2);
    add_object(create_platformstilt2_1908(2231, 920), 2);
    add_object(create_platformstilt3_1909(2231, 936), 2);
    add_object(create_platformstilt4_1910(2120, 952), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 432), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 544), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 320), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 208), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 768), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(4568, 656), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 800), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_carousel_2003(5432, 704), 2);
    add_object(create_platformstilt1_1907(5576, 1240), 2);
    add_object(create_platformstilt2_1908(5687, 1240), 2);
    add_object(create_platformstilt3_1909(5687, 1256), 2);
    add_object(create_platformstilt4_1910(5576, 1272), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 896), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1008), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5432, 1104), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1024), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_carousel_2003(5128, 1136), 2);
    add_object(create_bosspantherrider_2004(11885, 64), 2);
    add_object(create_bosspantherribs_2005(11698, 96), 2);
    add_object(create_bosspantherribs_2005(11722, 96), 2);
    add_object(create_bosspantherribs_2005(11746, 96), 2);
    add_object(create_bosspantherribs_2005(11770, 96), 2);
    add_object(create_bosspantherribs_2005(11794, 96), 2);
    add_object(create_bosspantherribs_2005(11818, 96), 2);
    add_object(create_bosspantherribs_2005(11842, 96), 2);
    add_object(create_bosspantherfootfl_2006(11704, 216), 2);
    add_object(create_bosspantherhead_2007(11856, 88), 2);
    add_object(create_bosspantherjaw_2008(11927, 109), 2);
    add_object(create_bosspantherfrontcannon_2009(11900, 124), 2);
    add_object(create_bosspantherhipf_2010(11697, 97), 2);
    add_object(create_bosspantherkneef_2011(11702, 145), 2);
    add_object(create_bosspantherlegfl_2012(11673, 185), 2);
    add_object(create_bosspanthershoulderf_2013(11868, 116), 2);
    add_object(create_bosspanthershoulderf2_2014(11875, 128), 2);
    add_object(create_bosspantherfootfr_2015(11864, 216), 2);
    add_object(create_bosspantherlegfr_2016(11832, 172), 2);
    add_object(create_bosspanthertail_2017(12336, -104), 2);
    add_object(create_bosspanthertail_2017(12336, -128), 2);
    add_object(create_bosspanthertail_2017(12336, -152), 2);
    add_object(create_bosspanthertail_2017(12336, -176), 2);
    add_object(create_bosspanthertail_2017(12336, -200), 2);
    add_object(create_bosspanthertail_2017(12336, -224), 2);
    add_object(create_bosspanthervalues_2018(12488, -80), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 768), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 656), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 544), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 432), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 320), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 208), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7512, 96), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 768), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 656), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_carousel_2003(7944, 544), 2);
    add_object(create_paperlantern_546(6352, 784), 2);
    add_object(create_paperlantern_546(6448, 784), 2);
    add_object(create_paperlantern_546(6640, 784), 2);
    add_object(create_paperlantern_546(6160, 784), 2);
    add_object(create_paperlantern_546(6544, 784), 2);
    add_object(create_paperlantern_546(6736, 784), 2);
    add_object(create_paperlantern_546(6304, 784), 2);
    add_object(create_paperlantern_546(6208, 784), 2);
    add_object(create_paperlantern_546(8336, 760), 2);
    add_object(create_paperlantern_546(8288, 760), 2);
    add_object(create_paperlantern_546(8240, 760), 2);
    add_object(create_paperlantern_546(8192, 760), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 960), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 848), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 736), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 624), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_carousel_2003(9088, 512), 2);
    add_object(create_gimmickhangingswitch_1857(9167, 368), 2);
    add_object(create_gachaponwheel_1858(9088, 447), 2);
    add_background_object(create_mosaicwall1_1901(5952, 992), 3);
    add_background_object(create_mosaicwall2_1902(6048, 992), 3);
    add_background_object(create_backdrop_2019(6056, 1024), 3);
    add_background_object(create_backdrop_2019(6056, 896), 3);
    add_background_object(create_backdrop_2019(5768, -24), 3);
    add_background_object(create_fngianttv_1914(9288, 960), 3);
    add_background_object(create_floor30_1722(11048, 480), 3);
    add_background_object(create_mallfloor8_1943(8752, 1008), 3);
    add_background_object(create_carouselbase_2001(7712, 912), 3);
    add_background_object(create_floor31_1723(8608, 750), 3);
    add_background_object(create_floor31_1723(8840, 966), 3);
    add_background_object(create_fnmallglass_2002(8000, 96), 3);
    add_background_object(create_fnmallglass_2002(8128, 96), 3);
    add_background_object(create_fnmallglass_2002(8256, 96), 3);
    add_background_object(create_fnmallglass_2002(8000, 200), 3);
    add_background_object(create_fnmallglass_2002(8128, 160), 3);
    add_background_object(create_fnmallglass_2002(8256, 200), 3);
    add_background_object(create_ferriswheelbase2_1659(6496, 696), 3);
    add_background_object(create_ferriswheelbase2_1659(7136, 696), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 864), 3);
    add_background_object(create_mosaicwall1_1901(2752, 944), 3);
    add_background_object(create_mosaicwall2_1902(2752, 944), 3);
    add_background_object(create_mosaicwall2_1902(2864, 944), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 1072), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 1040), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 1008), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 976), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 944), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 880), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 848), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 784), 3);
    add_background_object(create_mallscalecolumn1_1903(2680, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 1072), 3);
    add_background_object(create_floor31_1723(2624, 990), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 1040), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 1008), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 976), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 944), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 880), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 848), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 784), 3);
    add_background_object(create_mallscalecolumn1_1903(2872, 752), 3);
    add_background_object(create_floor30_1722(2920, 982), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 288), 3);
    add_background_object(create_mallscalecolumn1_1903(8096, 864), 3);
    add_background_object(create_floor31_1723(7192, 784), 3);
    add_background_object(create_quickbackdrop_2020(11904, 224), 3);
    add_background_object(create_riverbridge2_1814(4872, 112), 3);
    add_background_object(create_riverbridge2_1814(4976, 112), 3);
    add_background_object(create_riverbridge7_1816(5120, 120), 3);
    add_background_object(create_riverbridge6_1817(4744, 120), 3);
    add_background_object(create_riverbridgebase3_1823(5096, 152), 3);
    add_background_object(create_riverbridgebase1_1821(4768, 152), 3);
    add_background_object(create_floor33_1689(3256, 240), 3);
    add_background_object(create_floor30_1722(9448, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(5920, 736), 3);
    add_background_object(create_mosaicwall1_1901(7552, 896), 3);
    add_background_object(create_mosaicwall2_1902(7648, 896), 3);
    add_background_object(create_mosaicwall1_1901(7424, 896), 3);
    add_background_object(create_mosaicwall1_1901(7296, 896), 3);
    add_background_object(create_mosaicwall2_1902(7312, 896), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 680), 3);
    add_background_object(create_mosaicwall1_1901(6336, 992), 3);
    add_background_object(create_mosaicwall2_1902(6432, 992), 3);
    add_background_object(create_mosaicwall2_1902(5952, 992), 3);
    add_background_object(create_mosaicwall1_1901(6080, 992), 3);
    add_background_object(create_mosaicwall1_1901(6208, 992), 3);
    add_background_object(create_mosaicwall1_1901(4656, 1088), 3);
    add_background_object(create_mosaicwall2_1902(4704, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 672), 3);
    add_background_object(create_mallfloor3_1905(4288, 640), 3);
    add_background_object(create_gimmickelevatorpoleflat_2021(4112, 704), 3);
    add_background_object(create_floor33_1689(3768, 192), 3);
    add_background_object(create_mallfloor1_1906(3904, 192), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 160), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 128), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 96), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 64), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 32), 3);
    add_background_object(create_mallscalecolumn1_1903(4160, 0), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 416), 3);
    add_background_object(create_mallfloor1_1906(4288, 336), 3);
    add_background_object(create_mallfloor1_1906(4288, 240), 3);
    add_background_object(create_mallfloor3_1905(4288, 192), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 848), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 576), 3);
    add_background_object(create_ferriswheelbase2_1659(4720, 368), 3);
    add_background_object(create_ferriswheelbase2_1659(4752, 368), 3);
    add_background_object(create_mosaicwall1_1901(5104, 528), 3);
    add_background_object(create_mosaicwall1_1901(5232, 528), 3);
    add_background_object(create_mosaicwall1_1901(5360, 528), 3);
    add_background_object(create_mosaicwall2_1902(5456, 528), 3);
    add_background_object(create_mosaicwall2_1902(5200, 528), 3);
    add_background_object(create_mallfloor3_1905(5200, 448), 3);
    add_background_object(create_mallfloor3_1905(5200, 208), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 848), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 160), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 128), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 96), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 64), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 32), 3);
    add_background_object(create_mallscalecolumn1_1903(4304, 0), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 832), 3);
    add_background_object(create_mosaicwall1_1901(1664, 272), 3);
    add_background_object(create_mosaicwall1_1901(1536, 272), 3);
    add_background_object(create_mosaicwall2_1902(1776, 272), 3);
    add_background_object(create_mosaicwall2_1902(1536, 272), 3);
    add_background_object(create_fnlullaby_1915(1504, 296), 3);
    add_background_object(create_mallscalecolumn1_1903(1464, 304), 3);
    add_background_object(create_mallscalecolumn1_1903(1464, 368), 3);
    add_background_object(create_mallscalecolumn1_1903(1464, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(1464, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(1464, 272), 3);
    add_background_object(create_mallscalecolumn2_1904(1464, 256), 3);
    add_background_object(create_mallscalecolumn1_1903(1784, 304), 3);
    add_background_object(create_mallscalecolumn1_1903(1784, 368), 3);
    add_background_object(create_mallscalecolumn1_1903(1784, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(1784, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(1784, 272), 3);
    add_background_object(create_mallscalecolumn2_1904(1784, 256), 3);
    add_background_object(create_mallfloor10_2022(3072, 736), 3);
    add_background_object(create_mallfloor10_2022(3072, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 672), 3);
    add_background_object(create_mosaicwall1_1901(2352, 704), 3);
    add_background_object(create_mosaicwall2_1902(2384, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 832), 3);
    add_background_object(create_mosaicwall1_1901(2480, 704), 3);
    add_background_object(create_floor31_1723(1048, 776), 3);
    add_background_object(create_floor30_1722(968, 464), 3);
    add_background_object(create_ferriswheelbase2_1659(872, 288), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 384), 3);
    add_background_object(create_mallfloor3_1905(704, 1152), 3);
    add_background_object(create_mallfloor3_1905(704, 576), 3);
    add_background_object(create_mallfloor3_1905(704, 432), 3);
    add_background_object(create_mallfloor3_1905(576, 336), 3);
    add_background_object(create_mallfloor3_1905(448, 336), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 424), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 360), 3);
    add_background_object(create_ferriswheelbase_1679(216, 152), 3);
    add_background_object(create_ferriswheelbase2_1659(872, 160), 3);
    add_background_object(create_ferriswheelbase2_1659(872, 224), 3);
    add_background_object(create_ferriswheelbase_1679(856, 152), 3);
    add_background_object(create_mallfloor1_1906(64, 1248), 3);
    add_background_object(create_lamppostback_1724(560, 1168), 3);
    add_background_object(create_mallfloor1_1906(192, 1248), 3);
    add_background_object(create_mallfloor1_1906(320, 1248), 3);
    add_background_object(create_mallfloor1_1906(448, 1248), 3);
    add_background_object(create_gimmickelevatorpolebend_2023(4080, 688), 3);
    add_background_object(create_gimmickelevatorpolebend_2023(1144, -80), 3);
    add_background_object(create_mallfloor3_1905(6336, 960), 3);
    add_background_object(create_mallfloor5_1928(6464, 960), 3);
    add_background_object(create_escalatorback4_1930(6688, 1120), 3);
    add_background_object(create_escalatorback5_1931(6656, 1088), 3);
    add_background_object(create_escalatorback6_1932(6504, 936), 3);
    add_background_object(create_escalatorback5_1931(6624, 1056), 3);
    add_background_object(create_escalatorback5_1931(6592, 1024), 3);
    add_background_object(create_escalatorback5_1931(6560, 992), 3);
    add_background_object(create_escalatorback5_1931(6528, 960), 3);
    add_background_object(create_mallfloor1_1906(6592, 1152), 3);
    add_background_object(create_mallfloor1_1906(6720, 1152), 3);
    add_background_object(create_redcarpet_1934(64, 1248), 3);
    add_background_object(create_switchwallbase_1936(6832, 1104), 3);
    add_background_object(create_mallfloor1_1906(-64, 1248), 3);
    add_background_object(create_mallfloor1_1906(-160, 1152), 3);
    add_background_object(create_mallfloor1_1906(-160, 1056), 3);
    add_background_object(create_mallfloor1_1906(-160, 960), 3);
    add_background_object(create_redcarpet_1934(192, 1248), 3);
    add_background_object(create_redcarpet_1934(320, 1248), 3);
    add_background_object(create_redcarpet_1934(6592, 1152), 3);
    add_background_object(create_redcarpet_1934(6720, 1152), 3);
    add_background_object(create_parasolbase_1921(1640, 800), 3);
    add_background_object(create_parasolbase2_1922(1616, 832), 3);
    add_background_object(create_gachaponbase_1865(6208, 800), 3);
    add_background_object(create_stopperback_1942(240, 176), 3);
    add_background_object(create_mallfloor1_1906(6848, 1056), 3);
    add_background_object(create_mallfloor3_1905(6848, 1152), 3);
    add_background_object(create_mallfloor6_1935(6848, 1104), 3);
    add_background_object(create_discoballbase_1923(3160, 208), 3);
    add_background_object(create_ferriswheelbase_1679(6816, 328), 3);
    add_background_object(create_keyboardback_1951(1232, 856), 3);
    add_background_object(create_keyboardback_1951(1328, 856), 3);
    add_background_object(create_keyboardback_1951(1424, 856), 3);
    add_background_object(create_keyboardback_1951(1520, 856), 3);
    add_background_object(create_keyboardsharpnote_1952(1264, 856), 3);
    add_background_object(create_keyboardsharpnote_1952(1360, 856), 3);
    add_background_object(create_keyboardsharpnote_1952(1408, 856), 3);
    add_background_object(create_keyboardsharpnote_1952(1504, 856), 3);
    add_background_object(create_keyboardsharpnote_1952(1552, 856), 3);
    add_background_object(create_carouselbase_2001(152, 912), 3);
    add_background_object(create_carouselbase_2001(152, 688), 3);
    add_background_object(create_redcarpet_1934(448, 336), 3);
    add_background_object(create_redcarpet_1934(576, 336), 3);
    add_background_object(create_mallfloor1_1906(704, 1200), 3);
    add_background_object(create_mallfloor1_1906(704, 1056), 3);
    add_background_object(create_mallfloor1_1906(704, 480), 3);
    add_background_object(create_mallfloor1_1906(704, 336), 3);
    add_background_object(create_redcarpet_1934(704, 336), 3);
    add_background_object(create_mallfloor1_1906(576, 1248), 3);
    add_background_object(create_redcarpet_1934(448, 1248), 3);
    add_background_object(create_redcarpet_1934(576, 1248), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 416), 3);
    add_background_object(create_mallscalecolumn2_1904(472, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 416), 3);
    add_background_object(create_mallscalecolumn2_1904(600, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1216), 3);
    add_background_object(create_mosaicwall1_1901(512, 176), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 208), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 176), 3);
    add_background_object(create_mallscalecolumn2_1904(448, 160), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 272), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 240), 3);
    add_background_object(create_mallscalecolumn1_1903(448, 304), 3);
    add_background_object(create_mosaicwall2_1902(528, 176), 3);
    add_background_object(create_mosaicwall1_1901(640, 176), 3);
    add_background_object(create_mallscalecolumn1_1903(752, 208), 3);
    add_background_object(create_mallscalecolumn1_1903(752, 272), 3);
    add_background_object(create_mallscalecolumn1_1903(752, 240), 3);
    add_background_object(create_mallscalecolumn1_1903(752, 304), 3);
    add_background_object(create_mosaicwall2_1902(736, 176), 3);
    add_background_object(create_mallscalecolumn1_1903(752, 176), 3);
    add_background_object(create_mallfloor6_1935(704, 432), 3);
    add_background_object(create_mallfloor6_1935(704, 384), 3);
    add_background_object(create_mallfloor6_1935(704, 528), 3);
    add_background_object(create_mallfloor6_1935(704, 480), 3);
    add_background_object(create_mallfloor6_1935(704, 1056), 3);
    add_background_object(create_mallfloor6_1935(704, 576), 3);
    add_background_object(create_mallfloor6_1935(704, 1152), 3);
    add_background_object(create_mallfloor6_1935(704, 1104), 3);
    add_background_object(create_mallfloor6_1935(704, 1200), 3);
    add_background_object(create_mallfloor3_1905(832, 336), 3);
    add_background_object(create_mallfloor1_1906(832, 1248), 3);
    add_background_object(create_mallfloor1_1906(832, 1104), 3);
    add_background_object(create_mallfloor1_1906(832, 528), 3);
    add_background_object(create_mallfloor1_1906(832, 384), 3);
    add_background_object(create_mallfloor3_1905(832, 480), 3);
    add_background_object(create_mallfloor3_1905(832, 1056), 3);
    add_background_object(create_mallfloor3_1905(832, 1200), 3);
    add_background_object(create_redcarpet_1934(832, 336), 3);
    add_background_object(create_mallscalecolumn2_1904(752, 160), 3);
    add_background_object(create_mallfloor1_1906(704, 624), 3);
    add_background_object(create_mallfloor6_1935(704, 672), 3);
    add_background_object(create_mallfloor6_1935(704, 624), 3);
    add_background_object(create_mallfloor1_1906(832, 672), 3);
    add_background_object(create_mallfloor3_1905(832, 624), 3);
    add_background_object(create_mallfloor3_1905(704, 864), 3);
    add_background_object(create_mallfloor1_1906(704, 768), 3);
    add_background_object(create_mallfloor6_1935(704, 816), 3);
    add_background_object(create_mallfloor6_1935(704, 768), 3);
    add_background_object(create_mallfloor6_1935(704, 864), 3);
    add_background_object(create_mallfloor1_1906(832, 816), 3);
    add_background_object(create_mallfloor3_1905(832, 768), 3);
    add_background_object(create_mallfloor3_1905(704, 1008), 3);
    add_background_object(create_mallfloor1_1906(704, 912), 3);
    add_background_object(create_mallfloor6_1935(704, 960), 3);
    add_background_object(create_mallfloor6_1935(704, 912), 3);
    add_background_object(create_mallfloor6_1935(704, 1008), 3);
    add_background_object(create_mallfloor1_1906(832, 960), 3);
    add_background_object(create_mallfloor3_1905(832, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(472, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(600, 1024), 3);
    add_background_object(create_mallfloor3_1905(704, 720), 3);
    add_background_object(create_mallfloor6_1935(704, 720), 3);
    add_background_object(create_carouselbase_2001(152, 464), 3);
    add_background_object(create_mallfloor8_1943(672, 664), 3);
    add_background_object(create_mallfloor8_1943(672, 688), 3);
    add_background_object(create_fnladder_1677(56, 352), 3);
    add_background_object(create_fnladder_1677(56, 384), 3);
    add_background_object(create_fnladder_1677(56, 416), 3);
    add_background_object(create_fnladder_1677(56, 448), 3);
    add_background_object(create_fnladder_1677(56, 480), 3);
    add_background_object(create_lamppostback_1724(432, 1168), 3);
    add_background_object(create_fncable_1937(752, 176), 3);
    add_background_object(create_fncable_1937(816, 176), 3);
    add_background_object(create_fncable_1937(696, 176), 3);
    add_background_object(create_fncable_1937(632, 176), 3);
    add_background_object(create_fncable_1937(568, 176), 3);
    add_background_object(create_fncable_1937(504, 176), 3);
    add_background_object(create_fncable_1937(440, 176), 3);
    add_background_object(create_fncable_1937(376, 176), 3);
    add_background_object(create_fncable_1937(312, 176), 3);
    add_background_object(create_fncable_1937(248, 176), 3);
    add_background_object(create_floor25_1669(960, 336), 3);
    add_background_object(create_mallfloor1_1906(960, 480), 3);
    add_background_object(create_mallfloor3_1905(960, 576), 3);
    add_background_object(create_mallfloor1_1906(960, 624), 3);
    add_background_object(create_mallfloor6_1935(1072, 480), 3);
    add_background_object(create_mallfloor6_1935(1072, 528), 3);
    add_background_object(create_mallfloor6_1935(1072, 576), 3);
    add_background_object(create_mallfloor6_1935(1072, 624), 3);
    add_background_object(create_mallfloor6_1935(1072, 672), 3);
    add_background_object(create_mallfloor3_1905(960, 720), 3);
    add_background_object(create_mallfloor6_1935(1072, 720), 3);
    add_background_object(create_mallfloor1_1906(960, 768), 3);
    add_background_object(create_mallfloor6_1935(1072, 768), 3);
    add_background_object(create_mallfloor6_1935(1072, 816), 3);
    add_background_object(create_mallfloor3_1905(960, 864), 3);
    add_background_object(create_mallfloor3_1905(1088, 864), 3);
    add_background_object(create_mallfloor3_1905(1216, 864), 3);
    add_background_object(create_mallfloor3_1905(1344, 864), 3);
    add_background_object(create_edgeoverlay_1820(224, 776), 3);
    add_background_object(create_mallfloor3_1905(1472, 864), 3);
    add_background_object(create_mallfloor3_1905(1600, 864), 3);
    add_background_object(create_mallfloor3_1905(2240, 864), 3);
    add_background_object(create_mallfloor3_1905(2368, 864), 3);
    add_background_object(create_mallfloor3_1905(2240, 720), 3);
    add_background_object(create_mallfloor3_1905(2368, 720), 3);
    add_background_object(create_mallfloor3_1905(2496, 720), 3);
    add_background_object(create_mallfloor6_1935(944, 384), 3);
    add_background_object(create_mallfloor6_1935(944, 432), 3);
    add_background_object(create_parasolbase_1921(1192, 800), 3);
    add_background_object(create_parasolbase2_1922(1168, 832), 3);
    add_background_object(create_mallfloor1_1906(2752, 816), 3);
    add_background_object(create_mallfloor1_1906(2752, 720), 3);
    add_background_object(create_mallfloor3_1905(2624, 720), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 672), 3);
    add_background_object(create_mallfountain1_1925(2496, 624), 3);
    add_background_object(create_fnstonetreebase_1913(2400, 704), 3);
    add_background_object(create_birchtree_1861(2384, 576), 3);
    add_background_object(create_fnstonetreebase_1913(2656, 704), 3);
    add_background_object(create_birchtree_1861(2640, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(2744, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(2304, 480), 3);
    add_background_object(create_mallfloor3_1905(2240, 432), 3);
    add_background_object(create_mallfloor3_1905(2368, 432), 3);
    add_background_object(create_mallfloor3_1905(2496, 432), 3);
    add_background_object(create_mallfloor3_1905(2624, 432), 3);
    add_background_object(create_mallfloor3_1905(2752, 432), 3);
    add_background_object(create_mallfloor6_1935(2240, 864), 3);
    add_background_object(create_mallfloor6_1935(2240, 432), 3);
    add_background_object(create_mallfloor6_1935(2240, 720), 3);
    add_background_object(create_mallfloor6_1935(2752, 768), 3);
    add_background_object(create_mallfloor6_1935(2752, 816), 3);
    add_background_object(create_mallfloor3_1905(2880, 720), 3);
    add_background_object(create_mallfloor10_2022(3184, 736), 3);
    add_background_object(create_mallfloor13_2024(3184, 672), 3);
    add_background_object(create_mallfloor3_1905(3136, 864), 3);
    add_background_object(create_mallfloor3_1905(3264, 864), 3);
    add_background_object(create_mallfloor10_2022(3184, 800), 3);
    add_background_object(create_mallfloor3_1905(1344, 432), 3);
    add_background_object(create_mallfloor3_1905(1472, 432), 3);
    add_background_object(create_mallfloor3_1905(1600, 432), 3);
    add_background_object(create_mallfloor3_1905(1728, 432), 3);
    add_background_object(create_mallfloor3_1905(1856, 432), 3);
    add_background_object(create_mallfloor6_1935(1344, 432), 3);
    add_background_object(create_mallfloor6_1935(1968, 432), 3);
    add_background_object(create_mallfloor3_1905(3008, 864), 3);
    add_background_object(create_mallfloor3_1905(3008, 720), 3);
    add_background_object(create_mallfloor6_1935(3120, 720), 3);
    add_background_object(create_mallfloor3_1905(3392, 864), 3);
    add_background_object(create_mallfloor3_1905(3520, 864), 3);
    add_background_object(create_mallfloor3_1905(3648, 864), 3);
    add_background_object(create_mallfloor3_1905(3776, 864), 3);
    add_background_object(create_mallfloor1_1906(960, 912), 3);
    add_background_object(create_mallfloor1_1906(1088, 912), 3);
    add_background_object(create_mallfloor1_1906(1216, 912), 3);
    add_background_object(create_mallfloor1_1906(960, 1008), 3);
    add_background_object(create_mallfloor1_1906(1088, 1008), 3);
    add_background_object(create_mallfloor1_1906(1216, 1008), 3);
    add_background_object(create_mallfloor1_1906(960, 1104), 3);
    add_background_object(create_mallfloor1_1906(1088, 1104), 3);
    add_background_object(create_mallfloor1_1906(1216, 1104), 3);
    add_background_object(create_mallfloor1_1906(960, 1200), 3);
    add_background_object(create_mallfloor1_1906(1088, 1200), 3);
    add_background_object(create_mallfloor1_1906(1216, 1200), 3);
    add_background_object(create_mallfloor1_1906(1344, 912), 3);
    add_background_object(create_mallfloor1_1906(1472, 912), 3);
    add_background_object(create_mallfloor1_1906(1600, 912), 3);
    add_background_object(create_mallfloor1_1906(1344, 1008), 3);
    add_background_object(create_mallfloor1_1906(1472, 1008), 3);
    add_background_object(create_mallfloor1_1906(1600, 1008), 3);
    add_background_object(create_mallfloor1_1906(1344, 1104), 3);
    add_background_object(create_mallfloor1_1906(1472, 1104), 3);
    add_background_object(create_mallfloor1_1906(1600, 1104), 3);
    add_background_object(create_mallfloor1_1906(1344, 1200), 3);
    add_background_object(create_mallfloor1_1906(1472, 1200), 3);
    add_background_object(create_mallfloor1_1906(1600, 1200), 3);
    add_background_object(create_mallfloor1_1906(1728, 912), 3);
    add_background_object(create_mallfloor1_1906(1856, 912), 3);
    add_background_object(create_mallfloor1_1906(1984, 912), 3);
    add_background_object(create_mallfloor1_1906(1728, 1008), 3);
    add_background_object(create_mallfloor1_1906(1856, 1008), 3);
    add_background_object(create_mallfloor1_1906(1984, 1008), 3);
    add_background_object(create_mallfloor1_1906(1728, 1104), 3);
    add_background_object(create_mallfloor1_1906(1856, 1104), 3);
    add_background_object(create_mallfloor1_1906(1984, 1104), 3);
    add_background_object(create_mallfloor1_1906(1728, 1200), 3);
    add_background_object(create_mallfloor1_1906(1856, 1200), 3);
    add_background_object(create_mallfloor1_1906(1984, 1200), 3);
    add_background_object(create_mallfloor1_1906(2112, 912), 3);
    add_background_object(create_mallfloor1_1906(2240, 912), 3);
    add_background_object(create_mallfloor1_1906(2368, 912), 3);
    add_background_object(create_mallfloor1_1906(2112, 1008), 3);
    add_background_object(create_mallfloor1_1906(2240, 1008), 3);
    add_background_object(create_mallfloor1_1906(2368, 1008), 3);
    add_background_object(create_mallfloor1_1906(2112, 1104), 3);
    add_background_object(create_mallfloor1_1906(2240, 1104), 3);
    add_background_object(create_mallfloor1_1906(2368, 1104), 3);
    add_background_object(create_mallfloor1_1906(2112, 1200), 3);
    add_background_object(create_mallfloor1_1906(2240, 1200), 3);
    add_background_object(create_mallfloor1_1906(2368, 1200), 3);
    add_background_object(create_mallfloor1_1906(2752, 912), 3);
    add_background_object(create_mallfloor1_1906(2496, 1008), 3);
    add_background_object(create_mallfloor1_1906(2496, 1104), 3);
    add_background_object(create_mallfloor1_1906(2624, 1104), 3);
    add_background_object(create_mallfloor1_1906(2496, 1200), 3);
    add_background_object(create_mallfloor1_1906(2624, 1200), 3);
    add_background_object(create_mallfloor1_1906(2752, 1200), 3);
    add_background_object(create_mallfloor1_1906(3008, 912), 3);
    add_background_object(create_mallfloor1_1906(3136, 912), 3);
    add_background_object(create_mallfloor1_1906(3008, 1008), 3);
    add_background_object(create_mallfloor1_1906(3136, 1008), 3);
    add_background_object(create_mallfloor1_1906(3008, 1104), 3);
    add_background_object(create_mallfloor1_1906(3136, 1104), 3);
    add_background_object(create_mallfloor1_1906(2880, 1200), 3);
    add_background_object(create_mallfloor1_1906(3008, 1200), 3);
    add_background_object(create_mallfloor1_1906(3136, 1200), 3);
    add_background_object(create_mallfloor1_1906(3264, 912), 3);
    add_background_object(create_mallfloor1_1906(3392, 912), 3);
    add_background_object(create_mallfloor1_1906(3520, 912), 3);
    add_background_object(create_mallfloor1_1906(3264, 1008), 3);
    add_background_object(create_mallfloor1_1906(3392, 1008), 3);
    add_background_object(create_mallfloor1_1906(3520, 1008), 3);
    add_background_object(create_mallfloor1_1906(3264, 1104), 3);
    add_background_object(create_mallfloor1_1906(3392, 1104), 3);
    add_background_object(create_mallfloor1_1906(3520, 1104), 3);
    add_background_object(create_mallfloor1_1906(3264, 1200), 3);
    add_background_object(create_mallfloor1_1906(3392, 1200), 3);
    add_background_object(create_mallfloor1_1906(3520, 1200), 3);
    add_background_object(create_mallfloor1_1906(3648, 912), 3);
    add_background_object(create_mallfloor1_1906(3776, 912), 3);
    add_background_object(create_mallfloor1_1906(3648, 1008), 3);
    add_background_object(create_mallfloor1_1906(3776, 1008), 3);
    add_background_object(create_mallfloor1_1906(3648, 1104), 3);
    add_background_object(create_mallfloor1_1906(3776, 1104), 3);
    add_background_object(create_mallfloor1_1906(3648, 1200), 3);
    add_background_object(create_mallfloor1_1906(3776, 1200), 3);
    add_background_object(create_redcarpet_1934(2368, 720), 3);
    add_background_object(create_redcarpet_1934(2496, 720), 3);
    add_background_object(create_redcarpet_1934(2624, 720), 3);
    add_background_object(create_mallfloor6_1935(2864, 432), 3);
    add_background_object(create_mallfloor1_1906(2752, 336), 3);
    add_background_object(create_mallfloor3_1905(2752, 288), 3);
    add_background_object(create_mallfloor6_1935(2752, 288), 3);
    add_background_object(create_mallfloor3_1905(2880, 288), 3);
    add_background_object(create_mallfloor3_1905(3008, 288), 3);
    add_background_object(create_mallfloor6_1935(2752, 336), 3);
    add_background_object(create_mallfloor6_1935(2752, 384), 3);
    add_background_object(create_mallfloor3_1905(3136, 288), 3);
    add_background_object(create_mallfloor3_1905(3264, 288), 3);
    add_background_object(create_mallfloor1_1906(3392, 240), 3);
    add_background_object(create_mallfloor6_1935(3392, 240), 3);
    add_background_object(create_mallfloor3_1905(3520, 240), 3);
    add_background_object(create_mallfloor3_1905(3648, 240), 3);
    add_background_object(create_mallfloor6_1935(2864, 336), 3);
    add_background_object(create_mallfloor6_1935(2864, 384), 3);
    add_background_object(create_mallfloor8_1943(1984, 456), 3);
    add_background_object(create_discoballbase_1923(2776, 208), 3);
    add_background_object(create_keyboardback_1951(2832, 280), 3);
    add_background_object(create_keyboardback_1951(2928, 280), 3);
    add_background_object(create_keyboardback_1951(3024, 280), 3);
    add_background_object(create_keyboardback_1951(3120, 280), 3);
    add_background_object(create_keyboardsharpnote_1952(2864, 280), 3);
    add_background_object(create_keyboardsharpnote_1952(2960, 280), 3);
    add_background_object(create_keyboardsharpnote_1952(3008, 280), 3);
    add_background_object(create_keyboardsharpnote_1952(3104, 280), 3);
    add_background_object(create_keyboardsharpnote_1952(3152, 280), 3);
    add_background_object(create_mallfountain1_1925(1472, 336), 3);
    add_background_object(create_mallfountain1_1925(1728, 336), 3);
    add_background_object(create_redcarpet_1934(1424, 432), 3);
    add_background_object(create_redcarpet_1934(1680, 432), 3);
    add_background_object(create_redcarpet_1934(1552, 432), 3);
    add_background_object(create_redcarpet_1934(1808, 432), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 704), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 672), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(1344, 800), 3);
    add_background_object(create_restroomback_1945(560, 272), 3);
    add_background_object(create_restroomback_1945(672, 272), 3);
    add_background_object(create_mallfloor3_1905(3776, 240), 3);
    add_background_object(create_mallfloor6_1935(4016, 240), 3);
    add_background_object(create_mallfloor1_1906(4160, 288), 3);
    add_background_object(create_mallfloor1_1906(4160, 192), 3);
    add_background_object(create_mallfloor1_1906(4192, 96), 3);
    add_background_object(create_mallfloor1_1906(4192, 0), 3);
    add_background_object(create_mallfloor3_1905(4160, 384), 3);
    add_background_object(create_mallfloor6_1935(4192, 0), 3);
    add_background_object(create_mallfloor6_1935(4192, 48), 3);
    add_background_object(create_mallfloor6_1935(4192, 96), 3);
    add_background_object(create_mallfloor6_1935(4192, 144), 3);
    add_background_object(create_mallfloor6_1935(4160, 192), 3);
    add_background_object(create_mallfloor6_1935(4160, 240), 3);
    add_background_object(create_mallfloor6_1935(4160, 288), 3);
    add_background_object(create_mallfloor6_1935(4160, 336), 3);
    add_background_object(create_mallfloor6_1935(4160, 384), 3);
    add_background_object(create_carouselbase_2001(4472, 528), 3);
    add_background_object(create_carouselbase_2001(4472, 304), 3);
    add_background_object(create_mallfloor3_1905(4032, 640), 3);
    add_background_object(create_escalatorback2_1927(3872, 672), 3);
    add_background_object(create_escalatorback2_1927(3840, 704), 3);
    add_background_object(create_escalatorback2_1927(3808, 736), 3);
    add_background_object(create_escalatorback2_1927(3744, 800), 3);
    add_background_object(create_escalatorback2_1927(3904, 640), 3);
    add_background_object(create_escalatorback3_1929(3936, 616), 3);
    add_background_object(create_escalatorback1_1926(3712, 832), 3);
    add_background_object(create_mallfloor9_1944(3960, 640), 3);
    add_background_object(create_escalatorback2_1927(3776, 768), 3);
    add_background_object(create_mallfloor3_1905(3904, 864), 3);
    add_background_object(create_mallfloor1_1906(3904, 912), 3);
    add_background_object(create_mallfloor1_1906(3904, 1008), 3);
    add_background_object(create_mallfloor1_1906(3904, 1104), 3);
    add_background_object(create_mallfloor1_1906(3904, 1200), 3);
    add_background_object(create_mallfloor3_1905(4032, 864), 3);
    add_background_object(create_mallfloor1_1906(4032, 912), 3);
    add_background_object(create_mallfloor1_1906(4032, 1008), 3);
    add_background_object(create_mallfloor1_1906(4032, 1104), 3);
    add_background_object(create_mallfloor1_1906(4032, 1200), 3);
    add_background_object(create_mallfloor3_1905(4160, 864), 3);
    add_background_object(create_mallfloor1_1906(4160, 912), 3);
    add_background_object(create_mallfloor1_1906(4160, 1008), 3);
    add_background_object(create_mallfloor1_1906(4160, 1104), 3);
    add_background_object(create_mallfloor1_1906(4160, 1200), 3);
    add_background_object(create_carouselbase_2001(4472, 752), 3);
    add_background_object(create_mallfloor3_1905(4288, 864), 3);
    add_background_object(create_mallfloor1_1906(4288, 912), 3);
    add_background_object(create_mallfloor1_1906(4288, 1008), 3);
    add_background_object(create_mallfloor1_1906(4288, 1104), 3);
    add_background_object(create_mallfloor1_1906(4288, 1200), 3);
    add_background_object(create_mallfloor3_1905(4416, 864), 3);
    add_background_object(create_mallfloor1_1906(4416, 912), 3);
    add_background_object(create_mallfloor1_1906(4416, 1008), 3);
    add_background_object(create_mallfloor1_1906(4416, 1104), 3);
    add_background_object(create_mallfloor1_1906(4416, 1200), 3);
    add_background_object(create_mallfloor3_1905(4544, 864), 3);
    add_background_object(create_mallfloor1_1906(4544, 1200), 3);
    add_background_object(create_mallfloor3_1905(4720, 640), 3);
    add_background_object(create_mallfloor3_1905(4720, 416), 3);
    add_background_object(create_mallfloor6_1935(4720, 416), 3);
    add_background_object(create_mallfloor6_1935(4720, 640), 3);
    add_background_object(create_mallfloor6_1935(4400, 640), 3);
    add_background_object(create_mallfloor6_1935(4400, 384), 3);
    add_background_object(create_mallfloor6_1935(4400, 336), 3);
    add_background_object(create_mallfloor6_1935(4400, 288), 3);
    add_background_object(create_mallfloor6_1935(4400, 240), 3);
    add_background_object(create_mallfloor6_1935(4400, 192), 3);
    add_background_object(create_mallfloor6_1935(4304, 144), 3);
    add_background_object(create_mallfloor6_1935(4304, 96), 3);
    add_background_object(create_mallfloor6_1935(4304, 48), 3);
    add_background_object(create_mallfloor6_1935(4304, 0), 3);
    add_background_object(create_mallfloor1_1906(4848, 368), 3);
    add_background_object(create_mallfloor6_1935(4848, 368), 3);
    add_background_object(create_mallfloor3_1905(4848, 640), 3);
    add_background_object(create_mallfloor1_1906(5072, 544), 3);
    add_background_object(create_mallfloor3_1905(4976, 640), 3);
    add_background_object(create_mallfloor3_1905(5072, 496), 3);
    add_background_object(create_mallfloor1_1906(5200, 352), 3);
    add_background_object(create_mallfloor1_1906(5200, 256), 3);
    add_background_object(create_mallfloor8_1943(4752, 192), 3);
    add_background_object(create_hamstertunnel8_1920(2696, 304), 3);
    add_background_object(create_hamstertunnel9_1917(2624, 376), 3);
    add_background_object(create_hamstertunnel1_1938(2704, 384), 3);
    add_background_object(create_edgeoverlay2_1940(2624, 376), 3);
    add_background_object(create_edgeoverlay3_1941(2704, 304), 3);
    add_background_object(create_hamstertunnel9_1917(2560, 376), 3);
    add_background_object(create_edgeoverlay2_1940(2560, 376), 3);
    add_background_object(create_hamstertunnel1_1938(2504, 384), 3);
    add_background_object(create_hamstertunnel3_1939(2496, 368), 3);
    add_background_object(create_mallfloor6_1935(4960, 416), 3);
    add_background_object(create_mallfloor6_1935(4960, 368), 3);
    add_background_object(create_mallfloor6_1935(5072, 544), 3);
    add_background_object(create_mallfloor6_1935(5072, 592), 3);
    add_background_object(create_mallfloor6_1935(5200, 448), 3);
    add_background_object(create_mallfloor6_1935(5200, 400), 3);
    add_background_object(create_mallfloor6_1935(5200, 352), 3);
    add_background_object(create_mallfloor6_1935(5200, 208), 3);
    add_background_object(create_mallfloor6_1935(5200, 304), 3);
    add_background_object(create_mallfloor6_1935(5200, 256), 3);
    add_background_object(create_mallfloor8_1943(4720, 192), 3);
    add_background_object(create_mallfloor1_1906(5584, 256), 3);
    add_background_object(create_mallfloor1_1906(5584, 400), 3);
    add_background_object(create_mallfloor3_1905(5584, 352), 3);
    add_background_object(create_mallfloor3_1905(5584, 208), 3);
    add_background_object(create_mosaicwall1_1901(4784, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(4896, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(4896, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(4896, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(4896, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(4896, 480), 3);
    add_background_object(create_mallscalecolumn2_1904(4720, 464), 3);
    add_background_object(create_mallscalecolumn2_1904(4896, 464), 3);
    add_background_object(create_mosaicwall2_1902(4800, 480), 3);
    add_background_object(create_mosaicwall2_1902(4880, 480), 3);
    add_background_object(create_birchtree_1861(5072, 352), 3);
    add_background_object(create_fnstonetreebase_1913(5088, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 576), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 608), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 720), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 784), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 512), 3);
    add_background_object(create_mallfloor3_1905(5584, 496), 3);
    add_background_object(create_mallfloor1_1906(5840, 256), 3);
    add_background_object(create_mallfloor1_1906(5840, 112), 3);
    add_background_object(create_mallfloor3_1905(5840, 64), 3);
    add_background_object(create_mallfloor3_1905(5840, 208), 3);
    add_background_object(create_mallfloor1_1906(5840, 400), 3);
    add_background_object(create_mallfloor3_1905(5840, 352), 3);
    add_background_object(create_mallfloor3_1905(5840, 496), 3);
    add_background_object(create_mallfloor1_1906(5840, -32), 3);
    add_background_object(create_mallfloor6_1935(5696, 208), 3);
    add_background_object(create_mallfloor6_1935(5696, 256), 3);
    add_background_object(create_mallfloor6_1935(5696, 304), 3);
    add_background_object(create_mallfloor6_1935(5696, 352), 3);
    add_background_object(create_mallfloor6_1935(5696, 400), 3);
    add_background_object(create_mallfloor6_1935(5696, 448), 3);
    add_background_object(create_mallfloor6_1935(5696, 496), 3);
    add_background_object(create_mallfloor6_1935(5840, 496), 3);
    add_background_object(create_mallfloor6_1935(5840, 448), 3);
    add_background_object(create_mallfloor6_1935(5840, 400), 3);
    add_background_object(create_mallfloor6_1935(5840, 352), 3);
    add_background_object(create_mallfloor6_1935(5840, 304), 3);
    add_background_object(create_mallfloor6_1935(5840, 256), 3);
    add_background_object(create_mallfloor6_1935(5840, 208), 3);
    add_background_object(create_mallfloor6_1935(5840, 160), 3);
    add_background_object(create_mallfloor6_1935(5840, 112), 3);
    add_background_object(create_mallfloor6_1935(5840, 64), 3);
    add_background_object(create_mallscalecolumn1_1903(5472, 592), 3);
    add_background_object(create_mallscalecolumn1_1903(5472, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(5472, 656), 3);
    add_background_object(create_ferriswheelbase2_1659(4720, 240), 3);
    add_background_object(create_ferriswheelbase2_1659(4752, 240), 3);
    add_background_object(create_ferriswheelbase2_1659(4720, 304), 3);
    add_background_object(create_ferriswheelbase2_1659(4752, 304), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 352), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 512), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 320), 3);
    add_background_object(create_mallscalecolumn2_1904(3928, 288), 3);
    add_background_object(create_mallscalecolumn1_1903(4336, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 544), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 784), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 752), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 688), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 720), 3);
    add_background_object(create_mallscalecolumn1_1903(4224, 816), 3);
    add_background_object(create_mallfloor6_1935(4016, 192), 3);
    add_background_object(create_mallfloor6_1935(3904, 192), 3);
    add_background_object(create_mallfloor3_1905(4160, 640), 3);
    add_background_object(create_mallfloor3_1905(5744, 688), 3);
    add_background_object(create_mallfloor3_1905(5872, 688), 3);
    add_background_object(create_mallfloor1_1906(5104, 640), 3);
    add_background_object(create_mallscalecolumn1_1903(5472, 560), 3);
    add_background_object(create_mallscalecolumn2_1904(5472, 544), 3);
    add_background_object(create_mallfloor6_1935(5184, 544), 3);
    add_background_object(create_mallfloor6_1935(5184, 592), 3);
    add_background_object(create_mallfloor6_1935(5216, 640), 3);
    add_background_object(create_mallfloor3_1905(5200, 496), 3);
    add_background_object(create_mallfloor1_1906(5696, 1200), 3);
    add_background_object(create_mallfloor6_1935(5104, 688), 3);
    add_background_object(create_redcarpet_1934(4160, 640), 3);
    add_background_object(create_redcarpet_1934(4288, 640), 3);
    add_background_object(create_redcarpet_1934(5072, 496), 3);
    add_background_object(create_mallfloor6_1935(5072, 496), 3);
    add_background_object(create_fnstonetreebase_1913(4880, 352), 3);
    add_background_object(create_birchtree_1861(4864, 224), 3);
    add_background_object(create_mallfloor1_1906(5824, 1104), 3);
    add_background_object(create_mallfloor3_1905(5952, 1152), 3);
    add_background_object(create_mallfloor1_1906(5952, 1200), 3);
    add_background_object(create_mallfloor6_1935(5984, 688), 3);
    add_background_object(create_mallfloor3_1905(6080, 1152), 3);
    add_background_object(create_mallfloor1_1906(6080, 1200), 3);
    add_background_object(create_mallfloor3_1905(6208, 1152), 3);
    add_background_object(create_mallfloor1_1906(6208, 1200), 3);
    add_background_object(create_mallfloor6_1935(5952, 496), 3);
    add_background_object(create_mallfloor6_1935(5952, 448), 3);
    add_background_object(create_mallfloor6_1935(5952, 400), 3);
    add_background_object(create_mallfloor6_1935(5952, 352), 3);
    add_background_object(create_mallfloor6_1935(5952, 304), 3);
    add_background_object(create_mallfloor6_1935(5952, 256), 3);
    add_background_object(create_mallfloor6_1935(5952, 208), 3);
    add_background_object(create_mallfloor6_1935(5952, 160), 3);
    add_background_object(create_mallfloor6_1935(5952, 112), 3);
    add_background_object(create_mallfloor6_1935(5952, 64), 3);
    add_background_object(create_mallfloor6_1935(5952, 16), 3);
    add_background_object(create_mallfloor6_1935(5840, 16), 3);
    add_background_object(create_mallfloor1_1906(6144, 648), 3);
    add_background_object(create_redcarpet_1934(6208, 1152), 3);
    add_background_object(create_carouselbase_2001(4472, 80), 3);
    add_background_object(create_mallfloor3_1905(4800, 1248), 3);
    add_background_object(create_mallfloor3_1905(4928, 1248), 3);
    add_background_object(create_mallfloor3_1905(5056, 1248), 3);
    add_background_object(create_mallfloor3_1905(5184, 1248), 3);
    add_background_object(create_mallfloor3_1905(5616, 688), 3);
    add_background_object(create_fnstonetreebase_1913(2336, 416), 3);
    add_background_object(create_birchtree_1861(2320, 288), 3);
    add_background_object(create_mallfloor1_1906(5696, 768), 3);
    add_background_object(create_mallfloor1_1906(5696, 864), 3);
    add_background_object(create_mallfloor1_1906(5696, 960), 3);
    add_background_object(create_mallfloor1_1906(5696, 1056), 3);
    add_background_object(create_mallfloor3_1905(5696, 720), 3);
    add_background_object(create_mallfloor3_1905(5696, 1152), 3);
    add_background_object(create_mallfloor1_1906(5328, 256), 3);
    add_background_object(create_mallfloor1_1906(5328, 400), 3);
    add_background_object(create_mallfloor3_1905(5328, 352), 3);
    add_background_object(create_mallfloor3_1905(5328, 208), 3);
    add_background_object(create_mallfloor3_1905(5328, 496), 3);
    add_background_object(create_mallfloor3_1905(5456, 304), 3);
    add_background_object(create_mallfloor1_1906(5456, 352), 3);
    add_background_object(create_mallfloor1_1906(5456, 208), 3);
    add_background_object(create_mallfloor3_1905(5456, 448), 3);
    add_background_object(create_mallfloor3_1905(5456, 496), 3);
    add_background_object(create_mallfloor3_1905(4672, 1248), 3);
    add_background_object(create_mallfloor1_1906(4672, 816), 3);
    add_background_object(create_mallfloor3_1905(4672, 768), 3);
    add_background_object(create_gimmickelevatorpoleflat_2021(4888, 1216), 3);
    add_background_object(create_gimmickelevatorpolebend_2023(4856, 1200), 3);
    add_background_object(create_mallfloor1_1906(5440, 1200), 3);
    add_background_object(create_mallfloor3_1905(5312, 1200), 3);
    add_background_object(create_mallfloor6_1935(5552, 1200), 3);
    add_background_object(create_mallfloor6_1935(5696, 1200), 3);
    add_background_object(create_mallfloor1_1906(4544, 912), 3);
    add_background_object(create_mallfloor1_1906(4544, 1008), 3);
    add_background_object(create_mallfloor1_1906(4544, 1104), 3);
    add_background_object(create_mallfloor1_1906(4672, 912), 3);
    add_background_object(create_mallfloor6_1935(4672, 768), 3);
    add_background_object(create_mallfloor6_1935(4672, 816), 3);
    add_background_object(create_mallfloor6_1935(4784, 816), 3);
    add_background_object(create_mallfloor6_1935(4784, 768), 3);
    add_background_object(create_mallfloor6_1935(4784, 864), 3);
    add_background_object(create_mallfloor6_1935(4784, 912), 3);
    add_background_object(create_mallfloor6_1935(4784, 960), 3);
    add_background_object(create_mallfloor1_1906(4672, 1008), 3);
    add_background_object(create_mallfloor6_1935(4784, 1008), 3);
    add_background_object(create_mallfloor6_1935(4784, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 1216), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 1184), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 1152), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 1120), 3);
    add_background_object(create_mallscalecolumn2_1904(4720, 1104), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 736), 3);
    add_background_object(create_mallscalecolumn1_1903(4720, 704), 3);
    add_background_object(create_mallscalecolumn2_1904(4720, 688), 3);
    add_background_object(create_mallfloor6_1935(5312, 1200), 3);
    add_background_object(create_mallfloor1_1906(5312, 1248), 3);
    add_background_object(create_mallfloor1_1906(5568, 1248), 3);
    add_background_object(create_mallfloor6_1935(5696, 1056), 3);
    add_background_object(create_mallfloor6_1935(5696, 1104), 3);
    add_background_object(create_mallfloor6_1935(5696, 1008), 3);
    add_background_object(create_mallfloor6_1935(5696, 960), 3);
    add_background_object(create_mallfloor6_1935(5696, 912), 3);
    add_background_object(create_mallfloor6_1935(5696, 864), 3);
    add_background_object(create_mallfloor6_1935(5696, 816), 3);
    add_background_object(create_mallfloor6_1935(5696, 768), 3);
    add_background_object(create_mallfloor1_1906(5824, 720), 3);
    add_background_object(create_mallfloor1_1906(5824, 816), 3);
    add_background_object(create_mallfloor1_1906(5824, 912), 3);
    add_background_object(create_mallfloor1_1906(5824, 1008), 3);
    add_background_object(create_mallfloor1_1906(5824, 1200), 3);
    add_background_object(create_mallfloor6_1935(5936, 1056), 3);
    add_background_object(create_mallfloor6_1935(5936, 1104), 3);
    add_background_object(create_mallfloor6_1935(5936, 1008), 3);
    add_background_object(create_mallfloor6_1935(5936, 912), 3);
    add_background_object(create_mallfloor6_1935(5936, 864), 3);
    add_background_object(create_mallfloor6_1935(5936, 816), 3);
    add_background_object(create_mallfloor6_1935(5936, 768), 3);
    add_background_object(create_mallfloor6_1935(5936, 1152), 3);
    add_background_object(create_gimmickelevatorpoleflat_2021(5016, 1216), 3);
    add_background_object(create_gimmickelevatorpoleflat_2021(5144, 1216), 3);
    add_background_object(create_gimmickelevatorpoleflat_2021(5184, 1216), 3);
    add_background_object(create_mallfloor8_1943(5584, 688), 3);
    add_background_object(create_mallfloor8_1943(5584, 712), 3);
    add_background_object(create_fnladder_1677(5232, 688), 3);
    add_background_object(create_fnladder_1677(5232, 720), 3);
    add_background_object(create_fnladder_1677(5232, 752), 3);
    add_background_object(create_fnladder_1677(5232, 784), 3);
    add_background_object(create_fnladder_1677(5232, 816), 3);
    add_background_object(create_fnladder_1677(5232, 848), 3);
    add_background_object(create_fnladder_1677(5232, 880), 3);
    add_background_object(create_mallfloor6_1935(5216, 688), 3);
    add_background_object(create_mallfloor6_1935(5616, 688), 3);
    add_background_object(create_carouselbase_2001(5032, 1008), 3);
    add_background_object(create_carouselbase_2001(5032, 1120), 3);
    add_background_object(create_carouselbase_2001(5032, 1232), 3);
    add_background_object(create_edgeoverlay_1820(5416, 1176), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 928), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(5128, 736), 3);
    add_background_object(create_mallfloor6_1935(5696, 1152), 3);
    add_background_object(create_mallfloor3_1905(6336, 1152), 3);
    add_background_object(create_mallfloor1_1906(6336, 1200), 3);
    add_background_object(create_redcarpet_1934(6336, 1152), 3);
    add_background_object(create_mallfloor3_1905(6464, 1152), 3);
    add_background_object(create_mallfloor1_1906(6464, 1200), 3);
    add_background_object(create_redcarpet_1934(6464, 1152), 3);
    add_background_object(create_mallfloor3_1905(6592, 1248), 3);
    add_background_object(create_mallfloor3_1905(6720, 1248), 3);
    add_background_object(create_mallfloor1_1906(6848, 1200), 3);
    add_background_object(create_mallfloor6_1935(6848, 1056), 3);
    add_background_object(create_mallfloor1_1906(6976, 1104), 3);
    add_background_object(create_mallfloor3_1905(6976, 1200), 3);
    add_background_object(create_mallfloor1_1906(6976, 1248), 3);
    add_background_object(create_mallfloor3_1905(6208, 960), 3);
    add_background_object(create_mallfloor3_1905(6080, 960), 3);
    add_background_object(create_mallfloor3_1905(5952, 960), 3);
    add_background_object(create_fntreeshadow_1924(6112, 1008), 3);
    add_background_object(create_fnstonetreebase_1913(6144, 1136), 3);
    add_background_object(create_birchtree_1861(6128, 1008), 3);
    add_background_object(create_mallscalecolumn1_1903(6448, 1120), 3);
    add_background_object(create_mallscalecolumn1_1903(6448, 1088), 3);
    add_background_object(create_mallscalecolumn1_1903(6448, 1056), 3);
    add_background_object(create_mallscalecolumn1_1903(6448, 1024), 3);
    add_background_object(create_mallscalecolumn2_1904(6448, 1008), 3);
    add_background_object(create_fntreeshadow_1924(6288, 1008), 3);
    add_background_object(create_fnstonetreebase_1913(6320, 1136), 3);
    add_background_object(create_birchtree_1861(6304, 1008), 3);
    add_background_object(create_mallfloor6_1935(6144, 648), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 552), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 616), 3);
    add_background_object(create_mallfloor1_1906(7104, 1056), 3);
    add_background_object(create_mallfloor3_1905(7104, 1152), 3);
    add_background_object(create_mallfloor1_1906(7104, 1200), 3);
    add_background_object(create_mallfloor1_1906(7232, 1104), 3);
    add_background_object(create_mallfloor3_1905(7232, 1200), 3);
    add_background_object(create_mallfloor1_1906(7232, 1248), 3);
    add_background_object(create_mallfloor3_1905(7232, 1056), 3);
    add_background_object(create_mallfloor1_1906(7360, 1056), 3);
    add_background_object(create_mallfloor3_1905(7360, 1152), 3);
    add_background_object(create_mallfloor1_1906(7360, 1200), 3);
    add_background_object(create_mallfloor3_1905(7488, 864), 3);
    add_background_object(create_mallfloor3_1905(7360, 864), 3);
    add_background_object(create_mallfloor5_1928(6272, 648), 3);
    add_background_object(create_escalatorback4_1930(6408, 712), 3);
    add_background_object(create_escalatorback5_1931(6376, 680), 3);
    add_background_object(create_escalatorback5_1931(6344, 648), 3);
    add_background_object(create_escalatorback6_1932(6320, 624), 3);
    add_background_object(create_mallfloor3_1905(6144, 744), 3);
    add_background_object(create_mallfloor3_1905(6400, 744), 3);
    add_background_object(create_mallfloor6_1935(6256, 696), 3);
    add_background_object(create_mallfloor6_1935(6144, 696), 3);
    add_background_object(create_mallfloor6_1935(6144, 744), 3);
    add_background_object(create_mallfloor3_1905(6272, 744), 3);
    add_background_object(create_mallfloor3_1905(7616, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(7664, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(7664, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7664, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(7664, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(7664, 912), 3);
    add_background_object(create_mallfloor1_1906(7488, 1104), 3);
    add_background_object(create_mallfloor3_1905(7488, 1200), 3);
    add_background_object(create_mallfloor1_1906(7488, 1248), 3);
    add_background_object(create_mallfloor3_1905(7488, 1056), 3);
    add_background_object(create_mallfloor1_1906(7616, 1056), 3);
    add_background_object(create_mallfloor3_1905(7616, 1152), 3);
    add_background_object(create_mallfloor1_1906(7616, 1200), 3);
    add_background_object(create_fnladder_1677(6104, 648), 3);
    add_background_object(create_fnladder_1677(6104, 680), 3);
    add_background_object(create_fnladder_1677(6104, 712), 3);
    add_background_object(create_fnladder_1677(6104, 744), 3);
    add_background_object(create_fnladder_1677(6104, 776), 3);
    add_background_object(create_fnladder_1677(6104, 808), 3);
    add_background_object(create_fnladder_1677(6104, 840), 3);
    add_background_object(create_fnladder_1677(6104, 872), 3);
    add_background_object(create_mallfloor10_2022(5360, 16), 3);
    add_background_object(create_mallfloor10_2022(5360, 80), 3);
    add_background_object(create_mallfloor10_2022(5360, 144), 3);
    add_background_object(create_mallfloor10_2022(5584, 16), 3);
    add_background_object(create_mallfloor10_2022(5584, 80), 3);
    add_background_object(create_mallfloor10_2022(5584, 144), 3);
    add_background_object(create_mallfloor10_2022(5360, -48), 3);
    add_background_object(create_mallfloor10_2022(5584, -48), 3);
    add_background_object(create_mallfloor6_1935(4656, 1104), 3);
    add_background_object(create_mallfloor6_1935(4656, 1152), 3);
    add_background_object(create_mallfloor6_1935(4656, 1200), 3);
    add_background_object(create_mallfloor1_1906(7744, 1104), 3);
    add_background_object(create_mallfloor3_1905(7744, 1200), 3);
    add_background_object(create_mallfloor1_1906(7744, 1248), 3);
    add_background_object(create_mosaicwall1_1901(8192, 896), 3);
    add_background_object(create_mosaicwall2_1902(8304, 896), 3);
    add_background_object(create_mosaicwall1_1901(8064, 896), 3);
    add_background_object(create_mosaicwall1_1901(7936, 896), 3);
    add_background_object(create_mosaicwall2_1902(7952, 896), 3);
    add_background_object(create_mallfloor1_1906(7872, 1056), 3);
    add_background_object(create_mallfloor3_1905(7872, 1152), 3);
    add_background_object(create_mallfloor1_1906(7872, 1200), 3);
    add_background_object(create_mallfloor3_1905(8000, 864), 3);
    add_background_object(create_mallfloor3_1905(7872, 864), 3);
    add_background_object(create_mallscalecolumn1_1903(7872, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(7872, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7872, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(7872, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(7872, 912), 3);
    add_background_object(create_mallscalecolumn1_1903(8312, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(8312, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(8312, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(8312, 896), 3);
    add_background_object(create_mallscalecolumn1_1903(8312, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(8312, 880), 3);
    add_background_object(create_mallfloor1_1906(8000, 1104), 3);
    add_background_object(create_mallfloor3_1905(8000, 1200), 3);
    add_background_object(create_mallfloor1_1906(8000, 1248), 3);
    add_background_object(create_mallfloor3_1905(8000, 1056), 3);
    add_background_object(create_mallfloor1_1906(8128, 1056), 3);
    add_background_object(create_mallfloor3_1905(8128, 1152), 3);
    add_background_object(create_mallfloor1_1906(8128, 1200), 3);
    add_background_object(create_mallfloor1_1906(8256, 1104), 3);
    add_background_object(create_mallfloor3_1905(8256, 1200), 3);
    add_background_object(create_mallfloor1_1906(8256, 1248), 3);
    add_background_object(create_mallfloor3_1905(8256, 1056), 3);
    add_background_object(create_mallstorebase_1947(8016, 976), 3);
    add_background_object(create_fntreeshadow_1924(7440, 912), 3);
    add_background_object(create_fnstonetreebase_1913(7472, 1040), 3);
    add_background_object(create_birchtree_1861(7456, 912), 3);
    add_background_object(create_restroomback_1945(7392, 992), 3);
    add_background_object(create_restroomback_1945(7568, 992), 3);
    add_background_object(create_mallfloor3_1905(9024, 1056), 3);
    add_background_object(create_mallfloor3_1905(8384, 864), 3);
    add_background_object(create_mallfloor3_1905(8768, 1056), 3);
    add_background_object(create_mallfloor3_1905(8512, 1056), 3);
    add_background_object(create_mallfloor1_1906(8384, 1056), 3);
    add_background_object(create_mallfloor3_1905(8384, 1152), 3);
    add_background_object(create_mallfloor1_1906(8384, 1200), 3);
    add_background_object(create_mallfloor1_1906(8512, 1104), 3);
    add_background_object(create_mallfloor3_1905(8512, 1200), 3);
    add_background_object(create_mallfloor1_1906(8512, 1248), 3);
    add_background_object(create_mallfloor1_1906(8640, 1056), 3);
    add_background_object(create_mallfloor3_1905(8640, 1152), 3);
    add_background_object(create_mallfloor1_1906(8640, 1200), 3);
    add_background_object(create_mallfloor1_1906(8768, 1104), 3);
    add_background_object(create_mallfloor3_1905(8768, 1200), 3);
    add_background_object(create_mallfloor1_1906(8768, 1248), 3);
    add_background_object(create_mallfloor1_1906(8896, 1056), 3);
    add_background_object(create_mallfloor3_1905(8896, 1152), 3);
    add_background_object(create_mallfloor1_1906(8896, 1200), 3);
    add_background_object(create_mallfloor1_1906(9024, 1104), 3);
    add_background_object(create_mallfloor3_1905(9024, 1200), 3);
    add_background_object(create_mallfloor1_1906(9024, 1248), 3);
    add_background_object(create_mallfloor1_1906(9152, 1056), 3);
    add_background_object(create_mallfloor3_1905(9152, 1152), 3);
    add_background_object(create_mallfloor1_1906(9152, 1200), 3);
    add_background_object(create_mallfloor3_1905(9280, 1056), 3);
    add_background_object(create_mallfloor1_1906(9280, 1104), 3);
    add_background_object(create_mallfloor3_1905(9280, 1200), 3);
    add_background_object(create_mallfloor1_1906(9280, 1248), 3);
    add_background_object(create_mallfloor1_1906(9408, 1056), 3);
    add_background_object(create_mallfloor3_1905(9408, 1152), 3);
    add_background_object(create_mallfloor1_1906(9408, 1200), 3);
    add_background_object(create_mallfloor1_1906(9536, 960), 3);
    add_background_object(create_mallfloor3_1905(9536, 1056), 3);
    add_background_object(create_mallfloor1_1906(9536, 1104), 3);
    add_background_object(create_mallfloor3_1905(9536, 1200), 3);
    add_background_object(create_mallfloor1_1906(9536, 1248), 3);
    add_background_object(create_mallfloor6_1935(9536, 960), 3);
    add_background_object(create_mallfloor6_1935(9536, 1008), 3);
    add_background_object(create_mallfloor1_1906(9664, 1056), 3);
    add_background_object(create_mallfloor3_1905(9664, 1152), 3);
    add_background_object(create_mallfloor1_1906(9664, 1200), 3);
    add_background_object(create_mallfloor3_1905(9792, 1056), 3);
    add_background_object(create_mallfloor1_1906(9792, 1104), 3);
    add_background_object(create_mallfloor3_1905(9792, 1200), 3);
    add_background_object(create_mallfloor1_1906(9792, 1248), 3);
    add_background_object(create_mallfloor6_1935(3504, 288), 3);
    add_background_object(create_mallfloor1_1906(9920, 1056), 3);
    add_background_object(create_mallfloor3_1905(9920, 1152), 3);
    add_background_object(create_mallfloor1_1906(9920, 1200), 3);
    add_background_object(create_mallfloor1_1906(9664, 912), 3);
    add_background_object(create_mallfloor3_1905(9664, 1008), 3);
    add_background_object(create_mallfloor1_1906(9664, 768), 3);
    add_background_object(create_mallfloor3_1905(9664, 864), 3);
    add_background_object(create_mallfloor1_1906(7872, 0), 3);
    add_background_object(create_mallfloor1_1906(8000, 0), 3);
    add_background_object(create_mallfloor1_1906(8128, 0), 3);
    add_background_object(create_mallfloor1_1906(8256, 0), 3);
    add_background_object(create_mallfloor8_1943(6976, 1080), 3);
    add_background_object(create_mallfloor8_1943(7008, 1080), 3);
    add_background_object(create_mallfloor8_1943(7040, 1080), 3);
    add_background_object(create_mallfloor8_1943(7072, 1080), 3);
    add_background_object(create_mallfloor11_2025(6976, 1056), 3);
    add_background_object(create_mallfloor6_1935(6960, 1056), 3);
    add_background_object(create_mallfloor6_1935(7104, 1056), 3);
    add_background_object(create_carouselbase_2001(7416, 752), 3);
    add_background_object(create_mallfloor1_1906(7664, 720), 3);
    add_background_object(create_mallfloor1_1906(7664, 624), 3);
    add_background_object(create_mallfloor1_1906(7664, 528), 3);
    add_background_object(create_mallfloor3_1905(7664, 480), 3);
    add_background_object(create_mallfloor3_1905(7744, 864), 3);
    add_background_object(create_carouselbase_2001(7848, 752), 3);
    add_background_object(create_fnfloor12_1674(11904, 224), 3);
    add_background_object(create_fnfloor12_1674(12032, 224), 3);
    add_background_object(create_fnfloor12_1674(12160, 224), 3);
    add_background_object(create_fnfloor12_1674(12288, 224), 3);
    add_background_object(create_fnfloor12_1674(12672, 224), 3);
    add_background_object(create_fnfloor12_1674(12544, 224), 3);
    add_background_object(create_fnfloor12_1674(12416, 224), 3);
    add_background_object(create_mallfloor1_1906(11776, 224), 3);
    add_background_object(create_mallfloor1_1906(11776, 320), 3);
    add_background_object(create_mallfloor1_1906(11776, 416), 3);
    add_background_object(create_mallfloor1_1906(11648, 224), 3);
    add_background_object(create_mallfloor1_1906(11648, 320), 3);
    add_background_object(create_mallfloor1_1906(11648, 416), 3);
    add_background_object(create_mallfloor1_1906(11520, 224), 3);
    add_background_object(create_mallfloor1_1906(11520, 320), 3);
    add_background_object(create_mallfloor1_1906(11520, 416), 3);
    add_background_object(create_mallfloor1_1906(11520, -32), 3);
    add_background_object(create_mallfloor1_1906(11648, -32), 3);
    add_background_object(create_mallfloor1_1906(11776, -32), 3);
    add_background_object(create_mallfloor1_1906(11392, -32), 3);
    add_background_object(create_mallfloor1_1906(11392, 224), 3);
    add_background_object(create_mallfloor1_1906(11392, 320), 3);
    add_background_object(create_mallfloor1_1906(11392, 416), 3);
    add_background_object(create_fnfloor12_1674(13056, 224), 3);
    add_background_object(create_fnfloor12_1674(12928, 224), 3);
    add_background_object(create_fnfloor12_1674(12800, 224), 3);
    add_background_object(create_fnfloor12_1674(13440, 224), 3);
    add_background_object(create_fnfloor12_1674(13312, 224), 3);
    add_background_object(create_fnfloor12_1674(13184, 224), 3);
    add_background_object(create_fnfloor12_1674(13568, 224), 3);
    add_background_object(create_mallfloor1_1906(11264, 224), 3);
    add_background_object(create_mallfloor1_1906(11264, 320), 3);
    add_background_object(create_mallfloor1_1906(11264, 416), 3);
    add_background_object(create_mallfloor1_1906(11136, 224), 3);
    add_background_object(create_mallfloor1_1906(11136, 320), 3);
    add_background_object(create_mallfloor1_1906(11136, 416), 3);
    add_background_object(create_riverbridge8_1815(5104, 112), 3);
    add_background_object(create_riverbridgebase2_1822(4896, 152), 3);
    add_background_object(create_riverbridgebase2_1822(4960, 152), 3);
    add_background_object(create_riverbridgebase2_1822(5024, 152), 3);
    add_background_object(create_riverbridgebase2_1822(5056, 152), 3);
    add_background_object(create_mallfloor8_1943(4752, 216), 3);
    add_background_object(create_mallfloor8_1943(4720, 216), 3);
    add_background_object(create_fnfloor12_1674(13952, 224), 3);
    add_background_object(create_fnfloor12_1674(13824, 224), 3);
    add_background_object(create_fnfloor12_1674(13696, 224), 3);
    add_background_object(create_fnfloor12_1674(14080, 224), 3);
    add_background_object(create_fnfloor12_1674(14208, 224), 3);
    add_background_object(create_fnfloor12_1674(14336, 224), 3);
    add_background_object(create_fnfloor12_1674(14464, 224), 3);
    add_background_object(create_fnfloor12_1674(14592, 224), 3);
    add_background_object(create_fnfloor12_1674(14720, 224), 3);
    add_background_object(create_fnfloor12_1674(14848, 224), 3);
    add_background_object(create_fnfloor12_1674(14976, 224), 3);
    add_background_object(create_fnfloor12_1674(15104, 224), 3);
    add_background_object(create_mallscalecolumn1_1903(7232, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(7232, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(7232, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(7232, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(7232, 912), 3);
    add_background_object(create_mallfloor3_1905(7232, 864), 3);
    add_background_object(create_mallfloor6_1935(7232, 864), 3);
    add_background_object(create_mallfloor3_1905(6528, 744), 3);
    add_background_object(create_carouselbase_2001(7416, 416), 3);
    add_background_object(create_mallfloor1_1906(7104, 792), 3);
    add_background_object(create_mallfloor1_1906(6976, 792), 3);
    add_background_object(create_mallfloor8_1943(7200, 888), 3);
    add_background_object(create_mallfloor8_1943(7168, 888), 3);
    add_background_object(create_mallfloor8_1943(7136, 888), 3);
    add_background_object(create_mallfloor8_1943(7104, 888), 3);
    add_background_object(create_mallfloor8_1943(7072, 888), 3);
    add_background_object(create_mallfloor8_1943(7040, 888), 3);
    add_background_object(create_mallfloor8_1943(7008, 888), 3);
    add_background_object(create_mallfloor8_1943(6976, 888), 3);
    add_background_object(create_mallfloor8_1943(6944, 792), 3);
    add_background_object(create_mallfloor6_1935(6976, 792), 3);
    add_background_object(create_mallfloor6_1935(6976, 840), 3);
    add_background_object(create_mallfloor8_1943(6944, 816), 3);
    add_background_object(create_mallfloor8_1943(6944, 840), 3);
    add_background_object(create_mallfloor8_1943(6944, 864), 3);
    add_background_object(create_mallfloor8_1943(6944, 888), 3);
    add_background_object(create_mallscalecolumn1_1903(6944, 1024), 3);
    add_background_object(create_mallscalecolumn1_1903(6944, 992), 3);
    add_background_object(create_mallscalecolumn1_1903(6944, 960), 3);
    add_background_object(create_mallscalecolumn1_1903(6944, 928), 3);
    add_background_object(create_mallscalecolumn2_1904(6944, 912), 3);
    add_background_object(create_birchtree_1861(6984, 928), 3);
    add_background_object(create_carouselbase_2001(7848, 640), 3);
    add_background_object(create_mallfloor3_1905(8096, 480), 3);
    add_background_object(create_mallfloor1_1906(8096, 624), 3);
    add_background_object(create_mallfloor1_1906(8096, 528), 3);
    add_background_object(create_mallfloor3_1905(8128, 720), 3);
    add_background_object(create_mallfloor3_1905(7744, 1056), 3);
    add_background_object(create_mallfloor3_1905(8256, 720), 3);
    add_background_object(create_mallfloor3_1905(8384, 816), 3);
    add_background_object(create_mallfloor1_1906(8384, 912), 3);
    add_background_object(create_mallfloor3_1905(8384, 1008), 3);
    add_background_object(create_mallfloor8_1943(8096, 720), 3);
    add_background_object(create_mallfloor8_1943(8096, 744), 3);
    add_background_object(create_mallfloor3_1905(7040, 744), 3);
    add_background_object(create_mallfloor6_1935(7216, 792), 3);
    add_background_object(create_mallfloor6_1935(7216, 840), 3);
    add_background_object(create_mallfloor6_1935(7152, 744), 3);
    add_background_object(create_ferriswheelbase2_1659(6496, 568), 3);
    add_background_object(create_ferriswheelbase2_1659(6496, 632), 3);
    add_background_object(create_ferriswheelbase_1679(6480, 528), 3);
    add_background_object(create_ferriswheelbase2_1659(7136, 568), 3);
    add_background_object(create_ferriswheelbase2_1659(7136, 632), 3);
    add_background_object(create_ferriswheelbase_1679(7120, 528), 3);
    add_background_object(create_stopperback_1942(6504, 552), 3);
    add_background_object(create_fncable_1937(7016, 552), 3);
    add_background_object(create_fncable_1937(7080, 552), 3);
    add_background_object(create_fncable_1937(6960, 552), 3);
    add_background_object(create_fncable_1937(6896, 552), 3);
    add_background_object(create_fncable_1937(6704, 552), 3);
    add_background_object(create_fncable_1937(6640, 552), 3);
    add_background_object(create_fncable_1937(6576, 552), 3);
    add_background_object(create_fncable_1937(6512, 552), 3);
    add_background_object(create_ferriswheelbase2_1659(6832, 488), 3);
    add_background_object(create_mallfloor6_1935(7664, 624), 3);
    add_background_object(create_mallfloor6_1935(7664, 576), 3);
    add_background_object(create_mallfloor6_1935(7664, 528), 3);
    add_background_object(create_mallfloor6_1935(7664, 480), 3);
    add_background_object(create_mallfloor1_1906(7616, 0), 3);
    add_background_object(create_mallfloor1_1906(7744, 0), 3);
    add_background_object(create_mallfloor1_1906(7360, 0), 3);
    add_background_object(create_mallfloor1_1906(7488, 0), 3);
    add_background_object(create_mallfloor1_1906(7104, 0), 3);
    add_background_object(create_mallfloor1_1906(7232, 0), 3);
    add_background_object(create_mallfloor1_1906(6848, 0), 3);
    add_background_object(create_mallfloor1_1906(6976, 0), 3);
    add_background_object(create_mallfloor1_1906(6720, 0), 3);
    add_background_object(create_mallfloor1_1906(6464, 0), 3);
    add_background_object(create_mallfloor1_1906(6592, 0), 3);
    add_background_object(create_mallfloor1_1906(6336, 0), 3);
    add_background_object(create_mallfloor1_1906(6208, 0), 3);
    add_background_object(create_mallfloor6_1935(6208, 48), 3);
    add_background_object(create_mallfloor6_1935(6208, 0), 3);
    add_background_object(create_carouselbase_2001(7416, 304), 3);
    add_background_object(create_carouselbase_2001(7416, 192), 3);
    add_background_object(create_mallfloor8_1943(7168, 768), 3);
    add_background_object(create_mallfloor8_1943(7200, 768), 3);
    add_background_object(create_mallfloor8_1943(7200, 744), 3);
    add_background_object(create_mallfloor8_1943(7168, 744), 3);
    add_background_object(create_mallfloor6_1935(7776, 528), 3);
    add_background_object(create_mallfloor6_1935(7776, 480), 3);
    add_background_object(create_mallfloor6_1935(7776, 576), 3);
    add_background_object(create_mallfloor6_1935(7776, 624), 3);
    add_background_object(create_mallfloor6_1935(7776, 672), 3);
    add_background_object(create_mallfloor6_1935(7776, 720), 3);
    add_background_object(create_mallfloor6_1935(7776, 768), 3);
    add_background_object(create_mallfloor6_1935(8112, 864), 3);
    add_background_object(create_mallfloor6_1935(8384, 960), 3);
    add_background_object(create_mallfloor6_1935(8384, 1008), 3);
    add_background_object(create_mallfloor6_1935(8384, 912), 3);
    add_background_object(create_mallfloor6_1935(8384, 864), 3);
    add_background_object(create_mallfloor6_1935(8384, 816), 3);
    add_background_object(create_mallfloor6_1935(8128, 720), 3);
    add_background_object(create_mallfloor6_1935(8096, 672), 3);
    add_background_object(create_mallfloor6_1935(8096, 624), 3);
    add_background_object(create_mallfloor6_1935(8096, 576), 3);
    add_background_object(create_mallfloor6_1935(8096, 528), 3);
    add_background_object(create_mallfloor6_1935(8096, 480), 3);
    add_background_object(create_edgeoverlay_1820(7736, 456), 3);
    add_background_object(create_edgeoverlay_1820(8112, 456), 3);
    add_background_object(create_mallscalecolumn1_1903(7688, 832), 3);
    add_background_object(create_mallscalecolumn2_1904(7688, 816), 3);
    add_background_object(create_mallscalecolumn1_1903(8096, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(8096, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(8096, 768), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 480), 3);
    add_background_object(create_mallscalecolumn1_1903(3928, 448), 3);
    add_background_object(create_mallfloor3_1905(8000, 288), 3);
    add_background_object(create_mallfloor3_1905(8128, 288), 3);
    add_background_object(create_mallfloor3_1905(8256, 288), 3);
    add_background_object(create_mallfloor6_1935(8000, 288), 3);
    add_background_object(create_fncable_1937(6768, 552), 3);
    add_background_object(create_fncable_1937(6832, 552), 3);
    add_background_object(create_mallfloor1_1906(8384, 0), 3);
    add_background_object(create_mallfloor1_1906(8512, 0), 3);
    add_background_object(create_mallscalecolumn1_1903(8120, 448), 3);
    add_background_object(create_mallscalecolumn1_1903(8120, 416), 3);
    add_background_object(create_mallscalecolumn1_1903(8120, 384), 3);
    add_background_object(create_mallscalecolumn1_1903(8120, 352), 3);
    add_background_object(create_mallscalecolumn2_1904(8120, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 368), 3);
    add_background_object(create_mallscalecolumn2_1904(8304, 336), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 400), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 432), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 464), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 496), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 528), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 560), 3);
    add_background_object(create_mallscalecolumn1_1903(8304, 592), 3);
    add_background_object(create_mallfloor1_1906(8224, 624), 3);
    add_background_object(create_mallfloor1_1906(8352, 624), 3);
    add_background_object(create_mallfloor6_1935(8464, 624), 3);
    add_background_object(create_mallfloor6_1935(8464, 672), 3);
    add_background_object(create_mallfloor8_1943(8480, 696), 3);
    add_background_object(create_mallfloor8_1943(8480, 672), 3);
    add_background_object(create_mallfloor8_1943(8480, 648), 3);
    add_background_object(create_mallfloor8_1943(8480, 624), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 832), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 800), 3);
    add_background_object(create_mallscalecolumn1_1903(2544, 768), 3);
    add_background_object(create_mallfloor6_1935(3008, 864), 3);
    add_background_object(create_mallfloor6_1935(3008, 912), 3);
    add_background_object(create_mallfloor6_1935(3008, 960), 3);
    add_background_object(create_mallfloor6_1935(3008, 1008), 3);
    add_background_object(create_mallfloor6_1935(3008, 1056), 3);
    add_background_object(create_mallfloor6_1935(2752, 816), 3);
    add_background_object(create_mallfloor6_1935(2752, 864), 3);
    add_background_object(create_mallfloor6_1935(2752, 912), 3);
    add_background_object(create_mallfloor6_1935(2752, 960), 3);
    add_background_object(create_mallfloor6_1935(2864, 816), 3);
    add_background_object(create_mallfloor6_1935(2864, 864), 3);
    add_background_object(create_mallfloor6_1935(2864, 912), 3);
    add_background_object(create_mallfloor6_1935(2864, 960), 3);
    add_background_object(create_mallfloor6_1935(2864, 768), 3);
    add_background_object(create_mallfloor6_1935(2752, 720), 3);
    add_background_object(create_floor34_1672(2792, 1080), 3);
    add_background_object(create_floor34_1672(2760, 1080), 3);
    add_background_object(create_floor34_1672(2824, 1080), 3);
    add_background_object(create_floor34_1672(2856, 1080), 3);
    add_background_object(create_floor34_1672(2888, 1080), 3);
    add_background_object(create_mallfloor1_1906(2880, 1104), 3);
    add_background_object(create_mallfloor1_1906(2752, 1104), 3);
    add_background_object(create_mallfloor6_1935(2480, 864), 3);
    add_background_object(create_floor25_1669(2528, 864), 3);
    add_background_object(create_floor34_1672(2496, 864), 3);
    add_background_object(create_mallfloor8_1943(4752, 240), 3);
    add_background_object(create_mallfloor8_1943(4720, 240), 3);
    add_background_object(create_parasolbase_1921(3304, 800), 3);
    add_background_object(create_parasolbase2_1922(3280, 832), 3);
    add_background_object(create_parasolbase_1921(3624, 800), 3);
    add_background_object(create_parasolbase2_1922(3600, 832), 3);
    add_background_object(create_parasolbase_1921(4520, 800), 3);
    add_background_object(create_parasolbase2_1922(4496, 832), 3);
    add_background_object(create_mallfloor8_1943(6656, 768), 3);
    add_background_object(create_mallfloor8_1943(6688, 768), 3);
    add_background_object(create_mallfloor8_1943(6720, 768), 3);
    add_background_object(create_mallfloor8_1943(6752, 768), 3);
    add_background_object(create_mallfloor8_1943(6912, 768), 3);
    add_background_object(create_mallfloor8_1943(6944, 768), 3);
    add_background_object(create_mallfloor8_1943(6976, 768), 3);
    add_background_object(create_mallfloor8_1943(7008, 768), 3);
    add_background_object(create_mallfloor6_1935(7040, 744), 3);
    add_background_object(create_mallfloor6_1935(6640, 744), 3);
    add_background_object(create_mallfloor11_2025(6656, 744), 3);
    add_background_object(create_mallfloor11_2025(6912, 744), 3);
    add_background_object(create_mallfloor8_1943(6784, 768), 3);
    add_background_object(create_mallfloor8_1943(6816, 768), 3);
    add_background_object(create_mallfloor8_1943(6848, 768), 3);
    add_background_object(create_mallfloor8_1943(6880, 768), 3);
    add_background_object(create_mallfloor11_2025(6784, 744), 3);
    add_background_object(create_birchtree_1861(6704, 616), 3);
    add_background_object(create_birchtree_1861(6896, 616), 3);
    add_background_object(create_lamppostback_1724(6624, 664), 3);
    add_background_object(create_lamppostback_1724(7040, 664), 3);
    add_background_object(create_lamppostback_1724(6544, 664), 3);
    add_background_object(create_lamppostback_1724(6160, 568), 3);
    add_background_object(create_lamppostback_1724(6224, 568), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 480), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 480), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 544), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 544), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 608), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 608), 3);
    add_background_object(create_malllogo_1933(3384, 456), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 672), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 672), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 736), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 736), 3);
    add_background_object(create_ferriswheelbase2_1659(3416, 800), 3);
    add_background_object(create_ferriswheelbase2_1659(3512, 800), 3);
    add_background_object(create_mallfloor3_1905(9792, 912), 3);
    add_background_object(create_mallfloor1_1906(9792, 960), 3);
    add_background_object(create_mallfloor3_1905(9920, 1008), 3);
    add_background_object(create_mallfloor3_1905(9792, 768), 3);
    add_background_object(create_mallfloor1_1906(9792, 816), 3);
    add_background_object(create_mallfloor3_1905(10048, 1056), 3);
    add_background_object(create_mallfloor1_1906(10048, 1104), 3);
    add_background_object(create_mallfloor3_1905(10048, 1200), 3);
    add_background_object(create_mallfloor1_1906(10048, 1248), 3);
    add_background_object(create_mallfloor1_1906(10176, 1056), 3);
    add_background_object(create_mallfloor3_1905(10176, 1152), 3);
    add_background_object(create_mallfloor1_1906(10176, 1200), 3);
    add_background_object(create_mallfloor3_1905(9920, 960), 3);
    add_background_object(create_mallfloor1_1906(10048, 960), 3);
    add_background_object(create_mallfloor3_1905(10176, 1008), 3);
    add_background_object(create_mallfloor3_1905(9792, 624), 3);
    add_background_object(create_mallfloor1_1906(9792, 672), 3);
    add_background_object(create_mallfloor3_1905(9792, 480), 3);
    add_background_object(create_mallfloor1_1906(9792, 528), 3);
    add_background_object(create_mallfloor3_1905(10304, 1056), 3);
    add_background_object(create_mallfloor1_1906(10304, 1104), 3);
    add_background_object(create_mallfloor3_1905(10304, 1200), 3);
    add_background_object(create_mallfloor1_1906(10304, 1248), 3);
    add_background_object(create_mallfloor1_1906(10432, 1056), 3);
    add_background_object(create_mallfloor3_1905(10432, 1152), 3);
    add_background_object(create_mallfloor1_1906(10432, 1200), 3);
    add_background_object(create_mallfloor3_1905(10176, 960), 3);
    add_background_object(create_mallfloor1_1906(10304, 960), 3);
    add_background_object(create_mallfloor1_1906(10432, 912), 3);
    add_background_object(create_mallfloor3_1905(10432, 1008), 3);
    add_background_object(create_mallfloor3_1905(9792, 336), 3);
    add_background_object(create_mallfloor1_1906(9792, 384), 3);
    add_background_object(create_mallfloor1_1906(10560, 960), 3);
    add_background_object(create_mallfloor3_1905(10560, 1056), 3);
    add_background_object(create_mallfloor1_1906(10560, 1104), 3);
    add_background_object(create_mallfloor1_1906(10560, 816), 3);
    add_background_object(create_mallfloor3_1905(10560, 912), 3);
    add_background_object(create_mallfloor1_1906(10560, 672), 3);
    add_background_object(create_mallfloor3_1905(10560, 768), 3);
    add_background_object(create_mallfloor3_1905(10560, 1200), 3);
    add_background_object(create_mallfloor1_1906(10560, 1248), 3);
    add_background_object(create_mallfloor3_1905(10560, 624), 3);
    add_background_object(create_mallfloor3_1905(10560, 576), 3);
    add_background_object(create_mallfloor1_1906(10560, 240), 3);
    add_background_object(create_mallfloor3_1905(10560, 336), 3);
    add_background_object(create_mallfloor1_1906(10560, 96), 3);
    add_background_object(create_mallfloor3_1905(10560, 192), 3);
    add_background_object(create_mallfloor3_1905(10560, 48), 3);
    add_background_object(create_mallfloor1_1906(10560, -48), 3);
    add_background_object(create_mallfloor6_1935(9664, 912), 3);
    add_background_object(create_mallfloor6_1935(9664, 864), 3);
    add_background_object(create_mallfloor6_1935(9664, 816), 3);
    add_background_object(create_mallfloor6_1935(9792, 720), 3);
    add_background_object(create_mallfloor6_1935(9792, 672), 3);
    add_background_object(create_mallfloor6_1935(9792, 624), 3);
    add_background_object(create_mallfloor6_1935(9792, 576), 3);
    add_background_object(create_mallfloor6_1935(9792, 528), 3);
    add_background_object(create_mallfloor6_1935(9792, 480), 3);
    add_background_object(create_mallfloor6_1935(9792, 432), 3);
    add_background_object(create_mallfloor6_1935(9792, 384), 3);
    add_background_object(create_mallfloor1_1906(10432, 768), 3);
    add_background_object(create_mallfloor3_1905(10432, 864), 3);
    add_background_object(create_mallfloor1_1906(10432, 624), 3);
    add_background_object(create_mallfloor3_1905(10432, 720), 3);
    add_background_object(create_mallfloor3_1905(10432, 576), 3);
    add_background_object(create_mallfloor1_1906(10432, 336), 3);
    add_background_object(create_mallfloor3_1905(10432, 432), 3);
    add_background_object(create_mallfloor1_1906(10432, 192), 3);
    add_background_object(create_mallfloor3_1905(10432, 288), 3);
    add_background_object(create_mallfloor1_1906(10432, 48), 3);
    add_background_object(create_mallfloor3_1905(10432, 144), 3);
    add_background_object(create_mallfloor3_1905(10432, 0), 3);
    add_background_object(create_mallfloor6_1935(9904, 384), 3);
    add_background_object(create_mallfloor6_1935(9904, 432), 3);
    add_background_object(create_mallfloor6_1935(9904, 480), 3);
    add_background_object(create_mallfloor6_1935(9904, 528), 3);
    add_background_object(create_mallfloor6_1935(10432, 336), 3);
    add_background_object(create_mallfloor6_1935(10432, 384), 3);
    add_background_object(create_mallfloor6_1935(10432, 432), 3);
    add_background_object(create_mallfloor6_1935(10432, 288), 3);
    add_background_object(create_mallfloor6_1935(9904, 912), 3);
    add_background_object(create_mallfloor6_1935(10432, 912), 3);
    add_background_object(create_mallfloor3_1905(10304, 240), 3);
    add_background_object(create_mallfloor1_1906(10304, 144), 3);
    add_background_object(create_mallfloor3_1905(10304, 96), 3);
    add_background_object(create_mallfloor1_1906(10304, 0), 3);
    add_background_object(create_mallfloor3_1905(10176, 0), 3);
    add_background_object(create_mallfloor1_1906(10176, 192), 3);
    add_background_object(create_mallfloor3_1905(10176, 144), 3);
    add_background_object(create_mallfloor1_1906(10176, 48), 3);
    add_background_object(create_mallfloor3_1905(10048, 240), 3);
    add_background_object(create_mallfloor1_1906(10048, 144), 3);
    add_background_object(create_mallfloor3_1905(10048, 96), 3);
    add_background_object(create_mallfloor1_1906(10048, 0), 3);
    add_background_object(create_mallfloor1_1906(10688, 624), 3);
    add_background_object(create_mallfloor3_1905(10688, 576), 3);
    add_background_object(create_mallfloor1_1906(10816, 672), 3);
    add_background_object(create_mallfloor3_1905(10816, 624), 3);
    add_background_object(create_mallfloor3_1905(10816, 576), 3);
    add_background_object(create_mallfloor3_1905(10688, 720), 3);
    add_background_object(create_mallfloor1_1906(10944, 624), 3);
    add_background_object(create_mallfloor3_1905(10944, 576), 3);
    add_background_object(create_mallfloor1_1906(11072, 672), 3);
    add_background_object(create_mallfloor3_1905(11072, 624), 3);
    add_background_object(create_mallfloor3_1905(11072, 576), 3);
    add_background_object(create_mallfloor3_1905(10944, 720), 3);
    add_background_object(create_mallfloor1_1906(10688, 768), 3);
    add_background_object(create_mallfloor1_1906(10816, 816), 3);
    add_background_object(create_mallfloor3_1905(10816, 768), 3);
    add_background_object(create_mallfloor3_1905(10688, 864), 3);
    add_background_object(create_mallfloor1_1906(10944, 768), 3);
    add_background_object(create_mallfloor1_1906(11072, 816), 3);
    add_background_object(create_mallfloor3_1905(11072, 768), 3);
    add_background_object(create_mallfloor3_1905(10944, 864), 3);
    add_background_object(create_mallfloor3_1905(11136, 528), 3);
    add_background_object(create_mallfloor3_1905(9920, 0), 3);
    add_background_object(create_mallfloor6_1935(9920, 0), 3);
    add_background_object(create_mallfloor1_1906(8512, 912), 3);
    add_background_object(create_mallfloor3_1905(8512, 1008), 3);
    add_background_object(create_mallfloor1_1906(8512, 816), 3);
    add_background_object(create_mallfloor1_1906(8640, 912), 3);
    add_background_object(create_mallfloor3_1905(8640, 1008), 3);
    add_background_object(create_floor25_1669(8512, 624), 3);
    add_background_object(create_mallfloor3_1905(8512, 768), 3);
    add_background_object(create_floor25_1669(8744, 840), 3);
    add_background_object(create_mallfloor6_1935(8624, 768), 3);
    add_background_object(create_fnmallglass_2002(7744, 928), 3);
    add_background_object(create_fnstonetreebase_1913(9536, 944), 3);
    add_background_object(create_birchtree_1861(9520, 816), 3);
    add_background_object(create_mallfloor8_1943(8768, 1032), 3);
    add_background_object(create_mallfloor8_1943(8800, 1032), 3);
    add_background_object(create_mallfloor8_1943(8832, 1032), 3);
    add_background_object(create_mallfloor8_1943(8864, 1032), 3);
    add_background_object(create_mallfloor8_1943(8784, 1008), 3);
    add_background_object(create_mallfloor8_1943(8816, 1008), 3);
    add_background_object(create_mallfloor8_1943(8848, 1008), 3);
    add_background_object(create_mallfloor8_1943(8768, 984), 3);
    add_background_object(create_mallfloor8_1943(8800, 984), 3);
    add_background_object(create_mallfloor8_1943(8832, 984), 3);
    add_background_object(create_mallfloor8_1943(8752, 960), 3);
    add_background_object(create_mallfloor8_1943(8784, 960), 3);
    add_background_object(create_mallfloor8_1943(8816, 960), 3);
    add_background_object(create_mallfloor8_1943(8768, 936), 3);
    add_background_object(create_mallfloor8_1943(8800, 936), 3);
    add_background_object(create_mallfloor8_1943(8832, 936), 3);
    add_background_object(create_mallfloor8_1943(8752, 912), 3);
    add_background_object(create_mallfloor8_1943(8784, 912), 3);
    add_background_object(create_mallfloor8_1943(8816, 912), 3);
    add_background_object(create_mallfloor8_1943(8768, 888), 3);
    add_background_object(create_mallfloor8_1943(8800, 888), 3);
    add_background_object(create_mallfloor8_1943(8752, 864), 3);
    add_background_object(create_mallfloor3_1905(8640, 864), 3);
    add_background_object(create_mallfloor8_1943(8640, 840), 3);
    add_background_object(create_mallfloor8_1943(8672, 840), 3);
    add_background_object(create_mallfloor8_1943(8624, 816), 3);
    add_background_object(create_mallfloor8_1943(2976, 1080), 3);
    add_background_object(create_mallfloor8_1943(2624, 1080), 3);
    add_background_object(create_mallfloor8_1943(2656, 1080), 3);
    add_background_object(create_mallfloor8_1943(2608, 1056), 3);
    add_background_object(create_mallfloor8_1943(2640, 1056), 3);
    add_background_object(create_mallfloor8_1943(2624, 1032), 3);
    add_background_object(create_mallfloor8_1943(2608, 1008), 3);
    add_background_object(create_mallfloor1_1906(2496, 912), 3);
    add_background_object(create_mallfloor6_1935(2608, 960), 3);
    add_background_object(create_mallfloor6_1935(2608, 912), 3);
    add_background_object(create_mallfloor8_1943(2528, 888), 3);
    add_background_object(create_mallfloor8_1943(2496, 888), 3);
    add_background_object(create_fnmallglass_2002(11264, 96), 3);
    add_background_object(create_mallfloor1_1906(11264, 0), 3);
    add_background_object(create_mallfloor6_1935(11376, 48), 3);
    add_background_object(create_mallfloor6_1935(11376, 0), 3);
    add_background_object(create_mallfloor6_1935(11392, 16), 3);
    add_background_object(create_mallfloor6_1935(11136, 224), 3);
    add_background_object(create_mallfloor6_1935(11136, 272), 3);
    add_background_object(create_mallfloor6_1935(11136, 320), 3);
    add_background_object(create_mallfloor6_1935(11136, 368), 3);
    add_background_object(create_mallfloor6_1935(11136, 416), 3);
    add_background_object(create_mallfloor6_1935(11136, 464), 3);
    add_background_object(create_mallfloor1_1906(11136, 0), 3);
    add_background_object(create_fnmallglass_2002(11136, 96), 3);
    add_background_object(create_ferriswheelbase2_1659(10816, 384), 3);
    add_background_object(create_ferriswheelbase2_1659(10912, 384), 3);
    add_background_object(create_ferriswheelbase2_1659(10816, 448), 3);
    add_background_object(create_ferriswheelbase2_1659(10912, 448), 3);
    add_background_object(create_ferriswheelbase2_1659(10816, 512), 3);
    add_background_object(create_ferriswheelbase2_1659(10912, 512), 3);
    add_background_object(create_malllogo_1933(10784, 360), 3);
    add_background_object(create_mallfloor1_1906(11200, 624), 3);
    add_background_object(create_mallfloor3_1905(11200, 576), 3);
    add_background_object(create_mallfloor1_1906(11328, 672), 3);
    add_background_object(create_mallfloor3_1905(11328, 624), 3);
    add_background_object(create_mallfloor3_1905(11328, 576), 3);
    add_background_object(create_mallfloor3_1905(11200, 720), 3);
    add_background_object(create_mallfloor1_1906(11200, 768), 3);
    add_background_object(create_mallfloor1_1906(11328, 816), 3);
    add_background_object(create_mallfloor3_1905(11328, 768), 3);
    add_background_object(create_mallfloor3_1905(11200, 864), 3);
    add_background_object(create_mallfloor3_1905(11264, 528), 3);
    add_background_object(create_mallfloor1_1906(11456, 624), 3);
    add_background_object(create_mallfloor3_1905(11456, 576), 3);
    add_background_object(create_mallfloor1_1906(11584, 672), 3);
    add_background_object(create_mallfloor3_1905(11584, 624), 3);
    add_background_object(create_mallfloor3_1905(11584, 576), 3);
    add_background_object(create_mallfloor3_1905(11456, 720), 3);
    add_background_object(create_mallfloor1_1906(11456, 768), 3);
    add_background_object(create_mallfloor1_1906(11584, 816), 3);
    add_background_object(create_mallfloor3_1905(11584, 768), 3);
    add_background_object(create_mallfloor3_1905(11456, 864), 3);
    add_background_object(create_mallfloor3_1905(11520, 528), 3);
    add_background_object(create_mallfloor3_1905(11392, 528), 3);
    add_background_object(create_mallfountain1_1925(10688, 480), 3);
    add_background_object(create_redcarpet_1934(10816, 576), 3);
    add_background_object(create_redcarpet_1934(10944, 576), 3);
    add_background_object(create_redcarpet_1934(10688, 576), 3);
    add_background_object(create_redcarpet_1934(10560, 576), 3);
    add_background_object(create_redcarpet_1934(11072, 576), 3);
    add_background_object(create_redcarpet_1934(9792, 336), 3);
    add_background_object(create_mallfloor6_1935(9904, 336), 3);
    add_background_object(create_mallfloor6_1935(9792, 336), 3);
    add_background_object(create_redcarpet_1934(9664, 768), 3);
    add_background_object(create_mallfloor6_1935(9664, 768), 3);
    add_background_object(create_velvetrope_1946(7480, 832), 3);
    add_background_object(create_velvetrope_1946(7424, 832), 3);
    add_background_object(create_velvetrope_1946(7536, 832), 3);
    add_background_object(create_velvetrope_1946(7592, 832), 3);
    add_background_object(create_velvetrope_1946(7368, 832), 3);
    add_background_object(create_velvetrope_1946(9320, 1024), 3);
    add_background_object(create_velvetrope_1946(9264, 1024), 3);
    add_background_object(create_velvetrope_1946(9376, 1024), 3);
    add_background_object(create_velvetrope_1946(9728, 736), 3);
    add_background_object(create_velvetrope_1946(9672, 736), 3);
    add_background_object(create_mallfountain1_1925(11200, 128), 3);
    add_background_object(create_fntreeshadow_1924(11392, 80), 3);
    add_background_object(create_fnstonetreebase_1913(11424, 208), 3);
    add_background_object(create_birchtree_1861(11408, 80), 3);
    add_background_object(create_fntreeshadow_1924(11520, 80), 3);
    add_background_object(create_fnstonetreebase_1913(11552, 208), 3);
    add_background_object(create_birchtree_1861(11536, 80), 3);
    add_background_object(create_fntreeshadow_1924(11648, 80), 3);
    add_background_object(create_fnstonetreebase_1913(11680, 208), 3);
    add_background_object(create_birchtree_1861(11664, 80), 3);
    add_background_object(create_fntreeshadow_1924(11776, 80), 3);
    add_background_object(create_fnstonetreebase_1913(11808, 208), 3);
    add_background_object(create_birchtree_1861(11792, 80), 3);
    add_background_object(create_gachaponbase_1865(9024, 320), 3);
    add_background_object(create_mallfloor12_2026(3136, 656), 3);
    add_background_object(create_lamppostback_1724(12304, 144), 3);
    add_background_object(create_lamppostback_1724(12496, 144), 3);
    add_background_object(create_lamppostback_1724(12688, 144), 3);
    add_background_object(create_lamppostback_1724(12880, 144), 3);
    add_background_object(create_lamppostback_1724(13072, 144), 3);
    add_background_object(create_lamppostback_1724(13264, 144), 3);
    add_background_object(create_lamppostback_1724(13456, 144), 3);
    add_background_object(create_lamppostback_1724(13648, 144), 3);
    add_background_object(create_lamppostback_1724(13840, 144), 3);
    add_background_object(create_lamppostback_1724(14032, 144), 3);
    add_background_object(create_lamppostback_1724(14224, 144), 3);
    add_background_object(create_lamppostback_1724(14416, 144), 3);
    add_background_object(create_lamppostback_1724(14608, 144), 3);
    add_background_object(create_lamppostback_1724(14800, 144), 3);
    add_background_object(create_lamppostback_1724(14992, 144), 3);
    add_background_object(create_backdrop_2019(4080, 0), 3);
    add_background_object(create_backdrop_2019(4080, 128), 3);
    add_background_object(create_backdrop_2019(4080, 256), 3);
    add_background_object(create_backdrop_2019(4080, 384), 3);
    add_background_object(create_backdrop_2019(4080, 512), 3);
    add_background_object(create_backdrop_2019(4856, 688), 3);
    add_background_object(create_backdrop_2019(4856, 816), 3);
    add_background_object(create_backdrop_2019(4856, 944), 3);
    add_background_object(create_backdrop_2019(4856, 1072), 3);
    add_background_object(create_backdrop_2019(5768, 560), 3);
    add_background_object(create_backdrop_2019(5768, 432), 3);
    add_background_object(create_backdrop_2019(5768, 304), 3);
    add_background_object(create_backdrop_2019(5768, 176), 3);
    add_background_object(create_backdrop_2019(5768, 48), 3);
    add_background_object(create_backdrop_2019(6056, 0), 3);
    add_background_object(create_backdrop_2019(6056, 128), 3);
    add_background_object(create_backdrop_2019(6056, 256), 3);
    add_background_object(create_backdrop_2019(6056, 384), 3);
    add_background_object(create_backdrop_2019(6056, 512), 3);
    add_background_object(create_backdrop_2019(6056, 640), 3);
    add_background_object(create_backdrop_2019(6056, 768), 3);
    add_background_object(create_mallfloor6_1935(10672, 336), 3);
    add_background_object(create_mallfloor6_1935(10672, 288), 3);
    add_background_object(create_mallfloor6_1935(10672, 240), 3);
    add_background_object(create_mallfloor6_1935(10672, 192), 3);
    add_background_object(create_mallfloor6_1935(10672, 144), 3);
    add_background_object(create_mallfloor6_1935(10672, 96), 3);
    add_background_object(create_mallfloor6_1935(10672, 48), 3);
    add_background_object(create_mallfloor6_1935(10672, 0), 3);
    add_background_object(create_mallfloor1_1906(10560, 384), 3);
    add_background_object(create_mallfloor6_1935(10672, 384), 3);
    add_background_object(create_mallfloor6_1935(10672, 432), 3);
    add_background_object(create_edgeoverlay_1820(4008, 640), 3);
    add_background_object(create_edgeoverlay_1820(6256, 648), 3);
    add_background_object(create_edgeoverlay_1820(6448, 960), 3);
    add_object(create_enemydusterarm2_1953(3459, 842), 3);
    add_object(create_enemydusterarm2_1953(5267, 970), 3);
    add_object(create_enemydusterarm2_1953(4563, 170), 3);
    add_object(create_enemydusterarm1_1954(3472, 807), 3);
    add_object(create_enemydusterarm1_1954(5280, 935), 3);
    add_object(create_enemydusterarm1_1954(4576, 135), 3);
    add_object(create_objectjumppad_1526(8352, 1056), 3);
    add_object(create_objectjumppad_1526(7952, 1056), 3);
    add_object(create_objectjumppad_1526(7536, 1056), 3);
    add_object(create_objectjumppad_1526(7184, 1056), 3);
    add_object(create_restroommen_1956(7416, 1024), 3);
    add_object(create_restroomwomen_1957(7592, 1024), 3);
    add_object(create_levelmovingplatform1_1980(5568, 1200), 3);
    add_object(create_paperlantern_546(5296, 1000), 3);
    add_object(create_paperlantern_546(5536, 1000), 3);
    add_object(create_paperlantern_546(5344, 1000), 3);
    add_object(create_paperlantern_546(5488, 1000), 3);
    add_object(create_paperlantern_546(5416, 1000), 3);
    add_object(create_paperlantern_546(112, 1144), 3);
    add_object(create_paperlantern_546(352, 1144), 3);
    add_object(create_paperlantern_546(160, 1144), 3);
    add_object(create_paperlantern_546(304, 1144), 3);
    add_object(create_paperlantern_546(232, 1144), 3);
    add_object(create_paperlantern_546(112, 360), 3);
    add_object(create_paperlantern_546(352, 360), 3);
    add_object(create_paperlantern_546(160, 360), 3);
    add_object(create_paperlantern_546(304, 360), 3);
    add_object(create_paperlantern_546(232, 360), 3);
    add_object(create_paperlantern_546(112, 584), 3);
    add_object(create_paperlantern_546(352, 584), 3);
    add_object(create_paperlantern_546(160, 584), 3);
    add_object(create_paperlantern_546(304, 584), 3);
    add_object(create_paperlantern_546(232, 584), 3);
    add_object(create_paperlantern_546(112, 808), 3);
    add_object(create_paperlantern_546(352, 808), 3);
    add_object(create_paperlantern_546(160, 808), 3);
    add_object(create_paperlantern_546(304, 808), 3);
    add_object(create_paperlantern_546(232, 808), 3);
    add_object(create_discolight_1959(0, 0), 3);
    add_object(create_enemyballoon_1962(3608, 344), 3);
    add_object(create_sign_368(15288, -59), 3);
    add_object(create_playerstartingpoint_375(45, 1229), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1763(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_581(-216, 168), 3);
    add_object(create_objectjumppad_1526(-296, 168), 3);
    add_object(create_lamppostfront_1793(576, 1186), 3);
    add_object(create_gimmickpolepodcaseinner_2028(4056, 168), 3);
    add_object(create_gimmickpolepodstopper_2029(1088, -192), 3);
    add_object(create_escalatorfront2_1965(6672, 1120), 3);
    add_object(create_escalatorleft_1966(6668, 1120), 3);
    add_object(create_escalatorfront2_1965(6640, 1088), 3);
    add_object(create_escalatorfront2_1965(6608, 1056), 3);
    add_object(create_escalatorfront2_1965(6576, 1024), 3);
    add_object(create_escalatorfront2_1965(6544, 992), 3);
    add_object(create_escalatorfront2_1965(6512, 960), 3);
    add_object(create_switchwallplate_1183(6832, 1104), 3);
    add_object(create_gimmickteetertotter_1842(11408, -200), 3);
    add_object(create_enemyroller_1958(4087, 840), 3);
    add_object(create_objectparasol_1974(1648, 784), 3);
    add_object(create_effectflareburst_1803(-328, 1104), 3);
    add_object(create_gimmickhangingidleswitch_1273(6353, 848), 3);
    add_object(create_gachapondoor_1873(6272, 928), 3);
    add_object(create_gachaponfront_1874(6311, 888), 3);
    add_object(create_gimmickhangingmovingstopper_1976(888, 184), 3);
    add_object(create_gimmickhangingmovingsensor_1977(249, 245), 3);
    add_object(create_gimmickhangingmovingbar_1978(248, 184), 3);
    add_object(create_gimmickhangingmovingwheel_1979(248, 184), 3);
    add_object(create_enemydustermouth_1972(3489, 846), 3);
    add_object(create_enemyduster_1973(3444, 848), 3);
    add_object(create_levelmovingplatform1_1980(1728, 864), 3);
    add_object(create_enemycoilpiece1_1766(248, 1136), 3);
    add_object(create_enemycoilpiece3_1767(247, 1136), 3);
    add_object(create_enemycoilpiece2_1768(248, 1136), 3);
    add_object(create_enemycoilpiece4_1769(247, 1136), 3);
    add_object(create_enemycoil_1770(248, 1136), 3);
    add_object(create_enemylimiter_367(125, 1122), 3);
    add_object(create_enemycoilflip_1771(-280, 1008), 3);
    add_object(create_gimmicklanternbridge1_1742(5152, 1248), 3);
    add_object(create_gimmicklanternbridge2_1743(4928, 1248), 3);
    add_object(create_gimmicklanternbridge3_1744(4960, 1248), 3);
    add_object(create_gimmicklanternbridge4_1745(4992, 1248), 3);
    add_object(create_gimmicklanternbridge5_1746(5024, 1248), 3);
    add_object(create_gimmicklanternbridge6_1747(5056, 1248), 3);
    add_object(create_gimmicklanternbridge7_1748(5088, 1248), 3);
    add_object(create_gimmicklanternbridge8_1749(5120, 1248), 3);
    add_object(create_objectdiscoball_1970(3185, 192), 3);
    add_object(create_objectdiscoball2_1971(3200, 264), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1735(6848, 360), 3);
    add_object(create_levelferriswheel1_1780(6848, 360), 3);
    add_object(create_levelferriswheel2_1781(6848, 360), 3);
    add_object(create_levelferriswheel3_1782(6848, 360), 3);
    add_object(create_levelferriswheel4_1783(6848, 360), 3);
    add_object(create_keyboard_1955(1568, 856), 3);
    add_object(create_keyboard_1955(1520, 856), 3);
    add_object(create_keyboard_1955(1472, 856), 3);
    add_object(create_keyboard_1955(1424, 856), 3);
    add_object(create_keyboard_1955(1376, 856), 3);
    add_object(create_keyboard_1955(1328, 856), 3);
    add_object(create_keyboard_1955(1280, 856), 3);
    add_object(create_keyboard_1955(1232, 856), 3);
    add_object(create_gimmickclothesline_1985(352, 180), 3);
    add_object(create_gimmickhanginglongsensor2_1756(792, 188), 3);
    add_object(create_gimmickhanginglongsensor2_1756(272, 188), 3);
    add_object(create_gimmickclothesline_1985(424, 180), 3);
    add_object(create_gimmickclothesline_1985(496, 180), 3);
    add_object(create_gimmickclothesline_1985(568, 180), 3);
    add_object(create_gimmickclothesline_1985(640, 180), 3);
    add_object(create_gimmickclothesline_1985(712, 180), 3);
    add_object(create_gimmickclothesline_1985(784, 180), 3);
    add_object(create_carouselplatform_2030(96, 1024), 3);
    add_object(create_carouselplatform_2030(96, 1136), 3);
    add_object(create_carouselplatform_2030(96, 800), 3);
    add_object(create_enemyghettoshell_1986(247, 560), 3);
    add_object(create_turningspring_1975(48, 1032), 3);
    add_object(create_turningspring_1975(448, 808), 3);
    add_object(create_carouselplatform_2030(96, 576), 3);
    add_object(create_yellowspringupleft_449(672, 632), 3);
    add_object(create_carouselplatform_2030(96, 352), 3);
    add_object(create_laddertop_374(76, 375), 3);
    add_object(create_yellowspringupleft_449(672, 1216), 3);
    add_object(create_lamppostfront_1793(448, 1186), 3);
    add_object(create_enemyflarecannon_1835(244, 776), 3);
    add_object(create_enemylimiter_367(157, 1122), 3);
    add_object(create_enemylimiter_367(365, 1122), 3);
    add_object(create_enemylimiter_367(397, 1122), 3);
    add_object(create_enemycoilpiece1_1766(344, 1024), 3);
    add_object(create_enemycoilpiece3_1767(343, 1024), 3);
    add_object(create_enemycoilpiece2_1768(344, 1024), 3);
    add_object(create_enemycoilpiece4_1769(343, 1024), 3);
    add_object(create_enemycoil_1770(344, 1024), 3);
    add_object(create_enemylimiter_367(125, 1010), 3);
    add_object(create_enemylimiter_367(157, 1010), 3);
    add_object(create_enemylimiter_367(365, 1010), 3);
    add_object(create_enemylimiter_367(397, 1010), 3);
    add_object(create_levelmovingplatform1_1980(1856, 864), 3);
    add_object(create_levelmovingplatform1_1980(1984, 864), 3);
    add_object(create_levelmovingplatform1_1980(2112, 864), 3);
    add_object(create_objectparasol_1974(1200, 784), 3);
    add_object(create_enemylimiter_367(3333, 850), 3);
    add_object(create_enemylimiter_367(3365, 850), 3);
    add_object(create_enemylimiter_367(3605, 850), 3);
    add_object(create_enemylimiter_367(3637, 850), 3);
    add_object(create_monitorinvincibility_425(3056, 832), 3);
    add_object(create_fountainfront_1967(2544, 640), 3);
    add_object(create_fountainfront2_1968(2520, 640), 3);
    add_object(create_fountainfront2_1968(2592, 640), 3);
    add_object(create_levelwaterplatform_1969(2520, 640), 3);
    add_object(create_objectcrystal_296(2541, 626), 3);
    add_object(create_objectcrystal_296(2581, 626), 3);
    add_object(create_objectcrystal_296(2213, 698), 3);
    add_object(create_objectcrystal_296(2181, 706), 3);
    add_object(create_objectcrystal_296(2149, 714), 3);
    add_object(create_objectcrystal_296(2117, 722), 3);
    add_object(create_objectcrystal_296(2085, 730), 3);
    add_object(create_objectcrystal_296(2053, 738), 3);
    add_object(create_objectcrystal_296(2021, 746), 3);
    add_object(create_objectcrystal_296(1989, 754), 3);
    add_object(create_objectcrystal_296(1957, 762), 3);
    add_object(create_objectcrystal_296(1925, 770), 3);
    add_object(create_objectcrystal_296(1893, 778), 3);
    add_object(create_objectcrystal_296(1861, 786), 3);
    add_object(create_objectcrystal_296(1829, 794), 3);
    add_object(create_objectcrystal_296(1797, 802), 3);
    add_object(create_objectcrystal_296(1765, 810), 3);
    add_object(create_enemysuperturretus_1843(2307, 680), 3);
    add_object(create_objectcrystal_296(3109, 698), 3);
    add_object(create_objectcrystal_296(3141, 698), 3);
    add_object(create_objectcrystal_296(3173, 690), 3);
    add_object(create_objectcrystal_296(3205, 674), 3);
    add_object(create_objectcrystal_296(3229, 650), 3);
    add_object(create_objectcrystal_296(3253, 626), 3);
    add_object(create_redspringupright_455(1984, 424), 3);
    add_object(create_objectdiscoball_1970(2801, 192), 3);
    add_object(create_objectdiscoball2_1971(2816, 264), 3);
    add_object(create_keyboard_1955(3168, 280), 3);
    add_object(create_keyboard_1955(3120, 280), 3);
    add_object(create_keyboard_1955(3072, 280), 3);
    add_object(create_keyboard_1955(3024, 280), 3);
    add_object(create_keyboard_1955(2976, 280), 3);
    add_object(create_keyboard_1955(2928, 280), 3);
    add_object(create_keyboard_1955(2880, 280), 3);
    add_object(create_keyboard_1955(2832, 280), 3);
    add_object(create_fountainfront_1967(1520, 352), 3);
    add_object(create_fountainfront2_1968(1496, 352), 3);
    add_object(create_fountainfront2_1968(1568, 352), 3);
    add_object(create_levelwaterplatform_1969(1496, 352), 3);
    add_object(create_fountainfront_1967(1776, 352), 3);
    add_object(create_fountainfront2_1968(1752, 352), 3);
    add_object(create_fountainfront2_1968(1824, 352), 3);
    add_object(create_levelwaterplatform_1969(1752, 352), 3);
    add_object(create_restroommen_1956(584, 304), 3);
    add_object(create_restroomwomen_1957(696, 304), 3);
    add_object(create_objectchair_1794(2461, 697), 3);
    add_object(create_objectchair_1794(2717, 697), 3);
    add_object(create_paperlantern_546(4432, 424), 3);
    add_object(create_paperlantern_546(4672, 424), 3);
    add_object(create_paperlantern_546(4480, 424), 3);
    add_object(create_paperlantern_546(4624, 424), 3);
    add_object(create_paperlantern_546(4552, 424), 3);
    add_object(create_carouselplatform_2030(4416, 416), 3);
    add_object(create_escalatorfront1_1964(3888, 672), 3);
    add_object(create_escalatorfront1_1964(3856, 704), 3);
    add_object(create_escalatorfront1_1964(3824, 736), 3);
    add_object(create_escalatorfront1_1964(3760, 800), 3);
    add_object(create_escalatorfront1_1964(3728, 832), 3);
    add_object(create_escalatorfront1_1964(3920, 640), 3);
    add_object(create_escalatorright_1981(3772, 832), 3);
    add_object(create_escalatorfront1_1964(3792, 768), 3);
    add_object(create_paperlantern_546(4432, 648), 3);
    add_object(create_paperlantern_546(4672, 648), 3);
    add_object(create_paperlantern_546(4480, 648), 3);
    add_object(create_paperlantern_546(4624, 648), 3);
    add_object(create_paperlantern_546(4552, 648), 3);
    add_object(create_paperlantern_546(4432, 200), 3);
    add_object(create_paperlantern_546(4672, 200), 3);
    add_object(create_paperlantern_546(4480, 200), 3);
    add_object(create_paperlantern_546(4624, 200), 3);
    add_object(create_paperlantern_546(4552, 200), 3);
    add_object(create_carouselplatform_2030(4416, 192), 3);
    add_object(create_carouselplatform_2030(4416, 640), 3);
    add_object(create_enemyroller_1958(4271, 840), 3);
    add_object(create_enemyroller_1958(4455, 840), 3);
    add_object(create_enemysuperturretus_1843(4027, 600), 3);
    add_object(create_enemysuperturretus_1843(3891, 488), 3);
    add_object(create_yellowspringup_451(4416, 400), 3);
    add_object(create_objectcrystal_296(1501, 218), 3);
    add_object(create_objectcrystal_296(1821, 218), 3);
    add_object(create_objectcrystal_296(1541, 218), 3);
    add_object(create_objectcrystal_296(1781, 218), 3);
    add_object(create_objectcrystal_296(1581, 218), 3);
    add_object(create_objectcrystal_296(1741, 218), 3);
    add_object(create_objectcrystal_296(1621, 218), 3);
    add_object(create_objectcrystal_296(1701, 218), 3);
    add_object(create_objectcrystal_296(1661, 218), 3);
    add_object(create_objectcrystal_296(1501, 178), 3);
    add_object(create_objectcrystal_296(1821, 178), 3);
    add_object(create_objectcrystal_296(1541, 178), 3);
    add_object(create_objectcrystal_296(1781, 178), 3);
    add_object(create_objectcrystal_296(1581, 178), 3);
    add_object(create_objectcrystal_296(1741, 178), 3);
    add_object(create_objectcrystal_296(1621, 178), 3);
    add_object(create_objectcrystal_296(1701, 178), 3);
    add_object(create_objectcrystal_296(1661, 178), 3);
    add_object(create_objectpetal_319(2529, 409), 3);
    add_object(create_objectpetal_319(2593, 409), 3);
    add_object(create_objectpetal_319(2657, 409), 3);
    add_object(create_objectpetal_319(2729, 409), 3);
    add_object(create_redspringup_457(5168, 480), 3);
    add_object(create_objectpetal_319(3857, 841), 3);
    add_object(create_objectpetal_319(3913, 841), 3);
    add_object(create_objectcrystal_296(5181, 258), 3);
    add_object(create_objectcrystal_296(5181, 290), 3);
    add_object(create_objectcrystal_296(5181, 322), 3);
    add_object(create_objectcrystal_296(5181, 354), 3);
    add_object(create_monitorrings_424(4352, 160), 3);
    add_object(create_objectcrystal_296(5325, 666), 3);
    add_object(create_objectcrystal_296(5301, 666), 3);
    add_object(create_objectcrystal_296(5277, 666), 3);
    add_object(create_objectcrystal_296(5253, 666), 3);
    add_object(create_yellowspringup_451(5040, 624), 3);
    add_object(create_gimmickpolepodstopper_2029(3864, -88), 3);
    add_object(create_yellowspringup_451(4448, 400), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, 96), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_carousel_2003(4568, -16), 3);
    add_object(create_paperlantern_546(5296, 696), 3);
    add_object(create_paperlantern_546(5536, 696), 3);
    add_object(create_paperlantern_546(5344, 696), 3);
    add_object(create_paperlantern_546(5488, 696), 3);
    add_object(create_paperlantern_546(5416, 696), 3);
    add_object(create_carouselplatform_2030(5280, 688), 3);
    add_object(create_carouselplatform_2030(5280, 992), 3);
    add_object(create_laddertop_374(5252, 711), 3);
    add_object(create_redspringleft_459(5296, 1216), 3);
    add_object(create_carouselplatform_2030(4976, 992), 3);
    add_object(create_enemyflarecannon_1835(5436, 1176), 3);
    add_object(create_enemydustermouth_1972(5297, 974), 3);
    add_object(create_enemyduster_1973(5252, 976), 3);
    add_object(create_enemylimiter_367(5085, 978), 3);
    add_object(create_enemylimiter_367(5117, 978), 3);
    add_object(create_enemylimiter_367(5517, 978), 3);
    add_object(create_enemylimiter_367(5485, 978), 3);
    add_object(create_enemycoilpiece1_1766(5536, 688), 3);
    add_object(create_enemycoilpiece3_1767(5535, 688), 3);
    add_object(create_enemycoilpiece2_1768(5536, 688), 3);
    add_object(create_enemycoilpiece4_1769(5535, 688), 3);
    add_object(create_enemycoil_1770(5536, 688), 3);
    add_object(create_enemylimiter_367(5413, 674), 3);
    add_object(create_enemylimiter_367(5445, 674), 3);
    add_object(create_enemylimiter_367(5653, 674), 3);
    add_object(create_enemylimiter_367(5685, 674), 3);
    add_object(create_monitormetalshield_346(5200, 608), 3);
    add_object(create_objectcrystal_296(5029, 778), 3);
    add_object(create_objectcrystal_296(5013, 802), 3);
    add_object(create_objectcrystal_296(5045, 802), 3);
    add_object(create_objectcrystal_296(4997, 826), 3);
    add_object(create_objectcrystal_296(5061, 826), 3);
    add_object(create_objectcrystal_296(5013, 850), 3);
    add_object(create_objectcrystal_296(5045, 850), 3);
    add_object(create_objectcrystal_296(5029, 874), 3);
    add_object(create_objectchair_1794(6269, 1129), 3);
    add_object(create_objectchair_1794(5989, 1129), 3);
    add_object(create_objectfuel_547(292, 340), 3);
    add_object(create_escalatorfront2_1965(6392, 712), 3);
    add_object(create_escalatorfront2_1965(6360, 680), 3);
    add_object(create_escalatorfront2_1965(6328, 648), 3);
    add_object(create_escalatorleft_1966(6380, 712), 3);
    add_object(create_laddertop_374(6124, 671), 3);
    add_object(create_objectcodec_371(4730, 1181), 3);
    add_object(create_enemydustermouth_1972(4593, 174), 3);
    add_object(create_enemyduster_1973(4548, 176), 3);
    add_object(create_enemylimiter_367(4453, 178), 3);
    add_object(create_enemylimiter_367(4485, 178), 3);
    add_object(create_enemylimiter_367(4709, 178), 3);
    add_object(create_enemylimiter_367(4677, 178), 3);
    add_object(create_objectjumppad_1526(4624, 864), 3);
    add_object(create_objectjumppad_1526(4144, 864), 3);
    add_object(create_enemysuperturretus_1843(7195, 984), 3);
    add_object(create_enemysuperturretus_1843(7315, 936), 3);
    add_object(create_enemysuperturretus_1843(7451, 1024), 3);
    add_object(create_enemysuperturretus_1843(7579, 984), 3);
    add_object(create_carouselplatform_2030(7360, 528), 3);
    add_object(create_carouselplatform_2030(7360, 640), 3);
    add_object(create_carouselplatform_2030(7792, 528), 3);
    add_object(create_cameratriggerboss_441(11760, 48), 3);
    add_object(create_minibosssamuwheel_1888(10176, 168), 3);
    add_object(create_minibosssamulefthand_1889(10120, 216), 3);
    add_object(create_minibosssamurighthand_1890(10231, 216), 3);
    add_object(create_minibosssamu_1891(10176, 176), 3);
    add_object(create_minibosssamufloorcheck_1892(9876, -136), 3);
    add_object(create_breakablefloor1_2031(9920, 576), 3);
    add_object(create_breakablefloor2_2032(9984, 576), 3);
    add_object(create_breakablefloor1_2031(9920, 624), 3);
    add_object(create_breakablefloor2_2032(9984, 624), 3);
    add_object(create_breakablefloor1_2031(9920, 672), 3);
    add_object(create_breakablefloor2_2032(9984, 672), 3);
    add_object(create_breakablefloor1_2031(9920, 720), 3);
    add_object(create_breakablefloor2_2032(9984, 720), 3);
    add_object(create_carouselplatform_2030(8128, 864), 3);
    add_object(create_yellowspringup_451(7912, 848), 3);
    add_object(create_yellowspringup_451(7944, 848), 3);
    add_object(create_objectfuel_547(6308, 732), 3);
    add_object(create_gimmickhangingmovingstopper_1976(7152, 560), 3);
    add_object(create_gimmickhangingmovingsensor_1977(6513, 621), 3);
    add_object(create_gimmickhangingmovingbar_1978(6512, 560), 3);
    add_object(create_gimmickhangingmovingwheel_1979(6516, 556), 3);
    add_object(create_gimmickclothesline_1985(6616, 556), 3);
    add_object(create_gimmickhanginglongsensor2_1756(7056, 560), 3);
    add_object(create_gimmickhanginglongsensor2_1756(6536, 560), 3);
    add_object(create_gimmickclothesline_1985(6688, 556), 3);
    add_object(create_gimmickclothesline_1985(6760, 556), 3);
    add_object(create_gimmickclothesline_1985(6832, 556), 3);
    add_object(create_gimmickclothesline_1985(6904, 556), 3);
    add_object(create_gimmickclothesline_1985(6976, 556), 3);
    add_object(create_gimmickclothesline_1985(7048, 556), 3);
    add_object(create_objectcrystal_296(6837, 194), 3);
    add_object(create_redspringleft_459(7648, 656), 3);
    add_object(create_redspringleft_459(7648, 688), 3);
    add_object(create_redspringleft_459(7648, 720), 3);
    add_object(create_redspringleft_459(7648, 752), 3);
    add_object(create_redspringleft_459(7648, 784), 3);
    add_object(create_objectcrystal_296(6813, 194), 3);
    add_object(create_objectcrystal_296(6861, 194), 3);
    add_object(create_objectcrystal_296(6885, 194), 3);
    add_object(create_objectcrystal_296(6789, 202), 3);
    add_object(create_objectcrystal_296(6909, 202), 3);
    add_object(create_objectcrystal_296(6765, 218), 3);
    add_object(create_objectcrystal_296(6933, 218), 3);
    add_object(create_objectcrystal_296(6741, 242), 3);
    add_object(create_objectcrystal_296(6957, 242), 3);
    add_object(create_enemyghettoshell_1986(7943, 512), 3);
    add_object(create_enemyflarecannon_1835(7756, 456), 3);
    add_object(create_enemyflarecannon_1835(8132, 456), 3);
    add_object(create_objectcrystal_296(7925, 674), 3);
    add_object(create_objectcrystal_296(7965, 674), 3);
    add_object(create_objectcrystal_296(7925, 714), 3);
    add_object(create_objectcrystal_296(7965, 714), 3);
    add_object(create_objectcrystal_296(7925, 754), 3);
    add_object(create_objectcrystal_296(7965, 754), 3);
    add_object(create_objectcrystal_296(7925, 634), 3);
    add_object(create_objectcrystal_296(7965, 634), 3);
    add_object(create_objectcrystal_296(8333, 842), 3);
    add_object(create_objectcrystal_296(8301, 842), 3);
    add_object(create_objectcrystal_296(8269, 842), 3);
    add_object(create_objectcrystal_296(8237, 842), 3);
    add_object(create_objectcrystal_296(8205, 842), 3);
    add_object(create_objectcrystal_296(8173, 842), 3);
    add_object(create_arrowlight_1911(8336, 976), 3);
    add_object(create_arrowlight_1911(8336, 912), 3);
    add_object(create_yellowspringupleft_449(4816, 384), 3);
    add_object(create_objectcodec_371(2818, 1053), 3);
    add_object(create_objectparasol_1974(3312, 784), 3);
    add_object(create_objectparasol_1974(3632, 784), 3);
    add_object(create_objectparasol_1974(4528, 784), 3);
    add_object(create_objectchair_1794(6797, 721), 3);
    add_object(create_lamppostfront_1793(6640, 682), 3);
    add_object(create_lamppostfront_1793(7056, 682), 3);
    add_object(create_lamppostfront_1793(6560, 682), 3);
    add_object(create_lamppostfront_1793(6176, 586), 3);
    add_object(create_lamppostfront_1793(6240, 586), 3);
    add_object(create_yellowspringup_451(9632, 944), 3);
    add_object(create_gimmickairballoon_1987(9728, 640), 3);
    add_object(create_gimmickhangingidleballoon_1988(9729, 688), 3);
    add_object(create_breakablefloor1_2031(10048, 576), 3);
    add_object(create_breakablefloor2_2032(10112, 576), 3);
    add_object(create_breakablefloor1_2031(10176, 576), 3);
    add_object(create_breakablefloor2_2032(10240, 576), 3);
    add_object(create_breakablefloor1_2031(10048, 624), 3);
    add_object(create_breakablefloor2_2032(10112, 624), 3);
    add_object(create_breakablefloor1_2031(10176, 624), 3);
    add_object(create_breakablefloor2_2032(10240, 624), 3);
    add_object(create_breakablefloor1_2031(10048, 672), 3);
    add_object(create_breakablefloor2_2032(10112, 672), 3);
    add_object(create_breakablefloor1_2031(10176, 672), 3);
    add_object(create_breakablefloor2_2032(10240, 672), 3);
    add_object(create_breakablefloor1_2031(10048, 720), 3);
    add_object(create_breakablefloor2_2032(10112, 720), 3);
    add_object(create_breakablefloor1_2031(10176, 720), 3);
    add_object(create_breakablefloor2_2032(10240, 720), 3);
    add_object(create_breakablefloor1_2031(10304, 576), 3);
    add_object(create_breakablefloor2_2032(10368, 576), 3);
    add_object(create_breakablefloor1_2031(10304, 624), 3);
    add_object(create_breakablefloor2_2032(10368, 624), 3);
    add_object(create_breakablefloor1_2031(10304, 672), 3);
    add_object(create_breakablefloor2_2032(10368, 672), 3);
    add_object(create_breakablefloor1_2031(10304, 720), 3);
    add_object(create_breakablefloor2_2032(10368, 720), 3);
    add_object(create_breakablefloor1_2031(9920, 768), 3);
    add_object(create_breakablefloor2_2032(9984, 768), 3);
    add_object(create_breakablefloor1_2031(9920, 816), 3);
    add_object(create_breakablefloor2_2032(9984, 816), 3);
    add_object(create_breakablefloor1_2031(10048, 768), 3);
    add_object(create_breakablefloor2_2032(10112, 768), 3);
    add_object(create_breakablefloor1_2031(10176, 768), 3);
    add_object(create_breakablefloor2_2032(10240, 768), 3);
    add_object(create_breakablefloor1_2031(10048, 816), 3);
    add_object(create_breakablefloor2_2032(10112, 816), 3);
    add_object(create_breakablefloor1_2031(10176, 816), 3);
    add_object(create_breakablefloor2_2032(10240, 816), 3);
    add_object(create_breakablefloor1_2031(10304, 768), 3);
    add_object(create_breakablefloor2_2032(10368, 768), 3);
    add_object(create_breakablefloor1_2031(10304, 816), 3);
    add_object(create_breakablefloor2_2032(10368, 816), 3);
    add_object(create_breakablefloor1_2031(9920, 864), 3);
    add_object(create_breakablefloor2_2032(9984, 864), 3);
    add_object(create_breakablefloor1_2031(10048, 864), 3);
    add_object(create_breakablefloor2_2032(10112, 864), 3);
    add_object(create_breakablefloor1_2031(10176, 864), 3);
    add_object(create_breakablefloor2_2032(10240, 864), 3);
    add_object(create_breakablefloor1_2031(10304, 864), 3);
    add_object(create_breakablefloor2_2032(10368, 864), 3);
    add_object(create_hazardspikesup_1784(9920, 928), 3);
    add_object(create_hazardspikesup_1784(9952, 928), 3);
    add_object(create_hazardspikesup_1784(9984, 928), 3);
    add_object(create_hazardspikesup_1784(10016, 928), 3);
    add_object(create_hazardspikesup_1784(10048, 928), 3);
    add_object(create_hazardspikesup_1784(10080, 928), 3);
    add_object(create_hazardspikesup_1784(10112, 928), 3);
    add_object(create_hazardspikesup_1784(10144, 928), 3);
    add_object(create_hazardspikesup_1784(10176, 928), 3);
    add_object(create_hazardspikesup_1784(10208, 928), 3);
    add_object(create_hazardspikesup_1784(10240, 928), 3);
    add_object(create_hazardspikesup_1784(10272, 928), 3);
    add_object(create_hazardspikesup_1784(10304, 928), 3);
    add_object(create_hazardspikesup_1784(10336, 928), 3);
    add_object(create_hazardspikesup_1784(10368, 928), 3);
    add_object(create_hazardspikesup_1784(10400, 928), 3);
    add_object(create_carouselplatform_2030(8936, 480), 3);
    add_object(create_bossgate_2033(10432, 480), 3);
    add_object(create_gimmickairballoon_1987(11040, 448), 3);
    add_object(create_gimmickhangingidleballoon_1988(11041, 496), 3);
    add_object(create_monitorwatershield_344(8544, 736), 3);
    add_object(create_objectpetal_319(8041, 265), 3);
    add_object(create_objectpetal_319(8089, 265), 3);
    add_object(create_objectpetal_319(8169, 265), 3);
    add_object(create_objectpetal_319(8217, 265), 3);
    add_object(create_objectpetal_319(8297, 265), 3);
    add_object(create_objectpetal_319(8345, 265), 3);
    add_object(create_objectpetal_319(9833, 313), 3);
    add_object(create_objectpetal_319(9881, 313), 3);
    add_object(create_fountainfront_1967(10736, 496), 3);
    add_object(create_fountainfront2_1968(10712, 496), 3);
    add_object(create_fountainfront2_1968(10784, 496), 3);
    add_object(create_levelwaterplatform_1969(10712, 496), 3);
    add_object(create_objectpetal_319(11457, 137), 3);
    add_object(create_objectpetal_319(11585, 137), 3);
    add_object(create_fountainfront_1967(11248, 144), 3);
    add_object(create_fountainfront2_1968(11224, 144), 3);
    add_object(create_fountainfront2_1968(11296, 144), 3);
    add_object(create_levelwaterplatform_1969(11224, 144), 3);
    add_object(create_objectpetal_319(11713, 137), 3);
    add_object(create_objectpetal_319(11841, 137), 3);
    add_object(create_gimmickhangingidleswitch_1273(9169, 368), 3);
    add_object(create_gachapondoor_1873(9088, 448), 3);
    add_object(create_gachaponfront_1874(9127, 408), 3);
    add_object(create_monitorcrate_426(7792, 1024), 3);
    add_object(create_lamppostfront_1793(12320, 162), 3);
    add_object(create_lamppostfront_1793(12512, 162), 3);
    add_object(create_lamppostfront_1793(12704, 162), 3);
    add_object(create_lamppostfront_1793(12896, 162), 3);
    add_object(create_lamppostfront_1793(13088, 162), 3);
    add_object(create_lamppostfront_1793(13280, 162), 3);
    add_object(create_lamppostfront_1793(13472, 162), 3);
    add_object(create_lamppostfront_1793(13664, 162), 3);
    add_object(create_lamppostfront_1793(13856, 162), 3);
    add_object(create_lamppostfront_1793(14048, 162), 3);
    add_object(create_lamppostfront_1793(14240, 162), 3);
    add_object(create_lamppostfront_1793(14432, 162), 3);
    add_object(create_lamppostfront_1793(14624, 162), 3);
    add_object(create_lamppostfront_1793(14816, 162), 3);
    add_object(create_lamppostfront_1793(15008, 162), 3);
    add_object(create_gimmickpolepodcaseinner_2028(5744, 184), 3);
    add_object(create_gimmickpolepodcaseinner_2028(6032, 664), 3);
    add_object(create_gimmickpolepodcaseinner_2028(4832, 744), 3);
    add_object(create_gimmickelevatordoor_2034(4056, 168), 3);
    add_object(create_gimmickelevatordoor_2034(4832, 744), 3);
    add_object(create_gimmickelevatordoor_2034(5744, 184), 3);
    add_object(create_gimmickelevator_2035(4056, 168), 3);
    add_object(create_gimmickelevator_2035(4832, 744), 3);
    add_object(create_gimmickelevator_2035(5744, 184), 3);
    add_object(create_gimmickelevator_2035(6032, 664), 3);
    add_object(create_gimmickelevatordoor_2034(6032, 664), 3);
    add_object(create_escalatorright_1981(3804, 800), 3);
    add_object(create_escalatorright_1981(3836, 768), 3);
    add_object(create_escalatorright_1981(3868, 736), 3);
    add_object(create_escalatorright_1981(3900, 704), 3);
    add_object(create_escalatorright_1981(3932, 672), 3);
    add_object(create_escalatorright_1981(3964, 640), 3);
    add_object(create_escalatorleft_1966(6636, 1088), 3);
    add_object(create_escalatorleft_1966(6348, 680), 3);
    add_object(create_escalatorleft_1966(6604, 1056), 3);
    add_object(create_escalatorleft_1966(6316, 648), 3);
    add_object(create_escalatorleft_1966(6572, 1024), 3);
    add_object(create_escalatorleft_1966(6540, 992), 3);
    add_object(create_escalatorleft_1966(6508, 960), 3);
    add_object(create_enemycoilhead_1797(5536, 648), 3);
    add_object(create_enemycoilhead_1797(344, 984), 3);
    add_object(create_enemycoilhead_1797(248, 1096), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_escalatorback4_1930(6648, 1120), 4);
    add_background_object(create_escalatorback5_1931(6616, 1088), 4);
    add_background_object(create_escalatorback6_1932(6464, 936), 4);
    add_background_object(create_escalatorback5_1931(6584, 1056), 4);
    add_background_object(create_escalatorback5_1931(6552, 1024), 4);
    add_background_object(create_escalatorback5_1931(6520, 992), 4);
    add_background_object(create_escalatorback5_1931(6488, 960), 4);
    add_background_object(create_teetertotteraxle_842(11392, -216), 4);
    add_background_object(create_escalatorback1_1926(3752, 832), 4);
    add_background_object(create_escalatorback2_1927(3944, 640), 4);
    add_background_object(create_escalatorback2_1927(3912, 672), 4);
    add_background_object(create_escalatorback2_1927(3880, 704), 4);
    add_background_object(create_escalatorback2_1927(3848, 736), 4);
    add_background_object(create_escalatorback2_1927(3784, 800), 4);
    add_background_object(create_escalatorback3_1929(3976, 616), 4);
    add_background_object(create_escalatorback2_1927(3816, 768), 4);
    add_background_object(create_hamstertunnel6_1990(2688, 368), 4);
    add_background_object(create_hamstertunnel5_1991(2624, 376), 4);
    add_background_object(create_hamstertunnel7_1992(2696, 304), 4);
    add_background_object(create_hamstertunnel5_1991(2560, 376), 4);
    add_background_object(create_hamstertunnel2_1989(2496, 368), 4);
    add_background_object(create_mallfloor3_1905(4032, 640), 4);
    add_background_object(create_redcarpet_1934(4032, 640), 4);
    add_background_object(create_mallfloor3_1905(5952, 1152), 4);
    add_background_object(create_mallfloor3_1905(6080, 1152), 4);
    add_background_object(create_redcarpet_1934(5952, 1152), 4);
    add_background_object(create_redcarpet_1934(6080, 1152), 4);
    add_background_object(create_mallfloor3_1905(6080, 960), 4);
    add_background_object(create_mallfloor3_1905(5952, 960), 4);
    add_background_object(create_escalatorback6_1932(6272, 624), 4);
    add_background_object(create_escalatorback5_1931(6296, 648), 4);
    add_background_object(create_escalatorback5_1931(6328, 680), 4);
    add_background_object(create_escalatorback4_1930(6360, 712), 4);
    add_background_object(create_riverbridge3_1845(4768, 120), 4);
    add_background_object(create_riverbridge4_1846(5096, 120), 4);
    add_background_object(create_riverbridge1_1847(4960, 112), 4);
    add_background_object(create_riverbridge1_1847(4896, 112), 4);
    add_background_object(create_riverbridge5_1848(5080, 112), 4);
    add_background_object(create_mallfloor8_1943(4752, 192), 4);
    add_background_object(create_mallfloor8_1943(4720, 192), 4);
    add_background_object(create_mallfloor3_1905(5200, 208), 4);
    add_background_object(create_mallfloor6_1935(5200, 208), 4);
    add_background_object(create_mallfloor8_1943(4752, 216), 4);
    add_background_object(create_mallfloor8_1943(4720, 216), 4);
    add_background_object(create_mallfloor3_1905(8384, 864), 4);
    add_background_object(create_mallfloor6_1935(8384, 864), 4);
    add_background_object(create_mallfloor3_1905(10176, 0), 4);
    add_background_object(create_mallfloor1_1906(10176, 192), 4);
    add_background_object(create_mallfloor3_1905(10176, 144), 4);
    add_background_object(create_mallfloor1_1906(10176, 48), 4);
    add_background_object(create_mallfloor3_1905(10048, 240), 4);
    add_background_object(create_mallfloor1_1906(10048, 144), 4);
    add_background_object(create_mallfloor3_1905(10048, 96), 4);
    add_background_object(create_mallfloor1_1906(10048, 0), 4);
    add_background_object(create_mallfloor6_1935(10048, 240), 4);
    add_background_object(create_mallfloor6_1935(10048, 192), 4);
    add_background_object(create_mallfloor6_1935(10048, 144), 4);
    add_background_object(create_mallfloor6_1935(10048, 96), 4);
    add_background_object(create_mallfloor6_1935(10048, 48), 4);
    add_background_object(create_fnmallglass_2002(5712, 32), 4);
    add_background_object(create_fnmallglass_2002(5712, 160), 4);
    add_background_object(create_fnmallglass_2002(5712, 288), 4);
    add_background_object(create_fnmallglass_2002(5712, 416), 4);
    add_background_object(create_mallfloor3_1905(5712, -16), 4);
    add_background_object(create_mallfloor8_1943(5680, 8), 4);
    add_background_object(create_mallfloor8_1943(5680, -16), 4);
    add_background_object(create_mallfloor1_1906(8384, 720), 4);
    add_background_object(create_mallfloor6_1935(8384, 768), 4);
    add_background_object(create_mallfloor6_1935(8496, 720), 4);
    add_background_object(create_mallfloor3_1905(8384, 816), 4);
    add_background_object(create_mallfloor6_1935(8384, 816), 4);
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
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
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
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(12472, 239), 5);
    add_object(create_cameralimitbossleft_438(11904, 152), 5);
    add_object(create_cameralimitbossright_439(12943, 128), 5);
    add_object(create_cameralimitbosstop_440(12464, 8), 5);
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
    add_object(create_layerchangeswitch2_1255(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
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
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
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
    loop_p3_running = false;
    loop_p3_index = 0;
    loop_rise_running = false;
    loop_rise_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_p6_running = false;
    loop_p6_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_p7_running = false;
    loop_p7_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_p4_running = false;
    loop_p4_index = 0;
    loop_p5_running = false;
    loop_p5_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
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
    loop_sink_running = false;
    loop_sink_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_p2_running = false;
    loop_p2_index = 0;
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
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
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
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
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
    loop_p0_running = false;
    loop_p0_index = 0;
    loop_p1_running = false;
    loop_p1_index = 0;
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
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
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
    loop_samu_running = false;
    loop_samu_index = 0;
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
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_33, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_33, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_33, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_33, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_33, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_33, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_33, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_33, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_33, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_33, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("cp", 2)].set(&loop_wrapper_cp_33, &loop_cp_running, &loop_cp_index);
        frame_loops[std::string("Player01SlopesUp", 16)].set(&loop_wrapper_player01slopesup_33, &loop_player01slopesup_running, &loop_player01slopesup_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_33, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_33, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("iterate.pushables", 17)].set(&loop_wrapper_iterate_pushables_33, &loop_iterate_pushables_running, &loop_iterate_pushables_index);
        frame_loops[std::string("Player01DetectAngle", 19)].set(&loop_wrapper_player01detectangle_33, &loop_player01detectangle_running, &loop_player01detectangle_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_33, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_33, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_33, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_33, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_33, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_33, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_33, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_33, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("weaponpause", 11)].set(&loop_wrapper_weaponpause_33, &loop_weaponpause_running, &loop_weaponpause_index);
        frame_loops[std::string("Player01SlopesDown", 18)].set(&loop_wrapper_player01slopesdown_33, &loop_player01slopesdown_running, &loop_player01slopesdown_index);
        frame_loops[std::string("Player01DetectSensorBottom", 26)].set(&loop_wrapper_player01detectsensorbottom_33, &loop_player01detectsensorbottom_running, &loop_player01detectsensorbottom_index);
        frame_loops[std::string("import.deadzones", 16)].set(&loop_wrapper_import_deadzones_33, &loop_import_deadzones_running, &loop_import_deadzones_index);
        frame_loops[std::string("sound_stoppush", 14)].set(&loop_wrapper_sound_stoppush_33, &loop_sound_stoppush_running, &loop_sound_stoppush_index);
        frame_loops[std::string("stop_voices", 11)].set(&loop_wrapper_stop_voices_33, &loop_stop_voices_running, &loop_stop_voices_index);
        frame_loops[std::string("Rings_RingLoss_Step", 19)].set(&loop_wrapper_rings_ringloss_step_33, &loop_rings_ringloss_step_running, &loop_rings_ringloss_step_index);
        frame_loops[std::string("p3", 2)].set(&loop_wrapper_p3_33, &loop_p3_running, &loop_p3_index);
        frame_loops[std::string("sound_pounce", 12)].set(&loop_wrapper_sound_pounce_33, &loop_sound_pounce_running, &loop_sound_pounce_index);
        frame_loops[std::string("p0", 2)].set(&loop_wrapper_p0_33, &loop_p0_running, &loop_p0_index);
        frame_loops[std::string("Player01DetectSensorMain", 24)].set(&loop_wrapper_player01detectsensormain_33, &loop_player01detectsensormain_running, &loop_player01detectsensormain_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_33, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_33, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_33, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_33, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_jump", 10)].set(&loop_wrapper_sound_jump_33, &loop_sound_jump_running, &loop_sound_jump_index);
        frame_loops[std::string("p6", 2)].set(&loop_wrapper_p6_33, &loop_p6_running, &loop_p6_index);
        frame_loops[std::string("p7", 2)].set(&loop_wrapper_p7_33, &loop_p7_running, &loop_p7_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_33, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_33, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_33, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("p1", 2)].set(&loop_wrapper_p1_33, &loop_p1_running, &loop_p1_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_33, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_33, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_33, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("p5", 2)].set(&loop_wrapper_p5_33, &loop_p5_running, &loop_p5_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_33, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_33, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("Player01DetectSensorAngles", 26)].set(&loop_wrapper_player01detectsensorangles_33, &loop_player01detectsensorangles_running, &loop_player01detectsensorangles_index);
        frame_loops[std::string("GUI_shiftup", 11)].set(&loop_wrapper_gui_shiftup_33, &loop_gui_shiftup_running, &loop_gui_shiftup_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_33, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_33, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("Player01_Interruption_Control", 29)].set(&loop_wrapper_player01_interruption_control_33, &loop_player01_interruption_control_running, &loop_player01_interruption_control_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_33, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("Player01Up", 10)].set(&loop_wrapper_player01up_33, &loop_player01up_running, &loop_player01up_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_33, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_33, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_33, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_33, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("spawn.crystals", 14)].set(&loop_wrapper_spawn_crystals_33, &loop_spawn_crystals_running, &loop_spawn_crystals_index);
        frame_loops[std::string("SpawnDebris", 11)].set(&loop_wrapper_spawndebris_33, &loop_spawndebris_running, &loop_spawndebris_index);
        frame_loops[std::string("Player01DetectSensorSlope", 25)].set(&loop_wrapper_player01detectsensorslope_33, &loop_player01detectsensorslope_running, &loop_player01detectsensorslope_index);
        frame_loops[std::string("start_player", 12)].set(&loop_wrapper_start_player_33, &loop_start_player_running, &loop_start_player_index);
        frame_loops[std::string("sound_help", 10)].set(&loop_wrapper_sound_help_33, &loop_sound_help_running, &loop_sound_help_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_33, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("petal_loss", 10)].set(&loop_wrapper_petal_loss_33, &loop_petal_loss_running, &loop_petal_loss_index);
        frame_loops[std::string("Player01Down", 12)].set(&loop_wrapper_player01down_33, &loop_player01down_running, &loop_player01down_index);
        frame_loops[std::string("spawn.rings", 11)].set(&loop_wrapper_spawn_rings_33, &loop_spawn_rings_running, &loop_spawn_rings_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_33, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("Player01_Interruption_Action", 28)].set(&loop_wrapper_player01_interruption_action_33, &loop_player01_interruption_action_running, &loop_player01_interruption_action_index);
        frame_loops[std::string("lamp", 4)].set(&loop_wrapper_lamp_33, &loop_lamp_running, &loop_lamp_index);
        frame_loops[std::string("Player01DetectSensorEdges", 25)].set(&loop_wrapper_player01detectsensoredges_33, &loop_player01detectsensoredges_running, &loop_player01detectsensoredges_index);
        frame_loops[std::string("Player01DetectSensorLeft", 24)].set(&loop_wrapper_player01detectsensorleft_33, &loop_player01detectsensorleft_running, &loop_player01detectsensorleft_index);
        frame_loops[std::string("iterate.query.ME.stop", 21)].set(&loop_wrapper_iterate_query_me_stop_33, &loop_iterate_query_me_stop_running, &loop_iterate_query_me_stop_index);
        frame_loops[std::string("Plaftorms_UpdatePosition", 24)].set(&loop_wrapper_plaftorms_updateposition_33, &loop_plaftorms_updateposition_running, &loop_plaftorms_updateposition_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_33, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("record.inputs", 13)].set(&loop_wrapper_record_inputs_33, &loop_record_inputs_running, &loop_record_inputs_index);
        frame_loops[std::string("stop_player", 11)].set(&loop_wrapper_stop_player_33, &loop_stop_player_running, &loop_stop_player_index);
        frame_loops[std::string("reposition.skin", 15)].set(&loop_wrapper_reposition_skin_33, &loop_reposition_skin_running, &loop_reposition_skin_index);
        frame_loops[std::string("Player01AllSensors", 18)].set(&loop_wrapper_player01allsensors_33, &loop_player01allsensors_running, &loop_player01allsensors_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_33, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_33, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_33, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_33, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_33, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_33, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_33, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_33, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("weapon", 6)].set(&loop_wrapper_weapon_33, &loop_weapon_running, &loop_weapon_index);
        frame_loops[std::string("Player01WallCollision", 21)].set(&loop_wrapper_player01wallcollision_33, &loop_player01wallcollision_running, &loop_player01wallcollision_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_33, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("Player01DetectCharacterSensor", 29)].set(&loop_wrapper_player01detectcharactersensor_33, &loop_player01detectcharactersensor_running, &loop_player01detectcharactersensor_index);
        frame_loops[std::string("p2", 2)].set(&loop_wrapper_p2_33, &loop_p2_running, &loop_p2_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_33, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("Player01DetectSensorRight", 25)].set(&loop_wrapper_player01detectsensorright_33, &loop_player01detectsensorright_running, &loop_player01detectsensorright_index);
        frame_loops[std::string("p4", 2)].set(&loop_wrapper_p4_33, &loop_p4_running, &loop_p4_index);
        frame_loops[std::string("Player01DetectSensorTop", 23)].set(&loop_wrapper_player01detectsensortop_33, &loop_player01detectsensortop_running, &loop_player01detectsensortop_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_33, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_33, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1559_32 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    not_always_1506_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1529_33 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_1930_33 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    not_always_1257_14 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_1929_33 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_2059_33 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    once_condition_1932_33 = false;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1899_33 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_1941_33 = false;
    not_always_175_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    not_always_1943_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = true;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    not_always_1936_33 = loop_count;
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
    group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_2062_33 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_1971_33 = false;
    not_always_1641_13 = loop_count;
    once_condition_1931_33 = false;
    once_condition_1927_33 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    once_condition_62_0 = false;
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
    not_always_2051_33 = loop_count;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    once_condition_1902_33 = false;
    once_condition_1928_33 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_1900_33 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1530_22 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1663_16 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_63_0 = loop_count;
    not_always_57_13 = loop_count;
    not_always_149_0 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_1889_33 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    once_condition_1695_32 = false;
    not_always_1888_33 = loop_count;
    not_always_424_13 = loop_count;
    not_always_1844_32 = loop_count;
    not_always_1584_32 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1 = false;
    once_condition_63_13 = false;
    once_condition_1908_33 = false;
    not_always_99_0 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_1694_32 = false;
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
    not_always_1937_33 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_47_13 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1564_32 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_1 = false;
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
void Frames::event_func_8377()
{
    // event 1897_34
    {
        if (!(group_main_engine_1)) goto event_1897_34_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1-1 + 0;    
    
    }
    event_1897_34_end: ;
}
void Frames::loop_death_34()
{
    event_func_8377();
}
void Frames::event_func_8378()
{
    // event 2118_34
    {
        if (!(group_pause_1)) goto event_2118_34_end;
        if (!((global_values->get(1)) == (5))) goto event_2118_34_end;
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
        bossplasmashot_2037_instances.clear_selection();
        for (ObjectIterator it(bossplasmashot_2037_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->stop_animation();
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistprojectile_2045_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosspantherwheel_2042_instances.clear_selection();
        for (ObjectIterator it(bosspantherwheel_2042_instances); !it.end(); ++it) {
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
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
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
        bosspantherrider_2004_instances.clear_selection();
        for (ObjectIterator it(bosspantherrider_2004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosspantherhead_2007_instances.clear_selection();
        for (ObjectIterator it(bosspantherhead_2007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosspantherbackcannon_2046_instances.clear_selection();
        for (ObjectIterator it(bosspantherbackcannon_2046_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2118_34_end: ;
}
void Frames::loop_weaponpause_34()
{
    event_func_8378();
    event_func_4717();
}
void Frames::event_func_8379()
{
    // event 2132_34
    {
        if (!(group_pause_1)) goto event_2132_34_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1-1 + 0;    
    
    }
    event_2132_34_end: ;
}
void Frames::loop_restart_34()
{
    event_func_8379();
    event_func_5322();
    event_func_86();
    event_func_1313();
}
void Frames::loop_wrapper_sound_hurt1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_sound_attack1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_6_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_sound_go0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_sound_explode3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_8380()
{
    // event 1737_34
    {
        if (!(group_main_engine_1)) goto event_1737_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1737_34_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1737_34_0; single_instance_1737_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1737_34_0 == NULL)
                single_instance_1737_34_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)single_instance_1737_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_1737_34_0))->set_layer(((Active*)col_instance_1)->layer->index+1-1);
        ((Active*)((Active*)single_instance_1737_34_0))->force_speed(50);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1737_34_end: ;
}
void Frames::col_0_34()
{
    event_func_8380();
}
void Frames::event_func_8381()
{
    // event 1743_34
    {
        if (!(group_main_engine_1)) goto event_1743_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1743_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1743_34_0; single_instance_1743_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1743_34_0 == NULL)
                single_instance_1743_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1743_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1743_34_0))->force_speed(100);
    }
    event_1743_34_end: ;
}
void Frames::col_1_34()
{
    event_func_8381();
}
void Frames::event_func_8382()
{
    // event 1745_34
    {
        if (!(group_main_engine_1)) goto event_1745_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1745_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1745_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1745_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1745_34_end: ;
}
void Frames::event_func_8383()
{
    // event 1746_34
    {
        if (!(group_main_engine_1)) goto event_1746_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1746_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1746_34_0; single_instance_1746_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1746_34_0 == NULL)
                single_instance_1746_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1746_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1746_34_0))->force_speed(100);
    }
    event_1746_34_end: ;
}
void Frames::col_3_34()
{
    event_func_8382();
    event_func_8383();
}
void Frames::event_func_8384()
{
    // event 1754_34
    {
        if (!(group_main_engine_1)) goto event_1754_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1754_34_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(100);
    }
    event_1754_34_end: ;
}
void Frames::col_6_34()
{
    event_func_8384();
}
void Frames::event_func_8385()
{
    // event 1742_34
    {
        if (!(group_main_engine_1)) goto event_1742_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1742_34_0; single_instance_1742_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1742_34_0 == NULL)
                single_instance_1742_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1742_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1742_34_0))->force_speed(100);
    }
    event_1742_34_end: ;
}
void Frames::col_7_34()
{
    event_func_8385();
}
void Frames::event_func_8386()
{
    // event 1839_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1839_34_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (2))) goto event_1839_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 3);
        FrameObject * single_instance_1839_34_0; single_instance_1839_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1839_34_0 == NULL)
                single_instance_1839_34_0 = new_obj;
        }
    }
    event_1839_34_end: ;
}
void Frames::col_8_34()
{
    event_func_1562();
    event_func_8386();
}
void Frames::event_func_8387()
{
    // event 1817_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1817_34_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1817_34_end: ;
}
void Frames::col_10_34()
{
    event_func_8387();
}
void Frames::event_func_8388()
{
    // event 1738_34
    {
        if (!(group_main_engine_1)) goto event_1738_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1738_34_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1738_34_0; single_instance_1738_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1738_34_0 == NULL)
                single_instance_1738_34_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1738_34_end: ;
}
void Frames::col_15_34()
{
    event_func_8388();
}
void Frames::event_func_8389()
{
    // event 1744_34
    {
        if (!(group_main_engine_1)) goto event_1744_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1744_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (5))) goto event_1744_34_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1744_34_0; single_instance_1744_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1744_34_0 == NULL)
                single_instance_1744_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1744_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1744_34_0))->force_speed(100);
    }
    event_1744_34_end: ;
}
void Frames::col_16_34()
{
    event_func_8389();
}
void Frames::event_func_8390()
{
    // event 1753_34
    {
        if (!(group_main_engine_1)) goto event_1753_34_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1753_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1753_34_end: ;
}
void Frames::col_18_34()
{
    event_func_8390();
}
void Frames::event_func_8391()
{
    // event 1755_34
    {
        if (!(group_main_engine_1)) goto event_1755_34_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1755_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1755_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (5))) goto event_1755_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1755_34_end: ;
}
void Frames::col_20_34()
{
    event_func_8391();
}
void Frames::test_collisions_34()
{
    test_collisions(player_406_instances, bossrapidbullet_1849_instances, 1, 1, (EventFunction)&Frames::col_0_34);
    test_collisions(playerreflect_464_instances, bossplasmashot_2037_instances, 1, 1, (EventFunction)&Frames::col_1_34);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, bossplasmashot_2037_instances, 2, 2, (EventFunction)&Frames::col_3_34);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 4, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, bossmissile_2038_instances, 2, 1, (EventFunction)&Frames::col_6_34);
    test_collisions(qualifier_7, bossplasmashot_2037_instances, 1073741824, 4, (EventFunction)&Frames::col_7_34);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 4, (EventFunction)&Frames::col_8_34);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_19, scrollingfloor_2036_instances, 134217728, 1, (EventFunction)&Frames::col_10_34);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, bossrapidbullet_1849_instances, 16, 2, (EventFunction)&Frames::col_15_34);
    test_collisions(bossplasmashot_2037_instances, bosspanthertarget_2050_instances, 8, 1, (EventFunction)&Frames::col_16_34);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, bossmissile_2038_instances, 4194304, 2, (EventFunction)&Frames::col_18_34);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(player_406_instances, bossmissile_2038_instances, 8, 4, (EventFunction)&Frames::col_20_34);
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
void Frames::event_func_8392()
{
    // event 1757_34
    {
        if (!(group_main_engine_1)) goto event_1757_34_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1757_34_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1757_34_end;
        FrameObject * single_instance_1757_34_0; single_instance_1757_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1757_34_0 == NULL)
                single_instance_1757_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1757_34_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1757_34_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1757_34_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
        ((Active*)((Active*)foreach_instance_m))->set_x(((Active*)foreach_instance_m)->get_x()-10);
    }
    event_1757_34_end: ;
}
void Frames::foreach_m_34()
{
    event_func_8392();
}
void Frames::event_func_8393()
{
    // event 8_34
    {
        if (!(group_main_engine_1)) goto event_8_34_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_8_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_8_34_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_8_34_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->alterables->values.set(0, 3);
    }
    event_8_34_end: ;
}
void Frames::event_func_8394()
{
    // event 9_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_9_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_9_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) != (2))) goto event_9_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.074);
    }
    event_9_34_end: ;
}
void Frames::event_func_8395()
{
    // event 10_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_10_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_10_34_end;
        if (!(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->flags.is_off(0))) goto event_10_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(1, 10);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->flags.toggle(0);
    }
    event_10_34_end: ;
}
void Frames::event_func_8396()
{
    // event 11_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_11_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_11_34_end;
        if (!(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->flags.is_on(0))) goto event_11_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->flags.toggle(0);
    }
    event_11_34_end: ;
}
void Frames::event_func_8397()
{
    // event 12_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_12_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_12_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_12_34_end: ;
}
void Frames::event_func_8398()
{
    // event 13_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_13_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_13_34_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_13_34_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, 10));
        }
    }
    event_13_34_end: ;
}
void Frames::event_func_8399()
{
    // event 14_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_14_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_14_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (frame_left()+16))) goto event_14_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, frame_left()+16);
    }
    event_14_34_end: ;
}
void Frames::event_func_8400()
{
    // event 15_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_15_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_15_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_15_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10);
    }
    event_15_34_end: ;
}
void Frames::event_func_8401()
{
    // event 16_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_16_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_16_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_16_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (30))) goto event_16_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10, frame_left()));
    }
    event_16_34_end: ;
}
void Frames::event_func_8402()
{
    // event 17_34
    bool or_result_17_34 = false;
    bool or_temp_result_17_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto or_event_17_34_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_17_34_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_17_34_0_end;
        or_result_17_34 = true;
        or_temp_result_17_34_0 = true;
    }
    or_event_17_34_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_17_34_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 17_34
    bool or_temp_result_17_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto or_event_17_34_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_17_34_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_17_34_1_end;
        or_result_17_34 = true;
        or_temp_result_17_34_1 = true;
        or_event_17_34_1_end: ;
        if (or_temp_result_17_34_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_17_34) goto or_final_or_event_17_34_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_17_34_0 || or_temp_result_17_34_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_17_34_0 || or_temp_result_17_34_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 5.05));
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    or_final_or_event_17_34_1_end: ;
}
void Frames::event_func_8403()
{
    // event 18_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_18_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (10))) goto event_18_34_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_18_34_end: ;
}
void Frames::event_func_8404()
{
    // event 19_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_19_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_19_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 0.2);
    }
    event_19_34_end: ;
}
void Frames::event_func_8405()
{
    // event 20_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_20_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_20_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_20_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_20_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_20_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10);
    }
    event_20_34_end: ;
}
void Frames::event_func_8406()
{
    // event 21_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_21_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_21_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_21_34_end: ;
}
