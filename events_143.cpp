#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11647()
{
    // event 2048_44
    {
        if (!(group_pause_1)) goto event_2048_44_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2048_44_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2048_44_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2048_44_end;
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
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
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
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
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
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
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
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        magmaflow_2683_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2048_44_end: ;
}
void Frames::event_func_11648()
{
    // event 2050_44
    bool or_result_2050_44 = false;
    bool or_temp_result_2050_44_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2050_44_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2050_44_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2050_44_0_end;
        or_result_2050_44 = true;
        or_temp_result_2050_44_0 = true;
    }
    or_event_2050_44_0_end: ;
    // event 2050_44
    bool or_temp_result_2050_44_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2050_44_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2050_44_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2050_44_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2050_44_1_end;
        or_result_2050_44 = true;
        or_temp_result_2050_44_1 = true;
        or_event_2050_44_1_end: ;
        if (!or_result_2050_44) goto or_final_or_event_2050_44_1_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        magmaflow_2683_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2683_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2050_44_1_end: ;
}
void Frames::event_func_11649()
{
    // event 2059_44
    {
        if (!(group_pause_1)) goto event_2059_44_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2059_44_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2059_44_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2059_44_end;
        if (!((global_values->get(1)) == (5))) goto event_2059_44_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_44();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2059_44_end: ;
}
void Frames::handle_frame_45_events()
{
    test_collisions_44();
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
    event_func_11552();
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
    event_func_11471();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_11472();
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
    event_func_11473();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_11475();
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
    event_func_11476();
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
    event_func_11477();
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
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_11478();
    event_func_11479();
    event_func_11480();
    event_func_11481();
    event_func_11482();
    event_func_11483();
    event_func_11484();
    event_func_11485();
    event_func_11486();
    event_func_11487();
    event_func_11488();
    event_func_11489();
    event_func_11490();
    event_func_11491();
    event_func_11492();
    event_func_11493();
    event_func_11494();
    event_func_11495();
    event_func_11496();
    event_func_11497();
    event_func_11498();
    event_func_11499();
    event_func_11500();
    event_func_11501();
    event_func_11502();
    event_func_11503();
    event_func_11504();
    event_func_11505();
    event_func_11506();
    event_func_11507();
    event_func_11508();
    event_func_11509();
    event_func_11510();
    event_func_11511();
    event_func_11512();
    event_func_11513();
    event_func_11514();
    event_func_11515();
    event_func_11516();
    event_func_11517();
    event_func_11518();
    event_func_11519();
    event_func_11520();
    event_func_11521();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    event_func_10795();
    event_func_10796();
    event_func_10796();
    event_func_10796();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_11522();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    event_func_11523();
    event_func_11524();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_11542();
    event_func_11543();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_11547();
    event_func_11548();
    event_func_11549();
    event_func_11550();
    event_func_11551();
    event_func_11553();
    event_func_11554();
    event_func_11555();
    event_func_11556();
    event_func_11557();
    event_func_11558();
    event_func_11559();
    event_func_11560();
    event_func_11561();
    event_func_11562();
    event_func_11563();
    event_func_11564();
    event_func_11565();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_11569();
    event_func_11570();
    event_func_11571();
    event_func_11572();
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11579();
    event_func_11580();
    event_func_11581();
    event_func_11582();
    event_func_11583();
    event_func_11584();
    event_func_11584();
    event_func_11585();
    event_func_11585();
    event_func_11586();
    event_func_11586();
    event_func_11587();
    event_func_11588();
    event_func_11588();
    event_func_11589();
    event_func_11590();
    event_func_11591();
    event_func_11592();
    event_func_11593();
    event_func_11594();
    event_func_11595();
    event_func_11596();
    event_func_11597();
    event_func_11598();
    event_func_11599();
    event_func_11600();
    event_func_11601();
    event_func_11602();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_11603();
    event_func_11604();
    event_func_11605();
    event_func_11606();
    event_func_11607();
    event_func_11608();
    event_func_11609();
    event_func_11610();
    event_func_11611();
    event_func_11612();
    event_func_11613();
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1_end;
    event_func_11614();
    event_func_11615();
    event_func_11616();
    event_func_11617();
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1_end;
    event_func_11618();
    event_func_11619();
    event_func_11620();
    event_func_11621();
    event_func_11622();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1) goto group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1_end;
    event_func_11623();
    event_func_11624();
    event_func_11625();
    event_func_11626();
    event_func_11627();
    event_func_11628();
    event_func_11629();
    event_func_11630();
    event_func_11631();
    event_func_11632();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1_end: ;
    event_func_11633();
    event_func_11634();
    event_func_11635();
    event_func_11636();
    event_func_11637();
    event_func_11638();
    event_func_11639();
    event_func_11640();
    event_func_11641();
    event_func_11642();
    event_func_11643();
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1_end: ;
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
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
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_11645();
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
    event_func_3587();
    event_func_3588();
    event_func_11646();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11647();
    event_func_11648();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_11649();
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
void Frames::handle_frame_45_pre_events()
{
    event_func_2962();
}
void Frames::event_func_11650()
{
    // event 4_44
    {
        if (!(group_main_engine_1)) goto event_4_44_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 61);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 26);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_4_44_end: ;
}
void Frames::event_func_11651()
{
    // event 21_44
    {
        if (!(group_main_engine_1)) goto event_21_44_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.84);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.6);
    }
    event_21_44_end: ;
}
void Frames::event_func_11652()
{
    // event 1520_44
    {
        if (!(group_main_engine_1)) goto event_1520_44_end;
        levellift_2669_instances.clear_selection();
        levellifttop_2672_instances.clear_selection();
        if (!check_overlap(levellift_2669_instances, levellifttop_2672_instances)) goto event_1520_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 2);
        }
    }
    event_1520_44_end: ;
}
void Frames::event_func_11653()
{
    // event 1532_44
    {
        if (!(group_main_engine_1)) goto event_1532_44_end;
        levelfireplatform1_2668_instances.clear_selection();
        spread_value(levelfireplatform1_2668_instances, 17, 0);
        for (ObjectIterator it(levelfireplatform1_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(17)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(17)*189);
        }
    }
    event_1532_44_end: ;
}
void Frames::event_func_11654()
{
    // event 1542_44
    {
        if (!(group_main_engine_1)) goto event_1542_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(9));
        }
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(9));
        }
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, ((Active*)get_instance(levelscrollingplatformend_2686_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(levelscrollingplatformstart_2687_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, ((Active*)get_instance(levelscrollingplatformend_2686_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(levelscrollingplatformstart_2687_instances, it.current_index, default_active_instance))->get_x());
        }
        levelscrollingplatformend_2686_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformend_2686_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelscrollingplatformstart_2687_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformstart_2687_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1542_44_end: ;
}
void Frames::event_func_11655()
{
    // event 1677_44
    {
        if (!(group_main_engine_1)) goto event_1677_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1677_44_end: ;
}
void Frames::event_func_11656()
{
    // event 1705_44
    {
        if (!(group_main_engine_1)) goto event_1705_44_end;
        enemypushuphitbox_2675_instances.clear_selection();
        spread_value(enemypushuphitbox_2675_instances, 4, 0);
        enemypushup_2678_instances.clear_selection();
        spread_value(enemypushup_2678_instances, 4, 0);
    }
    event_1705_44_end: ;
}
void Frames::event_func_11657()
{
    // event 1752_44
    {
        if (!(group_main_engine_1)) goto event_1752_44_end;
        lockeddoorterminal_2628_instances.clear_selection();
        spread_value(lockeddoorterminal_2628_instances, 1, 0);
        lockeddoorseal_2694_instances.clear_selection();
        spread_value(lockeddoorseal_2694_instances, 1, 0);
        lockeddoorfront_2693_instances.clear_selection();
        spread_value(lockeddoorfront_2693_instances, 1, 0);
        lockeddoorback_2627_instances.clear_selection();
        spread_value(lockeddoorback_2627_instances, 1, 0);
        lockeddoorbarrier_2689_instances.clear_selection();
        spread_value(lockeddoorbarrier_2689_instances, 1, 0);
    }
    event_1752_44_end: ;
}
void Frames::event_func_11658()
{
    // event 1794_44
    {
        if (!(group_main_engine_1)) goto event_1794_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1794_44_end: ;
}
void Frames::event_func_11659()
{
    // event 1800_44
    {
        if (!(group_main_engine_1)) goto event_1800_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        spread_value(bossroboshrimpsegment_2679_instances, 8, 0);
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1800_44_end: ;
}
void Frames::event_func_11660()
{
    // event 1992_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1992_44_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1992_44_end: ;
}
void Frames::event_func_11661()
{
    // event 1993_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1993_44_end;
        if (!((global_values->get(1)) >= (2))) goto event_1993_44_end;
        if (!((global_values->get(1)) <= (4))) goto event_1993_44_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1993_44_end: ;
}
void Frames::on_frame_45_start_events()
{
    event_func_4368();
    event_func_8697();
    event_func_4522();
    event_func_11650();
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
    event_func_11651();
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
    event_func_11652();
    event_func_11653();
    event_func_11654();
    event_func_11424();
    event_func_11655();
    event_func_11656();
    event_func_2998();
    event_func_2999();
    event_func_11657();
    event_func_11658();
    event_func_11659();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_11660();
    event_func_11661();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_45_init()
{
    index = 44;
    width = 10496;
    height = 2400;
    virtual_width = 10496;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_45_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2668_instances, &airventplatform_2690_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelfireplatform1_2668_instances, &airventplatform_2690_instances, &hazardspikesup_577_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyseeker_2670_instances, &enemyelitemask_2527_instances, &enemypushuphitbox_2675_instances, &bossroboshrimpsegment_2679_instances, &bossroboshrimp_2680_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levellift_2669_instances, &levelscrollingplatform1_2684_instances, &levelscrollingplatform2_2685_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2668_instances, &levellift_2669_instances, &levelscrollingplatform1_2684_instances, &levelscrollingplatform2_2685_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2585(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2586(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2587(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2588(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2589(0, 696), 0);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_background_object(create_tbwall3_2595(6640, 1944), 2);
    add_background_object(create_tbwall4_2596(7600, 1416), 2);
    add_background_object(create_tbwall4_2596(7696, 1416), 2);
    add_background_object(create_tbwall1_2597(7312, 1464), 2);
    add_background_object(create_tbwall1_2597(7408, 1464), 2);
    add_background_object(create_tbwall1_2597(7984, 1464), 2);
    add_background_object(create_tbwall1_2597(8080, 1464), 2);
    add_background_object(create_tbwall1_2597(7984, 1368), 2);
    add_background_object(create_tbwall1_2597(8080, 1368), 2);
    add_background_object(create_tbtunnelbottom1_2598(9336, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9336, 1272), 2);
    add_background_object(create_tbtunnelwall_2600(6000, 1144), 2);
    add_background_object(create_tbtunnelwall_2600(6120, 1144), 2);
    add_background_object(create_tbtunnelwall_2600(6000, 1208), 2);
    add_background_object(create_tbtunnelwall_2600(6120, 1208), 2);
    add_background_object(create_tbtunnelwall_2600(6000, 1272), 2);
    add_background_object(create_tbtunnelwall_2600(6120, 1272), 2);
    add_background_object(create_tbtunnelwall_2600(6000, 1336), 2);
    add_background_object(create_tbtunnelwall_2600(6120, 1336), 2);
    add_background_object(create_tbtunneltop1_2599(6072, 1080), 2);
    add_background_object(create_tbtunneltop1_2599(5952, 1080), 2);
    add_background_object(create_tbtunnelbottom1_2598(5952, 1400), 2);
    add_background_object(create_tbtunnelbottom1_2598(6072, 1400), 2);
    add_background_object(create_tbtunnelwall_2600(5096, 1720), 2);
    add_background_object(create_tbtunnelwall_2600(5216, 1720), 2);
    add_background_object(create_tbtunnelbottom1_2598(5168, 1784), 2);
    add_background_object(create_tbtunneltop1_2599(5168, 1656), 2);
    add_background_object(create_tbtunnelbottom1_2598(5048, 1784), 2);
    add_background_object(create_tbtunneltop1_2599(5048, 1656), 2);
    add_background_object(create_tbwall4_2596(5088, 2136), 2);
    add_background_object(create_tbtunneltop1_2599(6240, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(5216, 2200), 2);
    add_background_object(create_tbtunneltop6_2601(5216, 2072), 2);
    add_background_object(create_tbwall3_2595(4704, 2168), 2);
    add_background_object(create_tbwall3_2595(3784, 1944), 2);
    add_background_object(create_tbwall3_2595(3976, 1944), 2);
    add_background_object(create_tbwall3_2595(4168, 1944), 2);
    add_background_object(create_tbtunneltop1_2599(768, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(768, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(816, 1912), 2);
    add_background_object(create_tbwall3_2595(288, 1944), 2);
    add_background_object(create_tbwall3_2595(96, 1944), 2);
    add_background_object(create_tbwall3_2595(384, 1944), 2);
    add_background_object(create_tbwall2_2602(96, 1848), 2);
    add_background_object(create_tbwall3_2595(576, 1944), 2);
    add_background_object(create_tbwall1_2597(288, 1848), 2);
    add_background_object(create_tbwall1_2597(480, 1848), 2);
    add_background_object(create_tbwalledge1_2603(768, 1848), 2);
    add_background_object(create_tbwall1_2597(672, 1752), 2);
    add_background_object(create_tbwall1_2597(96, 1752), 2);
    add_background_object(create_tbwall2_2602(576, 1848), 2);
    add_background_object(create_tbwall1_2597(576, 1752), 2);
    add_background_object(create_tbwall1_2597(480, 1752), 2);
    add_background_object(create_tbwall1_2597(288, 1752), 2);
    add_background_object(create_tbwall1_2597(192, 1752), 2);
    add_background_object(create_tbwall1_2597(384, 1848), 2);
    add_background_object(create_tbwall1_2597(384, 1752), 2);
    add_background_object(create_tbwalllight_2604(344, 1944), 2);
    add_background_object(create_tbwalllight_2604(480, 1944), 2);
    add_background_object(create_tbtunneltop1_2599(896, 1848), 2);
    add_background_object(create_tbtunneltop4_2605(1280, 1944), 2);
    add_background_object(create_tbtunnelbottom4_2606(1280, 2104), 2);
    add_background_object(create_tbtunneltop3_2607(1152, 1880), 2);
    add_background_object(create_tbtunnelbottom3_2608(1152, 2040), 2);
    add_background_object(create_tbtunneltop2_2609(1024, 1848), 2);
    add_background_object(create_tbtunnelbottom2_2610(1024, 1984), 2);
    add_background_object(create_tbtunnelbottom1_2598(896, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(944, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(1328, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(1200, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(1072, 1920), 2);
    add_background_object(create_tbtunneltop5_2611(1664, 1944), 2);
    add_background_object(create_tbtunnelbottom5_2612(1664, 2104), 2);
    add_background_object(create_tbtunneltop6_2601(1792, 1880), 2);
    add_background_object(create_tbtunnelbottom6_2613(1792, 2040), 2);
    add_background_object(create_tbtunneltop7_2614(1920, 1848), 2);
    add_background_object(create_tbtunnelbottom7_2615(1920, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(2048, 1848), 2);
    add_background_object(create_tbtunneltop1_2599(2176, 1848), 2);
    add_background_object(create_tbtunneltop1_2599(2304, 1848), 2);
    add_background_object(create_tbtunnelwall_2600(2224, 1912), 2);
    add_background_object(create_tbtunneltop1_2599(2432, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(2048, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2598(2176, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2598(2304, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2598(2432, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(2352, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(2096, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(1968, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(1840, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(1712, 2040), 2);
    add_background_object(create_tbtunneltop1_2599(1408, 1976), 2);
    add_background_object(create_tbtunneltop1_2599(1536, 1976), 2);
    add_background_object(create_tbtunnelbottom1_2598(1408, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2598(1536, 2104), 2);
    add_background_object(create_tbtunnelwall_2600(1584, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(1456, 2040), 2);
    add_background_object(create_tbwall1_2597(2560, 1752), 2);
    add_background_object(create_tbwalledge2_2616(2512, 1848), 2);
    add_background_object(create_tbwall3_2595(2560, 1944), 2);
    add_background_object(create_tbwall1_2597(2848, 1848), 2);
    add_background_object(create_tbwall1_2597(2560, 1848), 2);
    add_background_object(create_tbwall2_2602(2656, 1848), 2);
    add_background_object(create_tbwall3_2595(2752, 1944), 2);
    add_background_object(create_tbwall2_2602(2944, 1848), 2);
    add_background_object(create_tbwall1_2597(2560, 1656), 2);
    add_background_object(create_tbwall1_2597(2656, 1752), 2);
    add_background_object(create_tbwall1_2597(2656, 1656), 2);
    add_background_object(create_tbwall1_2597(2752, 1752), 2);
    add_background_object(create_tbwall1_2597(2752, 1656), 2);
    add_background_object(create_tbwall1_2597(2848, 1752), 2);
    add_background_object(create_tbwall1_2597(2848, 1656), 2);
    add_background_object(create_tbwall1_2597(2944, 1752), 2);
    add_background_object(create_tbwall1_2597(2944, 1656), 2);
    add_background_object(create_tbwall1_2597(3040, 1752), 2);
    add_background_object(create_tbwall1_2597(3040, 1656), 2);
    add_background_object(create_tbwall1_2597(3136, 1752), 2);
    add_background_object(create_tbwall1_2597(3136, 1656), 2);
    add_background_object(create_tbwall1_2597(3136, 1848), 2);
    add_background_object(create_tbwall1_2597(3232, 1848), 2);
    add_background_object(create_tbwall1_2597(3328, 1848), 2);
    add_background_object(create_tbwall1_2597(3424, 1848), 2);
    add_background_object(create_tbwalllight_2604(2552, 1944), 2);
    add_background_object(create_tbwalllight3_2617(3376, 1848), 2);
    add_background_object(create_tbwall1_2597(3520, 1848), 2);
    add_background_object(create_tbwall1_2597(3616, 1848), 2);
    add_background_object(create_tbwall1_2597(3712, 1848), 2);
    add_background_object(create_tbwall2_2602(3808, 1848), 2);
    add_background_object(create_tbwall2_2602(4096, 1848), 2);
    add_background_object(create_tbwall1_2597(4000, 1848), 2);
    add_background_object(create_tbwall1_2597(4288, 1848), 2);
    add_background_object(create_tbwall1_2597(4000, 1752), 2);
    add_background_object(create_tbwall1_2597(3904, 1752), 2);
    add_background_object(create_tbwall1_2597(3808, 1752), 2);
    add_background_object(create_tbwall1_2597(4288, 1752), 2);
    add_background_object(create_tbwall1_2597(4192, 1752), 2);
    add_background_object(create_tbwall1_2597(4096, 1752), 2);
    add_background_object(create_tbwall1_2597(4000, 1656), 2);
    add_background_object(create_tbwall1_2597(3904, 1656), 2);
    add_background_object(create_tbwall1_2597(3808, 1656), 2);
    add_background_object(create_tbwall1_2597(4288, 1656), 2);
    add_background_object(create_tbwall1_2597(4192, 1656), 2);
    add_background_object(create_tbwall1_2597(4096, 1656), 2);
    add_background_object(create_tbwall1_2597(4384, 1848), 2);
    add_background_object(create_tbwall1_2597(4384, 1752), 2);
    add_background_object(create_tbwall1_2597(4384, 1656), 2);
    add_background_object(create_tbwall1_2597(4480, 1752), 2);
    add_background_object(create_tbwall1_2597(4480, 1656), 2);
    add_background_object(create_tbwall1_2597(4576, 1752), 2);
    add_background_object(create_tbwall1_2597(4576, 1656), 2);
    add_background_object(create_tbwall1_2597(4672, 1848), 2);
    add_background_object(create_tbwall1_2597(4672, 1752), 2);
    add_background_object(create_tbwall1_2597(4672, 1656), 2);
    add_background_object(create_tbwall1_2597(4768, 1848), 2);
    add_background_object(create_tbwall5_2618(4864, 1848), 2);
    add_background_object(create_tbwall1_2597(4768, 1752), 2);
    add_background_object(create_tbwall1_2597(4768, 1656), 2);
    add_background_object(create_tbwall1_2597(5384, 1656), 2);
    add_background_object(create_tbwall1_2597(5384, 1560), 2);
    add_background_object(create_tbwall1_2597(5384, 1464), 2);
    add_background_object(create_tbliftback_2619(4704, 1944), 2);
    add_background_object(create_tbliftback_2619(4704, 2040), 2);
    add_background_object(create_tbliftback_2619(4704, 2136), 2);
    add_background_object(create_tbliftback_2619(4704, 2232), 2);
    add_background_object(create_tbliftback_2619(4704, 2328), 2);
    add_background_object(create_tbwall1_2597(5480, 1656), 2);
    add_background_object(create_tbwall2_2602(4480, 1848), 2);
    add_background_object(create_tbwalledge1_2603(5280, 2072), 2);
    add_background_object(create_tbwall3_2595(4896, 2168), 2);
    add_background_object(create_tbwall3_2595(5088, 2168), 2);
    add_background_object(create_tbwallshadow_2620(4800, 2168), 2);
    add_background_object(create_tbtunneltop6_2601(5344, 2008), 2);
    add_background_object(create_tbtunneltop6_2601(5472, 1944), 2);
    add_background_object(create_tbtunneltop6_2601(5600, 1880), 2);
    add_background_object(create_tbtunnelwall_2600(5392, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2598(5344, 2200), 2);
    add_background_object(create_tbtunnelwall_2600(5392, 2136), 2);
    add_background_object(create_tbtunnelwall_2600(5520, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(5648, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(5520, 2104), 2);
    add_background_object(create_tbtunnelwall_2600(5648, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(5520, 2168), 2);
    add_background_object(create_tbtunnelwall_2600(5776, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(5776, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(5776, 2048), 2);
    add_background_object(create_tbtunneltop7_2614(5728, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(5856, 2040), 2);
    add_background_object(create_tbtunneltop1_2599(5856, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(6112, 2040), 2);
    add_background_object(create_tbtunneltop1_2599(6112, 1848), 2);
    add_background_object(create_tbtunnelwall_2600(5904, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(5904, 1976), 2);
    add_background_object(create_tbtunnelwall_2600(6160, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(6160, 1976), 2);
    add_background_object(create_tbwalledge2_2616(6336, 1848), 2);
    add_background_object(create_tbtunnelwall_2600(6288, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(6288, 1936), 2);
    add_background_object(create_tbtunnelwall_2600(6288, 1992), 2);
    add_background_object(create_tbwall3_2595(6384, 1944), 2);
    add_background_object(create_tbwall2_2602(6384, 1848), 2);
    add_background_object(create_tbtunnelbottom1_2598(5984, 2040), 2);
    add_background_object(create_tbtunneltop1_2599(5984, 1848), 2);
    add_background_object(create_tbtunnelwall_2600(6032, 1912), 2);
    add_background_object(create_tbtunnelwall_2600(6032, 1976), 2);
    add_background_object(create_tbwall1_2597(5576, 1656), 2);
    add_background_object(create_tbwall1_2597(5576, 1560), 2);
    add_background_object(create_tbwall1_2597(5576, 1464), 2);
    add_background_object(create_tbwall3_2595(5576, 1368), 2);
    add_background_object(create_tbwall1_2597(5672, 1272), 2);
    add_background_object(create_tbwall1_2597(5768, 1272), 2);
    add_background_object(create_tbwall1_2597(5576, 1176), 2);
    add_background_object(create_tbwall1_2597(5672, 1176), 2);
    add_background_object(create_tbwall1_2597(5768, 1176), 2);
    add_background_object(create_tbwall4_2596(5184, 2104), 2);
    add_background_object(create_tbwall1_2597(5576, 1272), 2);
    add_background_object(create_tbwalledge2_2616(5240, 1656), 2);
    add_background_object(create_tbwalledge4_2621(5528, 1464), 2);
    add_background_object(create_tbwall3_2595(5288, 1752), 2);
    add_background_object(create_tbwall1_2597(5288, 1656), 2);
    add_background_object(create_tbwall1_2597(4864, 1752), 2);
    add_background_object(create_tbwall1_2597(4864, 1656), 2);
    add_background_object(create_tbwall1_2597(4960, 1656), 2);
    add_background_object(create_tbwall1_2597(4960, 1752), 2);
    add_background_object(create_tbwalledge3_2622(5056, 1656), 2);
    add_background_object(create_tbwall3_2595(5768, 1368), 2);
    add_background_object(create_tbwall1_2597(5864, 1272), 2);
    add_background_object(create_tbwall1_2597(5864, 1176), 2);
    add_background_object(create_tbwall5_2618(4960, 1848), 2);
    add_background_object(create_tbwall5_2618(5480, 1752), 2);
    add_background_object(create_tbwall5_2618(5576, 1752), 2);
    add_background_object(create_tbwalledge3_2622(5480, 1464), 2);
    add_background_object(create_tbwall4_2596(5816, 2056), 2);
    add_background_object(create_tbliftback_2619(6672, 2328), 2);
    add_background_object(create_tbliftback_2619(6672, 2232), 2);
    add_background_object(create_tbliftback_2619(6672, 2136), 2);
    add_background_object(create_tbliftback_2619(6672, 2040), 2);
    add_background_object(create_tbwall1_2597(6576, 1848), 2);
    add_background_object(create_tbwall3_2595(6576, 1944), 2);
    add_background_object(create_tbliftback_2619(6672, 1944), 2);
    add_background_object(create_tbliftback_2619(6672, 1848), 2);
    add_background_object(create_backdrop36_2623(6672, 2040), 2);
    add_background_object(create_tbliftback_2619(6672, 1752), 2);
    add_background_object(create_tbliftback_2619(6672, 1656), 2);
    add_background_object(create_tbliftback_2619(6672, 1560), 2);
    add_background_object(create_tbliftback_2619(6672, 1464), 2);
    add_background_object(create_backdrop36_2623(6672, 1176), 2);
    add_background_object(create_tbwall3_2595(6576, 1368), 2);
    add_background_object(create_tbwall3_2595(6384, 1368), 2);
    add_background_object(create_tbwall3_2595(6192, 1368), 2);
    add_background_object(create_tbwalledge2_2616(6144, 1272), 2);
    add_background_object(create_tbwalledge1_2603(5960, 1272), 2);
    add_background_object(create_tbwall1_2597(6192, 1272), 2);
    add_background_object(create_tbwall1_2597(6288, 1272), 2);
    add_background_object(create_tbwall1_2597(6384, 1272), 2);
    add_background_object(create_tbwall1_2597(6480, 1272), 2);
    add_background_object(create_tbwall1_2597(6576, 1272), 2);
    add_background_object(create_tbwall1_2597(6672, 1272), 2);
    add_background_object(create_tbwall1_2597(6288, 1176), 2);
    add_background_object(create_tbwall1_2597(6384, 1176), 2);
    add_background_object(create_tbwall1_2597(6480, 1176), 2);
    add_background_object(create_tbwall1_2597(6576, 1176), 2);
    add_background_object(create_tbwall1_2597(6672, 1176), 2);
    add_background_object(create_tbwall1_2597(6192, 1176), 2);
    add_background_object(create_tbwalledge3_2622(5960, 1080), 2);
    add_background_object(create_tbwalledge4_2621(6144, 1080), 2);
    add_background_object(create_tbwall1_2597(5864, 1080), 2);
    add_background_object(create_tbwall1_2597(6288, 1080), 2);
    add_background_object(create_tbwall1_2597(6384, 1080), 2);
    add_background_object(create_tbwall1_2597(6480, 1080), 2);
    add_background_object(create_tbwall1_2597(6576, 1080), 2);
    add_background_object(create_tbwall1_2597(6672, 1080), 2);
    add_background_object(create_tbwall1_2597(6192, 1080), 2);
    add_background_object(create_backdrop36_2623(4704, 2264), 2);
    add_background_object(create_tbwall3_2595(6832, 1944), 2);
    add_background_object(create_tbwall3_2595(7216, 1944), 2);
    add_background_object(create_tbwalllight_2604(4848, 2168), 2);
    add_background_object(create_tbwalllight_2604(5040, 2168), 2);
    add_background_object(create_tbwalllight_2604(6616, 1944), 2);
    add_background_object(create_tbwalllight_2604(6784, 1944), 2);
    add_background_object(create_tbliftback_2619(6672, 1368), 2);
    add_background_object(create_tbliftback_2619(6672, 1272), 2);
    add_background_object(create_tbliftback_2619(6672, 1176), 2);
    add_background_object(create_tbwall3_2595(7408, 1944), 2);
    add_background_object(create_tbwall3_2595(7600, 1944), 2);
    add_background_object(create_tbwalllight_2604(7264, 1944), 2);
    add_background_object(create_tbwall1_2597(7408, 1848), 2);
    add_background_object(create_tbwall1_2597(7408, 1656), 2);
    add_background_object(create_tbwall1_2597(7312, 1848), 2);
    add_background_object(create_tbwall1_2597(7312, 1656), 2);
    add_background_object(create_tbwall1_2597(7504, 1464), 2);
    add_background_object(create_tbwall1_2597(7600, 1464), 2);
    add_background_object(create_tbwall1_2597(7696, 1464), 2);
    add_background_object(create_tbwall2_2602(7312, 1752), 2);
    add_background_object(create_tbwall1_2597(7408, 1560), 2);
    add_background_object(create_tbwall1_2597(7312, 1560), 2);
    add_background_object(create_tbwall1_2597(7216, 1464), 2);
    add_background_object(create_tbwall1_2597(7120, 1464), 2);
    add_background_object(create_tbwall1_2597(7792, 1464), 2);
    add_background_object(create_tbwall1_2597(7792, 1560), 2);
    add_background_object(create_tbwall1_2597(7888, 1464), 2);
    add_background_object(create_tbwall1_2597(7888, 1560), 2);
    add_background_object(create_tbwall1_2597(7984, 1560), 2);
    add_background_object(create_tbwall1_2597(8080, 1560), 2);
    add_background_object(create_tbwall1_2597(7888, 1368), 2);
    add_background_object(create_tbwall1_2597(8176, 1560), 2);
    add_background_object(create_tbwall1_2597(7888, 1272), 2);
    add_background_object(create_tbwall1_2597(7984, 1272), 2);
    add_background_object(create_tbsyntaxpanel1_2624(7376, 1512), 2);
    add_background_object(create_tbwall1_2597(8080, 1272), 2);
    add_background_object(create_tbwall1_2597(8176, 1272), 2);
    add_background_object(create_tbwall1_2597(8272, 1464), 2);
    add_background_object(create_tbwall1_2597(8272, 1560), 2);
    add_background_object(create_tbwall1_2597(8272, 1368), 2);
    add_background_object(create_tbwall1_2597(8272, 1272), 2);
    add_background_object(create_tbwall1_2597(8368, 1560), 2);
    add_background_object(create_tbwall1_2597(8368, 1272), 2);
    add_background_object(create_tbwalledge3_2622(8176, 1368), 2);
    add_background_object(create_tbwalledge4_2621(8224, 1368), 2);
    add_background_object(create_tbwalledge3_2622(8368, 1368), 2);
    add_background_object(create_tbwalledge4_2621(8416, 1368), 2);
    add_background_object(create_tbwall1_2597(8464, 1464), 2);
    add_background_object(create_tbwall1_2597(8464, 1560), 2);
    add_background_object(create_tbwall1_2597(8464, 1368), 2);
    add_background_object(create_tbwall1_2597(8464, 1272), 2);
    add_background_object(create_tbwall1_2597(8560, 1464), 2);
    add_background_object(create_tbwall1_2597(8560, 1560), 2);
    add_background_object(create_tbwall1_2597(8560, 1368), 2);
    add_background_object(create_tbwall1_2597(8560, 1272), 2);
    add_background_object(create_tbwall1_2597(8656, 1464), 2);
    add_background_object(create_tbwall1_2597(8656, 1560), 2);
    add_background_object(create_tbwall1_2597(8656, 1368), 2);
    add_background_object(create_tbwall1_2597(8656, 1272), 2);
    add_background_object(create_tbwall1_2597(8752, 1464), 2);
    add_background_object(create_tbwall1_2597(8752, 1560), 2);
    add_background_object(create_tbwall1_2597(8752, 1368), 2);
    add_background_object(create_tbwall1_2597(8752, 1272), 2);
    add_background_object(create_tbwall1_2597(8848, 1464), 2);
    add_background_object(create_tbwall1_2597(8848, 1560), 2);
    add_background_object(create_tbwall1_2597(8848, 1368), 2);
    add_background_object(create_tbwall1_2597(8848, 1272), 2);
    add_background_object(create_tbwall1_2597(8944, 1464), 2);
    add_background_object(create_tbwall1_2597(8944, 1560), 2);
    add_background_object(create_tbwall1_2597(9040, 1464), 2);
    add_background_object(create_tbwall1_2597(9040, 1560), 2);
    add_background_object(create_tbwall1_2597(9040, 1368), 2);
    add_background_object(create_tbwall1_2597(9040, 1272), 2);
    add_background_object(create_tbwalledge3_2622(8944, 1272), 2);
    add_background_object(create_tbwalledge4_2621(8992, 1272), 2);
    add_background_object(create_tbwall1_2597(9136, 1464), 2);
    add_background_object(create_tbwall1_2597(9136, 1560), 2);
    add_background_object(create_tbwall1_2597(9232, 1464), 2);
    add_background_object(create_tbwall1_2597(9232, 1560), 2);
    add_background_object(create_tbwall1_2597(9232, 1368), 2);
    add_background_object(create_tbwall1_2597(9232, 1272), 2);
    add_background_object(create_tbwalledge3_2622(9136, 1272), 2);
    add_background_object(create_tbwalledge4_2621(9184, 1272), 2);
    add_background_object(create_tbwalledge3_2622(9328, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2598(9464, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9464, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2598(9592, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9592, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2598(9720, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9720, 1272), 2);
    add_background_object(create_tbwall1_2597(7792, 1368), 2);
    add_background_object(create_tbsyntaxpanel1_2624(7776, 1440), 2);
    add_background_object(create_tbtunnelbottom1_2598(9848, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9848, 1272), 2);
    add_background_object(create_tbtunnelbottom1_2598(9976, 1320), 2);
    add_background_object(create_tbtunneltop1_2599(9976, 1272), 2);
    add_background_object(create_tbwalledge4_2621(10064, 1272), 2);
    add_background_object(create_tbwall1_2597(10112, 1272), 2);
    add_background_object(create_tbwall1_2597(10208, 1272), 2);
    add_background_object(create_tbwall1_2597(10112, 1368), 2);
    add_background_object(create_tbwall1_2597(10208, 1368), 2);
    add_background_object(create_tbwall1_2597(10144, 1464), 2);
    add_background_object(create_tbwall1_2597(10240, 1464), 2);
    add_background_object(create_tbwall1_2597(10336, 1464), 2);
    add_background_object(create_tbwall1_2597(10048, 1464), 2);
    add_background_object(create_tbwall1_2597(10336, 1560), 2);
    add_background_object(create_tbwall1_2597(10048, 1560), 2);
    add_background_object(create_tbwall1_2597(10336, 1656), 2);
    add_background_object(create_tbwall1_2597(10048, 1656), 2);
    add_background_object(create_tbwalledge4_2621(10288, 1560), 2);
    add_background_object(create_tbwalledge3_2622(10144, 1560), 2);
    add_background_object(create_tbwall1_2597(10336, 1752), 2);
    add_background_object(create_tbwall1_2597(10048, 1752), 2);
    add_background_object(create_tbwall1_2597(10336, 1848), 2);
    add_background_object(create_tbwall1_2597(10048, 1848), 2);
    add_background_object(create_tbwalledge4_2621(10288, 1752), 2);
    add_background_object(create_tbwalledge3_2622(10144, 1752), 2);
    add_background_object(create_tbwall3_2595(7792, 1944), 2);
    add_background_object(create_tbwall3_2595(7984, 1944), 2);
    add_background_object(create_tbwall1_2597(8080, 1848), 2);
    add_background_object(create_tbwall1_2597(7984, 1848), 2);
    add_background_object(create_tbwall1_2597(7888, 1848), 2);
    add_background_object(create_tbwall1_2597(7792, 1848), 2);
    add_background_object(create_tbwalledge1_2603(8176, 1848), 2);
    add_background_object(create_tbwalledge4_2621(8224, 1848), 2);
    add_background_object(create_tbwall1_2597(8272, 1848), 2);
    add_background_object(create_tbwall1_2597(8272, 1944), 2);
    add_background_object(create_tbwall1_2597(8176, 2040), 2);
    add_background_object(create_tbwall1_2597(8080, 2040), 2);
    add_background_object(create_tbwall1_2597(7984, 2040), 2);
    add_background_object(create_tbwall1_2597(8176, 2136), 2);
    add_background_object(create_tbwall1_2597(8080, 2136), 2);
    add_background_object(create_tbwall1_2597(7984, 2136), 2);
    add_background_object(create_tbwall1_2597(8464, 2040), 2);
    add_background_object(create_tbwall1_2597(8368, 2040), 2);
    add_background_object(create_tbwall1_2597(8272, 2040), 2);
    add_background_object(create_tbwall1_2597(8464, 2136), 2);
    add_background_object(create_tbwall1_2597(8368, 2136), 2);
    add_background_object(create_tbwall1_2597(8272, 2136), 2);
    add_background_object(create_tbwall1_2597(8560, 1848), 2);
    add_background_object(create_tbwall1_2597(8464, 1848), 2);
    add_background_object(create_tbwall1_2597(8368, 1848), 2);
    add_background_object(create_tbwall1_2597(8560, 1944), 2);
    add_background_object(create_tbwall1_2597(8464, 1944), 2);
    add_background_object(create_tbwall1_2597(8368, 1944), 2);
    add_background_object(create_tbwall1_2597(8752, 2040), 2);
    add_background_object(create_tbwall1_2597(8560, 2040), 2);
    add_background_object(create_tbwall1_2597(8752, 2136), 2);
    add_background_object(create_tbwall1_2597(8656, 2136), 2);
    add_background_object(create_tbwall1_2597(8560, 2136), 2);
    add_background_object(create_tbwall1_2597(8848, 1848), 2);
    add_background_object(create_tbwall1_2597(8752, 1848), 2);
    add_background_object(create_tbwall1_2597(8656, 1848), 2);
    add_background_object(create_tbwall1_2597(8848, 1944), 2);
    add_background_object(create_tbwall1_2597(8752, 1944), 2);
    add_background_object(create_tbwall1_2597(9040, 2040), 2);
    add_background_object(create_tbwall1_2597(8944, 2040), 2);
    add_background_object(create_tbwall1_2597(8848, 2040), 2);
    add_background_object(create_tbwall1_2597(9040, 2136), 2);
    add_background_object(create_tbwall1_2597(8944, 2136), 2);
    add_background_object(create_tbwall1_2597(8848, 2136), 2);
    add_background_object(create_tbwall1_2597(9136, 1848), 2);
    add_background_object(create_tbwall1_2597(9040, 1848), 2);
    add_background_object(create_tbwall1_2597(8944, 1848), 2);
    add_background_object(create_tbwall1_2597(8944, 1944), 2);
    add_background_object(create_tbwall1_2597(9328, 2040), 2);
    add_background_object(create_tbwall1_2597(9232, 2040), 2);
    add_background_object(create_tbwall1_2597(9136, 2040), 2);
    add_background_object(create_tbwall1_2597(9136, 2136), 2);
    add_background_object(create_tbwall1_2597(9424, 1848), 2);
    add_background_object(create_tbwall1_2597(9328, 1848), 2);
    add_background_object(create_tbwall1_2597(9232, 1848), 2);
    add_background_object(create_tbwall1_2597(9232, 1944), 2);
    add_background_object(create_tbwalllight_2604(7848, 1944), 2);
    add_background_object(create_tbwalllight_2604(7680, 1944), 2);
    add_background_object(create_tbwalllight_2604(8008, 1944), 2);
    add_background_object(create_tbwall1_2597(9424, 2040), 2);
    add_background_object(create_tbwall1_2597(9520, 1848), 2);
    add_background_object(create_tbwall1_2597(9328, 1944), 2);
    add_background_object(create_tbwall1_2597(9520, 2040), 2);
    add_background_object(create_tbwall1_2597(9616, 1848), 2);
    add_background_object(create_tbwall1_2597(9616, 1944), 2);
    add_background_object(create_tbwall1_2597(9616, 2040), 2);
    add_background_object(create_tbwall1_2597(9712, 1848), 2);
    add_background_object(create_tbwall1_2597(9712, 1944), 2);
    add_background_object(create_tbwall1_2597(9712, 2040), 2);
    add_background_object(create_tbwall3_2595(9616, 2136), 2);
    add_background_object(create_tbwall3_2595(9424, 2136), 2);
    add_background_object(create_tbwalledge1_2603(9808, 2040), 2);
    add_background_object(create_tbtunnelbottom1_2598(9856, 2168), 2);
    add_background_object(create_tbtunneltop1_2599(9856, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(9904, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2598(9984, 2168), 2);
    add_background_object(create_tbtunneltop1_2599(9984, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(10032, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2598(10112, 2168), 2);
    add_background_object(create_tbtunneltop1_2599(10112, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(10160, 2104), 2);
    add_background_object(create_tbtunnelbottom1_2598(10240, 2168), 2);
    add_background_object(create_tbtunneltop1_2599(10240, 2040), 2);
    add_background_object(create_tbtunnelwall_2600(10288, 2104), 2);
    add_background_object(create_tbwalledge2_2616(10368, 2040), 2);
    add_background_object(create_tbwall3_2595(10416, 2136), 2);
    add_background_object(create_tbwall1_2597(10416, 2040), 2);
    add_background_object(create_tbwall1_2597(10512, 2040), 2);
    add_background_object(create_tbwalledge4_2621(8704, 1944), 2);
    add_background_object(create_tbwalledge3_2622(8656, 1944), 2);
    add_background_object(create_tbwall2_2602(9424, 1944), 2);
    add_background_object(create_tbsyntaxpanel1_2624(9296, 1968), 2);
    add_background_object(create_tbwall2_2602(9040, 1944), 2);
    add_background_object(create_tbwall1_2597(7888, 1176), 2);
    add_background_object(create_tbwall1_2597(7888, 1080), 2);
    add_background_object(create_tbwall1_2597(7888, 984), 2);
    add_background_object(create_tbwall1_2597(7896, 888), 2);
    add_background_object(create_tbwall1_2597(7992, 888), 2);
    add_background_object(create_tbwall1_2597(7984, 984), 2);
    add_background_object(create_tbwall1_2597(7984, 1080), 2);
    add_background_object(create_tbwall1_2597(7984, 1176), 2);
    add_background_object(create_tbwall1_2597(8088, 792), 2);
    add_background_object(create_tbwall1_2597(8088, 888), 2);
    add_background_object(create_tbwall1_2597(8184, 792), 2);
    add_background_object(create_tbwall1_2597(8184, 888), 2);
    add_background_object(create_tbwall1_2597(7896, 792), 2);
    add_background_object(create_tbwall1_2597(7992, 792), 2);
    add_background_object(create_tbwall3_2595(7024, 1944), 2);
    add_background_object(create_tbwall1_2597(6920, 1848), 2);
    add_background_object(create_tbwall1_2597(6824, 1848), 2);
    add_background_object(create_tbwall1_2597(10304, 1272), 2);
    add_background_object(create_tbwall1_2597(10400, 1272), 2);
    add_background_object(create_tbwall1_2597(10400, 1368), 2);
    add_background_object(create_tbwall1_2597(10304, 1368), 2);
    add_background_object(create_tbwallshadow_2620(9160, 2136), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(10496, -43), 2);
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
    add_object(create_tbwalllightanim_2625(344, 1944), 2);
    add_object(create_tbwalllightanim_2625(480, 1944), 2);
    add_object(create_tbwalllightanim_2625(2552, 1944), 2);
    add_object(create_tbwalllightanim_2625(3376, 1848), 2);
    add_object(create_metaldoorback_2626(3448, 1896), 2);
    add_object(create_metaldoorback_2626(3768, 1896), 2);
    add_object(create_metaldoorback_2626(4952, 2216), 2);
    add_object(create_metaldoorback_2626(7592, 1512), 2);
    add_object(create_lockeddoorback_2627(7592, 1992), 2);
    add_object(create_lockeddoorterminal_2628(7528, 2040), 2);
    add_object(create_tbwalllightanim_2625(4848, 2168), 2);
    add_object(create_tbwalllightanim_2625(5040, 2168), 2);
    add_object(create_tbwalllightanim_2625(6616, 1944), 2);
    add_object(create_tbwalllightanim_2625(6784, 1944), 2);
    add_object(create_tbwalllightanim_2625(7264, 1944), 2);
    add_object(create_levelscrollingplatformmask1_2629(8280, 1520), 2);
    add_object(create_levelscrollingplatformmask2_2630(8104, 1479), 2);
    add_object(create_levelscrollingplatformmask1_2629(8496, 1480), 2);
    add_object(create_levelscrollingplatformmask1_2629(8696, 1448), 2);
    add_object(create_levelscrollingplatformmask1_2629(8968, 1520), 2);
    add_object(create_levelscrollingplatformmask1_2629(9160, 1448), 2);
    add_object(create_npcsyntaxeye_2631(7424, 1560), 2);
    add_object(create_metaldoorback_2626(9816, 1336), 2);
    add_object(create_npcsyntaxeye_2631(7824, 1488), 2);
    add_object(create_levelscrollingplatformmask2_2630(8696, 1383), 2);
    add_object(create_metaldoorback_2626(10008, 1336), 2);
    add_object(create_levelscrollingplatformmask1_2629(8144, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2629(8400, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2629(8656, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2629(8912, 2088), 2);
    add_object(create_levelscrollingplatformmask1_2629(9168, 2088), 2);
    add_object(create_tbwalllightanim_2625(7848, 1944), 2);
    add_object(create_tbwalllightanim_2625(7680, 1944), 2);
    add_object(create_tbwalllightanim_2625(8008, 1944), 2);
    add_object(create_metaldoorback_2626(10456, 2184), 2);
    add_object(create_npcsyntaxeye_2631(9344, 2016), 2);
    add_object(create_lockeddoorback_2627(7152, 1992), 2);
    add_object(create_lockeddoorterminal_2628(7088, 2040), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwallshadow_2620(7336, 1560), 3);
    add_background_object(create_tbwallshadow_2620(7864, 1848), 3);
    add_background_object(create_tbwallshadow_2620(9776, 1848), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1848), 3);
    add_background_object(create_tbwallshadow_2620(10048, 1848), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1304), 3);
    add_background_object(create_tbwallshadow_2620(9288, 1400), 3);
    add_background_object(create_tbwallshadow_2620(7912, 1528), 3);
    add_background_object(create_tbwallshadow_2620(7992, 1528), 3);
    add_background_object(create_tbwall8_2632(10304, 1240), 3);
    add_background_object(create_tbwall8_2632(10368, 1240), 3);
    add_background_object(create_tbwall6_2633(8952, 1160), 3);
    add_background_object(create_tbwall6_2633(9016, 1160), 3);
    add_background_object(create_tbwall6_2633(9080, 1160), 3);
    add_background_object(create_tbwall6_2633(8024, 1208), 3);
    add_background_object(create_tbwall6_2633(8088, 1208), 3);
    add_background_object(create_tbwall6_2633(8152, 1208), 3);
    add_background_object(create_tbwall8_2632(10432, 2072), 3);
    add_background_object(create_tbwall8_2632(9984, 1224), 3);
    add_background_object(create_tbwall6_2633(9856, 1400), 3);
    add_background_object(create_tbwall6_2633(9920, 1400), 3);
    add_background_object(create_tbwall6_2633(9984, 1400), 3);
    add_background_object(create_tbwall6_2633(10048, 1400), 3);
    add_background_object(create_tbwall6_2633(10112, 1400), 3);
    add_background_object(create_tbwall6_2633(9792, 1160), 3);
    add_background_object(create_tbwall6_2633(9792, 1400), 3);
    add_background_object(create_tbsyntaxpanel2_2634(7744, 1408), 3);
    add_background_object(create_watervent_746(4688, 2264), 3);
    add_background_object(create_watervent_746(4752, 2264), 3);
    add_background_object(create_watervent_746(6656, 2040), 3);
    add_background_object(create_watervent_746(6720, 2040), 3);
    add_background_object(create_tbfloor19_2635(6768, 1024), 3);
    add_background_object(create_tbfloor1_2636(4832, 2264), 3);
    add_background_object(create_tbfloor20_2637(4800, 2264), 3);
    add_background_object(create_tbfloor17_2638(4800, 2104), 3);
    add_background_object(create_tbfloor19_2635(3232, 1632), 3);
    add_background_object(create_tbfloor19_2635(480, 2096), 3);
    add_background_object(create_tbfloor19_2635(360, 2096), 3);
    add_background_object(create_tbfloor1_2636(768, 2040), 3);
    add_background_object(create_tbfloor16_2639(360, 1688), 3);
    add_background_object(create_tbfloor8_2640(1792, 2104), 3);
    add_background_object(create_tbfloor11_2641(1152, 2072), 3);
    add_background_object(create_tbfloor2_2642(768, 1784), 3);
    add_background_object(create_tbfloor1_2636(2048, 2040), 3);
    add_background_object(create_tbfloor1_2636(2304, 2040), 3);
    add_background_object(create_tbfloor2_2642(2304, 1784), 3);
    add_background_object(create_tbfloor2_2642(2048, 1784), 3);
    add_background_object(create_tbfloor4_2643(1664, 2136), 3);
    add_background_object(create_tbfloor10_2644(1280, 2136), 3);
    add_background_object(create_tbfloor7_2645(1920, 1792), 3);
    add_background_object(create_tbfloor15_2646(1024, 1792), 3);
    add_background_object(create_tbfloor5_2647(1920, 2040), 3);
    add_background_object(create_tbfloor12_2648(1024, 2040), 3);
    add_background_object(create_tbfloor6_2649(1664, 1888), 3);
    add_background_object(create_tbfloor13_2650(1280, 1888), 3);
    add_background_object(create_tbfloor8_2640(1856, 2072), 3);
    add_background_object(create_tbfloor9_2651(1856, 1824), 3);
    add_background_object(create_tbfloor9_2651(1792, 1856), 3);
    add_background_object(create_tbfloor14_2652(1152, 1824), 3);
    add_background_object(create_tbfloor14_2652(1216, 1856), 3);
    add_background_object(create_tbfloor11_2641(1216, 2104), 3);
    add_background_object(create_tbfloor1_2636(1408, 2168), 3);
    add_background_object(create_tbfloor2_2642(1408, 1912), 3);
    add_background_object(create_tbfloor1_2636(512, 2040), 3);
    add_background_object(create_tbfloor2_2642(504, 1688), 3);
    add_background_object(create_tbfloor1_2636(96, 2040), 3);
    add_background_object(create_tbfloor2_2642(104, 1688), 3);
    add_background_object(create_tbfloor17_2638(768, 1784), 3);
    add_background_object(create_tbfloor18_2653(760, 1688), 3);
    add_background_object(create_tbfloor19_2635(768, 1752), 3);
    add_background_object(create_tbwallshadow_2620(96, 1752), 3);
    add_background_object(create_tbfloor17_2638(72, 1688), 3);
    add_background_object(create_tbfloor20_2637(480, 2040), 3);
    add_background_object(create_tbfloor21_2654(352, 2040), 3);
    add_background_object(create_tbfloor19_2635(72, 1752), 3);
    add_background_object(create_tbfloor19_2635(72, 1816), 3);
    add_background_object(create_tbfloor19_2635(72, 1880), 3);
    add_background_object(create_tbfloor19_2635(72, 1944), 3);
    add_background_object(create_tbfloor19_2635(72, 2008), 3);
    add_background_object(create_backdrop36_2623(384, 2040), 3);
    add_background_object(create_tbwallshadow_2620(96, 1848), 3);
    add_background_object(create_tbwallshadow_2620(96, 1944), 3);
    add_background_object(create_tbwallshadow_2620(752, 1752), 3);
    add_background_object(create_backdrop33_2655(-120, 1752), 3);
    add_background_object(create_tbliftback_2619(384, 2064), 3);
    add_background_object(create_tbfloor20_2637(72, 2040), 3);
    add_background_object(create_tbfloor16_2639(440, 1688), 3);
    add_background_object(create_tbfloor3_2656(2560, 2040), 3);
    add_background_object(create_tbliftback_2619(384, 2160), 3);
    add_background_object(create_tbfloor19_2635(480, 2160), 3);
    add_background_object(create_tbfloor19_2635(360, 2160), 3);
    add_background_object(create_tbfloor19_2635(480, 2224), 3);
    add_background_object(create_tbfloor19_2635(360, 2224), 3);
    add_background_object(create_tbfloor19_2635(480, 2288), 3);
    add_background_object(create_tbfloor19_2635(360, 2288), 3);
    add_background_object(create_tbfloor19_2635(480, 2352), 3);
    add_background_object(create_tbfloor19_2635(360, 2352), 3);
    add_background_object(create_tbliftback_2619(384, 2256), 3);
    add_background_object(create_tbliftback_2619(384, 2352), 3);
    add_background_object(create_tbfloor22_2657(416, 1688), 3);
    add_background_object(create_tbfloor1_2636(2624, 2040), 3);
    add_background_object(create_tbfloor3_2656(2880, 2040), 3);
    add_background_object(create_tbfloor20_2637(2944, 1944), 3);
    add_background_object(create_tbfloor19_2635(2944, 1976), 3);
    add_background_object(create_tbfloor21_2654(2936, 2040), 3);
    add_background_object(create_tbfloor1_2636(2976, 1944), 3);
    add_background_object(create_tbfloor18_2653(2552, 1784), 3);
    add_background_object(create_tbfloor19_2635(2560, 1632), 3);
    add_background_object(create_tbfloor19_2635(2560, 1696), 3);
    add_background_object(create_tbfloor17_2638(2560, 1592), 3);
    add_background_object(create_tbfloor19_2635(2560, 1760), 3);
    add_background_object(create_tbfloor2_2642(2592, 1592), 3);
    add_background_object(create_tbfloor2_2642(2912, 1592), 3);
    add_background_object(create_tbfloor16_2639(2848, 1592), 3);
    add_background_object(create_tbwallshadow_2620(2584, 1656), 3);
    add_background_object(create_tbwallshadow_2620(2584, 1752), 3);
    add_background_object(create_tbwallshadow_2620(2928, 1944), 3);
    add_background_object(create_tbfloor16_2639(3168, 1592), 3);
    add_background_object(create_tbfloor1_2636(3232, 1944), 3);
    add_background_object(create_tbfloor2_2642(3264, 1784), 3);
    add_background_object(create_tbfloor17_2638(3232, 1784), 3);
    add_background_object(create_tbfloor18_2653(3224, 1592), 3);
    add_background_object(create_tbwallshadow_2620(3216, 1656), 3);
    add_background_object(create_tbwallshadow_2620(3216, 1752), 3);
    add_background_object(create_tbfloor19_2635(3232, 1696), 3);
    add_background_object(create_tbfloor19_2635(3232, 1760), 3);
    add_background_object(create_tbfloor1_2636(3520, 1944), 3);
    add_background_object(create_tbfloor2_2642(3520, 1784), 3);
    add_background_object(create_tbwallshadow_2620(3488, 1848), 3);
    add_background_object(create_tbfloor18_2653(3776, 1784), 3);
    add_background_object(create_tbfloor19_2635(3784, 1760), 3);
    add_background_object(create_tbfloor19_2635(3784, 1696), 3);
    add_background_object(create_tbfloor19_2635(3784, 1632), 3);
    add_background_object(create_tbfloor17_2638(3784, 1592), 3);
    add_background_object(create_tbfloor21_2654(3776, 1944), 3);
    add_background_object(create_tbfloor3_2656(3472, 1944), 3);
    add_background_object(create_tbfloor20_2637(3784, 2040), 3);
    add_background_object(create_tbfloor1_2636(3816, 2040), 3);
    add_background_object(create_tbfloor19_2635(3784, 1976), 3);
    add_background_object(create_tbladder_2658(3920, 1800), 3);
    add_background_object(create_tbfloor2_2642(3816, 1592), 3);
    add_background_object(create_tbfloor1_2636(4072, 2040), 3);
    add_background_object(create_tbfloor2_2642(4072, 1592), 3);
    add_background_object(create_tbfloor20_2637(3960, 1800), 3);
    add_background_object(create_tbfloor1_2636(3992, 1800), 3);
    add_background_object(create_tbfloor21_2654(4248, 1800), 3);
    add_background_object(create_tbladder_2658(3920, 1832), 3);
    add_background_object(create_tbladder_2658(3920, 1864), 3);
    add_background_object(create_tbladder_2658(3920, 1896), 3);
    add_background_object(create_tbladder_2658(3920, 1928), 3);
    add_background_object(create_tbwallshadow_2620(3808, 1752), 3);
    add_background_object(create_tbwallshadow_2620(3808, 1656), 3);
    add_background_object(create_tbwallshadow_2620(3808, 1944), 3);
    add_background_object(create_tbwallshadow_2620(3808, 1848), 3);
    add_background_object(create_tbfloor21_2654(4328, 2040), 3);
    add_background_object(create_tbfloor20_2637(4336, 1944), 3);
    add_background_object(create_tbfloor19_2635(4336, 1976), 3);
    add_background_object(create_tbfloor1_2636(4416, 1944), 3);
    add_background_object(create_tbfloor3_2656(4360, 1944), 3);
    add_background_object(create_tbfloor2_2642(4328, 1592), 3);
    add_background_object(create_tbfloor2_2642(4584, 1592), 3);
    add_background_object(create_tbfloor19_2635(480, 2416), 3);
    add_background_object(create_tbfloor19_2635(360, 2416), 3);
    add_background_object(create_tbfloor19_2635(480, 2480), 3);
    add_background_object(create_tbfloor19_2635(360, 2480), 3);
    add_background_object(create_tbliftback_2619(384, 2448), 3);
    add_background_object(create_tbfloor21_2654(4672, 1944), 3);
    add_background_object(create_tbfloor20_2637(4800, 1912), 3);
    add_background_object(create_tbfloor19_2635(4800, 2088), 3);
    add_background_object(create_tbfloor19_2635(4680, 2088), 3);
    add_background_object(create_tbfloor19_2635(4680, 2152), 3);
    add_background_object(create_tbfloor19_2635(4680, 2216), 3);
    add_background_object(create_tbfloor19_2635(4800, 2280), 3);
    add_background_object(create_tbfloor19_2635(4680, 2280), 3);
    add_background_object(create_tbfloor19_2635(4800, 2344), 3);
    add_background_object(create_tbfloor19_2635(4680, 2344), 3);
    add_background_object(create_tbfloor19_2635(4800, 2024), 3);
    add_background_object(create_tbfloor19_2635(4680, 2024), 3);
    add_background_object(create_tbfloor19_2635(4800, 1960), 3);
    add_background_object(create_tbfloor19_2635(4680, 1960), 3);
    add_background_object(create_tbfloor2_2642(4832, 2104), 3);
    add_background_object(create_tbfloor1_2636(5152, 2264), 3);
    add_background_object(create_tbfloor21_2654(5664, 1784), 3);
    add_background_object(create_tbfloor19_2635(5672, 1744), 3);
    add_background_object(create_tbfloor19_2635(5672, 1552), 3);
    add_background_object(create_tbfloor1_2636(5704, 1464), 3);
    add_background_object(create_backdrop36_2623(4704, 1944), 3);
    add_background_object(create_tbfloor6_2649(5088, 2080), 3);
    add_background_object(create_tbfloor9_2651(5216, 2048), 3);
    add_background_object(create_tbfloor9_2651(5280, 2016), 3);
    add_background_object(create_tbfloor9_2651(5344, 1984), 3);
    add_background_object(create_tbfloor9_2651(5408, 1952), 3);
    add_background_object(create_tbfloor3_2656(5088, 2264), 3);
    add_background_object(create_tbfloor3_2656(5400, 2264), 3);
    add_background_object(create_tbfloor21_2654(5456, 2264), 3);
    add_background_object(create_tbfloor20_2637(5464, 2176), 3);
    add_background_object(create_tbfloor19_2635(5464, 2208), 3);
    add_background_object(create_tbfloor3_2656(5496, 2176), 3);
    add_background_object(create_tbfloor3_2656(5560, 2176), 3);
    add_background_object(create_tbfloor21_2654(5624, 2176), 3);
    add_background_object(create_tbfloor20_2637(5632, 2088), 3);
    add_background_object(create_tbfloor19_2635(5632, 2120), 3);
    add_background_object(create_tbfloor3_2656(5656, 2088), 3);
    add_background_object(create_tbfloor3_2656(5712, 2088), 3);
    add_background_object(create_tbfloor21_2654(5768, 2088), 3);
    add_background_object(create_tbwall6_2633(5800, 2024), 3);
    add_background_object(create_tbfloor9_2651(5472, 1920), 3);
    add_background_object(create_tbfloor9_2651(5536, 1888), 3);
    add_background_object(create_tbfloor9_2651(5600, 1856), 3);
    add_background_object(create_tbfloor9_2651(5664, 1824), 3);
    add_background_object(create_tbfloor7_2645(5728, 1792), 3);
    add_background_object(create_tbfloor20_2637(5928, 2104), 3);
    add_background_object(create_tbfloor2_2642(5856, 1784), 3);
    add_background_object(create_tbfloor4_2643(6064, 2072), 3);
    add_background_object(create_tbfloor5_2647(6192, 2040), 3);
    add_background_object(create_tbfloor2_2642(6320, 1784), 3);
    add_background_object(create_tbfloor1_2636(6320, 2040), 3);
    add_background_object(create_tbfloor2_2642(6088, 1784), 3);
    add_background_object(create_tbfloor3_2656(5952, 2104), 3);
    add_background_object(create_tbfloor3_2656(6008, 2104), 3);
    add_background_object(create_tbfloor3_2656(5600, 1784), 3);
    add_background_object(create_tbfloor18_2653(5568, 1400), 3);
    add_background_object(create_tbfloor19_2635(5576, 1368), 3);
    add_background_object(create_tbfloor19_2635(5576, 1304), 3);
    add_background_object(create_tbfloor19_2635(5576, 1240), 3);
    add_background_object(create_tbfloor4_2643(4832, 1880), 3);
    add_background_object(create_tbfloor5_2647(4960, 1848), 3);
    add_background_object(create_tbfloor1_2636(5088, 1848), 3);
    add_background_object(create_tbfloor4_2643(5344, 1816), 3);
    add_background_object(create_tbfloor5_2647(5472, 1784), 3);
    add_background_object(create_tbfloor19_2635(5672, 1616), 3);
    add_background_object(create_tbfloor19_2635(5672, 1680), 3);
    add_background_object(create_tbfloor16_2639(5504, 1400), 3);
    add_background_object(create_tbfloor16_2639(5448, 1400), 3);
    add_background_object(create_tbfloor16_2639(5392, 1400), 3);
    add_background_object(create_tbfloor17_2638(5360, 1400), 3);
    add_background_object(create_tbfloor19_2635(5360, 1504), 3);
    add_background_object(create_tbfloor18_2653(5352, 1592), 3);
    add_background_object(create_tbfloor19_2635(5360, 1568), 3);
    add_background_object(create_tbfloor19_2635(5360, 1440), 3);
    add_background_object(create_tbfloor2_2642(5096, 1592), 3);
    add_background_object(create_tbfloor2_2642(4840, 1592), 3);
    add_background_object(create_tbwallshadow_2620(5384, 1464), 3);
    add_background_object(create_tbwallshadow_2620(5384, 1560), 3);
    add_background_object(create_tbwallshadow_2620(5656, 1464), 3);
    add_background_object(create_tbwallshadow_2620(5656, 1560), 3);
    add_background_object(create_tbwallshadow_2620(5656, 1656), 3);
    add_background_object(create_tbcornercurve1_2659(5608, 1720), 3);
    add_background_object(create_tbwallshadow_2620(4320, 1944), 3);
    add_background_object(create_tbwallshadow_2620(5600, 1368), 3);
    add_background_object(create_tbwallshadow_2620(5600, 1272), 3);
    add_background_object(create_tbfloor2_2642(5592, 1112), 3);
    add_background_object(create_tbfloor19_2635(5576, 1176), 3);
    add_background_object(create_tbwallshadow_2620(5600, 1176), 3);
    add_background_object(create_tbfloor20_2637(5672, 1464), 3);
    add_background_object(create_tbfloor19_2635(5672, 1488), 3);
    add_background_object(create_tbfloor21_2654(6640, 2040), 3);
    add_background_object(create_tbfloor19_2635(6648, 2048), 3);
    add_background_object(create_tbfloor19_2635(6648, 2112), 3);
    add_background_object(create_tbfloor19_2635(6648, 2176), 3);
    add_background_object(create_tbfloor19_2635(6648, 2240), 3);
    add_background_object(create_tbfloor19_2635(6648, 2304), 3);
    add_background_object(create_tbfloor19_2635(6648, 2368), 3);
    add_background_object(create_tbfloor19_2635(6768, 2048), 3);
    add_background_object(create_tbfloor19_2635(6768, 2112), 3);
    add_background_object(create_tbfloor19_2635(6768, 2176), 3);
    add_background_object(create_tbfloor19_2635(6768, 2240), 3);
    add_background_object(create_tbfloor19_2635(6768, 2304), 3);
    add_background_object(create_tbfloor19_2635(6768, 2368), 3);
    add_background_object(create_tbfloor3_2656(6576, 2040), 3);
    add_background_object(create_tbfloor19_2635(6768, 1728), 3);
    add_background_object(create_tbfloor19_2635(6768, 1472), 3);
    add_background_object(create_tbfloor19_2635(6768, 1536), 3);
    add_background_object(create_tbfloor19_2635(6768, 1600), 3);
    add_background_object(create_tbfloor19_2635(6768, 1664), 3);
    add_background_object(create_tbfloor16_2639(6576, 1784), 3);
    add_background_object(create_tbfloor19_2635(6648, 1728), 3);
    add_background_object(create_tbfloor19_2635(6648, 1536), 3);
    add_background_object(create_tbfloor19_2635(6648, 1600), 3);
    add_background_object(create_tbfloor19_2635(6648, 1664), 3);
    add_background_object(create_tbfloor18_2653(6640, 1784), 3);
    add_background_object(create_tbfloor1_2636(6024, 1464), 3);
    add_background_object(create_tbfloor1_2636(6344, 1464), 3);
    add_background_object(create_tbfloor3_2656(5960, 1464), 3);
    add_background_object(create_tbfloor3_2656(6280, 1464), 3);
    add_background_object(create_tbfloor3_2656(6584, 1464), 3);
    add_background_object(create_tbfloor21_2654(6640, 1464), 3);
    add_background_object(create_tbfloor19_2635(6648, 1472), 3);
    add_background_object(create_tbfloor19_2635(6768, 1280), 3);
    add_background_object(create_tbfloor19_2635(6768, 1344), 3);
    add_background_object(create_tbfloor19_2635(6768, 1408), 3);
    add_background_object(create_tbfloor19_2635(6768, 1216), 3);
    add_background_object(create_tbfloor19_2635(6768, 1152), 3);
    add_background_object(create_tbfloor19_2635(6768, 1088), 3);
    add_background_object(create_tbfloor17_2638(5576, 1112), 3);
    add_background_object(create_tbfloor18_2653(5832, 1112), 3);
    add_background_object(create_tbfloor19_2635(5840, 1080), 3);
    add_background_object(create_tbfloor17_2638(5840, 1016), 3);
    add_background_object(create_tbfloor2_2642(5936, 1016), 3);
    add_background_object(create_tbfloor2_2642(6248, 1016), 3);
    add_background_object(create_tbfloor2_2642(6504, 1016), 3);
    add_background_object(create_tbfloor16_2639(5872, 1016), 3);
    add_background_object(create_tbfloor16_2639(6192, 1016), 3);
    add_background_object(create_tbfloor18_2653(6760, 1016), 3);
    add_background_object(create_tbwallshadow_2620(6656, 1848), 3);
    add_background_object(create_tbwallshadow_2620(6656, 1944), 3);
    add_background_object(create_tbwall6_2633(5864, 2024), 3);
    add_background_object(create_tbwall6_2633(5800, 2088), 3);
    add_background_object(create_tbwall7_2660(7864, 1592), 3);
    add_background_object(create_tbwall6_2633(5864, 2088), 3);
    add_background_object(create_tbfloor17_2638(6768, 1880), 3);
    add_background_object(create_tbfloor20_2637(6768, 2040), 3);
    add_background_object(create_tbfloor1_2636(6800, 2040), 3);
    add_background_object(create_tbwallshadow_2620(6768, 1944), 3);
    add_background_object(create_tbwallshadow_2620(4992, 2168), 3);
    add_background_object(create_tbfloor19_2635(6768, 1792), 3);
    add_background_object(create_tbfloor19_2635(6768, 1856), 3);
    add_background_object(create_tbfloor1_2636(7568, 2040), 3);
    add_background_object(create_tbwall7_2660(8024, 1592), 3);
    add_background_object(create_tbfloor1_2636(7864, 1816), 3);
    add_background_object(create_tbfloor3_2656(8120, 1816), 3);
    add_background_object(create_tbfloor19_2635(6648, 1344), 3);
    add_background_object(create_tbfloor19_2635(6648, 1408), 3);
    add_background_object(create_tbfloor19_2635(6648, 1280), 3);
    add_background_object(create_tbfloor19_2635(6648, 1216), 3);
    add_background_object(create_tbfloor21_2654(6640, 1176), 3);
    add_background_object(create_tbfloor3_2656(6576, 1176), 3);
    add_background_object(create_tbfloor20_2637(6544, 1176), 3);
    add_background_object(create_tbfloor1_2636(7312, 2040), 3);
    add_background_object(create_tbwall6_2633(7608, 1880), 3);
    add_background_object(create_tbwall6_2633(7672, 1880), 3);
    add_background_object(create_tbwall6_2633(7736, 1880), 3);
    add_background_object(create_tbwall6_2633(7800, 1880), 3);
    add_background_object(create_tbwall6_2633(7608, 1560), 3);
    add_background_object(create_tbwall6_2633(7672, 1560), 3);
    add_background_object(create_tbwall6_2633(7736, 1560), 3);
    add_background_object(create_tbwall6_2633(7800, 1560), 3);
    add_background_object(create_tbwall6_2633(7544, 1880), 3);
    add_background_object(create_tbwall6_2633(7544, 1560), 3);
    add_background_object(create_tbwall6_2633(7544, 1816), 3);
    add_background_object(create_tbwall6_2633(7800, 1816), 3);
    add_background_object(create_tbfloor18_2653(7304, 1880), 3);
    add_background_object(create_tbwall6_2633(7800, 1752), 3);
    add_background_object(create_tbwall6_2633(7544, 1752), 3);
    add_background_object(create_tbwall6_2633(7544, 1688), 3);
    add_background_object(create_tbwall6_2633(7544, 1624), 3);
    add_background_object(create_tbwall6_2633(7800, 1688), 3);
    add_background_object(create_tbwall6_2633(7800, 1624), 3);
    add_background_object(create_tbfloor19_2635(7312, 1720), 3);
    add_background_object(create_tbfloor19_2635(7312, 1656), 3);
    add_background_object(create_tbfloor19_2635(7312, 1784), 3);
    add_background_object(create_tbfloor19_2635(7312, 1848), 3);
    add_background_object(create_tbfloor17_2638(7104, 1400), 3);
    add_background_object(create_tbfloor2_2642(7384, 1400), 3);
    add_background_object(create_tbladder_2658(7504, 1560), 3);
    add_background_object(create_tbladder_2658(7504, 1592), 3);
    add_background_object(create_tbladder_2658(7504, 1624), 3);
    add_background_object(create_tbladder_2658(7504, 1656), 3);
    add_background_object(create_tbladder_2658(7504, 1688), 3);
    add_background_object(create_tbladder_2658(7504, 1720), 3);
    add_background_object(create_tbladder_2658(7504, 1752), 3);
    add_background_object(create_tbladder_2658(7504, 1784), 3);
    add_background_object(create_tbladder_2658(7504, 1816), 3);
    add_background_object(create_tbladder_2658(7504, 1848), 3);
    add_background_object(create_tbladder_2658(7504, 1880), 3);
    add_background_object(create_tbladder_2658(7504, 1912), 3);
    add_background_object(create_tbfloor2_2642(7136, 1400), 3);
    add_background_object(create_tbfloor3_2656(7240, 1560), 3);
    add_background_object(create_tbfloor21_2654(7304, 1560), 3);
    add_background_object(create_tbfloor19_2635(7312, 1592), 3);
    add_background_object(create_tbfloor3_2656(7192, 1560), 3);
    add_background_object(create_tbfloor3_2656(7136, 1560), 3);
    add_background_object(create_tbfloor20_2637(7104, 1560), 3);
    add_background_object(create_tbfloor19_2635(7104, 1512), 3);
    add_background_object(create_tbfloor19_2635(7104, 1448), 3);
    add_background_object(create_tbwall8_2632(7608, 1816), 3);
    add_background_object(create_tbwall6_2633(7608, 1688), 3);
    add_background_object(create_tbwall8_2632(7608, 1624), 3);
    add_background_object(create_tbwall6_2633(7608, 1752), 3);
    add_background_object(create_tbwall6_2633(7672, 1624), 3);
    add_background_object(create_tbwall8_2632(7672, 1752), 3);
    add_background_object(create_tbwall6_2633(7672, 1816), 3);
    add_background_object(create_tbwall6_2633(7672, 1688), 3);
    add_background_object(create_tbwall8_2632(7736, 1624), 3);
    add_background_object(create_tbwall6_2633(7736, 1688), 3);
    add_background_object(create_tbwall8_2632(7736, 1816), 3);
    add_background_object(create_tbwall6_2633(7736, 1752), 3);
    add_background_object(create_tbwall7_2660(8184, 1592), 3);
    add_background_object(create_tbwall7_2660(8344, 1592), 3);
    add_background_object(create_tbfloor1_2636(8184, 1816), 3);
    add_background_object(create_tbfloor3_2656(8440, 1816), 3);
    add_background_object(create_tbfloor18_2653(7880, 1336), 3);
    add_background_object(create_tbfloor19_2635(7888, 1248), 3);
    add_background_object(create_tbwall7_2660(8504, 1592), 3);
    add_background_object(create_tbwall7_2660(8664, 1592), 3);
    add_background_object(create_tbfloor1_2636(8504, 1816), 3);
    add_background_object(create_tbfloor3_2656(8760, 1816), 3);
    add_background_object(create_tbfloor2_2642(8304, 1208), 3);
    add_background_object(create_tbfloor2_2642(8560, 1208), 3);
    add_background_object(create_tbfloor16_2639(8816, 1208), 3);
    add_background_object(create_tbwall7_2660(8824, 1592), 3);
    add_background_object(create_tbwall7_2660(8984, 1592), 3);
    add_background_object(create_tbfloor1_2636(8824, 1816), 3);
    add_background_object(create_tbfloor3_2656(9080, 1816), 3);
    add_background_object(create_tbfloor2_2642(8880, 1208), 3);
    add_background_object(create_tbfloor2_2642(9136, 1208), 3);
    add_background_object(create_tbwall7_2660(9144, 1592), 3);
    add_background_object(create_tbfloor1_2636(9144, 1816), 3);
    add_background_object(create_tbfloor3_2656(9384, 1816), 3);
    add_background_object(create_tbwall6_2633(9304, 1624), 3);
    add_background_object(create_tbwall6_2633(9304, 1560), 3);
    add_background_object(create_tbwall6_2633(9368, 1560), 3);
    add_background_object(create_tbwall6_2633(9304, 1496), 3);
    add_background_object(create_tbwall6_2633(9304, 1432), 3);
    add_background_object(create_tbwall6_2633(9368, 1432), 3);
    add_background_object(create_tbwall8_2632(9368, 1496), 3);
    add_background_object(create_tbwall8_2632(9368, 1624), 3);
    add_background_object(create_tbwall6_2633(9432, 1624), 3);
    add_background_object(create_tbwall6_2633(9432, 1560), 3);
    add_background_object(create_tbwall6_2633(9432, 1496), 3);
    add_background_object(create_tbwall6_2633(9432, 1432), 3);
    add_background_object(create_tbfloor1_2636(9272, 1384), 3);
    add_background_object(create_tbfloor20_2637(9240, 1384), 3);
    add_background_object(create_tbfloor2_2642(9392, 1208), 3);
    add_background_object(create_tbsyntaxpanel2_2634(7344, 1480), 3);
    add_background_object(create_tbladder_2658(9200, 1384), 3);
    add_background_object(create_tbladder_2658(9200, 1416), 3);
    add_background_object(create_tbladder_2658(9200, 1448), 3);
    add_background_object(create_tbladder_2658(9200, 1480), 3);
    add_background_object(create_tbladder_2658(9200, 1512), 3);
    add_background_object(create_tbfloor1_2636(9528, 1384), 3);
    add_background_object(create_tbwall8_2632(9792, 1224), 3);
    add_background_object(create_tbfloor2_2642(9648, 1208), 3);
    add_background_object(create_tbwall6_2633(7928, 1528), 3);
    add_background_object(create_tbfloor6_2649(7640, 1376), 3);
    add_background_object(create_tbfloor7_2645(7768, 1344), 3);
    add_background_object(create_tbfloor19_2635(7888, 1312), 3);
    add_background_object(create_tbwall6_2633(9792, 1464), 3);
    add_background_object(create_tbwall6_2633(9792, 1528), 3);
    add_background_object(create_tbwall6_2633(9792, 1720), 3);
    add_background_object(create_tbwall6_2633(9792, 1784), 3);
    add_background_object(create_tbwall6_2633(9792, 904), 3);
    add_background_object(create_tbwall6_2633(9792, 968), 3);
    add_background_object(create_tbwall6_2633(9792, 1032), 3);
    add_background_object(create_tbwall6_2633(9792, 1096), 3);
    add_background_object(create_tbwall6_2633(7864, 1752), 3);
    add_background_object(create_tbwall6_2633(7864, 1688), 3);
    add_background_object(create_tbwall6_2633(7928, 1752), 3);
    add_background_object(create_tbwall6_2633(7928, 1688), 3);
    add_background_object(create_tbwall6_2633(7992, 1752), 3);
    add_background_object(create_tbwall6_2633(7992, 1688), 3);
    add_background_object(create_tbwall6_2633(8056, 1752), 3);
    add_background_object(create_tbwall6_2633(8056, 1688), 3);
    add_background_object(create_tbwall6_2633(8120, 1752), 3);
    add_background_object(create_tbwall6_2633(8120, 1688), 3);
    add_background_object(create_tbwall6_2633(8184, 1752), 3);
    add_background_object(create_tbwall6_2633(8184, 1688), 3);
    add_background_object(create_tbwall6_2633(8248, 1752), 3);
    add_background_object(create_tbwall6_2633(8248, 1688), 3);
    add_background_object(create_tbwall6_2633(8312, 1752), 3);
    add_background_object(create_tbwall6_2633(8312, 1688), 3);
    add_background_object(create_tbwall6_2633(8376, 1752), 3);
    add_background_object(create_tbwall6_2633(8376, 1688), 3);
    add_background_object(create_tbwall6_2633(8440, 1752), 3);
    add_background_object(create_tbwall6_2633(8440, 1688), 3);
    add_background_object(create_tbwall6_2633(8504, 1752), 3);
    add_background_object(create_tbwall6_2633(8504, 1688), 3);
    add_background_object(create_tbwall6_2633(8568, 1752), 3);
    add_background_object(create_tbwall6_2633(8568, 1688), 3);
    add_background_object(create_tbwall6_2633(8632, 1752), 3);
    add_background_object(create_tbwall6_2633(8632, 1688), 3);
    add_background_object(create_tbwall6_2633(8696, 1752), 3);
    add_background_object(create_tbwall6_2633(8696, 1688), 3);
    add_background_object(create_tbwall6_2633(8760, 1752), 3);
    add_background_object(create_tbwall6_2633(8760, 1688), 3);
    add_background_object(create_tbwall6_2633(8824, 1752), 3);
    add_background_object(create_tbwall6_2633(8824, 1688), 3);
    add_background_object(create_tbwall6_2633(8888, 1752), 3);
    add_background_object(create_tbwall6_2633(8888, 1688), 3);
    add_background_object(create_tbwall6_2633(8952, 1752), 3);
    add_background_object(create_tbwall6_2633(8952, 1688), 3);
    add_background_object(create_tbwall6_2633(9016, 1752), 3);
    add_background_object(create_tbwall6_2633(9016, 1688), 3);
    add_background_object(create_tbwall6_2633(9080, 1752), 3);
    add_background_object(create_tbwall6_2633(9080, 1688), 3);
    add_background_object(create_tbwall6_2633(9144, 1752), 3);
    add_background_object(create_tbwall6_2633(9144, 1688), 3);
    add_background_object(create_tbwall6_2633(9208, 1752), 3);
    add_background_object(create_tbwall6_2633(9208, 1688), 3);
    add_background_object(create_tbwall6_2633(9272, 1752), 3);
    add_background_object(create_tbwall6_2633(9272, 1688), 3);
    add_background_object(create_tbwall6_2633(9336, 1752), 3);
    add_background_object(create_tbwall6_2633(9336, 1688), 3);
    add_background_object(create_tbwall6_2633(9400, 1752), 3);
    add_background_object(create_tbwall6_2633(9400, 1688), 3);
    add_background_object(create_tbwall6_2633(9464, 1752), 3);
    add_background_object(create_tbwall6_2633(9464, 1688), 3);
    add_background_object(create_tbfloor21_2654(7952, 2040), 3);
    add_background_object(create_tbwall6_2633(9856, 1464), 3);
    add_background_object(create_tbwall6_2633(9856, 1528), 3);
    add_background_object(create_tbwall6_2633(9856, 1720), 3);
    add_background_object(create_tbwall6_2633(9856, 1784), 3);
    add_background_object(create_tbwall6_2633(9920, 1464), 3);
    add_background_object(create_tbwall6_2633(9920, 1528), 3);
    add_background_object(create_tbwall6_2633(9920, 1720), 3);
    add_background_object(create_tbwall6_2633(9920, 1784), 3);
    add_background_object(create_tbwall6_2633(9984, 1528), 3);
    add_background_object(create_tbwall6_2633(9984, 1784), 3);
    add_background_object(create_tbfloor2_2642(9904, 1208), 3);
    add_background_object(create_tbfloor21_2654(10144, 1384), 3);
    add_background_object(create_tbfloor1_2636(9784, 1384), 3);
    add_background_object(create_tbfloor2_2642(10160, 1208), 3);
    add_background_object(create_tbfloor2_2642(10416, 1208), 3);
    add_background_object(create_tbwall6_2633(10432, 1272), 3);
    add_background_object(create_tbwall6_2633(10432, 1336), 3);
    add_background_object(create_tbwall6_2633(10432, 1400), 3);
    add_background_object(create_tbwall6_2633(10432, 1528), 3);
    add_background_object(create_tbfloor3_2656(10032, 1384), 3);
    add_background_object(create_tbfloor3_2656(10088, 1384), 3);
    add_background_object(create_tbwall6_2633(10368, 1400), 3);
    add_background_object(create_tbwall6_2633(10304, 1400), 3);
    add_background_object(create_tbwall6_2633(10432, 1784), 3);
    add_background_object(create_tbwall6_2633(9792, 1848), 3);
    add_background_object(create_tbwall6_2633(9856, 1848), 3);
    add_background_object(create_tbwall6_2633(9920, 1848), 3);
    add_background_object(create_tbwall8_2632(10432, 1464), 3);
    add_background_object(create_tbwall8_2632(10432, 1720), 3);
    add_background_object(create_tbwall8_2632(10432, 1848), 3);
    add_background_object(create_tbwall9_2661(10176, 1912), 3);
    add_background_object(create_tbwall8_2632(9984, 1464), 3);
    add_background_object(create_tbwall8_2632(9984, 1720), 3);
    add_background_object(create_tbwall8_2632(9984, 1848), 3);
    add_background_object(create_tbwall6_2633(9792, 1912), 3);
    add_background_object(create_tbwall6_2633(9856, 1912), 3);
    add_background_object(create_tbwall6_2633(9920, 1912), 3);
    add_background_object(create_tbwall6_2633(9984, 1912), 3);
    add_background_object(create_tbwall6_2633(10048, 1912), 3);
    add_background_object(create_tbwall6_2633(10112, 1912), 3);
    add_background_object(create_tbwall6_2633(10304, 1912), 3);
    add_background_object(create_tbwall6_2633(10368, 1912), 3);
    add_background_object(create_tbwall6_2633(10432, 1912), 3);
    add_background_object(create_tbwall6_2633(9792, 1976), 3);
    add_background_object(create_tbwall6_2633(9856, 1976), 3);
    add_background_object(create_tbwall6_2633(9920, 1976), 3);
    add_background_object(create_tbwall6_2633(9984, 1976), 3);
    add_background_object(create_tbwall6_2633(10048, 1976), 3);
    add_background_object(create_tbwall6_2633(10112, 1976), 3);
    add_background_object(create_tbwall6_2633(10176, 1976), 3);
    add_background_object(create_tbwall6_2633(10240, 1976), 3);
    add_background_object(create_tbwall6_2633(10304, 1976), 3);
    add_background_object(create_tbwall6_2633(10368, 1976), 3);
    add_background_object(create_tbwall6_2633(10432, 1976), 3);
    add_background_object(create_tbwall6_2633(10432, 1656), 3);
    add_background_object(create_tbwall8_2632(10432, 1592), 3);
    add_background_object(create_tbwall6_2633(9792, 1592), 3);
    add_background_object(create_tbwall6_2633(9792, 1656), 3);
    add_background_object(create_tbwall6_2633(9856, 1592), 3);
    add_background_object(create_tbwall6_2633(9856, 1656), 3);
    add_background_object(create_tbwall6_2633(9920, 1592), 3);
    add_background_object(create_tbwall6_2633(9920, 1656), 3);
    add_background_object(create_tbwall6_2633(9984, 1656), 3);
    add_background_object(create_tbwall8_2632(9984, 1592), 3);
    add_background_object(create_tbladder_2658(10264, 1464), 3);
    add_background_object(create_tbladder_2658(10264, 1496), 3);
    add_background_object(create_tbladder_2658(10264, 1528), 3);
    add_background_object(create_tbladder_2658(10264, 1560), 3);
    add_background_object(create_tbladder_2658(10264, 1592), 3);
    add_background_object(create_tbladder_2658(10264, 1624), 3);
    add_background_object(create_tbladder_2658(10264, 1656), 3);
    add_background_object(create_tbfloor19_2635(7960, 2072), 3);
    add_background_object(create_tbfloor19_2635(7960, 2136), 3);
    add_background_object(create_tbfloor3_2656(7824, 2040), 3);
    add_background_object(create_tbfloor3_2656(7888, 2040), 3);
    add_background_object(create_tbfloor21_2654(8208, 2040), 3);
    add_background_object(create_tbfloor20_2637(8176, 2040), 3);
    add_background_object(create_tbwall6_2633(8088, 2232), 3);
    add_background_object(create_tbfloor19_2635(7960, 2200), 3);
    add_background_object(create_tbwall6_2633(8024, 2232), 3);
    add_background_object(create_tbwall6_2633(8216, 2232), 3);
    add_background_object(create_tbwall6_2633(8152, 2232), 3);
    add_background_object(create_tbwall6_2633(8088, 2296), 3);
    add_background_object(create_tbwall6_2633(8024, 2296), 3);
    add_background_object(create_tbwall6_2633(8216, 2296), 3);
    add_background_object(create_tbwall6_2633(8152, 2296), 3);
    add_background_object(create_tbwall6_2633(8088, 2360), 3);
    add_background_object(create_tbwall6_2633(8024, 2360), 3);
    add_background_object(create_tbwall6_2633(8216, 2360), 3);
    add_background_object(create_tbwall6_2633(8152, 2360), 3);
    add_background_object(create_tbwall6_2633(8344, 2232), 3);
    add_background_object(create_tbwall6_2633(8280, 2232), 3);
    add_background_object(create_tbwall6_2633(8472, 2232), 3);
    add_background_object(create_tbwall6_2633(8408, 2232), 3);
    add_background_object(create_tbwall6_2633(8344, 2296), 3);
    add_background_object(create_tbwall6_2633(8280, 2296), 3);
    add_background_object(create_tbwall6_2633(8472, 2296), 3);
    add_background_object(create_tbwall6_2633(8408, 2296), 3);
    add_background_object(create_tbwall6_2633(8344, 2360), 3);
    add_background_object(create_tbwall6_2633(8280, 2360), 3);
    add_background_object(create_tbwall6_2633(8472, 2360), 3);
    add_background_object(create_tbwall6_2633(8408, 2360), 3);
    add_background_object(create_tbwall6_2633(8600, 2232), 3);
    add_background_object(create_tbwall6_2633(8536, 2232), 3);
    add_background_object(create_tbwall6_2633(8728, 2232), 3);
    add_background_object(create_tbwall6_2633(8664, 2232), 3);
    add_background_object(create_tbwall6_2633(8600, 2296), 3);
    add_background_object(create_tbwall6_2633(8536, 2296), 3);
    add_background_object(create_tbwall6_2633(8728, 2296), 3);
    add_background_object(create_tbwall6_2633(8664, 2296), 3);
    add_background_object(create_tbwall6_2633(8600, 2360), 3);
    add_background_object(create_tbwall6_2633(8536, 2360), 3);
    add_background_object(create_tbwall6_2633(8728, 2360), 3);
    add_background_object(create_tbwall6_2633(8664, 2360), 3);
    add_background_object(create_tbwall6_2633(8856, 2232), 3);
    add_background_object(create_tbwall6_2633(8792, 2232), 3);
    add_background_object(create_tbwall6_2633(8984, 2232), 3);
    add_background_object(create_tbwall6_2633(8920, 2232), 3);
    add_background_object(create_tbwall6_2633(8856, 2296), 3);
    add_background_object(create_tbwall6_2633(8792, 2296), 3);
    add_background_object(create_tbwall6_2633(8984, 2296), 3);
    add_background_object(create_tbwall6_2633(8920, 2296), 3);
    add_background_object(create_tbwall6_2633(8856, 2360), 3);
    add_background_object(create_tbwall6_2633(8792, 2360), 3);
    add_background_object(create_tbwall6_2633(8984, 2360), 3);
    add_background_object(create_tbwall6_2633(8920, 2360), 3);
    add_background_object(create_tbwall6_2633(9048, 2232), 3);
    add_background_object(create_tbwall6_2633(9176, 2232), 3);
    add_background_object(create_tbwall6_2633(9112, 2232), 3);
    add_background_object(create_tbwall6_2633(9048, 2296), 3);
    add_background_object(create_tbwall6_2633(9176, 2296), 3);
    add_background_object(create_tbwall6_2633(9112, 2296), 3);
    add_background_object(create_tbwall6_2633(9048, 2360), 3);
    add_background_object(create_tbwall6_2633(9176, 2360), 3);
    add_background_object(create_tbwall6_2633(9112, 2360), 3);
    add_background_object(create_tbwall6_2633(9240, 2232), 3);
    add_background_object(create_tbwall6_2633(9368, 2232), 3);
    add_background_object(create_tbwall6_2633(9304, 2232), 3);
    add_background_object(create_tbwall6_2633(9240, 2296), 3);
    add_background_object(create_tbwall6_2633(9368, 2296), 3);
    add_background_object(create_tbwall6_2633(9304, 2296), 3);
    add_background_object(create_tbwall6_2633(9240, 2360), 3);
    add_background_object(create_tbwall6_2633(9368, 2360), 3);
    add_background_object(create_tbwall6_2633(9304, 2360), 3);
    add_background_object(create_tbwall6_2633(9368, 2168), 3);
    add_background_object(create_tbwall6_2633(9304, 2168), 3);
    add_background_object(create_tbwall6_2633(9496, 2232), 3);
    add_background_object(create_tbwall6_2633(9432, 2232), 3);
    add_background_object(create_tbwall6_2633(9496, 2296), 3);
    add_background_object(create_tbwall6_2633(9432, 2296), 3);
    add_background_object(create_tbwall6_2633(9496, 2360), 3);
    add_background_object(create_tbwall6_2633(9432, 2360), 3);
    add_background_object(create_tbwall6_2633(9496, 2168), 3);
    add_background_object(create_tbwall6_2633(9432, 2168), 3);
    add_background_object(create_tbwall6_2633(7960, 2232), 3);
    add_background_object(create_tbwall6_2633(7960, 2296), 3);
    add_background_object(create_tbwall6_2633(7960, 2360), 3);
    add_background_object(create_tbwall6_2633(9240, 2168), 3);
    add_background_object(create_tbwall6_2633(9176, 2168), 3);
    add_background_object(create_tbfloor1_2636(9432, 1816), 3);
    add_background_object(create_tbfloor3_2656(9664, 1816), 3);
    add_background_object(create_tbfloor3_2656(9728, 1816), 3);
    add_background_object(create_tbwall6_2633(9528, 1752), 3);
    add_background_object(create_tbwall6_2633(9528, 1688), 3);
    add_background_object(create_tbwall6_2633(9592, 1752), 3);
    add_background_object(create_tbwall6_2633(9592, 1688), 3);
    add_background_object(create_tbwall6_2633(9656, 1752), 3);
    add_background_object(create_tbwall6_2633(9656, 1688), 3);
    add_background_object(create_tbwall6_2633(9720, 1752), 3);
    add_background_object(create_tbwall6_2633(9720, 1688), 3);
    add_background_object(create_tbfloor1_2636(9560, 2232), 3);
    add_background_object(create_tbfloor1_2636(9816, 2232), 3);
    add_background_object(create_tbwall6_2633(10368, 2040), 3);
    add_background_object(create_tbwall6_2633(10432, 2040), 3);
    add_background_object(create_tbfloor1_2636(10072, 2232), 3);
    add_background_object(create_tbfloor1_2636(10328, 2232), 3);
    add_background_object(create_tbsyntaxpanel2_2634(9264, 1936), 3);
    add_background_object(create_tbwall6_2633(8024, 1144), 3);
    add_background_object(create_tbwall6_2633(8088, 1144), 3);
    add_background_object(create_tbwall6_2633(8152, 1144), 3);
    add_background_object(create_tbwall6_2633(8024, 952), 3);
    add_background_object(create_tbwall6_2633(8088, 1080), 3);
    add_background_object(create_tbwall6_2633(8152, 952), 3);
    add_background_object(create_tbwall6_2633(8952, 1096), 3);
    add_background_object(create_tbwall6_2633(9016, 1096), 3);
    add_background_object(create_tbwall6_2633(9080, 1096), 3);
    add_background_object(create_tbwall6_2633(8952, 1032), 3);
    add_background_object(create_tbwall6_2633(9016, 1032), 3);
    add_background_object(create_tbwall6_2633(9080, 1032), 3);
    add_background_object(create_tbfloor19_2635(7888, 1120), 3);
    add_background_object(create_tbfloor19_2635(7888, 1184), 3);
    add_background_object(create_tbfloor19_2635(7888, 864), 3);
    add_background_object(create_tbfloor19_2635(7888, 1056), 3);
    add_background_object(create_tbfloor19_2635(7888, 800), 3);
    add_background_object(create_tbfloor2_2642(7920, 760), 3);
    add_background_object(create_tbfloor17_2638(8280, 1208), 3);
    add_background_object(create_tbfloor16_2639(8160, 760), 3);
    add_background_object(create_tbfloor19_2635(8280, 784), 3);
    add_background_object(create_tbfloor19_2635(8280, 848), 3);
    add_background_object(create_tbfloor19_2635(8280, 1040), 3);
    add_background_object(create_tbfloor19_2635(8280, 1104), 3);
    add_background_object(create_tbfloor19_2635(8280, 1168), 3);
    add_background_object(create_tbfloor16_2639(8208, 760), 3);
    add_background_object(create_tbfloor19_2635(8280, 1200), 3);
    add_background_object(create_tbwall6_2633(8216, 1208), 3);
    add_background_object(create_tbwall6_2633(8216, 1144), 3);
    add_background_object(create_tbwall6_2633(8216, 952), 3);
    add_background_object(create_tbfloor19_2635(8280, 912), 3);
    add_background_object(create_tbfloor19_2635(8280, 976), 3);
    add_background_object(create_tbwall6_2633(8024, 1016), 3);
    add_background_object(create_tbwall6_2633(8024, 1080), 3);
    add_background_object(create_tbwall6_2633(8152, 1016), 3);
    add_background_object(create_tbwall6_2633(8216, 1016), 3);
    add_background_object(create_tbwall6_2633(8152, 1080), 3);
    add_background_object(create_tbwall6_2633(8216, 1080), 3);
    add_background_object(create_tbfloor19_2635(7888, 992), 3);
    add_background_object(create_tbfloor19_2635(7888, 928), 3);
    add_background_object(create_tbwall6_2633(8088, 952), 3);
    add_background_object(create_tbwall6_2633(8088, 1016), 3);
    add_background_object(create_tbladder_2658(7984, 952), 3);
    add_background_object(create_tbladder_2658(7984, 984), 3);
    add_background_object(create_tbladder_2658(7984, 1016), 3);
    add_background_object(create_tbfloor2_2642(7048, 1880), 3);
    add_background_object(create_tbfloor1_2636(7056, 2040), 3);
    add_background_object(create_tbfloor17_2638(7016, 1880), 3);
    add_background_object(create_tbfloor18_2653(6792, 1880), 3);
    add_background_object(create_tbfloor17_2638(6800, 1800), 3);
    add_background_object(create_tbfloor18_2653(7008, 1800), 3);
    add_background_object(create_tbfloor16_2639(6832, 1800), 3);
    add_background_object(create_tbfloor16_2639(6944, 1800), 3);
    add_background_object(create_tbfloor16_2639(6888, 1800), 3);
    add_background_object(create_tbfloor19_2635(6800, 1856), 3);
    add_background_object(create_tbfloor19_2635(7016, 1856), 3);
    add_background_object(create_tbfloor20_2637(9176, 2120), 3);
    add_background_object(create_tbfloor21_2654(9528, 2120), 3);
    add_background_object(create_tbfloor1_2636(9240, 2120), 3);
    add_background_object(create_tbfloor3_2656(9472, 2120), 3);
    add_background_object(create_tbfloor3_2656(9200, 2120), 3);
    add_background_object(create_tbladder_2658(10264, 1432), 3);
    add_background_object(create_tbladder_2658(10264, 1400), 3);
    add_background_object(create_tbladder_2658(10176, 1448), 3);
    add_background_object(create_tbladder_2658(10176, 1480), 3);
    add_background_object(create_tbladder_2658(10176, 1512), 3);
    add_background_object(create_tbladder_2658(10176, 1544), 3);
    add_background_object(create_tbladder_2658(10176, 1576), 3);
    add_background_object(create_tbladder_2658(10176, 1608), 3);
    add_background_object(create_tbladder_2658(10176, 1640), 3);
    add_background_object(create_tbladder_2658(10176, 1656), 3);
    add_background_object(create_tbladder_2658(10176, 1416), 3);
    add_background_object(create_tbladder_2658(10176, 1384), 3);
    add_background_object(create_tbwallshadow_2620(8008, 1176), 3);
    add_background_object(create_tbwallshadow_2620(7912, 1208), 3);
    add_background_object(create_tbwallshadow_2620(7912, 1112), 3);
    add_background_object(create_tbwallshadow_2620(7912, 1016), 3);
    add_background_object(create_tbwallshadow_2620(7912, 920), 3);
    add_background_object(create_tbwallshadow_2620(7912, 824), 3);
    add_background_object(create_tbwallshadow_2620(8008, 1080), 3);
    add_background_object(create_tbladder_2658(7984, 1112), 3);
    add_background_object(create_tbladder_2658(7984, 1080), 3);
    add_background_object(create_tbladder_2658(7984, 1048), 3);
    add_background_object(create_tbwallshadow_2620(7912, 1304), 3);
    add_background_object(create_tbfloor18_2653(8272, 760), 3);
    add_background_object(create_tbfloor17_2638(7888, 760), 3);
    add_background_object(create_tbwallshadow_2620(9288, 1496), 3);
    add_background_object(create_tbwallshadow_2620(10048, 1464), 3);
    add_background_object(create_tbwallshadow_2620(10048, 1560), 3);
    add_background_object(create_tbwallshadow_2620(10048, 1656), 3);
    add_background_object(create_tbwallshadow_2620(10048, 1752), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1464), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1560), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1656), 3);
    add_background_object(create_tbwallshadow_2620(10416, 1752), 3);
    add_background_object(create_tbwallshadow_2620(9560, 2136), 3);
    add_background_object(create_tbwallshadow_2620(9776, 1944), 3);
    add_background_object(create_tbwallshadow_2620(7984, 2136), 3);
    add_background_object(create_tbwallshadow_2620(7984, 2040), 3);
    add_background_object(create_tbwallshadow_2620(7336, 1656), 3);
    add_background_object(create_tbwallshadow_2620(7336, 1752), 3);
    add_background_object(create_tbwallshadow_2620(7336, 1848), 3);
    add_background_object(create_tbwallshadow_2620(7128, 1464), 3);
    add_background_object(create_tbladder_2658(10264, 1688), 3);
    add_background_object(create_tbladder_2658(10176, 1688), 3);
    add_background_object(create_tbedgeoverlay_2662(1280, 1936), 3);
    add_background_object(create_tbedgeoverlay_2662(1216, 1912), 3);
    add_background_object(create_tbedgeoverlay_2662(1152, 1880), 3);
    add_background_object(create_tbedgeoverlay_2662(1088, 1848), 3);
    add_background_object(create_tbedgeoverlay_2662(1728, 1936), 3);
    add_background_object(create_tbedgeoverlay_2662(1792, 1912), 3);
    add_background_object(create_tbedgeoverlay_2662(1856, 1880), 3);
    add_background_object(create_tbedgeoverlay_2662(1920, 1848), 3);
    add_background_object(create_tbedgeoverlay_2662(5152, 2128), 3);
    add_background_object(create_tbedgeoverlay_2662(5216, 2104), 3);
    add_background_object(create_tbedgeoverlay_2662(5280, 2072), 3);
    add_background_object(create_tbedgeoverlay_2662(5344, 2040), 3);
    add_background_object(create_tbedgeoverlay_2662(5408, 2008), 3);
    add_background_object(create_tbedgeoverlay_2662(5472, 1976), 3);
    add_background_object(create_tbedgeoverlay_2662(5536, 1944), 3);
    add_background_object(create_tbedgeoverlay_2662(5600, 1912), 3);
    add_background_object(create_tbedgeoverlay_2662(5664, 1880), 3);
    add_background_object(create_tbedgeoverlay_2662(5728, 1848), 3);
    add_background_object(create_tbhandlebar_2663(6416, 1080), 3);
    add_background_object(create_tbhandlebar_2663(5408, 1464), 3);
    add_background_object(create_tbhandlebar_2663(5832, 1848), 3);
    add_background_object(create_tbhandlebar_2663(5952, 1848), 3);
    add_background_object(create_tbhandlebar_2663(6080, 1848), 3);
    add_background_object(create_tbhandlebar_2663(6208, 1848), 3);
    add_object(create_bossroboshrimpblocker_2664(10400, 1880), 3);
    add_object(create_objectkeycard_2665(10400, 1344), 3);
    add_object(create_levelfireplatformflame1_2666(2956, 1791), 3);
    add_object(create_levelfireplatformflame2_2667(3060, 1791), 3);
    add_object(create_levelfireplatform1_2668(3008, 1792), 3);
    add_object(create_levellift_2669(4752, 1944), 3);
    add_object(create_playerstartingpoint_375(429, 2349), 3);
    add_object(create_enemyseeker_2670(903, 1976), 3);
    add_object(create_enemyelitemask_2527(1532, 2168), 3);
    add_object(create_enemyelite_2526(1535, 2167), 3);
    add_object(create_enemyelitemask_2527(3924, 2040), 3);
    add_object(create_enemyelite_2526(3927, 2039), 3);
    add_object(create_enemylimiter_367(4253, 2002), 3);
    add_object(create_enemylimiter_367(1709, 2130), 3);
    add_object(create_enemylimiter_367(1389, 2130), 3);
    add_object(create_laddertop_374(3940, 1823), 3);
    add_object(create_enemyseeker_2670(2191, 1968), 3);
    add_object(create_enemyseeker_2670(2335, 1920), 3);
    add_object(create_enemyseeker_2670(2479, 1952), 3);
    add_object(create_enemyseeker_2670(2767, 1976), 3);
    add_object(create_levellift_2669(432, 2400), 3);
    add_object(create_levellifttop_2672(400, 2040), 3);
    add_object(create_levelliftbottom_2673(400, 2400), 3);
    add_object(create_levellifttop_2672(4720, 1944), 3);
    add_object(create_levelliftbottom_2673(4720, 2264), 3);
    add_object(create_levellift_2669(6720, 1176), 3);
    add_object(create_levellifttop_2672(6688, 1176), 3);
    add_object(create_levelliftbottom_2673(6688, 2040), 3);
    add_object(create_enemyseeker_2670(5335, 2216), 3);
    add_object(create_gimmickhangingidlesensor_758(5865, 1872), 3);
    add_object(create_gimmickhangingidlesensor_758(5985, 1872), 3);
    add_object(create_gimmickhangingidlesensor_758(6113, 1872), 3);
    add_object(create_gimmickhangingidlesensor_758(6241, 1872), 3);
    add_object(create_gimmickhangingidlesensor_758(5441, 1488), 3);
    add_object(create_active5_2674(5708, 2471), 3);
    add_object(create_enemypushuphitbox_2675(5549, 2105), 3);
    add_object(create_levelscrollingplatformflame1_2676(8321, 1579), 3);
    add_object(create_levelscrollingplatformflame2_2677(8145, 1419), 3);
    add_object(create_enemyseeker_2670(3127, 1864), 3);
    add_object(create_levelfireplatformflame1_2666(4292, 1799), 3);
    add_object(create_levelfireplatformflame2_2667(4396, 1799), 3);
    add_object(create_levelfireplatform1_2668(4344, 1800), 3);
    add_object(create_levelfireplatformflame1_2666(5844, 1367), 3);
    add_object(create_levelfireplatformflame2_2667(5948, 1367), 3);
    add_object(create_levelfireplatform1_2668(5896, 1368), 3);
    add_object(create_levelfireplatformflame1_2666(6028, 1295), 3);
    add_object(create_levelfireplatformflame2_2667(6132, 1295), 3);
    add_object(create_levelfireplatform1_2668(6080, 1296), 3);
    add_object(create_levelfireplatformflame1_2666(6228, 1295), 3);
    add_object(create_levelfireplatformflame2_2667(6332, 1295), 3);
    add_object(create_levelfireplatform1_2668(6280, 1296), 3);
    add_object(create_objectcrystal_296(5653, 1482), 3);
    add_object(create_objectcrystal_296(5653, 1522), 3);
    add_object(create_objectcrystal_296(5653, 1562), 3);
    add_object(create_objectcrystal_296(5653, 1602), 3);
    add_object(create_objectcrystal_296(5653, 1642), 3);
    add_object(create_objectcrystal_296(5653, 1682), 3);
    add_object(create_objectpetal_319(5441, 1521), 3);
    add_object(create_monitorcrate_426(264, 2008), 3);
    add_object(create_monitorcrate_426(232, 2008), 3);
    add_object(create_monitorcrate_426(536, 2008), 3);
    add_object(create_objectcrystal_296(1381, 2018), 3);
    add_object(create_objectcrystal_296(1437, 2018), 3);
    add_object(create_objectcrystal_296(1509, 2018), 3);
    add_object(create_objectcrystal_296(1565, 2018), 3);
    add_object(create_objectcrystal_296(1637, 2018), 3);
    add_object(create_objectcrystal_296(1693, 2018), 3);
    add_object(create_objectcrystal_296(1381, 2146), 3);
    add_object(create_objectcrystal_296(1437, 2146), 3);
    add_object(create_objectcrystal_296(1509, 2146), 3);
    add_object(create_objectcrystal_296(1565, 2146), 3);
    add_object(create_objectcrystal_296(1637, 2146), 3);
    add_object(create_objectcrystal_296(1693, 2146), 3);
    add_object(create_objectpetal_319(2985, 1705), 3);
    add_object(create_objectpetal_319(3033, 1705), 3);
    add_object(create_objectpetal_319(3009, 1673), 3);
    add_object(create_objectcrystal_296(4037, 1754), 3);
    add_object(create_objectcrystal_296(4197, 1754), 3);
    add_object(create_objectcrystal_296(4077, 1722), 3);
    add_object(create_objectcrystal_296(4157, 1722), 3);
    add_object(create_objectcrystal_296(4117, 1754), 3);
    add_object(create_objectcrystal_296(4117, 1690), 3);
    add_object(create_objectcrystal_296(5877, 1266), 3);
    add_object(create_objectcrystal_296(5917, 1218), 3);
    add_object(create_objectcrystal_296(5877, 1218), 3);
    add_object(create_objectcrystal_296(5917, 1266), 3);
    add_object(create_objectcrystal_296(6061, 1210), 3);
    add_object(create_objectcrystal_296(6101, 1210), 3);
    add_object(create_objectcrystal_296(6261, 1210), 3);
    add_object(create_objectcrystal_296(6301, 1210), 3);
    add_object(create_objectcrystal_296(6101, 1258), 3);
    add_object(create_objectcrystal_296(6061, 1258), 3);
    add_object(create_objectcrystal_296(6301, 1258), 3);
    add_object(create_objectcrystal_296(6261, 1258), 3);
    add_object(create_objectcrystal_296(5941, 1882), 3);
    add_object(create_objectcrystal_296(5901, 1882), 3);
    add_object(create_objectcrystal_296(6069, 1882), 3);
    add_object(create_objectcrystal_296(6029, 1882), 3);
    add_object(create_objectcrystal_296(6197, 1882), 3);
    add_object(create_objectcrystal_296(6157, 1882), 3);
    add_object(create_gimmickhangingidlesensor_758(6449, 1104), 3);
    add_object(create_objectpetal_319(5441, 1569), 3);
    add_object(create_laddertop_374(7524, 1583), 3);
    add_object(create_levelfireplatformflame1_2666(7348, 1695), 3);
    add_object(create_levelfireplatformflame2_2667(7452, 1695), 3);
    add_object(create_levelfireplatform1_2668(7400, 1696), 3);
    add_object(create_monitorwatershield_344(7200, 1528), 3);
    add_object(create_objectcrystal_296(7165, 1538), 3);
    add_object(create_objectcrystal_296(7269, 1538), 3);
    add_object(create_objectcrystal_296(7189, 1514), 3);
    add_object(create_objectcrystal_296(7245, 1514), 3);
    add_object(create_enemypushup_2678(5548, 2175), 3);
    add_object(create_enemypushup_2678(5172, 1847), 3);
    add_object(create_enemypushuphitbox_2675(5173, 1777), 3);
    add_object(create_enemypushup_2678(5988, 2103), 3);
    add_object(create_enemypushuphitbox_2675(5989, 2033), 3);
    add_object(create_enemypushup_2678(7404, 2039), 3);
    add_object(create_enemypushuphitbox_2675(7405, 1969), 3);
    add_object(create_enemypushup_2678(5764, 1463), 3);
    add_object(create_enemypushuphitbox_2675(5765, 1393), 3);
    add_object(create_monitorbomb_582(2880, 2008), 3);
    add_object(create_monitorbomb_582(296, 2008), 3);
    add_object(create_monitorbomb_582(96, 2008), 3);
    add_object(create_monitorbomb_582(128, 2008), 3);
    add_object(create_monitorbomb_582(6616, 1432), 3);
    add_object(create_monitorbomb_582(5768, 2056), 3);
    add_object(create_monitorbomb_582(5632, 2056), 3);
    add_object(create_monitorbomb_582(6584, 1432), 3);
    add_object(create_monitorbomb_582(6552, 1432), 3);
    add_object(create_monitorbomb_582(6520, 1432), 3);
    add_object(create_monitorbomb_582(6488, 1432), 3);
    add_object(create_monitorbomb_582(6456, 1432), 3);
    add_object(create_monitorbomb_582(6424, 1432), 3);
    add_object(create_monitorbomb_582(6392, 1432), 3);
    add_object(create_monitorbomb_582(6360, 1432), 3);
    add_object(create_monitorbomb_582(6328, 1432), 3);
    add_object(create_monitorbomb_582(6296, 1432), 3);
    add_object(create_monitorbomb_582(6264, 1432), 3);
    add_object(create_monitorbomb_582(6232, 1432), 3);
    add_object(create_monitorbomb_582(6200, 1432), 3);
    add_object(create_monitorbomb_582(6168, 1432), 3);
    add_object(create_monitorcrate_426(7864, 1560), 3);
    add_object(create_bossroboshrimpsegment_2679(10736, 1944), 3);
    add_object(create_bossroboshrimpsegment_2679(10704, 1944), 3);
    add_object(create_bossroboshrimpsegment_2679(10672, 1944), 3);
    add_object(create_bossroboshrimpsegment_2679(10640, 1944), 3);
    add_object(create_bossroboshrimpsegment_2679(10608, 1944), 3);
    add_object(create_bossroboshrimpsegment_2679(10576, 1944), 3);
    add_object(create_bossroboshrimp_2680(10236, 1972), 3);
    add_object(create_bossroboshrimplightning_2681(10607, 1884), 3);
    add_object(create_bossroboshrimptail_2682(10532, 1944), 3);
    add_object(create_magmaflow_2683(8208, 1592), 3);
    add_object(create_magmaflow_2683(8048, 1592), 3);
    add_object(create_magmaflow_2683(8368, 1592), 3);
    add_object(create_magmaflow_2683(8528, 1592), 3);
    add_object(create_magmaflow_2683(8688, 1592), 3);
    add_object(create_magmaflow_2683(8848, 1592), 3);
    add_object(create_magmaflow_2683(9008, 1592), 3);
    add_object(create_levelscrollingplatformflame1_2676(8537, 1539), 3);
    add_object(create_levelscrollingplatformflame1_2676(8737, 1507), 3);
    add_object(create_levelscrollingplatformflame1_2676(9009, 1579), 3);
    add_object(create_levelscrollingplatformflame1_2676(9201, 1507), 3);
    add_object(create_enemyseeker_2670(6383, 1944), 3);
    add_object(create_enemyseeker_2670(6559, 1992), 3);
    add_object(create_enemyseeker_2670(6655, 1128), 3);
    add_object(create_levelscrollingplatform1_2684(8280, 1536), 3);
    add_object(create_levelscrollingplatform2_2685(8104, 1463), 3);
    add_object(create_levelscrollingplatform1_2684(8496, 1496), 3);
    add_object(create_levelscrollingplatform1_2684(8696, 1464), 3);
    add_object(create_levelscrollingplatform1_2684(8968, 1536), 3);
    add_object(create_levelscrollingplatform1_2684(9160, 1464), 3);
    add_object(create_laddertop_374(9220, 1407), 3);
    add_object(create_objectcrystal_296(5653, 1722), 3);
    add_object(create_objectcrystal_296(5653, 1442), 3);
    add_object(create_objectpetal_319(5657, 1201), 3);
    add_object(create_objectpetal_319(5657, 1241), 3);
    add_object(create_objectpetal_319(5657, 1281), 3);
    add_object(create_monitorrings_424(2912, 2008), 3);
    add_object(create_objectcrystal_296(3621, 1914), 3);
    add_object(create_objectcrystal_296(3661, 1914), 3);
    add_object(create_objectcrystal_296(3581, 1914), 3);
    add_object(create_objectpetal_319(9289, 1297), 3);
    add_object(create_objectpetal_319(9337, 1297), 3);
    add_object(create_monitorcrate_426(7896, 1560), 3);
    add_object(create_monitorcrate_426(7896, 1528), 3);
    add_object(create_enemyseeker_2670(9527, 1328), 3);
    add_object(create_levelscrollingplatform2_2685(8696, 1367), 3);
    add_object(create_levelscrollingplatformflame2_2677(8737, 1323), 3);
    add_object(create_levelscrollingplatformend_2686(8096, 1536), 3);
    add_object(create_levelscrollingplatformstart_2687(9056, 1536), 3);
    add_object(create_levelscrollingplatformplayerpush_2688(9096, 1256), 3);
    add_object(create_objectcrystal_296(8693, 1426), 3);
    add_object(create_objectcrystal_296(8789, 1426), 3);
    add_object(create_objectcrystal_296(8741, 1426), 3);
    add_object(create_objectcrystal_296(8837, 1426), 3);
    add_object(create_objectcrystal_296(8933, 1426), 3);
    add_object(create_objectcrystal_296(8885, 1426), 3);
    add_object(create_objectcrystal_296(8549, 1426), 3);
    add_object(create_objectcrystal_296(8645, 1426), 3);
    add_object(create_objectcrystal_296(8597, 1426), 3);
    add_object(create_objectcrystal_296(8501, 1426), 3);
    add_object(create_lockeddoorbarrier_2689(7592, 1944), 3);
    add_object(create_bossroboshrimpblocker_2664(10144, 1880), 3);
    add_object(create_bossroboshrimpblocker_2664(10208, 1880), 3);
    add_object(create_bossroboshrimpblocker_2664(10272, 1880), 3);
    add_object(create_bossroboshrimpblocker_2664(10336, 1880), 3);
    add_object(create_bossroboshrimpblocker_2664(10080, 1688), 3);
    add_object(create_bossroboshrimpblocker_2664(10080, 1752), 3);
    add_object(create_bossroboshrimpblocker_2664(10080, 1816), 3);
    add_object(create_bossroboshrimpblocker_2664(10400, 1688), 3);
    add_object(create_bossroboshrimpblocker_2664(10400, 1752), 3);
    add_object(create_bossroboshrimpblocker_2664(10400, 1816), 3);
    add_object(create_bossroboshrimpblocker_2664(10144, 1624), 3);
    add_object(create_bossroboshrimpblocker_2664(10208, 1624), 3);
    add_object(create_bossroboshrimpblocker_2664(10272, 1624), 3);
    add_object(create_bossroboshrimpblocker_2664(10336, 1624), 3);
    add_object(create_laddertop_374(10284, 1423), 3);
    add_object(create_bossroboshrimpblocker_2664(10400, 1624), 3);
    add_object(create_bossroboshrimpblocker_2664(10080, 1880), 3);
    add_object(create_bossroboshrimpblocker_2664(10080, 1624), 3);
    add_object(create_levelscrollingplatformflame1_2676(8185, 2147), 3);
    add_object(create_levelscrollingplatform1_2684(8144, 2104), 3);
    add_object(create_airventplatform_2690(8048, 2040), 3);
    add_object(create_airventplatform_2690(8112, 2040), 3);
    add_object(create_levelscrollingplatformflame1_2676(8441, 2147), 3);
    add_object(create_levelscrollingplatform1_2684(8400, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2676(8697, 2147), 3);
    add_object(create_levelscrollingplatform1_2684(8656, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2676(8953, 2147), 3);
    add_object(create_levelscrollingplatform1_2684(8912, 2104), 3);
    add_object(create_levelscrollingplatformflame1_2676(9209, 2147), 3);
    add_object(create_levelscrollingplatform1_2684(9168, 2104), 3);
    add_object(create_hazardspikesup_2691(9144, 2200), 3);
    add_object(create_hazardspikesup_2691(9112, 2200), 3);
    add_object(create_hazardspikesup_2691(9080, 2200), 3);
    add_object(create_hazardspikesup_2691(9048, 2200), 3);
    add_object(create_hazardspikesup_2691(9016, 2200), 3);
    add_object(create_hazardspikesup_2691(8984, 2200), 3);
    add_object(create_hazardspikesup_2691(8952, 2200), 3);
    add_object(create_hazardspikesup_2691(8920, 2200), 3);
    add_object(create_hazardspikesup_2691(8888, 2200), 3);
    add_object(create_hazardspikesup_2691(8856, 2200), 3);
    add_object(create_hazardspikesup_2691(8824, 2200), 3);
    add_object(create_hazardspikesup_2691(8792, 2200), 3);
    add_object(create_hazardspikesup_2691(8760, 2200), 3);
    add_object(create_hazardspikesup_2691(8728, 2200), 3);
    add_object(create_hazardspikesup_2691(8696, 2200), 3);
    add_object(create_hazardspikesup_2691(8664, 2200), 3);
    add_object(create_hazardspikesup_2691(8632, 2200), 3);
    add_object(create_hazardspikesup_2691(8600, 2200), 3);
    add_object(create_hazardspikesup_2691(8568, 2200), 3);
    add_object(create_hazardspikesup_2691(8536, 2200), 3);
    add_object(create_hazardspikesup_2691(8504, 2200), 3);
    add_object(create_hazardspikesup_2691(8472, 2200), 3);
    add_object(create_hazardspikesup_2691(8440, 2200), 3);
    add_object(create_hazardspikesup_2691(8408, 2200), 3);
    add_object(create_hazardspikesup_2691(8376, 2200), 3);
    add_object(create_hazardspikesup_2691(8344, 2200), 3);
    add_object(create_hazardspikesup_2691(8312, 2200), 3);
    add_object(create_hazardspikesup_2691(8280, 2200), 3);
    add_object(create_yellowspringup_451(7992, 2216), 3);
    add_object(create_airventplatform_2690(7984, 2040), 3);
    add_object(create_enemyseeker_2670(8919, 2032), 3);
    add_object(create_enemyseeker_2670(9647, 2040), 3);
    add_object(create_objectcodec_371(8250, 885), 3);
    add_object(create_monitormetalshield_346(8184, 920), 3);
    add_object(create_monitorcrate_426(8248, 920), 3);
    add_object(create_monitorcrate_426(8216, 920), 3);
    add_object(create_laddertop_374(8004, 975), 3);
    add_object(create_lockeddoorbarrier_2689(7152, 1944), 3);
    add_object(create_objectkeycard_2665(6976, 1912), 3);
    add_object(create_airventplatform_2690(6952, 1936), 3);
    add_object(create_airventplatform_2690(6888, 1936), 3);
    add_object(create_minibossbarrier_942(10304, 1352), 3);
    add_object(create_laddertop_374(10196, 1407), 3);
    add_object(create_yellowspringupright_450(10048, 1880), 3);
    add_object(create_yellowspringupleft_449(10400, 1880), 3);
    add_object(create_minibossrailing_941(10320, 1352), 3);
    add_object(create_minibossbarrier_942(10304, 1304), 3);
    add_object(create_minibossrailing_941(10320, 1304), 3);
    add_object(create_monitorcrate_426(10400, 1368), 3);
    add_object(create_monitorcrate_426(10368, 1368), 3);
    add_object(create_enemylimiter_367(5997, 2074), 3);
    add_object(create_levelscrollingplatformplayerpush_2688(9032, 1256), 3);
    add_object(create_levelscrollingplatformplayerpush_2688(8968, 1256), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbfloor22_2657(384, 2336), 4);
    add_background_object(create_tbfloor22_2657(416, 2336), 4);
    add_background_object(create_tbfloor22_2657(448, 2336), 4);
    add_background_object(create_tbfloor22_2657(4704, 2336), 4);
    add_background_object(create_tbfloor22_2657(4768, 2336), 4);
    add_background_object(create_tbfloor22_2657(4736, 2336), 4);
    add_background_object(create_tbwall9_2661(10176, 1912), 4);
    add_background_object(create_tbwall8_2632(8088, 1208), 4);
    add_background_object(create_tbwall8_2632(8088, 1144), 4);
    add_background_object(create_tbwall8_2632(8088, 1080), 4);
    add_background_object(create_tbwall8_2632(8088, 1016), 4);
    add_background_object(create_tbwall8_2632(8088, 952), 4);
    add_object(create_metaldoorfront_2692(3448, 1896), 4);
    add_object(create_metaldoorfront_2692(3768, 1896), 4);
    add_object(create_metaldoorfront_2692(4952, 2216), 4);
    add_object(create_metaldoorfront_2692(7592, 1512), 4);
    add_object(create_lockeddoorfront_2693(7592, 1992), 4);
    add_object(create_lockeddoorseal_2694(7596, 2000), 4);
    add_object(create_metaldoorfront_2692(9816, 1336), 4);
    add_object(create_metaldoorfront_2692(10008, 1336), 4);
    add_object(create_metaldoorfront_2692(10456, 2184), 4);
    add_object(create_lockeddoorfront_2693(7152, 1992), 4);
    add_object(create_lockeddoorseal_2694(7156, 2000), 4);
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
    add_object(create_cameralimitbossbottom_437(10224, 1935), 5);
    add_object(create_cameralimitbossleft_438(9992, 1624), 5);
    add_object(create_cameralimitbossright_439(10487, 1632), 5);
    add_object(create_cameralimitbosstop_440(10208, 1216), 5);
    add_object(create_cameratriggerboss_441(10792, 1848), 5);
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
    loop_boss_explode_running = false;
    loop_boss_explode_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_44, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_44, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_44, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_44, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_44, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_44, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_44, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_44, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_44, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_44, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_44, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_44, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_44, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_44, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_44, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_44, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_44, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_44, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_44, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_44, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_44, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_44, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_44, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_44, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_44, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_44, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_44, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_44, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_44, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_44, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_44, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_44, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_44, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_44, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_44, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_44, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_44, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_44, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_44, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_44, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_44, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_44, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_44, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_44, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_44, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_44, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_44, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_44, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_44, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_44, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_44, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_44, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_44, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_44, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 = false;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1535_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    once_condition_1797_44 = false;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1 = true;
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
    not_always_1562_13 = loop_count;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1792_44 = loop_count;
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
    not_always_1536_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_1801_44 = false;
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
    not_always_1806_44 = loop_count;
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
    not_always_1748_44 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1805_44 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1839_44 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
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
    group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1 = true;
}
void Frames::event_func_11662()
{
    // event 2089_45
    {
        if (!(group_pause_1)) goto event_2089_45_end;
        if (!((global_values->get(1)) == (5))) goto event_2089_45_end;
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
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemywallpusher_2745_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        magmaflow_2683_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2089_45_end: ;
}
void Frames::loop_weaponpause_45()
{
    event_func_11662();
    event_func_4717();
}
void Frames::event_func_11663()
{
    // event 1780_45
    {
        if (!(group_main_engine_1)) goto event_1780_45_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto event_1780_45_end;
        FrameObject * single_instance_1780_45_0; single_instance_1780_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2699_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1780_45_0 == NULL)
                    single_instance_1780_45_0 = new_obj;
            }
        }
        if (single_instance_1780_45_0 == NULL) {
            single_instance_1780_45_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1780_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1780_45_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1780_45_0))->force_frame(135+((Active*)get_single(enemylavasquiddebris_2699_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1780_45_end: ;
}
void Frames::event_func_11664()
{
    // event 1807_45
    {
        if (!(group_main_engine_1)) goto event_1807_45_end;
        enemywallpusher_2745_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2745_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemywallpusher_2745_instances.has_selection()) goto event_1807_45_end;
        FrameObject * single_instance_1807_45_0; single_instance_1807_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallpusher_2745_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1807_45_0 == NULL)
                    single_instance_1807_45_0 = new_obj;
            }
        }
        if (single_instance_1807_45_0 == NULL) {
            single_instance_1807_45_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1807_45_0->destroy();
        }
        ((Active*)((Active*)single_instance_1807_45_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1807_45_0))->force_frame(115+((Active*)get_single(enemywallpusher_2745_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemywallpusher_2745_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1807_45_end: ;
}
void Frames::loop_spawndebris_45()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
    event_func_11663();
    event_func_11664();
}
void Frames::loop_wrapper_sound_kick1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_45(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_45(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_45(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_45(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_45(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_45(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_45(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_play_music_6_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_sound_go0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_45(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_process_call_unqueue_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_45(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_45(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_11665()
{
    // event 1583_45
    {
        if (!(group_main_engine_1)) goto event_1583_45_end;
        if (!(((Active*)foreach_instance_ec)->alterables->flags.is_on(0))) goto event_1583_45_end;
        ((Active*)((Active*)foreach_instance_ec))->alterables->values.add(0, 2);
        FrameObject * single_instance_1583_45_0; single_instance_1583_45_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_ec)->x + 32, ((Active*)foreach_instance_ec)->y + 32), ((Active*)foreach_instance_ec)->layer);
            if (single_instance_1583_45_0 == NULL)
                single_instance_1583_45_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1583_45_0))->force_speed(40-randrange_event(10));
        ((Active*)((Active*)single_instance_1583_45_0))->set_x(((Active*)single_instance_1583_45_0)->get_x()+cos_deg(((Active*)foreach_instance_ec)->alterables->values.get(0)*41)*((Active*)foreach_instance_ec)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1583_45_0))->set_y(((Active*)single_instance_1583_45_0)->get_y()+sin_deg(((Active*)foreach_instance_ec)->alterables->values.get(0)*41)*((Active*)foreach_instance_ec)->alterables->values.get(0));
    }
    event_1583_45_end: ;
}
void Frames::foreach_ec_45()
{
    event_func_11665();
}
void Frames::event_func_11666()
{
    // event 1560_45
    {
        if (!(group_main_engine_1)) goto event_1560_45_end;
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) == (((Active*)foreach_instance_lv)->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall_2742_instances.has_selection()) goto event_1560_45_end;
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_lv)->get_y());
        }
    }
    event_1560_45_end: ;
}
void Frames::foreach_lv_45()
{
    event_func_11666();
}
void Frames::event_func_11667()
{
    // event 1570_45
    {
        if (!(group_main_engine_1)) goto event_1570_45_end;
        if (!(((Active*)foreach_instance_lvf)->alterables->flags.is_on(0))) goto event_1570_45_end;
        if (!((((Active*)foreach_instance_lvf)->get_y()) > (((Active*)foreach_instance_lvf)->alterables->values.get(0)))) goto event_1570_45_end;
        ((Active*)((Active*)foreach_instance_lvf))->set_y(((Active*)foreach_instance_lvf)->alterables->values.get(1));
        ((Active*)((Active*)foreach_instance_lvf))->alterables->flags.disable(0);
        ((Active*)((Active*)foreach_instance_lvf))->alterables->values.set(3, 0);
    }
    event_1570_45_end: ;
}
void Frames::foreach_lvf_45()
{
    event_func_11667();
}
void Frames::event_func_11668()
{
    // event 1785_45
    {
        if (!(group_main_engine_1)) goto event_1785_45_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1785_45_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1785_45_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0-((Active*)col_instance_2)->alterables->values.get(0));
    }
    event_1785_45_end: ;
}
void Frames::col_4_45()
{
    event_func_11668();
}
void Frames::test_collisions_45()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2698_instances, 2, 1, (EventFunction)&Frames::col_4_45);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 1, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2594_instances, 2, 1, (EventFunction)&Frames::col_12_44);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 8, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2592_instances, 4, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 16777216, 2, (EventFunction)&Frames::col_14_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2698_instances, 8, 2, (EventFunction)&Frames::col_15_24);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 16, 4, (EventFunction)&Frames::col_20_44);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2592_instances, 32, 2, (EventFunction)&Frames::col_2_44);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2593_instances, 64, 1, (EventFunction)&Frames::col_17_44);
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
void Frames::event_func_11669()
{
    // event 545_45
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_45_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_45_end;
        FrameObject * single_instance_545_45_0; single_instance_545_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_45_0 == NULL)
                    single_instance_545_45_0 = new_obj;
            }
        }
        if (single_instance_545_45_0 == NULL) {
            single_instance_545_45_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_45_0->destroy();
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
                loop_spawndebris_45();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_45_end: ;
}
void Frames::event_func_11670()
{
    // event 559_45
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_559_45_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_559_45_end;
        if (!((global_values->get(1)) == (5))) goto event_559_45_end;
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
                loop_weaponpause_45();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_559_45_end: ;
}
void Frames::event_func_11671()
{
    // event 563_45
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_45_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_45_end;
        FrameObject * single_instance_563_45_0; single_instance_563_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_45_0 == NULL)
                    single_instance_563_45_0 = new_obj;
            }
        }
        if (single_instance_563_45_0 == NULL) {
            single_instance_563_45_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_45_0->destroy();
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
                loop_spawndebris_45();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_45_end: ;
}
void Frames::event_func_11672()
{
    // event 578_45
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_45_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_578_45_end;
        if (!((global_values->get(1)) == (5))) goto event_578_45_end;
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
                loop_weaponpause_45();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_578_45_end: ;
}
void Frames::event_func_11673()
{
    // event 700_45
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_45_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_45_end;
        FrameObject * single_instance_700_45_0; single_instance_700_45_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_45_0 == NULL)
                    single_instance_700_45_0 = new_obj;
            }
        }
        if (single_instance_700_45_0 == NULL) {
            single_instance_700_45_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_45_0->destroy();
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
                loop_spawndebris_45();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_700_45_end: ;
}
void Frames::event_func_11674()
{
    // event 1520_45
    {
        if (!(group_main_engine_1)) goto event_1520_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.disable(1);
    }
    event_1520_45_end: ;
}
void Frames::event_func_11675()
{
    // event 1521_45
    {
        if (!(group_main_engine_1)) goto event_1521_45_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1521_45_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1521_45_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1521_45_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(levellift_2669_instances))->get_y()))) goto event_1521_45_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(levellift_2669_instances))->get_x()-32))) goto event_1521_45_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellift_2669_instances))->get_x()+32))) goto event_1521_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1521_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.enable(1);
    }
    event_1521_45_end: ;
}
void Frames::event_func_11676()
{
    // event 1522_45
    {
        if (!(group_main_engine_1)) goto event_1522_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(17)) > (0))) goto event_1522_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1522_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.sub(17, 1);
    }
    event_1522_45_end: ;
}
void Frames::event_func_11677()
{
    // event 1523_45
    {
        if (!(group_main_engine_1)) goto event_1523_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_on(2))) goto event_1523_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_off(1))) goto event_1523_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_off(3))) goto event_1523_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(17)) <= (0))) goto event_1523_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1523_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.disable(2);
    }
    event_1523_45_end: ;
}
void Frames::event_func_11678()
{
    // event 1524_45
    {
        if (!(group_main_engine_1)) goto event_1524_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_on(1))) goto event_1524_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_off(2))) goto event_1524_45_end;
        if (!(((Active*)get_instance(levellift_2669_instances))->alterables->flags.is_off(6))) goto event_1524_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1524_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.enable(6);
    }
    event_1524_45_end: ;
}
void Frames::event_func_11679()
{
    // event 1525_45
    {
        if (!(group_main_engine_1)) goto event_1525_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (1))) goto event_1525_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(9, ((Active*)get_instance(levellift_2669_instances))->alterables->values.get(9)-8);
    }
    event_1525_45_end: ;
}
void Frames::event_func_11680()
{
    // event 1526_45
    {
        if (!(group_main_engine_1)) goto event_1526_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (1))) goto event_1526_45_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1526_45_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1526_45_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 8);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2669, 2): 'levellift_2669_instances'}
    }
    event_1526_45_end: ;
}
void Frames::event_func_11681()
{
    // event 1527_45
    {
        if (!(group_main_engine_1)) goto event_1527_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (1))) goto event_1527_45_end;
        levellift_2669_instances.clear_selection();
        levellifttop_2672_instances.clear_selection();
        if (!check_overlap(levellift_2669_instances, levellifttop_2672_instances)) goto event_1527_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(9)) <= (((Active*)get_instance(levellifttop_2672_instances))->get_y()))) goto event_1527_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(9, ((Active*)get_instance(levellifttop_2672_instances))->get_y());
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.add(16, 1);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(17, 3);
    }
    event_1527_45_end: ;
}
void Frames::event_func_11682()
{
    // event 1528_45
    {
        if (!(group_main_engine_1)) goto event_1528_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (3))) goto event_1528_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(9, ((Active*)get_instance(levellift_2669_instances))->alterables->values.get(9)+8);
    }
    event_1528_45_end: ;
}
void Frames::event_func_11683()
{
    // event 1529_45
    {
        if (!(group_main_engine_1)) goto event_1529_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (3))) goto event_1529_45_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1529_45_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1529_45_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 8);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2669, 2): 'levellift_2669_instances'}
    }
    event_1529_45_end: ;
}
void Frames::event_func_11684()
{
    // event 1530_45
    {
        if (!(group_main_engine_1)) goto event_1530_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(16)) == (3))) goto event_1530_45_end;
        levellift_2669_instances.clear_selection();
        levelliftbottom_2673_instances.clear_selection();
        if (!check_overlap(levellift_2669_instances, levelliftbottom_2673_instances)) goto event_1530_45_end;
        if (!((((Active*)get_instance(levellift_2669_instances))->alterables->values.get(9)) >= (((Active*)get_instance(levelliftbottom_2673_instances))->get_y()))) goto event_1530_45_end;
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(9, ((Active*)get_instance(levelliftbottom_2673_instances))->get_y());
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(16, 0);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        ((Active*)get_instance(levellift_2669_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(levellift_2669_instances))->alterables->values.set(17, 3);
    }
    event_1530_45_end: ;
}
void Frames::event_func_11685()
{
    // event 1532_45
    {
        if (!(group_main_engine_1)) goto event_1532_45_end;
        ((Active*)get_instance(levelfireplatform1_2668_instances))->force_frame((((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(4)/MathHelper()/180+1)%MathHelper()%2);
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->alterables->values.set(0, ((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(4));
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->alterables->values.set(0, ((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(4));
    }
    event_1532_45_end: ;
}
void Frames::event_func_11686()
{
    // event 1533_45
    {
        if (!(group_main_engine_1)) goto event_1533_45_end;
        {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2668_instances));
            if (parent == NULL) goto pos_end_1533_45_0;
            ((Active*)get_instance(levelfireplatformflame1_2666_instances))->set_global_position(parent->get_action_x() + -52, parent->get_action_y() + 0);
            pos_end_1533_45_0: ;
        }
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->set_direction(((Active*)get_instance(levelfireplatform1_2668_instances))->get_frame()*16);
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->set_y(((Active*)get_instance(levelfireplatformflame1_2666_instances))->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(18)));
        {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2668_instances));
            if (parent == NULL) goto pos_end_1533_45_1;
            ((Active*)get_instance(levelfireplatformflame2_2667_instances))->set_global_position(parent->get_action_x() + 52, parent->get_action_y() + 0);
            pos_end_1533_45_1: ;
        }
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->set_direction(((Active*)get_instance(levelfireplatform1_2668_instances))->get_frame()*16);
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->set_y(((Active*)get_instance(levelfireplatformflame2_2667_instances))->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(18)));
    }
    event_1533_45_end: ;
}
void Frames::event_func_11687()
{
    // event 1534_45
    {
        if (!(group_main_engine_1)) goto event_1534_45_end;
        if (!((((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(4)) == (12))) goto event_1534_45_end;
        if (((Active*)get_instance(levelfireplatform1_2668_instances))->is_near_border(-60)) goto event_1534_45_end;
        if (not_always_1534_45 > loop_count) {
            not_always_1534_45 = loop_count + 2;
            goto event_1534_45_end;
        }
        not_always_1534_45 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_282, -1, 1);
    }
    event_1534_45_end: ;
}
void Frames::event_func_11688()
{
    // event 1535_45
    {
        if (!(group_main_engine_1)) goto event_1535_45_end;
        if (!((((Active*)get_instance(levelfireplatform1_2668_instances))->alterables->values.get(4)) == (192))) goto event_1535_45_end;
        if (((Active*)get_instance(levelfireplatform1_2668_instances))->is_near_border(-60)) goto event_1535_45_end;
        if (not_always_1535_45 > loop_count) {
            not_always_1535_45 = loop_count + 2;
            goto event_1535_45_end;
        }
        not_always_1535_45 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_282, -1, 1);
    }
    event_1535_45_end: ;
}
void Frames::event_func_11689()
{
    // event 1536_45
    {
        if (!(group_main_engine_1)) goto event_1536_45_end;
        if (!((((Active*)get_instance(levelfireplatformflame1_2666_instances))->alterables->values.get(0)) > (160))) goto event_1536_45_end;
        if (!((((Active*)get_instance(levelfireplatformflame1_2666_instances))->alterables->values.get(0)) < (190))) goto event_1536_45_end;
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->set_direction(((Active*)get_instance(levelfireplatformflame1_2666_instances))->get_direction()+1);
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->set_direction(((Active*)get_instance(levelfireplatformflame2_2667_instances))->get_direction()+1);
    }
    event_1536_45_end: ;
}
void Frames::event_func_11690()
{
    // event 1537_45
    {
        if (!(group_main_engine_1)) goto event_1537_45_end;
        if (!((((Active*)get_instance(levelfireplatformflame1_2666_instances))->alterables->values.get(0)) > (340))) goto event_1537_45_end;
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->set_direction(((Active*)get_instance(levelfireplatformflame1_2666_instances))->get_direction()+1);
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->set_direction(((Active*)get_instance(levelfireplatformflame2_2667_instances))->get_direction()+1);
    }
    event_1537_45_end: ;
}
