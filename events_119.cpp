#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9768()
{
    // event 2015_37
    {
        if (!(group_main_engine_1)) goto event_2015_37_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(10));
        }
        ((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->set_global_position(frame_left()*0.6+100, frame_top()*0.6+100);
    }
    event_2015_37_end: ;
}
void Frames::event_func_9769()
{
    // event 2016_37
    {
        if (!(group_pause_1)) goto event_2016_37_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2016_37_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2016_37_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2016_37_end;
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
    event_2016_37_end: ;
}
void Frames::event_func_9770()
{
    // event 2018_37
    bool or_result_2018_37 = false;
    bool or_temp_result_2018_37_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2018_37_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2018_37_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2018_37_0_end;
        or_result_2018_37 = true;
        or_temp_result_2018_37_0 = true;
    }
    or_event_2018_37_0_end: ;
    // event 2018_37
    bool or_temp_result_2018_37_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2018_37_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2018_37_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2018_37_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2018_37_1_end;
        or_result_2018_37 = true;
        or_temp_result_2018_37_1 = true;
        or_event_2018_37_1_end: ;
        if (!or_result_2018_37) goto or_final_or_event_2018_37_1_end;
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
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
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
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardlightningradial2_2262_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial2_2262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->start_animation();
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->start_animation();
        ((Active*)get_instance(playerassist_2043_instances))->start_animation();
        ((Active*)get_instance(playerassistcopilot_2234_instances))->start_animation();
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2018_37_1_end: ;
}
void Frames::event_func_9771()
{
    // event 2027_37
    {
        if (!(group_pause_1)) goto event_2027_37_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2027_37_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2027_37_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2027_37_end;
        if (!((global_values->get(1)) == (5))) goto event_2027_37_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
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
        // {}
    }
    event_2027_37_end: ;
}
void Frames::handle_frame_38_events()
{
    test_collisions_37();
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
    event_func_9219();
    event_func_9269();
    event_func_9270();
    event_func_9278();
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
    event_func_5850();
    event_func_5851();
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
    event_func_9650();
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
    event_func_9651();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_9652();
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
    event_func_9653();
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
    event_func_9654();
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
    event_func_3170();
    event_func_3171();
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
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_5342();
    event_func_9162();
    event_func_5167();
    event_func_9655();
    event_func_9656();
    event_func_9657();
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
    event_func_9163();
    event_func_9164();
    event_func_9165();
    event_func_9166();
    event_func_9658();
    event_func_9659();
    event_func_9660();
    event_func_9170();
    event_func_9171();
    event_func_9172();
    event_func_9173();
    event_func_9661();
    event_func_9175();
    event_func_9176();
    event_func_9662();
    event_func_9663();
    event_func_9664();
    event_func_9665();
    event_func_9666();
    event_func_9667();
    event_func_9668();
    event_func_8743();
    event_func_9669();
    event_func_9670();
    event_func_9671();
    event_func_9672();
    event_func_9673();
    event_func_9674();
    event_func_9198();
    event_func_9199();
    event_func_9200();
    event_func_9201();
    event_func_9202();
    event_func_9203();
    event_func_9204();
    event_func_9675();
    event_func_9676();
    event_func_9677();
    event_func_9205();
    event_func_9206();
    event_func_7138();
    event_func_9207();
    event_func_9208();
    event_func_9209();
    event_func_9210();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_9211();
    event_func_9212();
    event_func_9213();
    event_func_9214();
    event_func_9215();
    event_func_9216();
    event_func_9217();
    event_func_9218();
    event_func_9220();
    event_func_9221();
    event_func_9222();
    event_func_9223();
    event_func_9224();
    event_func_9225();
    event_func_9678();
    event_func_9227();
    event_func_9242();
    event_func_9243();
    event_func_9244();
    event_func_9245();
    event_func_9246();
    event_func_9247();
    event_func_9248();
    event_func_9249();
    event_func_9250();
    event_func_9251();
    event_func_9252();
    event_func_9253();
    event_func_9254();
    event_func_9255();
    event_func_9256();
    event_func_9257();
    event_func_9258();
    event_func_9259();
    event_func_9260();
    event_func_9679();
    event_func_9680();
    event_func_9681();
    event_func_9682();
    event_func_9683();
    event_func_9684();
    event_func_9685();
    event_func_9686();
    event_func_9687();
    event_func_9688();
    event_func_9689();
    event_func_9690();
    event_func_9691();
    event_func_9692();
    event_func_9693();
    event_func_9694();
    event_func_9695();
    event_func_9696();
    event_func_9697();
    event_func_9698();
    event_func_9699();
    event_func_9700();
    event_func_9701();
    event_func_9702();
    event_func_9703();
    event_func_9704();
    event_func_9261();
    event_func_9262();
    event_func_9263();
    event_func_9264();
    event_func_9265();
    event_func_9266();
    event_func_9267();
    event_func_9268();
    event_func_9705();
    event_func_9272();
    event_func_9273();
    event_func_9274();
    event_func_9275();
    event_func_9276();
    event_func_9277();
    event_func_9706();
    event_func_3334();
    event_func_9308();
    event_func_9309();
    event_func_9310();
    event_func_6153();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_fly_in_1) goto group_main_engine_level_specific_methods_cutscenes_fly_in_1_end;
    event_func_9312();
    event_func_9313();
    event_func_9314();
    event_func_9707();
    event_func_9708();
    event_func_9709();
    event_func_9710();
    event_func_9711();
    event_func_9712();
    event_func_9713();
    event_func_9714();
    group_main_engine_level_specific_methods_cutscenes_fly_in_1_end: ;
    event_func_9050();
    event_func_9400();
    event_func_9401();
    event_func_9715();
    event_func_9716();
    event_func_9717();
    event_func_9718();
    if (!group_main_engine_level_specific_methods_bosses_boss_satellite_1) goto group_main_engine_level_specific_methods_bosses_boss_satellite_1_end;
    event_func_9719();
    event_func_9720();
    event_func_9721();
    event_func_9722();
    event_func_9723();
    event_func_9724();
    event_func_9725();
    event_func_9726();
    event_func_9727();
    event_func_9728();
    event_func_9729();
    event_func_9730();
    event_func_9731();
    event_func_9732();
    event_func_9733();
    event_func_9734();
    event_func_9735();
    event_func_9736();
    event_func_9737();
    event_func_9738();
    event_func_9739();
    event_func_9740();
    event_func_9741();
    event_func_9742();
    event_func_9743();
    event_func_9744();
    event_func_9745();
    event_func_9746();
    event_func_9747();
    event_func_9748();
    event_func_9749();
    event_func_9750();
    event_func_9751();
    event_func_9752();
    event_func_9753();
    event_func_9754();
    event_func_9755();
    event_func_9756();
    event_func_9757();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    group_main_engine_level_specific_methods_bosses_boss_satellite_1_end: ;
    event_func_9766();
    event_func_9589();
    event_func_9590();
    event_func_9591();
    event_func_9592();
    event_func_9593();
    event_func_9594();
    event_func_9595();
    event_func_9767();
    event_func_9597();
    event_func_9598();
    event_func_9599();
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
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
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
    event_func_9063();
    event_func_9768();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_9769();
    event_func_9770();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_9771();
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
void Frames::handle_frame_38_pre_events()
{
    event_func_2962();
}
void Frames::event_func_9772()
{
    // event 2_37
    {
        if (!(group_main_engine_1)) goto event_2_37_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 44);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 19);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_2_37_end: ;
}
void Frames::event_func_9773()
{
    // event 19_37
    {
        if (!(group_main_engine_1)) goto event_19_37_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.97);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.97);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.05);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.2);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.97);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, -0.01);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, -0.4);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, -3);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(6, -6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, -4.5);
    }
    event_19_37_end: ;
}
void Frames::event_func_9774()
{
    // event 1569_37
    {
        if (!(group_main_engine_1)) goto event_1569_37_end;
        hazardlightningradial_2278_instances.clear_selection();
        spread_value(hazardlightningradial_2278_instances, 0, 0);
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*120);
        }
    }
    event_1569_37_end: ;
}
void Frames::event_func_9775()
{
    // event 1573_37
    {
        if (!(group_main_engine_1)) goto event_1573_37_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->values.set(0, ((Active*)get_instance(switchplatform_2113_instances))->get_y());
        switchdoor_756_instances.clear_selection();
        spread_value(switchdoor_756_instances, 0, 0);
        switchplatform_2113_instances.clear_selection();
        spread_value(switchplatform_2113_instances, 2, 0);
    }
    event_1573_37_end: ;
}
void Frames::event_func_9776()
{
    // event 1583_37
    {
        if (!(group_main_engine_1)) goto event_1583_37_end;
        levelsbplatform1_2109_instances.clear_selection();
        spread_value(levelsbplatform1_2109_instances, 4, 0);
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(4)*180);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*180);
        }
    }
    event_1583_37_end: ;
}
void Frames::event_func_9777()
{
    // event 1593_37
    {
        if (!(group_main_engine_1)) goto event_1593_37_end;
        gimmickspincup_2264_instances.clear_selection();
        spread_value(gimmickspincup_2264_instances, 0, 0);
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*180);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->layer->index+1);
        }
        spread_value(gimmickspincup_2264_instances, 3, 0);
    }
    event_1593_37_end: ;
}
void Frames::event_func_9778()
{
    // event 1655_37
    {
        if (!(group_main_engine_1)) goto event_1655_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        effectwarning_1081_instances.clear_selection();
        spread_value(effectwarning_1081_instances, 0, 0);
        spread_value(enemydnacannon_2279_instances, 3, 0);
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1655_37_end: ;
}
void Frames::event_func_9779()
{
    // event 1735_37
    {
        if (!(group_main_engine_1)) goto event_1735_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        spread_value(bosssatellitearm_2267_instances, 3, 0);
        spread_value(bosssatellitearm_2267_instances, 4, 0);
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 56+(((Active*)*it)->alterables->values.get_int(3)%MathHelper()%bosssatellitearm_2267_instances.size()/MathHelper()/2)*24);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)%MathHelper()%2)*180);
        }
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get_int(3));
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, 240);
        }
        minibossufobeam2_2268_instances.clear_selection();
        spread_value(minibossufobeam2_2268_instances, 1, 0);
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
        }
    }
    event_1735_37_end: ;
}
void Frames::event_func_9780()
{
    // event 1964_37
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1964_37_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1964_37_end: ;
}
void Frames::on_frame_38_start_events()
{
    event_func_4522();
    event_func_9772();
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
    event_func_9773();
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
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9619();
    event_func_9777();
    event_func_9620();
    event_func_9778();
    event_func_9621();
    event_func_2998();
    event_func_2999();
    event_func_9779();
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
    event_func_9780();
    event_func_5120();
    event_func_9641();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_38_init()
{
    index = 37;
    width = 14400;
    height = 2400;
    virtual_width = 14400;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_38_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &pushableblock4_2284_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2140_instances, &gimmickcannonbase_2212_instances, &enemyhoppermkii_2214_instances, &enemyrotorblade_2219_instances, &enemydrone_2237_instances, &bosssatellite_2266_instances, &enemydnacannon_2279_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &switchdoor_756_instances, &switchplatform_2113_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickcannonbase_2212_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, &sbloop4_2239_instances, &sbloop6_2240_instances, &levelcrystalspike_2263_instances, &levelballtunnel2_2280_instances, &levelballtunnel3_2281_instances, &pushableblock4_2284_instances, &active_2285_instances, &active2_2286_instances, &active3_2287_instances, &active4_2288_instances, &sbloop7_2289_instances, NULL};
    qualifier_7.set(46, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&levelballtunnel2_2280_instances, &levelballtunnel3_2281_instances, NULL};
    qualifier_27.set(2, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock4_2284_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop4_2239_instances, &active3_2287_instances, &active4_2288_instances, &sbloop7_2289_instances, NULL};
    qualifier_10.set(7, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, &sbloop6_2240_instances, &active_2285_instances, &active2_2286_instances, NULL};
    qualifier_11.set(9, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2109_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2109_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2054(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2056(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2058(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2059(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2060(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2061(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2062(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2134(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2063(0, 0), 0);
    add_background_object(create_sbblueshipbg_2252(8792, 160), 1);
    add_background_object(create_sbblueshipbg_2252(4264, 120), 1);
    add_background_object(create_sbblueshipbg_2252(2984, 120), 1);
    add_background_object(create_sbredshipbg2_2253(2952, 120), 1);
    add_background_object(create_sbredshipbg3_2254(2984, 120), 1);
    add_background_object(create_sbredshipbg2_2253(6856, 120), 1);
    add_background_object(create_sbredshipbg3_2254(6824, 120), 1);
    add_background_object(create_sbblueshipbg_2252(5544, 120), 1);
    add_background_object(create_sbblueshipbg_2252(7256, 0), 1);
    add_background_object(create_sbredshipbg2_2253(7224, 0), 1);
    add_background_object(create_sbredshipbg3_2254(7256, 0), 1);
    add_background_object(create_sbredshipbg2_2253(10104, 160), 1);
    add_background_object(create_sbredshipbg3_2254(10072, 160), 1);
    add_background_object(create_sbblueshipbg_2252(8536, 160), 1);
    add_object(create_levelfanblade_2255(3336, 720), 1);
    add_object(create_levelfanblade_2255(3336, 720), 1);
    add_object(create_levelfanblade_2255(3336, 720), 1);
    add_object(create_levelfanblade_2255(3336, 720), 1);
    add_object(create_levelfanblade_2255(3584, 720), 1);
    add_object(create_levelfanblade_2255(3584, 720), 1);
    add_object(create_levelfanblade_2255(3584, 720), 1);
    add_object(create_levelfanblade_2255(3584, 720), 1);
    add_object(create_levelfanblade_2255(3848, 648), 1);
    add_object(create_levelfanblade_2255(3848, 648), 1);
    add_object(create_levelfanblade_2255(3848, 648), 1);
    add_object(create_levelfanblade_2255(3848, 648), 1);
    add_object(create_levelfanblade_2255(4104, 648), 1);
    add_object(create_levelfanblade_2255(4104, 648), 1);
    add_object(create_levelfanblade_2255(4104, 648), 1);
    add_object(create_levelfanblade_2255(4104, 648), 1);
    add_object(create_levelfanblade_2255(3848, 416), 1);
    add_object(create_levelfanblade_2255(3848, 416), 1);
    add_object(create_levelfanblade_2255(3848, 416), 1);
    add_object(create_levelfanblade_2255(3848, 416), 1);
    add_object(create_levelfanblade_2255(4104, 416), 1);
    add_object(create_levelfanblade_2255(4104, 416), 1);
    add_object(create_levelfanblade_2255(4104, 416), 1);
    add_object(create_levelfanblade_2255(4104, 416), 1);
    add_object(create_sbbackeye_2256(6344, 400), 1);
    add_object(create_sbbackeye2_2257(6344, 400), 1);
    add_object(create_levelfanblade_2255(5896, 256), 1);
    add_object(create_levelfanblade_2255(5896, 256), 1);
    add_object(create_levelfanblade_2255(5896, 256), 1);
    add_object(create_levelfanblade_2255(5896, 256), 1);
    add_object(create_levelfanblade_2255(5632, 256), 1);
    add_object(create_levelfanblade_2255(5632, 256), 1);
    add_object(create_levelfanblade_2255(5632, 256), 1);
    add_object(create_levelfanblade_2255(5632, 256), 1);
    add_object(create_levelfanblade_2255(4872, 520), 1);
    add_object(create_levelfanblade_2255(4872, 520), 1);
    add_object(create_levelfanblade_2255(4872, 520), 1);
    add_object(create_levelfanblade_2255(4872, 520), 1);
    add_object(create_levelfanblade_2255(4616, 520), 1);
    add_object(create_levelfanblade_2255(4616, 520), 1);
    add_object(create_levelfanblade_2255(4616, 520), 1);
    add_object(create_levelfanblade_2255(4616, 520), 1);
    add_object(create_levelfanblade_2255(5384, 672), 1);
    add_object(create_levelfanblade_2255(5384, 672), 1);
    add_object(create_levelfanblade_2255(5384, 672), 1);
    add_object(create_levelfanblade_2255(5384, 672), 1);
    add_object(create_sbbackeye_2256(8304, 416), 1);
    add_object(create_sbbackeye2_2257(8304, 416), 1);
    add_object(create_levelfanblade_2255(8632, 320), 1);
    add_object(create_levelfanblade_2255(8632, 320), 1);
    add_object(create_levelfanblade_2255(8632, 320), 1);
    add_object(create_levelfanblade_2255(8632, 320), 1);
    add_object(create_levelfanblade_2255(8888, 240), 1);
    add_object(create_levelfanblade_2255(8888, 240), 1);
    add_object(create_levelfanblade_2255(8888, 240), 1);
    add_object(create_levelfanblade_2255(8888, 240), 1);
    add_object(create_sbbackeye_2256(9464, 584), 1);
    add_object(create_sbbackeye2_2257(9464, 584), 1);
    add_object(create_levelfanblade_2255(9400, 512), 1);
    add_object(create_levelfanblade_2255(9400, 512), 1);
    add_object(create_levelfanblade_2255(9400, 512), 1);
    add_object(create_levelfanblade_2255(9400, 512), 1);
    add_object(create_levelfanblade_2255(9656, 512), 1);
    add_object(create_levelfanblade_2255(9656, 512), 1);
    add_object(create_levelfanblade_2255(9656, 512), 1);
    add_object(create_levelfanblade_2255(9656, 512), 1);
    add_object(create_levelfanblade_2255(9400, 792), 1);
    add_object(create_levelfanblade_2255(9400, 792), 1);
    add_object(create_levelfanblade_2255(9400, 792), 1);
    add_object(create_levelfanblade_2255(9400, 792), 1);
    add_object(create_levelfanblade_2255(9656, 792), 1);
    add_object(create_levelfanblade_2255(9656, 792), 1);
    add_object(create_levelfanblade_2255(9656, 792), 1);
    add_object(create_levelfanblade_2255(9656, 792), 1);
    add_object(create_levelsbbgplatform_2148(375, 356), 1);
    add_object(create_levelsbbgplatform_2148(343, 356), 1);
    add_object(create_levelsbbgplatform_2148(311, 356), 1);
    add_object(create_levelsbbgplatform_2148(279, 356), 1);
    add_background_object(create_blimpcable2_2149(12880, 568), 2);
    add_background_object(create_blimpcable2_2149(13120, 504), 2);
    add_background_object(create_blimpcable2_2149(13088, 376), 2);
    add_background_object(create_blimpcable2_2149(12832, 376), 2);
    add_background_object(create_blimpcable2_2149(13104, 440), 2);
    add_background_object(create_sbironwall_2152(12792, 592), 2);
    add_background_object(create_sbironwall_2152(12536, 592), 2);
    add_background_object(create_sbironwall_2152(12792, 752), 2);
    add_background_object(create_sbironwall_2152(12536, 752), 2);
    add_background_object(create_sbironwall_2152(6896, 688), 2);
    add_background_object(create_sbironwall_2152(6784, 848), 2);
    add_background_object(create_sbwall_2160(7168, 560), 2);
    add_background_object(create_sbwallleft_2186(7152, 560), 2);
    add_background_object(create_sbbluecolumn_2258(4736, 664), 2);
    add_background_object(create_sbbluecolumn_2258(4816, 664), 2);
    add_background_object(create_sbbluecolumn_2258(4736, 600), 2);
    add_background_object(create_sbbluecolumn_2258(4816, 600), 2);
    add_background_object(create_sbbluecolumn_2258(4344, 816), 2);
    add_background_object(create_sbbluecolumn_2258(4424, 816), 2);
    add_background_object(create_sbbluecolumn_2258(5120, 816), 2);
    add_background_object(create_sbbluecolumn_2258(5200, 816), 2);
    add_background_object(create_sbbluecolumn_2258(4864, 304), 2);
    add_background_object(create_sbbluecolumn_2258(4944, 304), 2);
    add_background_object(create_sbbluecolumn_2258(4864, 240), 2);
    add_background_object(create_sbbluecolumn_2258(4944, 240), 2);
    add_background_object(create_sbbluecolumn_2258(4336, 432), 2);
    add_background_object(create_sbbluecolumn_2258(4560, 432), 2);
    add_background_object(create_sbbluecolumn_2258(4448, 432), 2);
    add_background_object(create_sbbluesupportbeam1_2259(4344, 280), 2);
    add_background_object(create_sbbluesupportbeam1_2259(4360, 216), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3944, 728), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3960, 792), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3976, 856), 2);
    add_background_object(create_sbbluesupportbeam1_2259(3784, 856), 2);
    add_background_object(create_sbbluesupportbeam1_2259(3800, 792), 2);
    add_background_object(create_sbbluesupportbeam1_2259(3816, 728), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6552, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6648, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6744, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6840, 176), 2);
    add_background_object(create_sbbluecolumn_2258(5504, 176), 2);
    add_background_object(create_sbbluecolumn_2258(5584, 176), 2);
    add_background_object(create_sbbluecolumn_2258(5504, 112), 2);
    add_background_object(create_sbbluecolumn_2258(5584, 112), 2);
    add_background_object(create_sbbrokenfloor_2164(6656, 344), 2);
    add_background_object(create_sbironwall_2152(9280, 976), 2);
    add_background_object(create_sbironwall_2152(9536, 976), 2);
    add_background_object(create_sbironwall_2152(9280, 816), 2);
    add_background_object(create_sbironwall_2152(9536, 816), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6016, 552), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6048, 424), 2);
    add_background_object(create_sbbluesupportbeam1_2259(6032, 488), 2);
    add_background_object(create_sbironwall_2152(9792, 976), 2);
    add_background_object(create_sbironwall_2152(10048, 976), 2);
    add_background_object(create_sbironwall_2152(9792, 816), 2);
    add_background_object(create_sbironwall_2152(10048, 816), 2);
    add_background_object(create_sbbrokenfloor_2164(10112, 816), 2);
    add_background_object(create_sbbrokenfloor_2164(9984, 816), 2);
    add_background_object(create_sbbrokenfloor_2164(9856, 816), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7656, 352), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7640, 416), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7624, 480), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7528, 352), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7512, 416), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7496, 480), 2);
    add_background_object(create_sbbluesupportbeam1_2259(7544, 288), 2);
    add_background_object(create_sbbluecolumn_2258(8288, 472), 2);
    add_background_object(create_sbbluecolumn_2258(8288, 408), 2);
    add_background_object(create_sbironwall_2152(8176, 816), 2);
    add_background_object(create_blimpcable2_2149(12816, 312), 2);
    add_background_object(create_blimpcable3_2157(12712, 504), 2);
    add_background_object(create_blimpcable3_2157(12712, 248), 2);
    add_background_object(create_blimpcable3_2157(12712, 312), 2);
    add_background_object(create_blimpcable3_2157(12712, 376), 2);
    add_background_object(create_blimpcable3_2157(12712, 440), 2);
    add_background_object(create_blimpcable2_2149(12800, 248), 2);
    add_background_object(create_blimpcable2_2149(13056, 248), 2);
    add_background_object(create_blimpcable3_2157(12968, 248), 2);
    add_background_object(create_blimpcable3_2157(12968, 312), 2);
    add_background_object(create_blimpcable3_2157(12968, 376), 2);
    add_background_object(create_blimpcable3_2157(12968, 440), 2);
    add_background_object(create_blimpcable3_2157(12968, 504), 2);
    add_background_object(create_blimpcable2_2149(13072, 312), 2);
    add_background_object(create_blimpcable2_2149(12848, 440), 2);
    add_background_object(create_blimpcable2_2149(12864, 504), 2);
    add_background_object(create_sbironwall_2152(12280, 752), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 664), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 664), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 728), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 792), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 856), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 920), 2);
    add_background_object(create_sbbluecolumn_2258(11640, 984), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 728), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 792), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 856), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 920), 2);
    add_background_object(create_sbbluecolumn_2258(11976, 984), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3584, 240), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3600, 304), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3616, 368), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3632, 432), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3648, 496), 2);
    add_background_object(create_sbbluesupportbeam2_2260(3664, 560), 2);
    add_background_object(create_sbironwall_2152(5248, 112), 2);
    add_background_object(create_sbironwall_2152(5248, 272), 2);
    add_background_object(create_sbironwall_2152(5504, 112), 2);
    add_background_object(create_sbironwall_2152(5504, 272), 2);
    add_background_object(create_sbwallshadow_2156(8320, 816), 2);
    add_background_object(create_sbwallshadow_2156(9472, 832), 2);
    add_background_object(create_sbwallshadow_2156(9344, 832), 2);
    add_background_object(create_sbwallshadow_2156(9600, 832), 2);
    add_background_object(create_sbwallshadow_2156(9984, 832), 2);
    add_background_object(create_sbwallshadow_2156(9856, 832), 2);
    add_background_object(create_sbwallshadow_2156(10112, 832), 2);
    add_background_object(create_sbwallshadow_2156(12280, 752), 2);
    add_background_object(create_sbwallshadow_2156(12408, 752), 2);
    add_background_object(create_sbwallshadow_2156(12536, 752), 2);
    add_background_object(create_sbwallshadow_2156(12664, 752), 2);
    add_background_object(create_sbwallshadow_2156(12920, 688), 2);
    add_background_object(create_sbwallshadow_2156(12920, 816), 2);
    add_background_object(create_sbwallshadow_2156(12664, 736), 2);
    add_background_object(create_sbwallshadow_2156(12664, 720), 2);
    add_background_object(create_sbwallshadow_2156(12664, 704), 2);
    add_background_object(create_sbwallshadow_2156(5616, 112), 2);
    add_background_object(create_sbwallshadow_2156(5488, 112), 2);
    add_background_object(create_sbwallshadow_2156(5360, 112), 2);
    add_background_object(create_sbwallshadow_2156(5232, 112), 2);
    add_background_object(create_sbwallshadow_2156(6896, 688), 2);
    add_background_object(create_sbwallshadow_2156(6784, 848), 2);
    add_background_object(create_sbwallshadow_2156(6912, 848), 2);
    add_background_object(create_sbironwall_2152(5248, -48), 2);
    add_background_object(create_sbwallshadow_2156(5400, 96), 2);
    add_background_object(create_sbwallshadow_2156(5400, 80), 2);
    add_background_object(create_sbwallshadow_2156(5400, 64), 2);
    add_background_object(create_sbwallshadow_2156(5400, 48), 2);
    add_background_object(create_sbironwall_2152(8656, 112), 2);
    add_background_object(create_sbwallshadow_2156(8784, 112), 2);
    add_background_object(create_sbwallshadow_2156(8656, 128), 2);
    add_background_object(create_sbwallshadow_2156(8784, 128), 2);
    add_background_object(create_sbironwall_2152(8064, 48), 2);
    add_background_object(create_sbwallshadow_2156(8176, 48), 2);
    add_background_object(create_sbwallshadow_2156(8048, 48), 2);
    add_background_object(create_sbwallshadow_2156(8176, 64), 2);
    add_background_object(create_sbwallshadow_2156(8048, 64), 2);
    add_object(create_bosssatellitetop_2261(11832, 868), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14600, -51), 2);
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
    add_object(create_hazardlightningradial2_2262(4512, 656), 2);
    add_object(create_hazardlightningradial2_2262(4608, 656), 2);
    add_object(create_hazardlightningradial2_2262(4824, 648), 2);
    add_object(create_hazardlightningradial2_2262(4920, 648), 2);
    add_object(create_hazardlightningradial2_2262(4920, 688), 2);
    add_object(create_switchplatformmask_2080(2864, -112), 2);
    add_object(create_levelcrystalspike_2263(-88, 1208), 2);
    add_object(create_hazardlightningradial2_2262(4640, 272), 2);
    add_object(create_hazardlightningradial2_2262(4736, 272), 2);
    add_object(create_gimmickspincup_2264(6124, 399), 2);
    add_object(create_gimmickspincup_2264(6124, 399), 2);
    add_object(create_gimmickspincup_2264(7004, 663), 2);
    add_object(create_gimmickspincup_2264(7004, 663), 2);
    add_object(create_hazardlightningradial2_2262(5280, 144), 2);
    add_object(create_hazardlightningradial2_2262(5376, 144), 2);
    add_object(create_hazardlightningradial2_2262(5472, 144), 2);
    add_object(create_bosssatellitethrusters_2265(11832, 864), 2);
    add_object(create_bosssatellite_2266(11832, 872), 2);
    add_object(create_bosssatellitearm_2267(11708, 872), 2);
    add_object(create_bosssatellitearm_2267(11732, 872), 2);
    add_object(create_bosssatellitearm_2267(11756, 872), 2);
    add_object(create_bosssatellitearm_2267(11780, 872), 2);
    add_object(create_bosssatellitearm_2267(11884, 872), 2);
    add_object(create_bosssatellitearm_2267(11908, 872), 2);
    add_object(create_bosssatellitearm_2267(11932, 872), 2);
    add_object(create_bosssatellitearm_2267(11956, 872), 2);
    add_object(create_minibossufobeam2_2268(12868, 1088), 2);
    add_object(create_minibossufobeam2_2268(12892, 1088), 2);
    add_object(create_minibossufobeam2_2268(12916, 1088), 2);
    add_object(create_minibossufobeam2_2268(12940, 1088), 2);
    add_object(create_minibossufobeam2_2268(12964, 1088), 2);
    add_object(create_minibossufobeam2_2268(12988, 1088), 2);
    add_object(create_minibossufobeam2_2268(13012, 1088), 2);
    add_object(create_minibossufobeam2_2268(13036, 1088), 2);
    add_object(create_minibossufobeam_1736(13016, 1032), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_sbwallleft_2186(6768, 240), 3);
    add_background_object(create_sbwallright_2183(6656, 240), 3);
    add_background_object(create_sbironwall_2152(7296, 752), 3);
    add_background_object(create_sbironwall_2152(7040, 688), 3);
    add_background_object(create_sbwallshadow_2156(7168, 752), 3);
    add_background_object(create_sbwallshadow_2156(7168, 768), 3);
    add_background_object(create_sbwallshadow_2156(7296, 752), 3);
    add_background_object(create_sbwallshadow_2156(7296, 768), 3);
    add_background_object(create_sbironwall_2152(12296, 304), 3);
    add_background_object(create_sbironwall_2152(12296, 464), 3);
    add_background_object(create_sbbigwall2_2159(11136, 624), 3);
    add_background_object(create_sbbigwall2_2159(11136, 880), 3);
    add_background_object(create_sbwall_2160(4352, 368), 3);
    add_background_object(create_sbbigwall_2161(4224, 496), 3);
    add_background_object(create_sbdeck8walkthru_2182(12296, 736), 3);
    add_background_object(create_sbdeck7walkthru_2181(12272, 736), 3);
    add_background_object(create_ship28_2088(9968, 1248), 3);
    add_background_object(create_sbdeck1_2162(8960, 856), 3);
    add_background_object(create_sbdeck1walkthru_2184(2944, 816), 3);
    add_background_object(create_sbironwall_2152(2832, 840), 3);
    add_background_object(create_sbsmallwall_2158(5504, 304), 3);
    add_background_object(create_sbsmallwall_2158(5504, 368), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6624, 624), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6688, 880), 3);
    add_background_object(create_sbironwall_2152(7424, 720), 3);
    add_background_object(create_sbironwall_2152(7296, 912), 3);
    add_background_object(create_sbironwall_2152(7040, 848), 3);
    add_background_object(create_sbironwall_2152(6144, 336), 3);
    add_background_object(create_sbironwall_2152(6144, 176), 3);
    add_background_object(create_sbwallright_2183(6656, 344), 3);
    add_background_object(create_sbwallleft_2186(6768, 344), 3);
    add_background_object(create_sbinnercurve3_2203(7024, 496), 3);
    add_background_object(create_sbironwall_2152(5888, 624), 3);
    add_background_object(create_sbwall_2160(4992, 880), 3);
    add_background_object(create_sbwall_2160(5120, 880), 3);
    add_background_object(create_sbironwall_2152(2096, 704), 3);
    add_background_object(create_blimpcable2_2149(3216, 568), 3);
    add_background_object(create_blimpcable3_2157(3112, 568), 3);
    add_background_object(create_blimpcable2_2149(2944, 568), 3);
    add_background_object(create_blimpcable3_2157(2840, 632), 3);
    add_background_object(create_blimpcable2_2149(2704, 632), 3);
    add_background_object(create_blimpcable3_2157(2584, 632), 3);
    add_background_object(create_blimpcable2_2149(1928, 728), 3);
    add_background_object(create_ship28_2088(2080, 1088), 3);
    add_background_object(create_ship28_2088(2000, 1120), 3);
    add_background_object(create_ship28_2088(2040, 1104), 3);
    add_background_object(create_sbbigwall_2161(1152, 688), 3);
    add_background_object(create_sbwall_2160(5248, 912), 3);
    add_background_object(create_blimpcable2_2149(13368, 408), 3);
    add_background_object(create_blimpcable3_2157(13240, 504), 3);
    add_background_object(create_shipfront1_2269(13320, 464), 3);
    add_background_object(create_sbshipfront_2166(13064, 624), 3);
    add_background_object(create_ship32_2167(1184, 280), 3);
    add_background_object(create_ship34_2168(1824, 280), 3);
    add_background_object(create_ship35_2169(1280, 280), 3);
    add_background_object(create_ship36_2170(1280, 440), 3);
    add_background_object(create_ship33_2171(1184, 440), 3);
    add_background_object(create_ship37_2172(1824, 440), 3);
    add_background_object(create_blimpcable1_2083(1264, 280), 3);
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
    add_background_object(create_sbdeck4_2202(13192, 504), 3);
    add_background_object(create_sbwallslope4_2201(13216, 528), 3);
    add_background_object(create_sbwall_2160(13192, 560), 3);
    add_background_object(create_sbwall_2160(1920, 976), 3);
    add_background_object(create_blimpcable1_2083(1184, 600), 3);
    add_background_object(create_blimpcable2_2149(1368, 600), 3);
    add_background_object(create_blimpcable3_2157(1280, 600), 3);
    add_background_object(create_blimpcable2_2149(1624, 600), 3);
    add_background_object(create_blimpcable2_2149(1896, 600), 3);
    add_background_object(create_sbwall_2160(12536, 560), 3);
    add_background_object(create_sbdeck1_2162(12536, 536), 3);
    add_background_object(create_sbwall_2160(12664, 560), 3);
    add_background_object(create_sbdeck1_2162(12664, 536), 3);
    add_background_object(create_sbwall_2160(13064, 560), 3);
    add_background_object(create_sbdeck1_2162(13064, 536), 3);
    add_background_object(create_blimpcable3_2157(1536, 600), 3);
    add_background_object(create_blimpcable3_2157(1808, 600), 3);
    add_background_object(create_sbwallleft_2186(1008, 688), 3);
    add_background_object(create_sbwall_2160(12936, 560), 3);
    add_background_object(create_sbdeck1_2162(12936, 536), 3);
    add_background_object(create_sbwallright_2183(1920, 752), 3);
    add_background_object(create_sbdeck8_2185(1920, 728), 3);
    add_background_object(create_sbwall_2160(1280, 816), 3);
    add_background_object(create_sbwall_2160(1152, 880), 3);
    add_background_object(create_sbwall_2160(1152, 816), 3);
    add_background_object(create_sbwall_2160(1408, 816), 3);
    add_background_object(create_sbwall_2160(1536, 752), 3);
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
    add_background_object(create_sbwall_2160(1536, 816), 3);
    add_background_object(create_sbwall_2160(1536, 976), 3);
    add_background_object(create_sbwall_2160(1664, 976), 3);
    add_background_object(create_sbdeck1_2162(1664, 728), 3);
    add_background_object(create_sbwall_2160(1792, 976), 3);
    add_background_object(create_sbdeck1_2162(1792, 728), 3);
    add_background_object(create_blimpcable3_2157(1536, 664), 3);
    add_background_object(create_blimpcable2_2149(1640, 664), 3);
    add_background_object(create_blimpcable3_2157(1808, 664), 3);
    add_background_object(create_blimpcable2_2149(1912, 664), 3);
    add_background_object(create_ship32_2167(12616, -72), 3);
    add_background_object(create_ship34_2168(13256, -72), 3);
    add_background_object(create_ship35_2169(12712, -72), 3);
    add_background_object(create_ship36_2170(12712, 88), 3);
    add_background_object(create_ship33_2171(12616, 88), 3);
    add_background_object(create_ship37_2172(13256, 88), 3);
    add_background_object(create_quickbackdrop7_2173(12728, 88), 3);
    add_background_object(create_quickbackdrop8_2174(12728, -72), 3);
    add_background_object(create_ship35_2169(12968, -72), 3);
    add_background_object(create_ship36_2170(12968, 88), 3);
    add_background_object(create_quickbackdrop7_2173(12984, 88), 3);
    add_background_object(create_quickbackdrop8_2174(12984, -72), 3);
    add_background_object(create_ship35_2169(13240, -72), 3);
    add_background_object(create_ship36_2170(13240, 88), 3);
    add_background_object(create_blimpcable2_2149(12720, -72), 3);
    add_background_object(create_blimpcable2_2149(12736, -8), 3);
    add_background_object(create_blimpcable2_2149(12752, 56), 3);
    add_background_object(create_blimpcable2_2149(12768, 120), 3);
    add_background_object(create_blimpcable2_2149(12784, 184), 3);
    add_background_object(create_blimpcable2_2149(12976, -72), 3);
    add_background_object(create_blimpcable2_2149(12992, -8), 3);
    add_background_object(create_blimpcable2_2149(13008, 56), 3);
    add_background_object(create_blimpcable2_2149(13024, 120), 3);
    add_background_object(create_blimpcable2_2149(13040, 184), 3);
    add_background_object(create_blimpcable3_2157(13240, 248), 3);
    add_background_object(create_sbdeck7_2190(1384, 728), 3);
    add_background_object(create_sbdeck7_2190(1000, 664), 3);
    add_background_object(create_sbwall_2160(1920, 1040), 3);
    add_background_object(create_sbwall_2160(12664, 624), 3);
    add_background_object(create_sbwall_2160(12936, 624), 3);
    add_background_object(create_sbwall_2160(1536, 1040), 3);
    add_background_object(create_sbwall_2160(1664, 1040), 3);
    add_background_object(create_sbwall_2160(1792, 1040), 3);
    add_background_object(create_blimpcable3_2157(13240, 312), 3);
    add_background_object(create_blimpcable3_2157(13240, 376), 3);
    add_background_object(create_blimpcable3_2157(13240, 440), 3);
    add_background_object(create_sbdeck10_2197(13320, 440), 3);
    add_background_object(create_blimpcable2_2149(13248, -72), 3);
    add_background_object(create_blimpcable2_2149(13264, -8), 3);
    add_background_object(create_blimpcable2_2149(13280, 56), 3);
    add_background_object(create_blimpcable2_2149(13296, 120), 3);
    add_background_object(create_blimpcable2_2149(13312, 184), 3);
    add_background_object(create_blimpcable2_2149(13328, 248), 3);
    add_background_object(create_blimpcable2_2149(13344, 312), 3);
    add_background_object(create_blimpcable2_2149(13360, 376), 3);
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
    add_background_object(create_sbinnercurve1_2194(-384, 1384), 3);
    add_background_object(create_sbinnercurve3_2203(-512, 1256), 3);
    add_background_object(create_sbinnercurve4_2198(-256, 1384), 3);
    add_background_object(create_sboutercurve1_2270(4544, 688), 3);
    add_background_object(create_sboutercurve2_2271(4608, 688), 3);
    add_background_object(create_sboutercurve3_2272(4544, 752), 3);
    add_background_object(create_sboutercurve4_2193(4608, 752), 3);
    add_background_object(create_sbinnercurve2_2248(-256, 1256), 3);
    add_background_object(create_sbdeck1_2162(4096, 920), 3);
    add_background_object(create_sbwall_2160(4736, 752), 3);
    add_background_object(create_sbwall_2160(4736, 816), 3);
    add_background_object(create_sbdeck1_2162(4736, 728), 3);
    add_background_object(create_sbwall_2160(-384, 1320), 3);
    add_background_object(create_sbwall_2160(-384, 1256), 3);
    add_background_object(create_sbwall_2160(4736, 560), 3);
    add_background_object(create_sbwall_2160(4480, 560), 3);
    add_background_object(create_sbwall_2160(4224, 624), 3);
    add_background_object(create_sbdeck1_2162(3968, 920), 3);
    add_background_object(create_sbdeck1_2162(4224, 920), 3);
    add_background_object(create_sbinnercurve1_2194(4608, 752), 3);
    add_background_object(create_sbinnercurve4_2198(4480, 624), 3);
    add_background_object(create_sbwall_2160(4864, 560), 3);
    add_background_object(create_sbwall_2160(4992, 560), 3);
    add_background_object(create_sbwall_2160(5120, 560), 3);
    add_background_object(create_sbwall_2160(5120, 624), 3);
    add_background_object(create_sbwall_2160(5120, 688), 3);
    add_background_object(create_sboutercurve1_2270(4928, 688), 3);
    add_background_object(create_sboutercurve2_2271(4992, 688), 3);
    add_background_object(create_sboutercurve3_2272(4928, 752), 3);
    add_background_object(create_sboutercurve4_2193(4992, 752), 3);
    add_background_object(create_sbwall_2160(4736, 496), 3);
    add_background_object(create_sbwall_2160(4608, 496), 3);
    add_background_object(create_sbwall_2160(4480, 496), 3);
    add_background_object(create_sbinnercurve3_2203(4992, 624), 3);
    add_background_object(create_sbinnercurve2_2248(4864, 752), 3);
    add_background_object(create_sbwall_2160(5120, 752), 3);
    add_background_object(create_sbdeck1_2162(4992, 880), 3);
    add_background_object(create_sbdeck1_2162(5120, 880), 3);
    add_background_object(create_sbdeck1_2162(5248, 896), 3);
    add_background_object(create_sbwall_2160(4992, 496), 3);
    add_background_object(create_sbwall_2160(4864, 496), 3);
    add_background_object(create_sbwall_2160(3968, 944), 3);
    add_background_object(create_sbwall_2160(4096, 944), 3);
    add_background_object(create_sbwall_2160(4224, 944), 3);
    add_background_object(create_sbwall_2160(4480, 880), 3);
    add_background_object(create_sbwall_2160(4608, 880), 3);
    add_background_object(create_sbwall_2160(4608, 944), 3);
    add_background_object(create_sbwall_2160(4992, 944), 3);
    add_background_object(create_sbwall_2160(5376, 880), 3);
    add_background_object(create_sbwall_2160(5376, 944), 3);
    add_background_object(create_sbdeck1_2162(5376, 880), 3);
    add_background_object(create_sbwall_2160(5120, 496), 3);
    add_background_object(create_sbwall_2160(5248, 496), 3);
    add_background_object(create_sbwall_2160(5504, 688), 3);
    add_background_object(create_sbwall_2160(5376, 432), 3);
    add_background_object(create_sbwall_2160(5248, 432), 3);
    add_background_object(create_sbwallright_2183(5200, 688), 3);
    add_background_object(create_sbwallright_2183(5232, 752), 3);
    add_background_object(create_sbwallright_2183(5200, 560), 3);
    add_background_object(create_sbwallright_2183(5232, 624), 3);
    add_background_object(create_sbwallleft_2186(5488, 688), 3);
    add_background_object(create_sbwallleft_2186(5488, 752), 3);
    add_background_object(create_sbwallleft_2186(5488, 816), 3);
    add_background_object(create_sbsigndown_2104(2840, -168), 3);
    add_background_object(create_sbwall_2160(3968, 1008), 3);
    add_background_object(create_sbwall_2160(4096, 1008), 3);
    add_background_object(create_sbwall_2160(4224, 1008), 3);
    add_background_object(create_sbrotorbladetunnel_2192(4192, 984), 3);
    add_background_object(create_sbbluecolumn_2258(-216, 1448), 3);
    add_background_object(create_sbdeck8_2185(12792, 536), 3);
    add_background_object(create_sbdeck7_2190(12912, 536), 3);
    add_background_object(create_sbwallright_2183(12792, 560), 3);
    add_background_object(create_sbwallright_2183(12776, 624), 3);
    add_background_object(create_sbwallleft_2186(12920, 560), 3);
    add_background_object(create_sbwallleft_2186(12920, 624), 3);
    add_background_object(create_sbwall_2160(12920, 752), 3);
    add_background_object(create_sbwallleft_2186(12920, 752), 3);
    add_background_object(create_sbwallright_2183(13048, 752), 3);
    add_background_object(create_sbwall_2160(12920, 880), 3);
    add_background_object(create_sbwall_2160(12792, 880), 3);
    add_background_object(create_sbwall_2160(12664, 880), 3);
    add_background_object(create_sbwallright_2183(13048, 880), 3);
    add_background_object(create_sbdeck8_2185(12984, 880), 3);
    add_background_object(create_sboutercurve4_2193(12728, 688), 3);
    add_background_object(create_sbsmallwall_2158(12664, 688), 3);
    add_background_object(create_sbwall_2160(12536, 880), 3);
    add_background_object(create_sbwall_2160(12664, 944), 3);
    add_background_object(create_sbwall_2160(12536, 944), 3);
    add_background_object(create_sbbigwall_2161(1920, 816), 3);
    add_background_object(create_sbbigwall_2161(1664, 752), 3);
    add_background_object(create_sbbigwall_2161(1280, 880), 3);
    add_background_object(create_sbdeck1_2162(8832, 856), 3);
    add_background_object(create_sbwall_2160(12408, 560), 3);
    add_background_object(create_sbdeck1_2162(12408, 536), 3);
    add_background_object(create_sbdeck1_2162(12856, 880), 3);
    add_background_object(create_sbshipfront_2166(12792, 944), 3);
    add_background_object(create_sbwall_2160(12408, 880), 3);
    add_background_object(create_sbdeck1_2162(12472, 880), 3);
    add_background_object(create_sbdeck1_2162(12600, 880), 3);
    add_background_object(create_sbdeck1_2162(12728, 880), 3);
    add_background_object(create_ship29_2097(2104, 1104), 3);
    add_background_object(create_sbwall_2160(2304, 944), 3);
    add_background_object(create_sbwall_2160(2048, 1040), 3);
    add_background_object(create_sbwall_2160(1408, 752), 3);
    add_background_object(create_sbbigwall_2161(1536, 880), 3);
    add_background_object(create_sbbigwall_2161(2176, 816), 3);
    add_background_object(create_sbwall_2160(2304, 1008), 3);
    add_background_object(create_sbdeck1_2162(1536, 728), 3);
    add_background_object(create_sbwall_2160(1792, 880), 3);
    add_background_object(create_sbwall_2160(1792, 944), 3);
    add_background_object(create_sbwall_2160(1920, 944), 3);
    add_background_object(create_sbdeck1_2162(1920, 792), 3);
    add_background_object(create_sbdeck1_2162(2048, 792), 3);
    add_background_object(create_sbbigwall_2161(2048, 944), 3);
    add_background_object(create_sbdeck7_2190(1896, 792), 3);
    add_background_object(create_sbdeck1_2162(2176, 792), 3);
    add_background_object(create_sbdeck1_2162(2432, 600), 3);
    add_background_object(create_sbwall_2160(2176, 1040), 3);
    add_background_object(create_sbwall_2160(2304, 1040), 3);
    add_background_object(create_sbdeck8_2185(1408, 664), 3);
    add_background_object(create_sbwallright_2183(1408, 688), 3);
    add_background_object(create_sbdeck1_2162(1408, 728), 3);
    add_background_object(create_sbinnercurve1_2194(2304, 688), 3);
    add_background_object(create_sbdeck11_2199(2304, 664), 3);
    add_background_object(create_sbwall_2160(2432, 624), 3);
    add_background_object(create_sbbigwall_2161(2432, 816), 3);
    add_background_object(create_sbwall_2160(2432, 688), 3);
    add_background_object(create_sbwall_2160(2432, 752), 3);
    add_background_object(create_sbbigwall_2161(2560, 688), 3);
    add_background_object(create_sbbigwall_2161(2688, 816), 3);
    add_background_object(create_sbwall_2160(2816, 688), 3);
    add_background_object(create_sbwall_2160(2816, 752), 3);
    add_background_object(create_sbwallright_2183(2560, 624), 3);
    add_background_object(create_sbdeck8_2185(2560, 600), 3);
    add_background_object(create_sbdeck1_2162(2560, 664), 3);
    add_background_object(create_sbdeck1_2162(2688, 664), 3);
    add_background_object(create_sbdeck7_2190(2536, 664), 3);
    add_background_object(create_sbbigwall_2161(2944, 624), 3);
    add_background_object(create_sbdeck8_2185(2944, 664), 3);
    add_background_object(create_sbwallleft_2186(2928, 624), 3);
    add_background_object(create_sbdeck1_2162(2816, 664), 3);
    add_background_object(create_sbdeck1_2162(2944, 600), 3);
    add_background_object(create_sbdeck7_2190(2920, 600), 3);
    add_background_object(create_sbdeck1_2162(3072, 600), 3);
    add_background_object(create_sbbigwall_2161(2944, 944), 3);
    add_background_object(create_sbdeck1_2162(3072, 920), 3);
    add_background_object(create_sbwallright_2183(2944, 752), 3);
    add_background_object(create_sbwallright_2183(2944, 816), 3);
    add_background_object(create_sbwallright_2183(2944, 880), 3);
    add_background_object(create_sbdeck1_2162(2944, 920), 3);
    add_background_object(create_sbwall_2160(3200, 624), 3);
    add_background_object(create_sbwall_2160(3200, 688), 3);
    add_background_object(create_sbdeck1_2162(3200, 600), 3);
    add_background_object(create_sbdeck8_2185(3328, 600), 3);
    add_background_object(create_sbwallright_2183(3328, 624), 3);
    add_background_object(create_sbwallright_2183(3328, 688), 3);
    add_background_object(create_ship32_2167(2488, 184), 3);
    add_background_object(create_ship34_2168(3128, 184), 3);
    add_background_object(create_ship35_2169(2584, 184), 3);
    add_background_object(create_ship36_2170(2584, 344), 3);
    add_background_object(create_ship33_2171(2488, 344), 3);
    add_background_object(create_ship37_2172(3128, 344), 3);
    add_background_object(create_quickbackdrop7_2173(2600, 344), 3);
    add_background_object(create_quickbackdrop8_2174(2600, 184), 3);
    add_background_object(create_ship35_2169(2840, 184), 3);
    add_background_object(create_ship36_2170(2840, 344), 3);
    add_background_object(create_quickbackdrop7_2173(2856, 344), 3);
    add_background_object(create_quickbackdrop8_2174(2856, 184), 3);
    add_background_object(create_ship35_2169(3112, 184), 3);
    add_background_object(create_ship36_2170(3112, 344), 3);
    add_background_object(create_blimpcable2_2149(3120, 184), 3);
    add_background_object(create_blimpcable2_2149(3136, 248), 3);
    add_background_object(create_blimpcable2_2149(3152, 312), 3);
    add_background_object(create_blimpcable2_2149(3168, 376), 3);
    add_background_object(create_blimpcable2_2149(3184, 440), 3);
    add_background_object(create_blimpcable2_2149(2592, 184), 3);
    add_background_object(create_blimpcable2_2149(2608, 248), 3);
    add_background_object(create_blimpcable2_2149(2624, 312), 3);
    add_background_object(create_blimpcable2_2149(2640, 376), 3);
    add_background_object(create_blimpcable2_2149(2656, 440), 3);
    add_background_object(create_blimpcable2_2149(2848, 184), 3);
    add_background_object(create_blimpcable2_2149(2864, 248), 3);
    add_background_object(create_blimpcable2_2149(2880, 312), 3);
    add_background_object(create_blimpcable2_2149(2896, 376), 3);
    add_background_object(create_blimpcable2_2149(2912, 440), 3);
    add_background_object(create_blimpcable2_2149(2672, 504), 3);
    add_background_object(create_blimpcable3_2157(2584, 504), 3);
    add_background_object(create_blimpcable2_2149(2928, 504), 3);
    add_background_object(create_blimpcable2_2149(3200, 504), 3);
    add_background_object(create_blimpcable3_2157(2840, 504), 3);
    add_background_object(create_blimpcable3_2157(3112, 504), 3);
    add_background_object(create_blimpcable3_2157(2584, 568), 3);
    add_background_object(create_blimpcable2_2149(2688, 568), 3);
    add_background_object(create_blimpcable3_2157(2840, 568), 3);
    add_background_object(create_sbbigwall_2161(3712, 624), 3);
    add_background_object(create_sbwallleft_2186(3568, 688), 3);
    add_background_object(create_sbwallleft_2186(3696, 560), 3);
    add_background_object(create_sbwallleft_2186(3696, 496), 3);
    add_background_object(create_sbbigwall_2161(3712, 368), 3);
    add_background_object(create_sbwallleft_2186(3696, 432), 3);
    add_background_object(create_sbwallleft_2186(3696, 368), 3);
    add_background_object(create_sbwallleft_2186(3696, 304), 3);
    add_background_object(create_sbwallleft_2186(3696, 240), 3);
    add_background_object(create_sbbigwall_2161(3584, 112), 3);
    add_background_object(create_sbwallleft_2186(3568, 176), 3);
    add_background_object(create_sbwallleft_2186(3568, 112), 3);
    add_background_object(create_sbbigwall_2161(3584, -16), 3);
    add_background_object(create_sbwallleft_2186(3568, 48), 3);
    add_background_object(create_sbwallleft_2186(3568, -16), 3);
    add_background_object(create_sbdeck7_2190(2920, 920), 3);
    add_background_object(create_sbdeck1_2162(3328, 920), 3);
    add_background_object(create_sbdeck1_2162(3200, 920), 3);
    add_background_object(create_sbbigwall_2161(3456, 944), 3);
    add_background_object(create_sbdeck1_2162(3584, 920), 3);
    add_background_object(create_sbdeck1_2162(3456, 920), 3);
    add_background_object(create_sbbigwall_2161(3712, 944), 3);
    add_background_object(create_sbbigwalltunnel_2273(6144, 240), 3);
    add_background_object(create_sbdeck1_2162(3840, 856), 3);
    add_background_object(create_sbdeck1_2162(3712, 920), 3);
    add_background_object(create_sbdeck7_2190(3560, 664), 3);
    add_background_object(create_sbwall_2160(3584, 688), 3);
    add_background_object(create_sbwall_2160(3840, 112), 3);
    add_background_object(create_sbwall_2160(3840, 176), 3);
    add_background_object(create_sbwall_2160(3840, 48), 3);
    add_background_object(create_sbwall_2160(3840, -16), 3);
    add_background_object(create_sbwallslope2_2196(3584, 624), 3);
    add_background_object(create_sbdeck10_2197(3584, 600), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3648, 984), 3);
    add_background_object(create_sbwall_2160(3840, 880), 3);
    add_background_object(create_sbdeck7_2190(3816, 856), 3);
    add_background_object(create_sbwallleft_2186(3824, 880), 3);
    add_background_object(create_sbdeck7walkthru_2181(2072, 520), 3);
    add_background_object(create_sbdeck8walkthru_2182(3072, 816), 3);
    add_background_object(create_sbdeck1walkthru_2184(2096, 520), 3);
    add_background_object(create_sbwallleft_2186(4208, 752), 3);
    add_background_object(create_sbwallleft_2186(4208, 688), 3);
    add_background_object(create_sbwallleft_2186(4208, 624), 3);
    add_background_object(create_sbwallleft_2186(4208, 560), 3);
    add_background_object(create_sbwallleft_2186(4208, 496), 3);
    add_background_object(create_sbwallright_2183(3968, 880), 3);
    add_background_object(create_sbdeck8_2185(3968, 856), 3);
    add_background_object(create_sbwallright_2183(3968, 688), 3);
    add_background_object(create_sbwallright_2183(3968, 624), 3);
    add_background_object(create_sbwallright_2183(3968, 560), 3);
    add_background_object(create_sbwallright_2183(3968, 496), 3);
    add_background_object(create_sbwallright_2183(3968, 432), 3);
    add_background_object(create_sbwallright_2183(3968, 368), 3);
    add_background_object(create_sbwallright_2183(3968, 304), 3);
    add_background_object(create_sbbigwall_2161(3968, 112), 3);
    add_background_object(create_sbbigwall_2161(3968, -16), 3);
    add_background_object(create_sbwallright_2183(3968, 240), 3);
    add_background_object(create_sbdeck8_2185(3984, 696), 3);
    add_background_object(create_sbdeck7_2190(4184, 616), 3);
    add_background_object(create_sbdeck8_2185(3984, 472), 3);
    add_background_object(create_sbbigwall_2161(4224, 48), 3);
    add_background_object(create_sbbigwall_2161(4224, -80), 3);
    add_background_object(create_sbwallleft_2186(4336, 880), 3);
    add_background_object(create_sboutercurve1_2270(4672, 304), 3);
    add_background_object(create_sboutercurve2_2271(4736, 304), 3);
    add_background_object(create_sboutercurve3_2272(4672, 368), 3);
    add_background_object(create_sboutercurve4_2193(4736, 368), 3);
    add_background_object(create_sbdeck1_2162(4608, 496), 3);
    add_background_object(create_sbwall_2160(4480, 240), 3);
    add_background_object(create_sbinnercurve1_2194(4736, 368), 3);
    add_background_object(create_sbinnercurve4_2198(4608, 240), 3);
    add_background_object(create_sbdeck11_2199(4736, 368), 3);
    add_background_object(create_sbwall_2160(4480, 368), 3);
    add_background_object(create_sbwall_2160(4480, 304), 3);
    add_background_object(create_sbdeck1_2162(4480, 496), 3);
    add_background_object(create_sbwall_2160(4224, 176), 3);
    add_background_object(create_sbwall_2160(4352, 176), 3);
    add_background_object(create_sbdeck7_2190(4328, 880), 3);
    add_background_object(create_sbdeck11_2199(4608, 752), 3);
    add_background_object(create_sbdeck1_2162(4480, 880), 3);
    add_background_object(create_sbdeck7_2190(5224, 896), 3);
    add_background_object(create_sbdeck8_2185(5376, 896), 3);
    add_background_object(create_sbdeck1_2162(4224, 496), 3);
    add_background_object(create_sbdeck1_2162(4352, 496), 3);
    add_background_object(create_sbdeck7_2190(4200, 496), 3);
    add_background_object(create_sbbigwall_2161(4480, 112), 3);
    add_background_object(create_sbbigwall_2161(4480, -16), 3);
    add_background_object(create_sbbigwall_2161(4736, -16), 3);
    add_background_object(create_sbbigwall_2161(4864, 368), 3);
    add_background_object(create_sbdeck1_2162(4992, 368), 3);
    add_background_object(create_sbwallleft_2186(4464, 240), 3);
    add_background_object(create_sbwallleft_2186(4464, 304), 3);
    add_background_object(create_sbwallleft_2186(4368, 368), 3);
    add_background_object(create_sbdeck1_2162(4352, 344), 3);
    add_background_object(create_sbdeck7_2190(4328, 344), 3);
    add_background_object(create_sbwall_2160(4352, 880), 3);
    add_background_object(create_sbdeck1_2162(4352, 880), 3);
    add_background_object(create_sbwall_2160(4352, 624), 3);
    add_background_object(create_sbwallright_2183(4592, 368), 3);
    add_background_object(create_sbwallleft_2186(5120, 752), 3);
    add_background_object(create_sbwallright_2183(6272, 240), 3);
    add_background_object(create_sbwallright_2183(6272, 304), 3);
    add_background_object(create_sbbigwall_2161(6016, 112), 3);
    add_background_object(create_sbwallleft_2186(6144, 368), 3);
    add_background_object(create_sbwallleft_2186(6144, 304), 3);
    add_background_object(create_sbwall_2160(6416, 496), 3);
    add_background_object(create_sbwallleft_2186(6144, 496), 3);
    add_background_object(create_sbbigwall_2161(5760, 112), 3);
    add_background_object(create_sbbigwall_2161(6160, 496), 3);
    add_background_object(create_sbwall_2160(6272, 880), 3);
    add_background_object(create_sbwall_2160(6144, 880), 3);
    add_background_object(create_sbdeck1_2162(6400, 344), 3);
    add_background_object(create_sbwall_2160(6272, 112), 3);
    add_background_object(create_sbwall_2160(6400, 112), 3);
    add_background_object(create_sbdeck1walkthru_2184(6016, 600), 3);
    add_background_object(create_sbdeck1walkthru_2184(5888, 600), 3);
    add_background_object(create_sbdeck7walkthru_2181(5864, 600), 3);
    add_background_object(create_sbwallleft_2186(6144, 560), 3);
    add_background_object(create_sbdeck8_2185(6144, 600), 3);
    add_background_object(create_sbwall_2160(5888, 688), 3);
    add_background_object(create_sbdeck1_2162(5888, 688), 3);
    add_background_object(create_sbwall_2160(5760, 688), 3);
    add_background_object(create_sbdeck1_2162(5760, 688), 3);
    add_background_object(create_sbwall_2160(5632, 688), 3);
    add_background_object(create_sbdeck1_2162(5632, 688), 3);
    add_background_object(create_sboutercurve2_2271(6272, 688), 3);
    add_background_object(create_sboutercurve4_2193(6272, 752), 3);
    add_background_object(create_sbbigwall_2161(5760, 752), 3);
    add_background_object(create_sbbigwall_2161(5760, 1008), 3);
    add_background_object(create_sbinnercurve4_2198(6016, 816), 3);
    add_background_object(create_sbinnercurve2_2248(6016, 944), 3);
    add_background_object(create_sbinnercurve3_2203(6272, 624), 3);
    add_background_object(create_sbwall_2160(6400, 624), 3);
    add_background_object(create_sbwall_2160(6400, 688), 3);
    add_background_object(create_sbwall_2160(6400, 752), 3);
    add_background_object(create_sbwall_2160(6400, 816), 3);
    add_background_object(create_sbwall_2160(6400, 880), 3);
    add_background_object(create_sbinnercurve1_2194(6272, 752), 3);
    add_background_object(create_sboutercurve1_2270(6080, 880), 3);
    add_background_object(create_sboutercurve3_2272(6080, 944), 3);
    add_background_object(create_sbwall_2160(6144, 944), 3);
    add_background_object(create_sbwall_2160(6272, 944), 3);
    add_background_object(create_sbbigwall_2161(6016, 688), 3);
    add_background_object(create_sbbigwall_2161(6016, 1072), 3);
    add_background_object(create_sbbigwall_2161(6272, 1072), 3);
    add_background_object(create_sbinnercurve1_2194(6528, 944), 3);
    add_background_object(create_sbwallright_2183(6512, 880), 3);
    add_background_object(create_sbwallright_2183(6512, 752), 3);
    add_background_object(create_sbwallright_2183(6512, 816), 3);
    add_background_object(create_sbwallright_2183(6512, 688), 3);
    add_background_object(create_sbbigwall_2161(6528, 1072), 3);
    add_background_object(create_sbbigwall_2161(6784, 944), 3);
    add_background_object(create_sbbigwall_2161(6784, 1072), 3);
    add_background_object(create_sbwall_2160(6656, 1008), 3);
    add_background_object(create_sbwall_2160(6656, 944), 3);
    add_background_object(create_sbdeck1_2162(6656, 920), 3);
    add_background_object(create_sboutercurve4_2193(6464, 944), 3);
    add_background_object(create_sbsmallwall_2158(6400, 944), 3);
    add_background_object(create_sbdeck1_2162(6784, 920), 3);
    add_background_object(create_sbdeck1_2162(6912, 920), 3);
    add_background_object(create_sbdeck1walkthru_2184(6912, 824), 3);
    add_background_object(create_sbdeck1walkthru_2184(6784, 824), 3);
    add_background_object(create_sbdeck7walkthru_2181(6760, 824), 3);
    add_background_object(create_sbdeck1_2162(6912, 664), 3);
    add_background_object(create_sbwallleft_2186(7024, 688), 3);
    add_background_object(create_sbwallleft_2186(7024, 752), 3);
    add_background_object(create_sbwallleft_2186(7024, 816), 3);
    add_background_object(create_sbwallleft_2186(7024, 880), 3);
    add_background_object(create_sbbigwalltunnel2_2274(7104, 688), 3);
    add_background_object(create_sbsmallwall_2158(7040, 688), 3);
    add_background_object(create_sbsmallwall_2158(7040, 752), 3);
    add_background_object(create_sbsmallwall_2158(7040, 816), 3);
    add_background_object(create_sbsmallwall_2158(7040, 880), 3);
    add_background_object(create_sbwall_2160(7296, 944), 3);
    add_background_object(create_sbwall_2160(7296, 1008), 3);
    add_background_object(create_sbbigwall_2161(7424, 752), 3);
    add_background_object(create_sbbigwall_2161(7424, 880), 3);
    add_background_object(create_sbbigwall_2161(7424, 1008), 3);
    add_background_object(create_sbwall_2160(7168, 624), 3);
    add_background_object(create_sbwallleft_2186(7152, 624), 3);
    add_background_object(create_sbwallright_2183(7280, 624), 3);
    add_background_object(create_sbwallleft_2186(7152, 688), 3);
    add_background_object(create_sbwallleft_2186(7152, 752), 3);
    add_background_object(create_sbwallright_2183(7104, 688), 3);
    add_background_object(create_sbwallright_2183(7104, 752), 3);
    add_background_object(create_sbwallleft_2186(7408, 752), 3);
    add_background_object(create_sbdeck6_2165(7040, 664), 3);
    add_background_object(create_sbdeck8walkthru_2182(7104, 664), 3);
    add_background_object(create_sbdeck1_2162(7424, 728), 3);
    add_background_object(create_sbdeck1_2162(7552, 728), 3);
    add_background_object(create_sbdeck7_2190(6888, 664), 3);
    add_background_object(create_sbwall_2160(7168, 560), 3);
    add_background_object(create_sbwallleft_2186(7152, 560), 3);
    add_background_object(create_sbwall_2160(7168, 496), 3);
    add_background_object(create_sbwallright_2183(7280, 560), 3);
    add_background_object(create_sbwallright_2183(7280, 496), 3);
    add_background_object(create_sbwallleft_2186(7152, 496), 3);
    add_background_object(create_sbbigwall_2161(7040, 368), 3);
    add_background_object(create_sbbigwall_2161(6784, 368), 3);
    add_background_object(create_sbbigwall_2161(6400, 368), 3);
    add_background_object(create_sbdeck7_2190(5480, 688), 3);
    add_background_object(create_sbdeck1_2162(5504, 688), 3);
    add_background_object(create_sbbigwall_2161(5760, -16), 3);
    add_background_object(create_sbbigwall_2161(4992, -16), 3);
    add_background_object(create_sbbigwall_2161(5504, -16), 3);
    add_background_object(create_sbbigwall_2161(6016, -16), 3);
    add_background_object(create_sbbigwall_2161(6272, -16), 3);
    add_background_object(create_sbwall_2160(5888, 1136), 3);
    add_background_object(create_sbwall_2160(5760, 1136), 3);
    add_background_object(create_sbbigwall_2161(5504, 752), 3);
    add_background_object(create_sbbigwall_2161(5504, 880), 3);
    add_background_object(create_sbbigwall_2161(4224, 688), 3);
    add_background_object(create_sbwallright_2183(4464, 752), 3);
    add_background_object(create_sbbigwall_2161(4352, 944), 3);
    add_background_object(create_sbbigwall_2161(4736, 880), 3);
    add_background_object(create_sbdeck12_2275(4864, 752), 3);
    add_background_object(create_sbwall_2160(4608, 1008), 3);
    add_background_object(create_sbwall_2160(4736, 1008), 3);
    add_background_object(create_sbwall_2160(4864, 1008), 3);
    add_background_object(create_sbwall_2160(4992, 1008), 3);
    add_background_object(create_sbbigwall_2161(5120, 944), 3);
    add_background_object(create_sbwall_2160(5376, 1008), 3);
    add_background_object(create_sbwall_2160(5504, 1008), 3);
    add_background_object(create_sbwall_2160(5632, 1008), 3);
    add_background_object(create_sbwall_2160(5632, 1072), 3);
    add_background_object(create_sbdeck8_2185(5504, 880), 3);
    add_background_object(create_sbceiling2_2163(5504, 1072), 3);
    add_background_object(create_sbceiling2_2163(5632, 1136), 3);
    add_background_object(create_sbceiling1_2195(2432, 1040), 3);
    add_background_object(create_sbbigwall_2161(2432, 944), 3);
    add_background_object(create_sbdeck1_2162(6528, 344), 3);
    add_background_object(create_sbwallright_2183(6656, 368), 3);
    add_background_object(create_sbwallright_2183(6656, 432), 3);
    add_background_object(create_sbwallleft_2186(6768, 368), 3);
    add_background_object(create_sbwallleft_2186(6768, 432), 3);
    add_background_object(create_sbdeck1_2162(6912, 344), 3);
    add_background_object(create_sbbigwall_2161(6528, 48), 3);
    add_background_object(create_sbwall_2160(6528, -16), 3);
    add_background_object(create_sbwall_2160(6656, -16), 3);
    add_background_object(create_sbbigwall_2161(6784, 48), 3);
    add_background_object(create_sbwall_2160(6784, -16), 3);
    add_background_object(create_sbwall_2160(6912, -16), 3);
    add_background_object(create_sbwall_2160(6784, 240), 3);
    add_background_object(create_sbwall_2160(6528, 240), 3);
    add_background_object(create_sbdeck1_2162(6528, 240), 3);
    add_background_object(create_sbwallright_2183(6912, 240), 3);
    add_background_object(create_sbwallleft_2186(6512, 240), 3);
    add_background_object(create_sbdeck7_2190(6504, 240), 3);
    add_background_object(create_sbdeck8_2185(6912, 240), 3);
    add_background_object(create_sbdeck1_2162(6784, 240), 3);
    add_background_object(create_sbdeck1_2162(6656, 240), 3);
    add_background_object(create_sbdeck1_2162(7040, 344), 3);
    add_background_object(create_sbdeck1_2162(7168, 344), 3);
    add_background_object(create_sbbigwall_2161(7040, 48), 3);
    add_background_object(create_sbwall_2160(7040, -16), 3);
    add_background_object(create_sbwall_2160(7168, -16), 3);
    add_background_object(create_sbwallleft_2186(6144, 432), 3);
    add_background_object(create_sbdeck6_2165(6080, 400), 3);
    add_background_object(create_sbdeck7_2190(6056, 400), 3);
    add_background_object(create_sbdeck8_2185(6288, 344), 3);
    add_background_object(create_sbwallleft_2186(6400, 368), 3);
    add_background_object(create_sbwallleft_2186(6400, 432), 3);
    add_background_object(create_sbwallleft_2186(7408, 816), 3);
    add_background_object(create_sbwallleft_2186(7408, 880), 3);
    add_background_object(create_sbwallright_2183(7280, 688), 3);
    add_background_object(create_sbwallright_2183(7232, 752), 3);
    add_background_object(create_sbwallright_2183(7232, 816), 3);
    add_background_object(create_sbwallright_2183(7232, 912), 3);
    add_background_object(create_sbbigwall_2161(7040, 944), 3);
    add_background_object(create_sbwallright_2183(7280, 432), 3);
    add_background_object(create_sbwallright_2183(7280, 368), 3);
    add_background_object(create_sbdeck8_2185(7296, 344), 3);
    add_background_object(create_sbdeck1walkthru_2184(7296, 728), 3);
    add_background_object(create_sbwall_2160(7168, 688), 3);
    add_background_object(create_sbbigwall_2161(7168, 1072), 3);
    add_background_object(create_sbwall_2160(7040, 1072), 3);
    add_background_object(create_sbwall_2160(7040, 1136), 3);
    add_background_object(create_sbceiling1_2195(7424, 1136), 3);
    add_background_object(create_sbwall_2160(6784, 304), 3);
    add_background_object(create_sbwallright_2183(6912, 304), 3);
    add_background_object(create_sbwallleft_2186(6768, 304), 3);
    add_background_object(create_sbdeck8_2185(6784, 344), 3);
    add_background_object(create_sbbigwall_2161(7552, 48), 3);
    add_background_object(create_sbwall_2160(7552, -16), 3);
    add_background_object(create_sbwall_2160(7680, -16), 3);
    add_background_object(create_sbironwall_2152(7424, 560), 3);
    add_background_object(create_sbdeck7walkthru_2181(7400, 536), 3);
    add_background_object(create_sbdeck1walkthru_2184(7424, 536), 3);
    add_background_object(create_sbdeck1walkthru_2184(7552, 536), 3);
    add_background_object(create_sbbigwall_2161(7296, 48), 3);
    add_background_object(create_sbwall_2160(7296, -16), 3);
    add_background_object(create_sbwall_2160(7424, -16), 3);
    add_background_object(create_sbbigwall_2161(7552, 176), 3);
    add_background_object(create_sbwallleft_2186(7536, 176), 3);
    add_background_object(create_sbwallleft_2186(7536, 240), 3);
    add_background_object(create_sbdeck4_2202(7680, 696), 3);
    add_background_object(create_sbdeck9_2188(7936, 632), 3);
    add_background_object(create_sbdeck3_2175(8064, 696), 3);
    add_background_object(create_sbbigwall_2161(7680, 752), 3);
    add_background_object(create_sbbigwall_2161(7680, 880), 3);
    add_background_object(create_sbbigwall_2161(7680, 1008), 3);
    add_background_object(create_sbbigwall_2161(7936, 752), 3);
    add_background_object(create_sbbigwall_2161(7936, 880), 3);
    add_background_object(create_sbwallslope4_2201(7704, 720), 3);
    add_background_object(create_sbwallslope3_2178(8064, 720), 3);
    add_background_object(create_sbwallslope2_2196(7808, 656), 3);
    add_background_object(create_sbwallslope1_2187(7936, 656), 3);
    add_background_object(create_sbwall_2160(7808, 720), 3);
    add_background_object(create_sbwall_2160(7936, 720), 3);
    add_background_object(create_sbdeck5_2176(8448, 472), 3);
    add_background_object(create_sbbigwall_2161(7808, 48), 3);
    add_background_object(create_sbwall_2160(7808, -16), 3);
    add_background_object(create_sbwall_2160(7936, -16), 3);
    add_background_object(create_sbbigwall_2161(7808, 176), 3);
    add_background_object(create_sbbigwall_2161(7808, 304), 3);
    add_background_object(create_sbwall_2160(8064, -16), 3);
    add_background_object(create_sbwall_2160(8192, -16), 3);
    add_background_object(create_sbbigwall_2161(8064, 240), 3);
    add_background_object(create_sbbigwall_2161(8192, 880), 3);
    add_background_object(create_sbbigwall_2161(8192, 1008), 3);
    add_background_object(create_sbdeck1_2162(8192, 728), 3);
    add_background_object(create_sbdeck1_2162(8192, 536), 3);
    add_background_object(create_sbwall_2160(8192, 560), 3);
    add_background_object(create_sbwallleft_2186(8192, 560), 3);
    add_background_object(create_sbwall_2160(8320, 560), 3);
    add_background_object(create_sbdeck1_2162(8320, 728), 3);
    add_background_object(create_sbdeck4_2202(8320, 504), 3);
    add_background_object(create_sbwall_2160(8448, 560), 3);
    add_background_object(create_sbwallslope4_2201(8344, 528), 3);
    add_background_object(create_sbwallslope6_2179(8448, 496), 3);
    add_background_object(create_sbwall_2160(8448, 528), 3);
    add_background_object(create_sbdeck8_2185(8448, 728), 3);
    add_background_object(create_sbbigwall_2161(8448, 880), 3);
    add_background_object(create_sbwallright_2183(8448, 752), 3);
    add_background_object(create_sbdeck1_2162(8576, 856), 3);
    add_background_object(create_sbdeck1_2162(8448, 856), 3);
    add_background_object(create_sbwall_2160(8576, 560), 3);
    add_background_object(create_sbbluecolumn_2258(5584, 496), 3);
    add_background_object(create_sbceiling1_2195(5376, 496), 3);
    add_background_object(create_sbwall_2160(5504, 432), 3);
    add_background_object(create_sbbluecolumn_2258(5584, 560), 3);
    add_background_object(create_sbbluecolumn_2258(5584, 624), 3);
    add_background_object(create_sbbluecolumn_2258(5488, 496), 3);
    add_background_object(create_sbbluecolumn_2258(5488, 560), 3);
    add_background_object(create_sbbluecolumn_2258(5488, 624), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6224, 816), 3);
    add_background_object(create_sbbluesupportbeam1_2259(6144, 1008), 3);
    add_background_object(create_sbbluesupportbeam1_2259(6240, 1008), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6640, 688), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6656, 752), 3);
    add_background_object(create_sbbluesupportbeam2_2260(6672, 816), 3);
    add_background_object(create_sbwall_2160(5120, 432), 3);
    add_background_object(create_sbbluecolumn_2258(5200, 304), 3);
    add_background_object(create_sbwall_2160(5376, 368), 3);
    add_background_object(create_sbwall_2160(5248, 368), 3);
    add_background_object(create_sbwall_2160(5120, 368), 3);
    add_background_object(create_sbwall_2160(5568, 368), 3);
    add_background_object(create_sboutercurve1_2270(5312, 176), 3);
    add_background_object(create_sboutercurve2_2271(5376, 176), 3);
    add_background_object(create_sboutercurve3_2272(5312, 240), 3);
    add_background_object(create_sboutercurve4_2193(5376, 240), 3);
    add_background_object(create_sbdeck1_2162(5248, 368), 3);
    add_background_object(create_sbinnercurve1_2194(5376, 240), 3);
    add_background_object(create_sbinnercurve4_2198(5248, 112), 3);
    add_background_object(create_sbdeck11_2199(5376, 240), 3);
    add_background_object(create_sbwall_2160(5120, 240), 3);
    add_background_object(create_sbwallright_2183(5232, 240), 3);
    add_background_object(create_sbceiling2_2163(4992, 240), 3);
    add_background_object(create_sbbigwall_2161(4992, 112), 3);
    add_background_object(create_sbwall_2160(5568, 304), 3);
    add_background_object(create_sbwall_2160(5504, 240), 3);
    add_background_object(create_sbdeck1_2162(4864, 368), 3);
    add_background_object(create_sbwallleft_2186(5744, 176), 3);
    add_background_object(create_sbwallleft_2186(5744, 112), 3);
    add_background_object(create_sboutercurve2_2271(5632, 240), 3);
    add_background_object(create_sbdeck1_2162(5504, 240), 3);
    add_background_object(create_sbinnercurve2_2248(5696, 304), 3);
    add_background_object(create_sbsmallwall_2158(5760, 432), 3);
    add_background_object(create_sbwall_2160(5632, 432), 3);
    add_background_object(create_sbwallright_2183(5808, 432), 3);
    add_background_object(create_sbironwall_2152(2096, 544), 3);
    add_background_object(create_sbdeck1walkthru_2184(2224, 520), 3);
    add_background_object(create_sbdeck8walkthru_2182(2352, 520), 3);
    add_background_object(create_sbbigwall_2161(8704, 1008), 3);
    add_background_object(create_sbbigwall_2161(8960, 1008), 3);
    add_background_object(create_sbdeck1_2162(8704, 856), 3);
    add_background_object(create_sbinnercurve1_2194(9088, 752), 3);
    add_background_object(create_sbdeck11_2199(9088, 728), 3);
    add_background_object(create_sbwall_2160(9216, 688), 3);
    add_background_object(create_sbwallright_2183(4848, 752), 3);
    add_background_object(create_sbwallleft_2186(4736, 752), 3);
    add_background_object(create_sbwallleft_2186(2432, 624), 3);
    add_background_object(create_sbwallleft_2186(9216, 688), 3);
    add_background_object(create_sbwall_2160(9216, 624), 3);
    add_background_object(create_sbwallleft_2186(9216, 624), 3);
    add_background_object(create_sbwall_2160(9216, 560), 3);
    add_background_object(create_sbwallleft_2186(9216, 560), 3);
    add_background_object(create_sbwall_2160(9216, 496), 3);
    add_background_object(create_sbwallleft_2186(9216, 496), 3);
    add_background_object(create_sbwall_2160(9216, 432), 3);
    add_background_object(create_sbwallleft_2186(9216, 432), 3);
    add_background_object(create_sbwall_2160(9216, 368), 3);
    add_background_object(create_sbwallleft_2186(9216, 368), 3);
    add_background_object(create_sbwall_2160(9216, 304), 3);
    add_background_object(create_sbwallleft_2186(9216, 304), 3);
    add_background_object(create_sbwall_2160(9216, 240), 3);
    add_background_object(create_sbwallleft_2186(9216, 240), 3);
    add_background_object(create_sbbrokenfloor_2164(9600, 624), 3);
    add_background_object(create_sbbrokenfloor_2164(9472, 624), 3);
    add_background_object(create_sbbrokenfloor_2164(9344, 624), 3);
    add_background_object(create_sbwall_2160(7680, 304), 3);
    add_background_object(create_sbceiling2_2163(7552, 304), 3);
    add_background_object(create_sbceiling2_2163(7680, 368), 3);
    add_background_object(create_sboutercurve1_2270(9216, 176), 3);
    add_background_object(create_sboutercurve2_2271(9280, 176), 3);
    add_background_object(create_sbinnercurve2_2248(9344, 1008), 3);
    add_background_object(create_sbbigwall_2161(9344, 1136), 3);
    add_background_object(create_sbwall_2160(9216, 880), 3);
    add_background_object(create_sbwall_2160(9216, 816), 3);
    add_background_object(create_sbwall_2160(9216, 752), 3);
    add_background_object(create_sbwall_2160(9216, 1072), 3);
    add_background_object(create_sbwall_2160(9216, 1008), 3);
    add_background_object(create_sbwall_2160(9216, 944), 3);
    add_background_object(create_sbbigwall_2161(9088, 1136), 3);
    add_background_object(create_sbwall_2160(8960, 1136), 3);
    add_background_object(create_sbceiling2_2163(8832, 1136), 3);
    add_background_object(create_sbceiling2_2163(8960, 1200), 3);
    add_background_object(create_sbwallright_2183(9328, 240), 3);
    add_background_object(create_sbwallright_2183(9328, 304), 3);
    add_background_object(create_sbwallright_2183(9328, 368), 3);
    add_background_object(create_sbwallright_2183(9328, 432), 3);
    add_background_object(create_sbwallright_2183(9328, 496), 3);
    add_background_object(create_sbwallright_2183(9328, 560), 3);
    add_background_object(create_sbwallright_2183(9328, 624), 3);
    add_background_object(create_sbwallright_2183(9328, 688), 3);
    add_background_object(create_sbwallright_2183(9328, 752), 3);
    add_background_object(create_sbwallright_2183(9328, 816), 3);
    add_background_object(create_sbwallright_2183(9328, 880), 3);
    add_background_object(create_sbwallright_2183(9328, 944), 3);
    add_background_object(create_sbinnercurve1_2194(9600, 1008), 3);
    add_background_object(create_sbwall_2160(9728, 688), 3);
    add_background_object(create_sbwallleft_2186(9728, 688), 3);
    add_background_object(create_sbwall_2160(9728, 624), 3);
    add_background_object(create_sbwallleft_2186(9728, 624), 3);
    add_background_object(create_sbwall_2160(9728, 560), 3);
    add_background_object(create_sbwallleft_2186(9728, 560), 3);
    add_background_object(create_sbwall_2160(9728, 496), 3);
    add_background_object(create_sbwallleft_2186(9728, 496), 3);
    add_background_object(create_sbwall_2160(9728, 432), 3);
    add_background_object(create_sbwallleft_2186(9728, 432), 3);
    add_background_object(create_sbwall_2160(9728, 368), 3);
    add_background_object(create_sbwallleft_2186(9728, 368), 3);
    add_background_object(create_sbwall_2160(9728, 304), 3);
    add_background_object(create_sbwallleft_2186(9728, 304), 3);
    add_background_object(create_sbwall_2160(9728, 240), 3);
    add_background_object(create_sbwallleft_2186(9728, 240), 3);
    add_background_object(create_sboutercurve1_2270(9728, 176), 3);
    add_background_object(create_sboutercurve2_2271(9792, 176), 3);
    add_background_object(create_sbinnercurve2_2248(9856, 1008), 3);
    add_background_object(create_sbbigwall_2161(9856, 1136), 3);
    add_background_object(create_sbwall_2160(9728, 880), 3);
    add_background_object(create_sbwall_2160(9728, 816), 3);
    add_background_object(create_sbwall_2160(9728, 752), 3);
    add_background_object(create_sbwall_2160(9728, 1072), 3);
    add_background_object(create_sbwall_2160(9728, 1008), 3);
    add_background_object(create_sbwall_2160(9728, 944), 3);
    add_background_object(create_sbbigwall_2161(9600, 1136), 3);
    add_background_object(create_sbwallright_2183(9840, 240), 3);
    add_background_object(create_sbwallright_2183(9840, 304), 3);
    add_background_object(create_sbwallright_2183(9840, 368), 3);
    add_background_object(create_sbwallright_2183(9840, 432), 3);
    add_background_object(create_sbwallright_2183(9840, 496), 3);
    add_background_object(create_sbwallright_2183(9840, 560), 3);
    add_background_object(create_sbwallright_2183(9840, 624), 3);
    add_background_object(create_sbwallright_2183(9840, 688), 3);
    add_background_object(create_sbwallright_2183(9840, 752), 3);
    add_background_object(create_sbwallright_2183(9840, 816), 3);
    add_background_object(create_sbwallright_2183(9840, 880), 3);
    add_background_object(create_sbwallright_2183(9840, 944), 3);
    add_background_object(create_sbwall_2160(9472, 560), 3);
    add_background_object(create_sbwall_2160(9472, 496), 3);
    add_background_object(create_sbwallleft_2186(9472, 496), 3);
    add_background_object(create_sbwallright_2183(9584, 496), 3);
    add_background_object(create_sbwallleft_2186(9472, 560), 3);
    add_background_object(create_sbwallright_2183(9584, 560), 3);
    add_background_object(create_sbwall_2160(9472, 432), 3);
    add_background_object(create_sbwall_2160(9472, 368), 3);
    add_background_object(create_sbwallleft_2186(9472, 368), 3);
    add_background_object(create_sbwallright_2183(9584, 368), 3);
    add_background_object(create_sbwallleft_2186(9472, 432), 3);
    add_background_object(create_sbwallright_2183(9584, 432), 3);
    add_background_object(create_sbwall_2160(9472, 304), 3);
    add_background_object(create_sbwall_2160(9472, 240), 3);
    add_background_object(create_sbwallleft_2186(9472, 240), 3);
    add_background_object(create_sbwallright_2183(9584, 240), 3);
    add_background_object(create_sbwallleft_2186(9472, 304), 3);
    add_background_object(create_sbwallright_2183(9584, 304), 3);
    add_background_object(create_sbwall_2160(9472, 176), 3);
    add_background_object(create_sbwall_2160(9472, 112), 3);
    add_background_object(create_sbwallleft_2186(9472, 176), 3);
    add_background_object(create_sbwallright_2183(9584, 176), 3);
    add_background_object(create_sbwall_2160(9472, 48), 3);
    add_background_object(create_sbwall_2160(9472, -16), 3);
    add_background_object(create_sbwall_2160(9344, -16), 3);
    add_background_object(create_sbwall_2160(9600, -16), 3);
    add_background_object(create_ship28_2088(9888, 1280), 3);
    add_background_object(create_ship28_2088(9928, 1264), 3);
    add_background_object(create_shipbottomsail_2087(9216, 1368), 3);
    add_background_object(create_shipbottomsail_2087(9512, 1328), 3);
    add_background_object(create_shipbottomsail_2087(9592, 1304), 3);
    add_background_object(create_shipbottomsail_2087(9280, 1344), 3);
    add_background_object(create_shipbottomsail_2087(9024, 1344), 3);
    add_background_object(create_shipbottomsail_2087(9336, 1304), 3);
    add_background_object(create_ship26_2095(9088, 1432), 3);
    add_background_object(create_ship26_2095(9152, 1424), 3);
    add_background_object(create_ship26_2095(9216, 1416), 3);
    add_background_object(create_ship26_2095(9280, 1408), 3);
    add_background_object(create_ship26_2095(9344, 1400), 3);
    add_background_object(create_ship26_2095(9408, 1392), 3);
    add_background_object(create_ship26_2095(9472, 1384), 3);
    add_background_object(create_ship28_2088(9768, 1328), 3);
    add_background_object(create_ship27_2096(9536, 1368), 3);
    add_background_object(create_ship28_2088(9808, 1312), 3);
    add_background_object(create_ship28_2088(9848, 1296), 3);
    add_background_object(create_ship26_2095(9024, 1440), 3);
    add_background_object(create_shipthrusterfront_2098(9280, 1376), 3);
    add_background_object(create_shipthrusterend_2099(8896, 1376), 3);
    add_background_object(create_shipthrustermid_2101(8992, 1376), 3);
    add_background_object(create_shipbottomsailshadow_2102(9224, 1264), 3);
    add_background_object(create_shipthrusterend_2099(8896, 1208), 3);
    add_background_object(create_shipthrustermid_2101(8992, 1208), 3);
    add_background_object(create_shipthrusterfront_2098(9280, 1208), 3);
    add_background_object(create_shipbottomsail_2087(9280, 1304), 3);
    add_background_object(create_shipbottomsail_2087(9024, 1304), 3);
    add_background_object(create_ship29_2097(9992, 1264), 3);
    add_background_object(create_sbbrokenfloor_2164(9600, 688), 3);
    add_background_object(create_sbbrokenfloor_2164(9472, 688), 3);
    add_background_object(create_sbbrokenfloor_2164(9344, 688), 3);
    add_background_object(create_sbbrokenfloor_2164(9600, 752), 3);
    add_background_object(create_sbbrokenfloor_2164(9472, 752), 3);
    add_background_object(create_sbbrokenfloor_2164(9344, 752), 3);
    add_background_object(create_sbbrokenfloor_2164(9600, 816), 3);
    add_background_object(create_sbbrokenfloor_2164(9472, 816), 3);
    add_background_object(create_sbbrokenfloor_2164(9344, 816), 3);
    add_background_object(create_sbwallleft_2186(9728, 816), 3);
    add_background_object(create_sbwallleft_2186(9728, 752), 3);
    add_background_object(create_sbwallleft_2186(9728, 944), 3);
    add_background_object(create_sbwallleft_2186(9728, 880), 3);
    add_background_object(create_sbwall_2160(9984, 560), 3);
    add_background_object(create_sbwall_2160(9984, 496), 3);
    add_background_object(create_sbwallleft_2186(9984, 496), 3);
    add_background_object(create_sbwallright_2183(10096, 496), 3);
    add_background_object(create_sbwallleft_2186(9984, 560), 3);
    add_background_object(create_sbwallright_2183(10096, 560), 3);
    add_background_object(create_sbwall_2160(9984, 432), 3);
    add_background_object(create_sbwall_2160(9984, 368), 3);
    add_background_object(create_sbwallleft_2186(9984, 368), 3);
    add_background_object(create_sbwallleft_2186(9984, 432), 3);
    add_background_object(create_sbwall_2160(9984, 304), 3);
    add_background_object(create_sbwall_2160(9984, 240), 3);
    add_background_object(create_sbwallleft_2186(9984, 240), 3);
    add_background_object(create_sbwallleft_2186(9984, 304), 3);
    add_background_object(create_sbwall_2160(9984, 176), 3);
    add_background_object(create_sbwall_2160(9984, 112), 3);
    add_background_object(create_sbwallleft_2186(9984, 176), 3);
    add_background_object(create_sbwall_2160(9984, 48), 3);
    add_background_object(create_sbwall_2160(9984, -16), 3);
    add_background_object(create_sbwall_2160(9856, -16), 3);
    add_background_object(create_sbwall_2160(10112, 368), 3);
    add_background_object(create_sbceiling1_2195(10112, 432), 3);
    add_background_object(create_sbceiling1_2195(10240, 368), 3);
    add_background_object(create_sbwall_2160(9728, -16), 3);
    add_background_object(create_sbinnercurve4_2198(9600, 48), 3);
    add_background_object(create_sbinnercurve3_2203(9856, 48), 3);
    add_background_object(create_sbinnercurve3_2203(9344, 48), 3);
    add_background_object(create_sboutercurve3_2272(9472, 624), 3);
    add_background_object(create_sboutercurve4_2193(9536, 624), 3);
    add_background_object(create_sbdeck7_2190(9512, 976), 3);
    add_background_object(create_sbdeck8_2185(9536, 976), 3);
    add_background_object(create_sboutercurve2_2271(8896, 496), 3);
    add_background_object(create_sbdeck8_2185(8576, 472), 3);
    add_background_object(create_sbwall_2160(8832, 560), 3);
    add_background_object(create_sbsmallwall_2158(8832, 496), 3);
    add_background_object(create_sbwall_2160(8704, 560), 3);
    add_background_object(create_sbwall_2160(8704, 496), 3);
    add_background_object(create_sbwallright_2183(8944, 560), 3);
    add_background_object(create_sbwall_2160(9088, 880), 3);
    add_background_object(create_sbwall_2160(8960, 880), 3);
    add_background_object(create_sbwall_2160(8960, 944), 3);
    add_background_object(create_sbwall_2160(9088, 944), 3);
    add_background_object(create_sbwall_2160(8920, 864), 3);
    add_background_object(create_sbwall_2160(9216, -16), 3);
    add_background_object(create_sbwall_2160(9088, -16), 3);
    add_background_object(create_sbwall_2160(8960, -16), 3);
    add_background_object(create_sbbigwall_2161(8704, -16), 3);
    add_background_object(create_sbwall_2160(8704, 240), 3);
    add_background_object(create_sbwall_2160(8832, 240), 3);
    add_background_object(create_sbwallright_2183(9088, 240), 3);
    add_background_object(create_sbwallleft_2186(8560, 240), 3);
    add_background_object(create_sbwallleft_2186(8560, 112), 3);
    add_background_object(create_sbwallleft_2186(8560, 48), 3);
    add_background_object(create_sbwallleft_2186(8560, -16), 3);
    add_background_object(create_sbbigwall_2161(10112, 1136), 3);
    add_background_object(create_sbwall_2160(10240, 944), 3);
    add_background_object(create_sbwall_2160(10240, 880), 3);
    add_background_object(create_sbwall_2160(10240, 816), 3);
    add_background_object(create_sbwall_2160(10240, 752), 3);
    add_background_object(create_sbinnercurve1_2194(10112, 1008), 3);
    add_background_object(create_sbwallleft_2186(10240, 816), 3);
    add_background_object(create_sbwallleft_2186(10240, 752), 3);
    add_background_object(create_sbwallleft_2186(10240, 944), 3);
    add_background_object(create_sbwallleft_2186(10240, 880), 3);
    add_background_object(create_sbdeck1_2162(10240, 728), 3);
    add_background_object(create_sbbigwall_2161(10368, 1136), 3);
    add_background_object(create_sbbigwall_2161(10240, 1008), 3);
    add_background_object(create_sbbigwall_2161(10368, 880), 3);
    add_background_object(create_sbwall_2160(10496, 1072), 3);
    add_background_object(create_sbwall_2160(10496, 1008), 3);
    add_background_object(create_sbbigwall_2161(10368, 752), 3);
    add_background_object(create_sbdeck1_2162(10368, 728), 3);
    add_background_object(create_sbwall_2160(10496, 688), 3);
    add_background_object(create_sbdeck1_2162(10496, 664), 3);
    add_background_object(create_sbwallleft_2186(10480, 688), 3);
    add_background_object(create_sbdeck7_2190(10472, 664), 3);
    add_background_object(create_sbdeck1_2162(10624, 600), 3);
    add_background_object(create_sbwallleft_2186(10608, 624), 3);
    add_background_object(create_sbdeck7_2190(10600, 600), 3);
    add_background_object(create_sbwall_2160(10752, 560), 3);
    add_background_object(create_sbdeck1_2162(10752, 536), 3);
    add_background_object(create_sbwallleft_2186(10736, 560), 3);
    add_background_object(create_sbdeck7_2190(10728, 536), 3);
    add_background_object(create_sbwall_2160(10624, 240), 3);
    add_background_object(create_sbceiling1_2195(10624, 304), 3);
    add_background_object(create_sbceiling1_2195(10880, 240), 3);
    add_background_object(create_sbbigwall_2161(10112, 240), 3);
    add_background_object(create_sbbigwall_2161(10112, 112), 3);
    add_background_object(create_sbbigwall_2161(10112, -16), 3);
    add_background_object(create_sbbigwall_2161(10368, -16), 3);
    add_background_object(create_sbbigwall_2161(10368, 112), 3);
    add_background_object(create_sbbigwall_2161(10616, -16), 3);
    add_background_object(create_sbbigwall_2161(10616, 112), 3);
    add_background_object(create_sbdeck1_2162(10880, 472), 3);
    add_background_object(create_sbwallleft_2186(10864, 496), 3);
    add_background_object(create_sbdeck7_2190(10856, 472), 3);
    add_background_object(create_sbbigwall_2161(10368, 240), 3);
    add_background_object(create_sbdeck1_2162(11008, 472), 3);
    add_background_object(create_sbwall_2160(10752, 240), 3);
    add_background_object(create_sbbigwall_2161(10872, -16), 3);
    add_background_object(create_sbbigwall_2161(10872, 112), 3);
    add_background_object(create_sbbigwall_2161(10624, 624), 3);
    add_background_object(create_sbbigwall_2161(10880, 496), 3);
    add_background_object(create_sbbigwall_2161(10880, 624), 3);
    add_background_object(create_sbbigwall_2161(10624, 752), 3);
    add_background_object(create_sbbigwall_2161(10880, 752), 3);
    add_background_object(create_sbbigwall_2161(10624, 880), 3);
    add_background_object(create_sbbigwall_2161(10880, 880), 3);
    add_background_object(create_sbdeck1_2162(11136, 472), 3);
    add_background_object(create_sbdeck1_2162(11264, 472), 3);
    add_background_object(create_sbbigwall_2161(11136, 496), 3);
    add_background_object(create_sbbigwall_2161(11128, -16), 3);
    add_background_object(create_sbbigwall_2161(11128, 112), 3);
    add_background_object(create_sbwall_2160(8576, 496), 3);
    add_background_object(create_sbwallright_2183(8320, 304), 3);
    add_background_object(create_sbwallright_2183(8320, 368), 3);
    add_background_object(create_sbwallright_2183(8320, 176), 3);
    add_background_object(create_sbwallright_2183(8320, 240), 3);
    add_background_object(create_sbwallright_2183(8320, -16), 3);
    add_background_object(create_sbwall_2160(8960, 240), 3);
    add_background_object(create_sbdeck1_2162(8960, 216), 3);
    add_background_object(create_sbdeck8_2185(9088, 216), 3);
    add_background_object(create_sbwall_2160(8576, 240), 3);
    add_background_object(create_sbwallleft_2186(8560, 176), 3);
    add_background_object(create_sbwallright_2183(8064, 112), 3);
    add_background_object(create_sbwallright_2183(8064, 48), 3);
    add_background_object(create_sbceiling1_2195(8064, 48), 3);
    add_background_object(create_sbwall_2160(8064, 176), 3);
    add_background_object(create_sbwall_2160(8192, 176), 3);
    add_background_object(create_sbwall_2160(8064, 368), 3);
    add_background_object(create_sbwall_2160(8192, 368), 3);
    add_background_object(create_sbwall_2160(8192, 752), 3);
    add_background_object(create_sbwall_2160(8192, 816), 3);
    add_background_object(create_sbwall_2160(8320, 752), 3);
    add_background_object(create_sbdeck1_2162(8320, 856), 3);
    add_background_object(create_sbceiling1_2195(9088, 48), 3);
    add_background_object(create_sbwall_2160(8960, 48), 3);
    add_background_object(create_sbwall_2160(8576, 176), 3);
    add_background_object(create_sbwall_2160(8576, 112), 3);
    add_background_object(create_sbdeck1_2162(8832, 216), 3);
    add_background_object(create_sbwallright_2183(8704, 112), 3);
    add_background_object(create_sbwall_2160(8576, 48), 3);
    add_background_object(create_sbwall_2160(8576, -16), 3);
    add_background_object(create_sbdeck1_2162(8704, 216), 3);
    add_background_object(create_sbwallright_2183(8704, 176), 3);
    add_background_object(create_sbceiling1_2195(8704, 112), 3);
    add_background_object(create_sbbigwall_2161(11136, 752), 3);
    add_background_object(create_sbbigwall_2161(11384, -48), 3);
    add_background_object(create_sbbigwall_2161(11384, 80), 3);
    add_background_object(create_sbbigwall_2161(11640, -16), 3);
    add_background_object(create_sbbigwall_2161(11640, 112), 3);
    add_background_object(create_sbbigwall_2161(12152, -16), 3);
    add_background_object(create_sbbigwall_2161(12280, 112), 3);
    add_background_object(create_sbwall_2160(12280, 560), 3);
    add_background_object(create_sbwall_2160(12280, 624), 3);
    add_background_object(create_sbwall_2160(12280, 688), 3);
    add_background_object(create_sbwall_2160(12280, 368), 3);
    add_background_object(create_sbwall_2160(12280, 432), 3);
    add_background_object(create_sbwall_2160(12280, 496), 3);
    add_background_object(create_sbwall_2160(12408, 240), 3);
    add_background_object(create_sbwall_2160(12280, 304), 3);
    add_background_object(create_sbwallright_2183(12408, 496), 3);
    add_background_object(create_sbwallright_2183(12408, 432), 3);
    add_background_object(create_sbwallright_2183(12408, 368), 3);
    add_background_object(create_sbwallright_2183(12408, 304), 3);
    add_background_object(create_sbwallright_2183(12536, 240), 3);
    add_background_object(create_sbwallright_2183(12536, 176), 3);
    add_background_object(create_sbwallright_2183(12536, 112), 3);
    add_background_object(create_sbwallright_2183(12536, 48), 3);
    add_background_object(create_sbwallright_2183(12536, -16), 3);
    add_background_object(create_sbbigwall_2161(11896, -16), 3);
    add_background_object(create_sbbigwall_2161(11896, 112), 3);
    add_background_object(create_sbwallleft_2186(12280, 624), 3);
    add_background_object(create_sbwallleft_2186(12280, 688), 3);
    add_background_object(create_sbwall_2160(12280, 880), 3);
    add_background_object(create_sbdeck1_2162(12344, 880), 3);
    add_background_object(create_sbinnercurve1_2194(12152, 944), 3);
    add_background_object(create_sbwallleft_2186(12280, 880), 3);
    add_background_object(create_sbdeck7_2190(12320, 880), 3);
    add_background_object(create_sbceiling1_2195(12536, 1008), 3);
    add_background_object(create_sbceiling1_2195(12408, 1072), 3);
    add_background_object(create_sbceiling1_2195(12280, 1136), 3);
    add_background_object(create_sbwall_2160(12152, 1072), 3);
    add_background_object(create_sbwall_2160(12152, 1136), 3);
    add_background_object(create_sbdeck11_2199(12152, 920), 3);
    add_background_object(create_sbdeck1_2162(12024, 1048), 3);
    add_background_object(create_sbdeck1_2162(11896, 1048), 3);
    add_background_object(create_sbwall_2160(11768, 1072), 3);
    add_background_object(create_sbwall_2160(11768, 1136), 3);
    add_background_object(create_sbwall_2160(11640, 1072), 3);
    add_background_object(create_sbwall_2160(11640, 1136), 3);
    add_background_object(create_sbdeck1_2162(11768, 1048), 3);
    add_background_object(create_sbdeck1_2162(11640, 1048), 3);
    add_background_object(create_sbdeck1_2162(11512, 1048), 3);
    add_background_object(create_sbdeck12_2275(11392, 920), 3);
    add_background_object(create_sbinnercurve2_2248(11392, 944), 3);
    add_background_object(create_sbbigwall_2161(11136, 1008), 3);
    add_background_object(create_sbbigwall_2161(10880, 1008), 3);
    add_background_object(create_sbbigwall_2161(10624, 1008), 3);
    add_background_object(create_sbbigwall_2161(10880, 1136), 3);
    add_background_object(create_sbbigwall_2161(10624, 1136), 3);
    add_background_object(create_sbbigwall_2161(11136, 1136), 3);
    add_background_object(create_sbbigwall_2161(11392, 1072), 3);
    add_background_object(create_sbceiling1_2195(11392, 1200), 3);
    add_background_object(create_sbwallright_2183(11376, 496), 3);
    add_background_object(create_sbwallright_2183(11376, 560), 3);
    add_background_object(create_sbwallright_2183(11376, 624), 3);
    add_background_object(create_sbwallright_2183(11376, 688), 3);
    add_background_object(create_sbwallright_2183(11376, 752), 3);
    add_background_object(create_sbwallright_2183(11376, 816), 3);
    add_background_object(create_sbwallright_2183(11376, 880), 3);
    add_background_object(create_sbbigwall_2161(11768, 240), 3);
    add_background_object(create_sbbigwall_2161(11640, 368), 3);
    add_background_object(create_sbbigwall_2161(11768, 496), 3);
    add_background_object(create_sbwall_2160(11896, 368), 3);
    add_background_object(create_sbwall_2160(11896, 432), 3);
    add_background_object(create_sbwall_2160(11640, 240), 3);
    add_background_object(create_sbwall_2160(11640, 304), 3);
    add_background_object(create_sbwall_2160(11640, 496), 3);
    add_background_object(create_sbwall_2160(11640, 560), 3);
    add_background_object(create_sbbigwall_2161(12024, 304), 3);
    add_background_object(create_sbinnercurve4_2198(12024, 496), 3);
    add_background_object(create_sbwall_2160(12024, 432), 3);
    add_background_object(create_sbwall_2160(12152, 432), 3);
    add_background_object(create_sbinnercurve3_2203(12152, 496), 3);
    add_background_object(create_sbinnercurve3_2203(11512, 208), 3);
    add_background_object(create_sbwall_2160(11640, 624), 3);
    add_background_object(create_sbwall_2160(11768, 624), 3);
    add_background_object(create_sbwall_2160(11896, 624), 3);
    add_background_object(create_sbwallright_2183(12008, 624), 3);
    add_background_object(create_sbwallleft_2186(11640, 624), 3);
    add_background_object(create_sbdeck6_2165(11456, 472), 3);
    add_background_object(create_sbdeck11_2199(11512, 344), 3);
    add_background_object(create_sbinnercurve1_2194(11512, 368), 3);
    add_background_object(create_sbinnercurve3_2203(11512, 496), 3);
    add_background_object(create_sbwall_2160(12024, 240), 3);
    add_background_object(create_sbwall_2160(12152, 240), 3);
    add_background_object(create_sbwall_2160(12536, 944), 3);
    add_background_object(create_sbwall_2160(12280, 1072), 3);
    add_background_object(create_sbbigwall_2161(12408, 624), 3);
    add_background_object(create_sbbigwall_2161(12280, 944), 3);
    add_background_object(create_sbbigwall_2161(11896, 1072), 3);
    add_background_object(create_sbsmallwall_2158(6608, 560), 3);
    add_background_object(create_sbwallright_2183(6656, 560), 3);
    add_background_object(create_sbwallleft_2186(6608, 560), 3);
    add_background_object(create_sbwall_2160(6544, 496), 3);
    add_background_object(create_sbwallright_2183(6656, 496), 3);
    add_background_object(create_sbwallright_2183(6512, 624), 3);
    add_background_object(create_sbwallright_2183(6416, 560), 3);
    add_background_object(create_sbdeck6_2165(6448, 616), 3);
    add_background_object(create_sbdeck8_2185(6512, 616), 3);
    add_background_object(create_sbdeck7_2190(6424, 616), 3);
    add_background_object(create_sbmetaltube1_2204(3928, -112), 3);
    add_background_object(create_sbmetaltube3_2206(3928, -80), 3);
    add_background_object(create_sbmetaltube2_2205(3896, -80), 3);
    add_background_object(create_sbbigwall2_2159(3712, 240), 3);
    add_background_object(create_sbbigwall2_2159(3712, 496), 3);
    add_background_object(create_sbmetaltube1_2204(4336, 368), 3);
    add_background_object(create_sbmetaltube1_2204(4336, 400), 3);
    add_background_object(create_sbmetaltube1_2204(5528, 304), 3);
    add_background_object(create_sbmetaltube1_2204(5528, 336), 3);
    add_background_object(create_sbmetaltube1_2204(5528, 368), 3);
    add_background_object(create_sbwallright_2183(5512, 304), 3);
    add_background_object(create_sbwallleft_2186(5560, 304), 3);
    add_background_object(create_sbwallright_2183(5512, 368), 3);
    add_background_object(create_sbwallleft_2186(5560, 368), 3);
    add_background_object(create_sbmetaltube3_2206(5528, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5496, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5464, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5432, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5400, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5368, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5336, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5304, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5272, 400), 3);
    add_background_object(create_sbmetaltube2_2205(5248, 400), 3);
    add_background_object(create_sbwallright_2183(5232, 368), 3);
    add_background_object(create_sbdeck1_2162(5120, 368), 3);
    add_background_object(create_sbbigwall2_2159(5760, 880), 3);
    add_background_object(create_sbdeck1_2162(6016, 688), 3);
    add_background_object(create_sbdeck1_2162(6144, 688), 3);
    add_background_object(create_sbwallright_2183(8448, 880), 3);
    add_background_object(create_sbbigwall2_2159(2688, 944), 3);
    add_background_object(create_sbbigwall2_2159(3200, 944), 3);
    add_background_object(create_sbmetaltube1_2204(5216, 688), 3);
    add_background_object(create_sbmetaltube1_2204(5216, 720), 3);
    add_background_object(create_sbmetaltube1_2204(5216, 560), 3);
    add_background_object(create_sbmetaltube1_2204(5216, 592), 3);
    add_background_object(create_sbbigwall2_2159(8704, 880), 3);
    add_background_object(create_sbbigwall2_2159(8448, 1008), 3);
    add_background_object(create_sbbigwall2_2159(7936, 1008), 3);
    add_background_object(create_sbladder_2191(12880, 752), 3);
    add_background_object(create_sbladder_2191(12880, 784), 3);
    add_background_object(create_sbladder_2191(6528, 616), 3);
    add_background_object(create_sbladder_2191(6528, 648), 3);
    add_background_object(create_sbladder_2191(6528, 680), 3);
    add_background_object(create_sbladder_2191(6528, 712), 3);
    add_background_object(create_sbladder_2191(6528, 744), 3);
    add_background_object(create_sbladder_2191(6528, 776), 3);
    add_background_object(create_sbladder_2191(6528, 808), 3);
    add_background_object(create_sbwallleft_2186(10480, 752), 3);
    add_background_object(create_sbwallright_2183(10400, 752), 3);
    add_background_object(create_sbwall_2160(12280, 240), 3);
    add_background_object(create_sbwall_2160(12152, 176), 3);
    add_background_object(create_sbwall_2160(12152, 112), 3);
    add_background_object(create_sbwall_2160(12408, 48), 3);
    add_background_object(create_sbwall_2160(12408, -16), 3);
    add_background_object(create_sbwallshadow_2156(12424, 304), 3);
    add_background_object(create_sbwallshadow_2156(2096, 544), 3);
    add_background_object(create_sbwallshadow_2156(2224, 544), 3);
    add_background_object(create_sbwallshadow_2156(2960, 840), 3);
    add_background_object(create_sbwallshadow_2156(5888, 624), 3);
    add_background_object(create_sbwallshadow_2156(6016, 624), 3);
    add_background_object(create_sbwallshadow_2156(6272, 176), 3);
    add_background_object(create_sbwallright_2183(6272, 176), 3);
    add_background_object(create_sbwallshadow_2156(7424, 560), 3);
    add_background_object(create_sbwallshadow_2156(7552, 560), 3);
    add_background_object(create_sbsmallwall_2158(4608, 560), 3);
    add_background_object(create_sbwallleft_2186(4736, 560), 3);
    add_background_object(create_sbwallright_2183(4656, 560), 3);
    add_background_object(create_sbhangingbar_2276(4672, 560), 3);
    add_background_object(create_sbwall_2160(4864, 176), 3);
    add_background_object(create_sbwall_2160(4864, 112), 3);
    add_background_object(create_sbwall_2160(4736, 112), 3);
    add_background_object(create_sbsmallwall_2158(4736, 176), 3);
    add_background_object(create_sbwallleft_2186(4864, 176), 3);
    add_background_object(create_sbwallright_2183(4784, 176), 3);
    add_background_object(create_sbhangingbar_2276(4800, 176), 3);
    add_background_object(create_sbwall_2160(5248, 48), 3);
    add_background_object(create_sbwall_2160(5248, -16), 3);
    add_background_object(create_sbwall_2160(5376, -16), 3);
    add_background_object(create_sbsmallwall_2158(5376, 48), 3);
    add_background_object(create_sbwallleft_2186(5504, 48), 3);
    add_background_object(create_sbwallright_2183(5424, 48), 3);
    add_background_object(create_sbhangingbar_2276(5440, 48), 3);
    add_background_object(create_sbmetaltube2_2205(12632, 976), 3);
    add_background_object(create_sbmetaltube2_2205(12664, 976), 3);
    add_background_object(create_sbmetaltube2_2205(12696, 976), 3);
    add_background_object(create_sbmetaltube2_2205(12728, 976), 3);
    add_object(create_enemyspawntube_2209(10448, 852), 3);
    add_object(create_objectjumppad_549(11392, 720), 3);
    add_object(create_objectjumppad_549(11664, 1048), 3);
    add_object(create_objectjumppad_549(12280, 720), 3);
    add_object(create_objectjumppad_549(12000, 1048), 3);
    add_object(create_sbloop4_2239(11296, 472), 3);
    add_object(create_objectjumppad_549(7488, 176), 3);
    add_object(create_objectjumppad_549(7200, 176), 3);
    add_object(create_objectjumppad_549(7024, 344), 3);
    add_object(create_minibossrailing_941(12296, 832), 3);
    add_object(create_minibossrailing_941(12296, 784), 3);
    add_object(create_enemydnacannonbase_2277(1998, 755), 3);
    add_object(create_enemyrotorbladespikes_2218(4223, 952), 3);
    add_object(create_enemyrotorblade_2219(4224, 952), 3);
    add_object(create_playerstartingpoint_375(141, 469), 3);
    add_object(create_levelsbplatform1_2109(80, 552), 3);
    add_object(create_levelsbplatformflame1_2110(79, 570), 3);
    add_object(create_hazardlightningradial_2278(4608, 752), 3);
    add_object(create_hazardlightningradial_2278(4608, 752), 3);
    add_object(create_hazardlightningradial_2278(4992, 752), 3);
    add_object(create_hazardlightningradial_2278(4992, 752), 3);
    add_object(create_hazardlightningradial_2278(4992, 752), 3);
    add_object(create_enemylimiter_367(5085, 754), 3);
    add_object(create_yellowspringup_451(5248, 880), 3);
    add_object(create_yellowspringup_451(5280, 880), 3);
    add_object(create_yellowspringup_451(5312, 880), 3);
    add_object(create_yellowspringup_451(5344, 880), 3);
    add_object(create_switchdoor_2112(2936, -248), 3);
    add_object(create_switchplatform_2113(2864, -112), 3);
    add_object(create_enemylimiter_367(4357, 906), 3);
    add_object(create_enemydnacannon_2279(1999, 756), 3);
    add_object(create_effectwarning_1529(2052, 760), 3);
    add_object(create_gimmickcannonbase_2212(13032, 848), 3);
    add_object(create_gimmickcannonbase2_2217(13024, 848), 3);
    add_object(create_gimmickcannon_2213(13032, 848), 3);
    add_object(create_enemyhoppermkii_2214(3107, 568), 3);
    add_object(create_enemylimiter_367(2933, 546), 3);
    add_object(create_enemylimiter_367(2581, 610), 3);
    add_object(create_enemyspawntube_2209(4224, 964), 3);
    add_object(create_breakablefloor1_2220(-416, 1064), 3);
    add_object(create_breakablefloor2_2221(-352, 1064), 3);
    add_object(create_playerassist_2223(13192, 904), 3);
    add_object(create_levelsbplatform1_2109(304, 584), 3);
    add_object(create_levelsbplatformflame1_2110(303, 602), 3);
    add_object(create_levelsbplatform1_2109(552, 616), 3);
    add_object(create_levelsbplatformflame1_2110(551, 634), 3);
    add_object(create_levelsbplatform1_2109(784, 664), 3);
    add_object(create_levelsbplatformflame1_2110(783, 682), 3);
    add_object(create_minibossbarrier_942(12280, 832), 3);
    add_object(create_gimmickcannonbase_2212(13032, 720), 3);
    add_object(create_gimmickcannonbase2_2217(13024, 720), 3);
    add_object(create_gimmickcannon_2213(13032, 720), 3);
    add_object(create_playerassistcopilot_2234(13190, 904), 3);
    add_object(create_enemyhoppermkii_2214(1867, 696), 3);
    add_object(create_enemylimiter_367(1445, 682), 3);
    add_object(create_enemyhoppermkii_2214(1323, 632), 3);
    add_object(create_enemylimiter_367(1437, 610), 3);
    add_object(create_enemylimiter_367(1021, 610), 3);
    add_object(create_enemylimiter_367(1933, 682), 3);
    add_object(create_enemydnacannonbase_2277(2638, 627), 3);
    add_object(create_enemydnacannon_2279(2639, 628), 3);
    add_object(create_effectwarning_1529(2692, 632), 3);
    add_object(create_objectcrystal_296(3677, 258), 3);
    add_object(create_objectcrystal_296(3645, 258), 3);
    add_object(create_objectcrystal_296(3645, 290), 3);
    add_object(create_objectcrystal_296(3677, 290), 3);
    add_object(create_objectcrystal_296(3661, 274), 3);
    add_object(create_objectpetal_319(3585, 641), 3);
    add_object(create_objectpetal_319(3633, 617), 3);
    add_object(create_objectpetal_319(3681, 593), 3);
    add_object(create_enemyrotorbladespikes_2218(3679, 952), 3);
    add_object(create_enemyrotorblade_2219(3680, 952), 3);
    add_object(create_enemyspawntube_2209(3680, 964), 3);
    add_object(create_enemylimiter_367(3845, 906), 3);
    add_object(create_enemylimiter_367(2965, 906), 3);
    add_object(create_shipplatform2_2107(2080, 520), 3);
    add_object(create_shipplatform2_2107(2960, 816), 3);
    add_object(create_shipplatform2_2107(2160, 520), 3);
    add_object(create_monitorrings_424(2208, 488), 3);
    add_object(create_objectcrystal_296(1813, 658), 3);
    add_object(create_objectcrystal_296(1789, 658), 3);
    add_object(create_objectcrystal_296(1765, 658), 3);
    add_object(create_objectcrystal_296(1725, 658), 3);
    add_object(create_objectcrystal_296(1701, 658), 3);
    add_object(create_objectcrystal_296(1677, 658), 3);
    add_object(create_objectcrystal_296(1637, 658), 3);
    add_object(create_objectcrystal_296(1613, 658), 3);
    add_object(create_objectcrystal_296(1589, 658), 3);
    add_object(create_enemylimiter_367(3989, 906), 3);
    add_object(create_yellowspringupleft_449(4176, 784), 3);
    add_object(create_yellowspringupright_450(3984, 664), 3);
    add_object(create_yellowspringupleft_449(4176, 584), 3);
    add_object(create_yellowspringupright_450(3984, 440), 3);
    add_object(create_hazardlightningradial_2278(4736, 368), 3);
    add_object(create_hazardlightningradial_2278(4736, 368), 3);
    add_object(create_enemydnacannonbase_2277(4390, 459), 3);
    add_object(create_enemydnacannon_2279(4391, 460), 3);
    add_object(create_enemylimiter_367(4373, 458), 3);
    add_object(create_effectwarning_1529(4444, 456), 3);
    add_object(create_hazardspikesup_2129(3728, 888), 3);
    add_object(create_hazardspikesup_2129(3760, 888), 3);
    add_object(create_hazardspikesup_2129(3792, 888), 3);
    add_object(create_hazardspikesup_2129(3568, 888), 3);
    add_object(create_hazardspikesup_2129(3600, 888), 3);
    add_object(create_yellowspringupleft_449(4176, 552), 3);
    add_object(create_yellowspringupright_450(3984, 632), 3);
    add_object(create_yellowspringupright_450(3984, 408), 3);
    add_object(create_objectcrystal_296(4037, 898), 3);
    add_object(create_objectcrystal_296(4069, 898), 3);
    add_object(create_objectcrystal_296(4101, 898), 3);
    add_object(create_objectcrystal_296(4133, 898), 3);
    add_object(create_objectcrystal_296(4005, 898), 3);
    add_object(create_hazardspikesup_2129(3184, 888), 3);
    add_object(create_hazardspikesup_2129(3152, 888), 3);
    add_object(create_hazardspikesup_2129(3248, 888), 3);
    add_object(create_hazardspikesup_2129(3216, 888), 3);
    add_object(create_levelballtunnel2_2280(6144, 240), 3);
    add_object(create_levelballtunnel3_2281(7104, 688), 3);
    add_object(create_gimmickspincuplandpoint_2282(6164, 268), 3);
    add_object(create_monitorfireshield_345(4432, 312), 3);
    add_object(create_shipplatform2_2107(6008, 600), 3);
    add_object(create_shipplatform2_2107(5880, 600), 3);
    add_object(create_shipplatform2_2107(6904, 824), 3);
    add_object(create_shipplatform2_2107(6776, 824), 3);
    add_object(create_gimmickspincuplandpoint_2282(7140, 724), 3);
    add_object(create_gimmickspincupstartpoint_2283(6972, 532), 3);
    add_object(create_objectcrystal_296(6085, 850), 3);
    add_object(create_objectcrystal_296(6061, 874), 3);
    add_object(create_objectcrystal_296(6045, 906), 3);
    add_object(create_objectcrystal_296(6389, 1042), 3);
    add_object(create_objectcrystal_296(6045, 978), 3);
    add_object(create_objectcrystal_296(6061, 1010), 3);
    add_object(create_objectcrystal_296(6085, 1034), 3);
    add_object(create_objectcrystal_296(6349, 1042), 3);
    add_object(create_objectcrystal_296(6309, 1042), 3);
    add_object(create_objectcrystal_296(6429, 1042), 3);
    add_object(create_objectcrystal_296(6469, 1042), 3);
    add_object(create_breakablefloor1_2220(6656, 344), 3);
    add_object(create_breakablefloor2_2221(6720, 344), 3);
    add_object(create_monitorbomb_582(6416, 312), 3);
    add_object(create_monitorbomb_582(6448, 312), 3);
    add_object(create_monitorbomb_582(6480, 312), 3);
    add_object(create_monitorbomb_582(6512, 312), 3);
    add_object(create_monitorbomb_582(6544, 312), 3);
    add_object(create_monitorbomb_582(6576, 312), 3);
    add_object(create_monitorbomb_582(6608, 312), 3);
    add_object(create_monitorbomb_582(6640, 312), 3);
    add_object(create_monitorbomb_582(6672, 312), 3);
    add_object(create_monitorbomb_582(6704, 312), 3);
    add_object(create_monitorbomb_582(6736, 312), 3);
    add_object(create_monitorbomb_582(6976, 312), 3);
    add_object(create_monitorbomb_582(7008, 312), 3);
    add_object(create_gimmickspincupstartpoint_2283(6092, 268), 3);
    add_object(create_gimmickspincupstartpoint_2283(6092, 300), 3);
    add_object(create_gimmickspincupstartpoint_2283(6972, 564), 3);
    add_object(create_yellowspringup_451(6368, 480), 3);
    add_object(create_yellowspringup_451(6336, 480), 3);
    add_object(create_yellowspringup_451(6304, 480), 3);
    add_object(create_yellowspringup_451(7248, 928), 3);
    add_object(create_yellowspringup_451(7280, 928), 3);
    add_object(create_yellowspringup_451(7312, 928), 3);
    add_object(create_yellowspringup_451(7344, 928), 3);
    add_object(create_yellowspringup_451(7376, 928), 3);
    add_object(create_shipplatform2_2107(7304, 728), 3);
    add_object(create_objectcrystal_296(7133, 754), 3);
    add_object(create_objectcrystal_296(7133, 794), 3);
    add_object(create_objectcrystal_296(7141, 834), 3);
    add_object(create_objectcrystal_296(7165, 866), 3);
    add_object(create_objectcrystal_296(7197, 890), 3);
    add_object(create_objectcrystal_296(7237, 898), 3);
    add_object(create_enemydnacannonbase_2277(6958, 883), 3);
    add_object(create_enemydnacannon_2279(6959, 884), 3);
    add_object(create_enemylimiter_367(6941, 882), 3);
    add_object(create_effectwarning_1529(6884, 880), 3);
    add_object(create_monitorrings_424(6992, 888), 3);
    add_object(create_pushableblock4_2284(6864, 176), 3);
    add_object(create_monitorbomb_582(7040, 312), 3);
    add_object(create_monitorbomb_582(7072, 312), 3);
    add_object(create_monitorbomb_582(7104, 312), 3);
    add_object(create_monitorbomb_582(7136, 312), 3);
    add_object(create_monitorbomb_582(7168, 312), 3);
    add_object(create_monitorbomb_582(7200, 312), 3);
    add_object(create_monitorbomb_582(7232, 312), 3);
    add_object(create_monitorbomb_582(7264, 312), 3);
    add_object(create_shipplatform2_2107(7408, 536), 3);
    add_object(create_shipplatform2_2107(7488, 536), 3);
    add_object(create_shipplatform2_2107(7552, 536), 3);
    add_object(create_active_2285(7680, 536), 3);
    add_object(create_layerchangeswitch_421(7648, 480), 3);
    add_object(create_active2_2286(7808, 568), 3);
    add_object(create_active3_2287(7808, 632), 3);
    add_object(create_active3_2287(7936, 568), 3);
    add_object(create_active4_2288(8064, 536), 3);
    add_object(create_layerchangeswitch_421(7648, 424), 3);
    add_object(create_layerchangeswitch2_1255(8192, 624), 3);
    add_object(create_layerchangeswitch2_1255(8192, 680), 3);
    add_object(create_layerchangeswitch2_1255(7688, 560), 3);
    add_object(create_layerchangeswitch2_1255(7688, 616), 3);
    add_object(create_layerchangeswitch2_1255(7688, 672), 3);
    add_object(create_layerchangeswitch_421(8208, 488), 3);
    add_object(create_layerchangeswitch_421(8208, 432), 3);
    add_object(create_hazardlightningradial_2278(5376, 240), 3);
    add_object(create_hazardlightningradial_2278(5376, 240), 3);
    add_object(create_hazardlightningradial_2278(5376, 240), 3);
    add_object(create_redspringright_458(7296, 696), 3);
    add_object(create_redspringright_458(7296, 664), 3);
    add_object(create_redspringright_458(7296, 632), 3);
    add_object(create_redspringright_458(7296, 600), 3);
    add_object(create_redspringright_458(7296, 568), 3);
    add_object(create_redspringright_458(7296, 536), 3);
    add_object(create_redspringright_458(7296, 504), 3);
    add_object(create_redspringright_458(7296, 472), 3);
    add_object(create_redspringright_458(7296, 440), 3);
    add_object(create_objectcodec_371(3026, 789), 3);
    add_object(create_objectcrystal_296(2997, 794), 3);
    add_object(create_objectcrystal_296(2973, 794), 3);
    add_object(create_objectcrystal_296(3053, 794), 3);
    add_object(create_objectcrystal_296(3077, 794), 3);
    add_object(create_objectcrystal_296(2997, 898), 3);
    add_object(create_objectcrystal_296(2973, 898), 3);
    add_object(create_objectcrystal_296(3045, 898), 3);
    add_object(create_objectcrystal_296(3069, 898), 3);
    add_object(create_objectcrystal_296(3021, 898), 3);
    add_object(create_objectcrystal_296(3093, 898), 3);
    add_object(create_objectcrystal_296(3117, 898), 3);
    add_object(create_objectcrystal_296(3141, 898), 3);
    add_object(create_shipplatform2_2107(2240, 520), 3);
    add_object(create_gimmickfan_2235(9664, 616), 3);
    add_object(create_layerchangeswitch_421(7648, 368), 3);
    add_object(create_redspringright_458(7296, 408), 3);
    add_object(create_redspringright_458(7296, 376), 3);
    add_object(create_gimmickfan_2235(9408, 616), 3);
    add_object(create_objectcrystal_296(9365, 842), 3);
    add_object(create_objectcrystal_296(9365, 882), 3);
    add_object(create_objectcrystal_296(9365, 922), 3);
    add_object(create_objectcrystal_296(9365, 962), 3);
    add_object(create_objectcrystal_296(9365, 1002), 3);
    add_object(create_objectcrystal_296(9709, 842), 3);
    add_object(create_objectcrystal_296(9709, 882), 3);
    add_object(create_objectcrystal_296(9709, 922), 3);
    add_object(create_objectcrystal_296(9709, 962), 3);
    add_object(create_objectcrystal_296(9709, 1002), 3);
    add_object(create_objectcrystal_296(9373, 1042), 3);
    add_object(create_objectcrystal_296(9701, 1042), 3);
    add_object(create_objectcrystal_296(9397, 1074), 3);
    add_object(create_objectcrystal_296(9677, 1074), 3);
    add_object(create_objectcrystal_296(9429, 1098), 3);
    add_object(create_objectcrystal_296(9645, 1098), 3);
    add_object(create_objectcrystal_296(9469, 1114), 3);
    add_object(create_objectcrystal_296(9605, 1114), 3);
    add_object(create_objectcrystal_296(9517, 1114), 3);
    add_object(create_objectcrystal_296(9557, 1114), 3);
    add_object(create_objectcrystal_296(9365, 762), 3);
    add_object(create_objectcrystal_296(9365, 802), 3);
    add_object(create_objectcrystal_296(9709, 762), 3);
    add_object(create_objectcrystal_296(9709, 802), 3);
    add_object(create_objectcrystal_296(9365, 682), 3);
    add_object(create_objectcrystal_296(9365, 722), 3);
    add_object(create_objectcrystal_296(9709, 682), 3);
    add_object(create_objectcrystal_296(9709, 722), 3);
    add_object(create_redspringupright_455(9536, 944), 3);
    add_object(create_redspringupleft_456(9504, 944), 3);
    add_object(create_sbloop2_2225(8960, 736), 3);
    add_object(create_sbloop3_2226(8880, 624), 3);
    add_object(create_sbloop3_2226(8880, 688), 3);
    add_object(create_sbloop5_2238(8896, 624), 3);
    add_object(create_sbloop5_2238(8896, 688), 3);
    add_object(create_sbloop5_2238(8896, 752), 3);
    add_object(create_sbloop5_2238(8896, 816), 3);
    add_object(create_sbloop3_2226(8880, 752), 3);
    add_object(create_sbloop3_2226(8880, 816), 3);
    add_object(create_sbloop4_2239(8856, 856), 3);
    add_object(create_enemydnacannonbase_2277(10686, 563), 3);
    add_object(create_enemydnacannon_2279(10687, 564), 3);
    add_object(create_enemylimiter_367(10669, 562), 3);
    add_object(create_effectwarning_1529(10612, 560), 3);
    add_object(create_enemydnacannonbase_2277(10822, 499), 3);
    add_object(create_enemydnacannon_2279(10823, 500), 3);
    add_object(create_enemylimiter_367(10805, 498), 3);
    add_object(create_effectwarning_1529(10748, 496), 3);
    add_object(create_enemydnacannonbase_2277(11014, 435), 3);
    add_object(create_enemydnacannon_2279(11015, 436), 3);
    add_object(create_enemylimiter_367(10997, 434), 3);
    add_object(create_effectwarning_1529(10940, 432), 3);
    add_object(create_objectpetal_319(10585, 641), 3);
    add_object(create_objectpetal_319(10545, 641), 3);
    add_object(create_objectpetal_319(10505, 641), 3);
    add_object(create_enemylimiter_367(3365, 546), 3);
    add_object(create_objectcrystal_296(8885, 474), 3);
    add_object(create_objectcrystal_296(8861, 474), 3);
    add_object(create_objectcrystal_296(8909, 474), 3);
    add_object(create_objectcrystal_296(8933, 482), 3);
    add_object(create_objectcrystal_296(8957, 498), 3);
    add_object(create_objectcrystal_296(8973, 522), 3);
    add_object(create_objectcrystal_296(8973, 554), 3);
    add_object(create_objectcrystal_296(8973, 586), 3);
    add_object(create_objectcrystal_296(8445, 706), 3);
    add_object(create_objectcrystal_296(8413, 706), 3);
    add_object(create_objectcrystal_296(8381, 706), 3);
    add_object(create_objectcrystal_296(8349, 706), 3);
    add_object(create_objectcrystal_296(8317, 706), 3);
    add_object(create_objectcrystal_296(8285, 706), 3);
    add_object(create_objectcrystal_296(8253, 706), 3);
    add_object(create_objectcodec_371(8202, 77), 3);
    add_object(create_monitorkeystone_581(8120, 144), 3);
    add_object(create_monitorkeystone_581(8080, 144), 3);
    add_object(create_redspringright_458(8320, 824), 3);
    add_object(create_objectpetal_319(8353, 833), 3);
    add_object(create_objectpetal_319(8417, 833), 3);
    add_object(create_objectfuel_547(8764, 204), 3);
    add_object(create_minibossrailing_941(12296, 760), 3);
    add_object(create_minibossbarrier_942(12280, 784), 3);
    add_object(create_minibossbarrier_942(12280, 752), 3);
    add_object(create_layerchangeswitch_421(11504, 208), 3);
    add_object(create_layerchangeto0_422(11256, 416), 3);
    add_object(create_layerchangeto0_422(11256, 360), 3);
    add_object(create_layerchangeto0_422(11256, 304), 3);
    add_object(create_layerchangeto0_422(11256, 248), 3);
    add_object(create_sbloop4_2239(11392, 472), 3);
    add_object(create_sbloop5_2238(11328, 432), 3);
    add_object(create_sbloop5_2238(11328, 368), 3);
    add_object(create_sbloop5_2238(11328, 304), 3);
    add_object(create_sbloop5_2238(11328, 240), 3);
    add_object(create_sbloop3_2226(11328, 240), 3);
    add_object(create_sbloop3_2226(11328, 304), 3);
    add_object(create_sbloop3_2226(11328, 368), 3);
    add_object(create_sbloop3_2226(11328, 432), 3);
    add_object(create_sbloop6_2240(11384, 208), 3);
    add_object(create_layerchangeto0_422(11456, 512), 3);
    add_object(create_layerchangeto0_422(11456, 576), 3);
    add_object(create_layerchangeto0_422(11456, 640), 3);
    add_object(create_layerchangeto0_422(11456, 704), 3);
    add_object(create_layerchangeto0_422(11456, 768), 3);
    add_object(create_layerchangeto0_422(11456, 832), 3);
    add_object(create_layerchangeto0_422(11456, 896), 3);
    add_object(create_layerchangeto0_422(11456, 960), 3);
    add_object(create_sbloop7_2289(11392, 496), 3);
    add_object(create_monitorrings_424(12520, 848), 3);
    add_object(create_monitorrings_424(12504, 504), 3);
    add_object(create_monitorrings_424(12536, 504), 3);
    add_object(create_objectpetal_319(12153, 513), 3);
    add_object(create_objectpetal_319(12097, 529), 3);
    add_object(create_objectpetal_319(12209, 529), 3);
    add_object(create_objectpetal_319(11513, 513), 3);
    add_object(create_objectpetal_319(11457, 529), 3);
    add_object(create_objectpetal_319(11569, 529), 3);
    add_object(create_enemydronelaser_2141(-264, 724), 3);
    add_object(create_enemyspawntube_2209(8496, 900), 3);
    add_object(create_enemydrone_2237(8496, 920), 3);
    add_object(create_levelsbplatform1_2109(2336, 232), 3);
    add_object(create_levelsbplatformflame1_2110(2335, 250), 3);
    add_object(create_objectcodec_371(2410, 189), 3);
    add_object(create_objectcrystal_296(2341, 178), 3);
    add_object(create_objectcrystal_296(2365, 162), 3);
    add_object(create_objectcrystal_296(2397, 154), 3);
    add_object(create_objectcrystal_296(2429, 154), 3);
    add_object(create_objectcrystal_296(2461, 162), 3);
    add_object(create_objectcrystal_296(2485, 178), 3);
    add_object(create_objectcrystal_296(2749, 138), 3);
    add_object(create_objectcrystal_296(2789, 138), 3);
    add_object(create_objectcrystal_296(2829, 138), 3);
    add_object(create_objectcrystal_296(2869, 138), 3);
    add_object(create_objectcrystal_296(2909, 138), 3);
    add_object(create_objectcrystal_296(2949, 138), 3);
    add_object(create_objectcrystal_296(2989, 138), 3);
    add_object(create_objectcrystal_296(3029, 138), 3);
    add_object(create_objectcrystal_296(3069, 138), 3);
    add_object(create_objectcrystal_296(3109, 138), 3);
    add_object(create_laddertop_374(12900, 775), 3);
    add_object(create_laddertop_374(6548, 639), 3);
    add_object(create_enemyspawntube_2209(10448, 772), 3);
    add_object(create_enemydrone_2237(10448, 800), 3);
    add_object(create_enemyhoppermkii_2214(5787, 656), 3);
    add_object(create_enemylimiter_367(5493, 642), 3);
    add_object(create_enemylimiter_367(6165, 642), 3);
    add_object(create_gimmickhangingidlesensor_758(4705, 584), 3);
    add_object(create_gimmickhangingidlesensor_758(4833, 200), 3);
    add_object(create_gimmickhangingidlesensor_758(5473, 72), 3);
    add_object(create_monitor1up_427(12488, 848), 3);
    add_object(create_gimmickfanside_2236(12623, 992), 3);
    add_object(create_monitorcrate_426(2176, 488), 3);
    add_object(create_monitorcrate_426(2240, 488), 3);
    add_object(create_monitorcrate_426(6432, 584), 3);
    add_object(create_guicompass_2245(12864, 480), 3);
    add_object(create_objectcodec_371(13322, 453), 3);
    add_object(create_objecttaostone_551(6715, 282), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2083(1424, 664), 4);
    add_background_object(create_blimpcable1_2083(1520, 280), 4);
    add_background_object(create_blimpcable1_2083(1504, 344), 4);
    add_background_object(create_blimpcable1_2083(1488, 408), 4);
    add_background_object(create_blimpcable1_2083(1472, 472), 4);
    add_background_object(create_blimpcable1_2083(1456, 536), 4);
    add_background_object(create_blimpcable1_2083(1440, 600), 4);
    add_background_object(create_blimpcable1_2083(1416, 696), 4);
    add_background_object(create_sbdeck8_2185(1416, 760), 4);
    add_background_object(create_blimpcable1_2083(1792, 280), 4);
    add_background_object(create_blimpcable1_2083(1776, 344), 4);
    add_background_object(create_blimpcable1_2083(1760, 408), 4);
    add_background_object(create_blimpcable1_2083(1744, 472), 4);
    add_background_object(create_blimpcable1_2083(1728, 536), 4);
    add_background_object(create_blimpcable1_2083(1712, 600), 4);
    add_background_object(create_blimpcable1_2083(1696, 664), 4);
    add_background_object(create_sbdeck8_2185(1688, 760), 4);
    add_background_object(create_blimpcable1_2083(12696, -72), 4);
    add_background_object(create_blimpcable1_2083(12680, -8), 4);
    add_background_object(create_blimpcable1_2083(12664, 56), 4);
    add_background_object(create_blimpcable1_2083(12648, 120), 4);
    add_background_object(create_blimpcable1_2083(12632, 184), 4);
    add_background_object(create_blimpcable1_2083(12616, 248), 4);
    add_background_object(create_blimpcable1_2083(12600, 312), 4);
    add_background_object(create_blimpcable1_2083(12584, 376), 4);
    add_background_object(create_blimpcable1_2083(12568, 440), 4);
    add_background_object(create_blimpcable1_2083(12552, 504), 4);
    add_background_object(create_sbdeck8_2185(12552, 568), 4);
    add_background_object(create_sbdeck7_2190(12528, 568), 4);
    add_background_object(create_sbdeck7_2190(1392, 760), 4);
    add_background_object(create_sbdeck7_2190(1664, 760), 4);
    add_background_object(create_blimpcable1_2083(12952, -72), 4);
    add_background_object(create_blimpcable1_2083(12936, -8), 4);
    add_background_object(create_blimpcable1_2083(12920, 56), 4);
    add_background_object(create_blimpcable1_2083(12904, 120), 4);
    add_background_object(create_blimpcable1_2083(12888, 184), 4);
    add_background_object(create_blimpcable1_2083(12872, 248), 4);
    add_background_object(create_blimpcable1_2083(12856, 312), 4);
    add_background_object(create_blimpcable1_2083(12840, 376), 4);
    add_background_object(create_blimpcable1_2083(12824, 440), 4);
    add_background_object(create_blimpcable1_2083(12808, 504), 4);
    add_background_object(create_sbdeck8_2185(12808, 568), 4);
    add_background_object(create_sbdeck7_2190(12784, 568), 4);
    add_background_object(create_blimpcable1_2083(13224, -72), 4);
    add_background_object(create_blimpcable1_2083(13208, -8), 4);
    add_background_object(create_blimpcable1_2083(13192, 56), 4);
    add_background_object(create_blimpcable1_2083(13176, 120), 4);
    add_background_object(create_blimpcable1_2083(13160, 184), 4);
    add_background_object(create_blimpcable1_2083(13144, 248), 4);
    add_background_object(create_blimpcable1_2083(13128, 312), 4);
    add_background_object(create_blimpcable1_2083(13112, 376), 4);
    add_background_object(create_blimpcable1_2083(13096, 440), 4);
    add_background_object(create_blimpcable1_2083(13080, 504), 4);
    add_background_object(create_sbdeck8_2185(13080, 568), 4);
    add_background_object(create_sbdeck7_2190(13056, 568), 4);
    add_background_object(create_blimpcable1_2083(1688, 696), 4);
    add_background_object(create_blimpcable1_2083(2568, 184), 4);
    add_background_object(create_blimpcable1_2083(2552, 248), 4);
    add_background_object(create_blimpcable1_2083(2536, 312), 4);
    add_background_object(create_blimpcable1_2083(2520, 376), 4);
    add_background_object(create_blimpcable1_2083(2504, 440), 4);
    add_background_object(create_blimpcable1_2083(2488, 504), 4);
    add_background_object(create_blimpcable1_2083(2824, 184), 4);
    add_background_object(create_blimpcable1_2083(2808, 248), 4);
    add_background_object(create_blimpcable1_2083(2792, 312), 4);
    add_background_object(create_blimpcable1_2083(2776, 376), 4);
    add_background_object(create_blimpcable1_2083(2760, 440), 4);
    add_background_object(create_blimpcable1_2083(2744, 504), 4);
    add_background_object(create_blimpcable1_2083(3096, 184), 4);
    add_background_object(create_blimpcable1_2083(3080, 248), 4);
    add_background_object(create_blimpcable1_2083(3064, 312), 4);
    add_background_object(create_blimpcable1_2083(3048, 376), 4);
    add_background_object(create_blimpcable1_2083(3032, 440), 4);
    add_background_object(create_blimpcable1_2083(3016, 504), 4);
    add_background_object(create_blimpcable1_2083(2472, 568), 4);
    add_background_object(create_blimpcable1_2083(2728, 568), 4);
    add_background_object(create_blimpcable1_2083(2712, 632), 4);
    add_background_object(create_blimpcable1_2083(3000, 568), 4);
    add_background_object(create_sbdeck7_2190(2448, 632), 4);
    add_background_object(create_sbdeck8_2185(2472, 632), 4);
    add_background_object(create_sbdeck7_2190(2688, 696), 4);
    add_background_object(create_sbdeck8_2185(2712, 696), 4);
    add_background_object(create_sbdeck7_2190(2976, 632), 4);
    add_background_object(create_sbdeck8_2185(3000, 632), 4);
    add_background_object(create_sbdeck1walkthru_2184(7296, 728), 4);
    add_background_object(create_sbdeck7_2190(7272, 728), 4);
    add_background_object(create_sbwallleft_2186(8880, 816), 4);
    add_background_object(create_sbwallleft_2186(8880, 752), 4);
    add_background_object(create_sbwallleft_2186(8880, 688), 4);
    add_background_object(create_sbwallleft_2186(8880, 624), 4);
    add_background_object(create_sbsmallwall_2158(8896, 624), 4);
    add_background_object(create_sbsmallwall_2158(8896, 688), 4);
    add_background_object(create_sbsmallwall_2158(8896, 752), 4);
    add_background_object(create_sbsmallwall_2158(8896, 816), 4);
    add_background_object(create_sbwallright_2183(8944, 624), 4);
    add_background_object(create_sbwallright_2183(8944, 688), 4);
    add_background_object(create_sbinnercurve2_2248(8960, 736), 4);
    add_background_object(create_sbdeck7_2190(9064, 856), 4);
    add_background_object(create_sbwallright_2183(8320, 48), 4);
    add_background_object(create_sbwallright_2183(8320, 112), 4);
    add_background_object(create_sbwallleft_2186(8304, 112), 4);
    add_background_object(create_sbwallleft_2186(8304, 48), 4);
    add_background_object(create_sbwallright_2183(8448, 816), 4);
    add_background_object(create_sbwallleft_2186(8432, 816), 4);
    add_background_object(create_sbwallright_2183(8320, 816), 4);
    add_background_object(create_sbwall_2160(8192, 816), 4);
    add_background_object(create_sbsmallwall_2158(8912, 112), 4);
    add_background_object(create_sbsmallwall_2158(8912, 176), 4);
    add_background_object(create_sbwallleft_2186(8912, 112), 4);
    add_background_object(create_sbwallleft_2186(8912, 176), 4);
    add_background_object(create_sbwallright_2183(8960, 176), 4);
    add_background_object(create_sbwallright_2183(8960, 112), 4);
    add_object(create_active3_2287(7808, 632), 4);
    add_object(create_active3_2287(7936, 568), 4);
    add_object(create_sbloop5_2238(11328, 432), 4);
    add_object(create_sbloop5_2238(11328, 368), 4);
    add_object(create_sbloop5_2238(11328, 304), 4);
    add_object(create_sbloop5_2238(11328, 240), 4);
    add_object(create_sbloop3_2226(11328, 240), 4);
    add_object(create_sbloop3_2226(11328, 304), 4);
    add_object(create_sbloop3_2226(11328, 368), 4);
    add_object(create_sbloop3_2226(11328, 432), 4);
    add_object(create_sbloop6_2240(11384, 208), 4);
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
    add_object(create_cameralimitbossbottom_437(11864, 1087), 5);
    add_object(create_cameralimitbossleft_438(11328, 360), 5);
    add_object(create_cameralimitbossright_439(12335, 800), 5);
    add_object(create_cameralimitbosstop_440(12768, -208), 5);
    add_object(create_cameratriggerboss_441(12456, -384), 5);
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
    add_object(create_enemydnalaser_2251(-280, 680), 5);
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_37, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_37, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_37, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_37, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_37, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_37, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_37, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_37, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_37, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_37, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_37, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_37, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_37, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_37, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_37, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_37, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_37, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_37, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_37, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_37, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_37, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_37, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_37, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_37, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_37, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_37, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_37, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_37, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_37, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_37, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_37, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_37, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_37, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_37, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_37, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_37, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_37, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_37, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_37, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_37, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_37, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_37, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_37, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_37, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_37, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_37, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_37, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_37, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_37, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_37, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_37, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_37, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_37, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_37, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_1737_37 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    not_always_1545_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_1795_26 = false;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1521_37 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_satellite_1 = false;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_175_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1548_20 = loop_count;
    not_always_1943_16 = loop_count;
    not_always_2029_36 = loop_count;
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
    not_always_1546_20 = loop_count;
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
    not_always_1549_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1522_37 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1530_22 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1511_23 = loop_count;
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
    not_always_1709_37 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1736_37 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1509_36 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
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
    not_always_1732_36 = loop_count;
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
    not_always_1523_37 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_1547_20 = loop_count;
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
void Frames::event_func_9781()
{
    // event 2118_38
    {
        if (!(group_pause_1)) goto event_2118_38_end;
        if (!((global_values->get(1)) == (5))) goto event_2118_38_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksbbar_2323_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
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
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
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
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2118_38_end: ;
}
void Frames::loop_weaponpause_38()
{
    event_func_9781();
    event_func_4717();
}
void Frames::event_func_9782()
{
    // event 1674_38
    {
        if (!(group_main_engine_1)) goto event_1674_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1674_38_end;
        FrameObject * single_instance_1674_38_0; single_instance_1674_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2315_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1674_38_0 == NULL)
                    single_instance_1674_38_0 = new_obj;
            }
        }
        if (single_instance_1674_38_0 == NULL) {
            single_instance_1674_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1674_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1674_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1674_38_0))->force_frame(70+((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1674_38_end: ;
}
void Frames::event_func_9783()
{
    // event 1757_38
    {
        if (!(group_main_engine_1)) goto event_1757_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1757_38_end;
        FrameObject * single_instance_1757_38_0; single_instance_1757_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1757_38_0 == NULL)
                    single_instance_1757_38_0 = new_obj;
            }
        }
        if (single_instance_1757_38_0 == NULL) {
            single_instance_1757_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1757_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1757_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1757_38_0))->force_frame(70+((Active*)get_single(enemypelletizer_2319_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1757_38_end: ;
}
void Frames::loop_spawndebris_38()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9097();
    event_func_9098();
    event_func_9782();
    event_func_9099();
    event_func_9783();
    event_func_9100();
}
void Frames::event_func_9784()
{
    // event 1534_38
    {
        if (!(group_main_engine_1)) goto event_1534_38_end;
        gimmickswingplatform_786_instances.clear_selection();
        for (ObjectIterator it(gimmickswingplatform_786_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingbase_784_instances.clear_selection();
        for (ObjectIterator it(gimmickswingbase_784_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1534_38_end: ;
}
void Frames::event_func_9785()
{
    // event 1535_38
    {
        if (!(group_main_engine_1)) goto event_1535_38_end;
        gimmickswingchain_785_instances.clear_selection();
        for (ObjectIterator it(gimmickswingchain_785_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1535_38_end: ;
}
void Frames::loop_order_swing_38()
{
    event_func_9784();
    event_func_9785();
}
void Frames::event_func_9786()
{
    // event 1532_38
    {
        if (!(group_main_engine_1)) goto event_1532_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1532_38_end;
        FrameObject * single_instance_1532_38_0; single_instance_1532_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingchain_2291(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1532_38_0 == NULL)
                    single_instance_1532_38_0 = new_obj;
            }
        }
        if (single_instance_1532_38_0 == NULL) {
            single_instance_1532_38_0 = add_object(create_gimmickswingchain_2291(0, 0), 0);
            single_instance_1532_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1532_38_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1532_38_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1532_38_0))->alterables->values.set(2, (loop_spawn_swing_link_index+1)*16);
        ((Active*)((Active*)single_instance_1532_38_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1532_38_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
    }
    event_1532_38_end: ;
}
void Frames::loop_spawn_swing_link_38()
{
    event_func_9786();
}
void Frames::event_func_9787()
{
    // event 1533_38
    {
        if (!(group_main_engine_1)) goto event_1533_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1533_38_end;
        FrameObject * single_instance_1533_38_0; single_instance_1533_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingplatform_2292(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1533_38_0 == NULL)
                    single_instance_1533_38_0 = new_obj;
            }
        }
        if (single_instance_1533_38_0 == NULL) {
            single_instance_1533_38_0 = add_object(create_gimmickswingplatform_2292(0, 0), 0);
            single_instance_1533_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(2, (((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0)+1)*16);
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(6, ((Active*)single_instance_1533_38_0)->alterables->values.get(2)*2*3.14159);
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(8, ((Active*)single_instance_1533_38_0)->get_x());
        ((Active*)((Active*)single_instance_1533_38_0))->alterables->values.set(9, ((Active*)single_instance_1533_38_0)->get_y());
    }
    event_1533_38_end: ;
}
void Frames::loop_spawn_swing_platform_38()
{
    event_func_9787();
}
void Frames::event_func_9788()
{
    // event 1531_38
    {
        if (!(group_main_engine_1)) goto event_1531_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1531_38_end;
        FrameObject * single_instance_1531_38_0; single_instance_1531_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingbase_2290(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1531_38_0 == NULL)
                    single_instance_1531_38_0 = new_obj;
            }
        }
        if (single_instance_1531_38_0 == NULL) {
            single_instance_1531_38_0 = add_object(create_gimmickswingbase_2290(0, 0), 0);
            single_instance_1531_38_0->destroy();
        }
    }
    event_1531_38_end: ;
}
void Frames::loop_spawn_swing_base_38()
{
    event_func_9788();
}
void Frames::event_func_9789()
{
    // event 1530_38
    {
        if (!(group_main_engine_1)) goto event_1530_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1530_38_end;
        {
            loop_spawn_swing_base_running = true;
            int times = int(1);
            loop_spawn_swing_base_index = 0;
            while (loop_spawn_swing_base_index < times) {
                loop_spawn_swing_base_38();
                if (!loop_spawn_swing_base_running) break;
                loop_spawn_swing_base_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
        {
            loop_spawn_swing_link_running = true;
            int times = int(((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0));
            loop_spawn_swing_link_index = 0;
            while (loop_spawn_swing_link_index < times) {
                loop_spawn_swing_link_38();
                if (!loop_spawn_swing_link_running) break;
                loop_spawn_swing_link_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
        {
            loop_spawn_swing_platform_running = true;
            int times = int(1);
            loop_spawn_swing_platform_index = 0;
            while (loop_spawn_swing_platform_index < times) {
                loop_spawn_swing_platform_38();
                if (!loop_spawn_swing_platform_running) break;
                loop_spawn_swing_platform_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
    }
    event_1530_38_end: ;
}
void Frames::loop_spawn_swing_38()
{
    event_func_9789();
}
void Frames::loop_wrapper_sound_hurt1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_go0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_explode3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_9790()
{
    // event 1597_38
    {
        if (!(group_main_engine_1)) goto event_1597_38_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1597_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
    }
    event_1597_38_end: ;
}
void Frames::col_8_38()
{
    event_func_9790();
}
void Frames::event_func_9791()
{
    // event 1879_38
    {
        if (!(group_main_engine_1)) goto event_1879_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1879_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->get_x()+16);
    }
    event_1879_38_end: ;
}
void Frames::event_func_9792()
{
    // event 1882_38
    {
        if (!(group_main_engine_1)) goto event_1882_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(3))) goto event_1882_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(2);
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(3);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->set_y(((Active*)col_instance_2)->alterables->values.get(1));
    }
    event_1882_38_end: ;
}
void Frames::col_10_38()
{
    event_func_9791();
    event_func_9792();
}
void Frames::event_func_9793()
{
    // event 1616_38
    {
        if (!(group_main_engine_1)) goto event_1616_38_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(1)) == (0))) goto event_1616_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 1);
    }
    event_1616_38_end: ;
}
void Frames::col_16_38()
{
    event_func_9793();
}
void Frames::event_func_9794()
{
    // event 1854_38
    {
        if (!(group_main_engine_1)) goto event_1854_38_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1854_38_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1854_38_0; single_instance_1854_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1854_38_0 == NULL)
                single_instance_1854_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1854_38_end: ;
}
void Frames::col_18_38()
{
    event_func_9794();
}
void Frames::event_func_9795()
{
    // event 1741_38
    {
        if (!(group_main_engine_1)) goto event_1741_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1741_38_end;
        FrameObject * single_instance_1741_38_0; single_instance_1741_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1741_38_0 == NULL)
                single_instance_1741_38_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1741_38_end: ;
}
void Frames::col_21_38()
{
    event_func_9145();
    event_func_9146();
    event_func_9795();
}
void Frames::event_func_9796()
{
    // event 1856_38
    {
        if (!(group_main_engine_1)) goto event_1856_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1856_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1856_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1856_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1856_38_end: ;
}
void Frames::event_func_9797()
{
    // event 1857_38
    {
        if (!(group_main_engine_1)) goto event_1857_38_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1857_38_0; single_instance_1857_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1857_38_0 == NULL)
                single_instance_1857_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1857_38_end: ;
}
