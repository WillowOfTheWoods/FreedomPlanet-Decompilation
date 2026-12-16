#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1402()
{
    // event 1266_13
    {
        if (!(group_main_engine_1)) goto event_1266_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1266_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1266_13_end: ;
}
void Frames::event_func_1403()
{
    // event 1267_13
    {
        if (!(group_main_engine_1)) goto event_1267_13_end;
        qualifier_19.clear_selection();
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
        gimmickrelicflippanel_1256_instances.clear_selection();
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
        gimmickmovingfloor3_1271_instances.clear_selection();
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
        enemytotematic_3126_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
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
        fdlooplayer15_3664_instances.clear_selection();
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
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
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
        active_1412_instances.clear_selection();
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
        customtile6_3820_instances.clear_selection();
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
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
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
        airlock1_3469_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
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
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1267_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1267_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1267_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1267_13_end: ;
}
void Frames::event_func_1404()
{
    // event 1268_13
    {
        if (!(group_main_engine_1)) goto event_1268_13_end;
        qualifier_19.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto event_1268_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1268_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1268_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1268_13_end: ;
}
void Frames::event_func_1405()
{
    // event 1269_13
    {
        if (!(group_main_engine_1)) goto event_1269_13_end;
        qualifier_19.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(qualifier_19, player_406_instances)) goto event_1269_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1269_13_end: ;
}
void Frames::loop_monitorsunstuckfromground_13()
{
    event_func_1402();
    event_func_1403();
    event_func_1404();
    event_func_1405();
}
void Frames::event_func_1406()
{
    // event 712_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_712_13_end;
        media.play_id(SOUND_CAROL_BIKELAND_161, -1, 1);
    }
    event_712_13_end: ;
}
void Frames::event_func_1407()
{
    // event 713_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_713_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_713_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
    }
    event_713_13_end: ;
}
void Frames::event_func_1408()
{
    // event 896_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_896_13_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_896_13_end: ;
}
void Frames::loop_action_land_13()
{
    event_func_1406();
    event_func_1407();
    event_func_1408();
}
void Frames::event_func_1409()
{
    // event 1235_13
    {
        if (!(group_main_engine_1)) goto event_1235_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1235_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1235_13_end: ;
}
void Frames::loop_extralife_floor_13()
{
    event_func_1409();
}
void Frames::event_func_1410()
{
    // event 27_13
    {
        if (!(group_main_engine_1)) goto event_27_13_end;
            group_main_engine_global_methods_player_1 = false;
    
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_27_13_end: ;
}
void Frames::loop_stop_player_13()
{
    event_func_1410();
}
void Frames::event_func_1411()
{
    // event 1642_13
    {
        if (!(group_main_engine_1)) goto event_1642_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (80))) goto event_1642_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()-1);
        ((Active*)get_instance(guienergy_129_instances))->set_y(((Active*)get_instance(guienergy_129_instances))->get_y()-1);
        ((Counter*)get_instance(guirings_127_instances))->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()-1);
        ((Counter*)get_instance(guilives_473_instances))->set_y(((Counter*)get_instance(guilives_473_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_471_instances))->set_y(((Active*)get_instance(guiicon_471_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(0, 1);
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Counter*)get_instance(guicrystal_126_instances))->set_y(((Counter*)get_instance(guicrystal_126_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()-1);
    }
    event_1642_13_end: ;
}
void Frames::loop_gui_shiftup_13()
{
    event_func_1411();
}
void Frames::event_func_1412()
{
    // event 911_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_911_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (46))) goto event_911_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_911_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
        }
    }
    event_911_13_end: ;
}
void Frames::event_func_1413()
{
    // event 912_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_912_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (46))) goto event_912_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_912_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
        }
    }
    event_912_13_end: ;
}
void Frames::event_func_1414()
{
    // event 913_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_913_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_913_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_913_13_end: ;
}
void Frames::event_func_1415()
{
    // event 914_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_914_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_914_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_914_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_914_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_914_13_end: ;
}
void Frames::event_func_1416()
{
    // event 915_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_915_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_915_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_915_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_915_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_915_13_end: ;
}
void Frames::event_func_1417()
{
    // event 916_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_916_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_916_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_916_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (0))) goto event_916_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_916_13_end: ;
}
void Frames::event_func_1418()
{
    // event 917_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_917_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_917_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_917_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_917_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_917_13_end: ;
}
void Frames::event_func_1419()
{
    // event 918_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_918_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_918_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_918_13_end: ;
}
void Frames::event_func_1420()
{
    // event 921_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_921_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_921_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_921_13_end;
        media.play_id(SOUND_TORQUE_LASER_460, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 10);
        }
        FrameObject * single_instance_921_13_0; single_instance_921_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_921_13_0 == NULL)
                    single_instance_921_13_0 = new_obj;
            }
        }
        if (single_instance_921_13_0 == NULL) {
            single_instance_921_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_921_13_0->destroy();
        }
        FrameObject * single_instance_921_13_1; single_instance_921_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_921_13_1 == NULL)
                    single_instance_921_13_1 = new_obj;
            }
        }
        if (single_instance_921_13_1 == NULL) {
            single_instance_921_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_921_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_921_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_921_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_921_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_921_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(0, ((Active*)single_instance_921_13_0)->get_x());
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(1, ((Active*)single_instance_921_13_0)->get_y());
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(7, -10);
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_921_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_921_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_921_13_1))->alterables->values.set(7, ((Active*)single_instance_921_13_1)->get_x()-((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_921_13_1))->alterables->values.set(8, ((Active*)single_instance_921_13_1)->get_y()-((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_921_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(8, 2);
        ((Active*)((Active*)single_instance_921_13_0))->alterables->values.set(9, 20);
    }
    event_921_13_end: ;
}
void Frames::event_func_1421()
{
    // event 922_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_922_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_922_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_922_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_922_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_922_13_end;
        FrameObject * single_instance_922_13_0; single_instance_922_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_922_13_0 == NULL)
                    single_instance_922_13_0 = new_obj;
            }
        }
        if (single_instance_922_13_0 == NULL) {
            single_instance_922_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_922_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_922_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_922_13_0))->force_frame(2);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(0, ((Active*)single_instance_922_13_0)->get_x());
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(1, ((Active*)single_instance_922_13_0)->get_y());
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)-20)*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)-20)*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_922_13_0))->alterables->values.set(8, 3);
    }
    event_922_13_end: ;
}
void Frames::event_func_1422()
{
    // event 923_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_923_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_923_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_923_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_923_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_923_13_end;
        FrameObject * single_instance_923_13_0; single_instance_923_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_923_13_0 == NULL)
                    single_instance_923_13_0 = new_obj;
            }
        }
        if (single_instance_923_13_0 == NULL) {
            single_instance_923_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_923_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_923_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_923_13_0))->force_frame(2);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(0, ((Active*)single_instance_923_13_0)->get_x());
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(1, ((Active*)single_instance_923_13_0)->get_y());
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_923_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_923_13_0))->alterables->values.set(8, 3);
    }
    event_923_13_end: ;
}
void Frames::event_func_1423()
{
    // event 924_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_924_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_924_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_924_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_924_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_924_13_end;
        media.play_id(SOUND_TORQUE_WOODBUSTER_461, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 12);
        }
        FrameObject * single_instance_924_13_0; single_instance_924_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_924_13_0 == NULL)
                    single_instance_924_13_0 = new_obj;
            }
        }
        if (single_instance_924_13_0 == NULL) {
            single_instance_924_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_924_13_0->destroy();
        }
        FrameObject * single_instance_924_13_1; single_instance_924_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_924_13_1 == NULL)
                    single_instance_924_13_1 = new_obj;
            }
        }
        if (single_instance_924_13_1 == NULL) {
            single_instance_924_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_924_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_924_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_924_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_924_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_924_13_0))->force_frame(2);
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(0, ((Active*)single_instance_924_13_0)->get_x());
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(1, ((Active*)single_instance_924_13_0)->get_y());
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+20)*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+20)*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_924_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_924_13_1))->alterables->values.set(7, ((Active*)single_instance_924_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_924_13_1))->alterables->values.set(8, ((Active*)single_instance_924_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_924_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_924_13_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_924_13_end: ;
}
void Frames::event_func_1424()
{
    // event 925_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_925_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_925_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_925_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_925_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_925_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_925_13_0; single_instance_925_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_925_13_0 == NULL)
                    single_instance_925_13_0 = new_obj;
            }
        }
        if (single_instance_925_13_0 == NULL) {
            single_instance_925_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_925_13_0->destroy();
        }
        FrameObject * single_instance_925_13_1; single_instance_925_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_925_13_1 == NULL)
                    single_instance_925_13_1 = new_obj;
            }
        }
        if (single_instance_925_13_1 == NULL) {
            single_instance_925_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_925_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_925_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_925_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_925_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_925_13_0))->force_frame(1);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(0, ((Active*)single_instance_925_13_0)->get_x());
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(1, ((Active*)single_instance_925_13_0)->get_y());
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(9, 2);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_WOODBOMB_2_462, -1, 1);
        ((Active*)((Active*)single_instance_925_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_925_13_1))->alterables->values.set(7, ((Active*)single_instance_925_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_925_13_1))->alterables->values.set(8, ((Active*)single_instance_925_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_925_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_925_13_0))->alterables->values.set(8, 6);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_925_13_end: ;
}
void Frames::event_func_1425()
{
    // event 926_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_926_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_926_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_926_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_926_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_926_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_926_13_0; single_instance_926_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_926_13_0 == NULL)
                    single_instance_926_13_0 = new_obj;
            }
        }
        if (single_instance_926_13_0 == NULL) {
            single_instance_926_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_926_13_0->destroy();
        }
        FrameObject * single_instance_926_13_1; single_instance_926_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_926_13_1 == NULL)
                    single_instance_926_13_1 = new_obj;
            }
        }
        if (single_instance_926_13_1 == NULL) {
            single_instance_926_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_926_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_926_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_926_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_926_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_926_13_0))->force_frame(4);
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(0, ((Active*)single_instance_926_13_0)->get_x());
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(1, ((Active*)single_instance_926_13_0)->get_y());
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(9, 3);
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(7, -90);
        media.play_id(SOUND_TORQUE_WOODFLYER_463, -1, 1);
        ((Active*)((Active*)single_instance_926_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_926_13_1))->alterables->values.set(7, ((Active*)single_instance_926_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_926_13_1))->alterables->values.set(8, ((Active*)single_instance_926_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_926_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(14, ((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*90);
        ((Active*)((Active*)single_instance_926_13_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_926_13_end: ;
}
void Frames::event_func_1426()
{
    // event 927_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_927_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_927_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_927_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_927_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_927_13_end;
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_927_13_0; single_instance_927_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_927_13_0 == NULL)
                    single_instance_927_13_0 = new_obj;
            }
        }
        if (single_instance_927_13_0 == NULL) {
            single_instance_927_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_927_13_0->destroy();
        }
        FrameObject * single_instance_927_13_1; single_instance_927_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_927_13_1 == NULL)
                    single_instance_927_13_1 = new_obj;
            }
        }
        if (single_instance_927_13_1 == NULL) {
            single_instance_927_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_927_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_927_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_927_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_927_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_927_13_0))->force_frame(8);
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(0, ((Active*)single_instance_927_13_0)->get_x());
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(1, ((Active*)single_instance_927_13_0)->get_y());
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*15+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(9, 4);
        ((Active*)((Active*)single_instance_927_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_927_13_1))->alterables->values.set(7, ((Active*)single_instance_927_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_927_13_1))->alterables->values.set(8, ((Active*)single_instance_927_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_927_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_927_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-15-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(10, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_927_13_0))->alterables->values.set(8, 10);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_927_13_end: ;
}
void Frames::event_func_1427()
{
    // event 928_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_928_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_928_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_928_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_928_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_928_13_end;
        FrameObject * single_instance_928_13_0; single_instance_928_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_928_13_0 == NULL)
                    single_instance_928_13_0 = new_obj;
            }
        }
        if (single_instance_928_13_0 == NULL) {
            single_instance_928_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_928_13_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        ((Active*)((Active*)single_instance_928_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_928_13_0))->force_frame(30);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(0, ((Active*)single_instance_928_13_0)->get_x());
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(1, ((Active*)single_instance_928_13_0)->get_y());
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(9, 5);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(8, 1);
        ((Active*)((Active*)single_instance_928_13_0))->alterables->values.set(10, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_928_13_end: ;
}
void Frames::event_func_1428()
{
    // event 929_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_929_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_929_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_929_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_929_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_929_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 35);
        }
        FrameObject * single_instance_929_13_0; single_instance_929_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_929_13_0 == NULL)
                    single_instance_929_13_0 = new_obj;
            }
        }
        if (single_instance_929_13_0 == NULL) {
            single_instance_929_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_929_13_0->destroy();
        }
        FrameObject * single_instance_929_13_1; single_instance_929_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_929_13_1 == NULL)
                    single_instance_929_13_1 = new_obj;
            }
        }
        if (single_instance_929_13_1 == NULL) {
            single_instance_929_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_929_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_929_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_929_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_929_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_929_13_0))->force_frame(6);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(0, ((Active*)single_instance_929_13_0)->get_x());
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(1, ((Active*)single_instance_929_13_0)->get_y());
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(9, 6);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(7, -30);
        media.play_id(SOUND_TORQUE_EARTHBOMB_2_465, -1, 1);
        ((Active*)((Active*)single_instance_929_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_929_13_1))->alterables->values.set(7, ((Active*)single_instance_929_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_929_13_1))->alterables->values.set(8, ((Active*)single_instance_929_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_929_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_929_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_929_13_0))->alterables->values.set(8, 8);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_929_13_end: ;
}
void Frames::event_func_1429()
{
    // event 930_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_930_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_930_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_930_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_930_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_930_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
            ((Active*)*it)->alterables->values.set(2, 4);
        }
        FrameObject * single_instance_930_13_0; single_instance_930_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_930_13_0 == NULL)
                    single_instance_930_13_0 = new_obj;
            }
        }
        if (single_instance_930_13_0 == NULL) {
            single_instance_930_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_930_13_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+3, 20));
        }
        ((Active*)((Active*)single_instance_930_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_930_13_0))->force_frame(9);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(0, ((Active*)single_instance_930_13_0)->get_x());
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(1, ((Active*)single_instance_930_13_0)->get_y());
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(2+((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(4)*0.4)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(9, 7);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(7, -50);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(2+((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(4)*0.4)*-1-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_930_13_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_930_13_end: ;
}
void Frames::event_func_1430()
{
    // event 931_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_931_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_931_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_931_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_931_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_931_13_end;
        FrameObject * single_instance_931_13_0; single_instance_931_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_931_13_0 == NULL)
                    single_instance_931_13_0 = new_obj;
            }
        }
        if (single_instance_931_13_0 == NULL) {
            single_instance_931_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_931_13_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        ((Active*)((Active*)single_instance_931_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_931_13_0))->force_frame(7);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(0, ((Active*)single_instance_931_13_0)->get_x());
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(1, ((Active*)single_instance_931_13_0)->get_y());
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*6+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(9, 8);
        media.play_id(SOUND_TORQUE_WATERBOMB_2_466, -1, 1);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-6-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_931_13_0))->alterables->values.set(8, 8);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_931_13_end: ;
}
void Frames::event_func_1431()
{
    // event 932_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_932_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_932_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_932_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_932_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_932_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        FrameObject * single_instance_932_13_0; single_instance_932_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_932_13_0 == NULL)
                    single_instance_932_13_0 = new_obj;
            }
        }
        if (single_instance_932_13_0 == NULL) {
            single_instance_932_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_932_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_932_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_932_13_0))->force_frame(11);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(0, ((Active*)single_instance_932_13_0)->get_x());
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(1, ((Active*)single_instance_932_13_0)->get_y());
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(14, 4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(13, 0-randrange_event(20)*0.1*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(9, 9);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(7, -40);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_932_13_0)->alterables->values.get(14)-sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_932_13_0)->alterables->values.get(13)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(3, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_932_13_0)->alterables->values.get(13)+sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_932_13_0)->alterables->values.get(14)*-1-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_932_13_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
        media.play_id(SOUND_TORQUE_WATERFLYER2_467, -1, 1);
    }
    event_932_13_end: ;
}
void Frames::event_func_1432()
{
    // event 934_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_934_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_934_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_934_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_934_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_934_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        FrameObject * single_instance_934_13_0; single_instance_934_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_934_13_0 == NULL)
                    single_instance_934_13_0 = new_obj;
            }
        }
        if (single_instance_934_13_0 == NULL) {
            single_instance_934_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_934_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_934_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_934_13_0))->force_frame(12);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(0, ((Active*)single_instance_934_13_0)->get_x());
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(1, ((Active*)single_instance_934_13_0)->get_y());
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(cos_deg(sin_deg(global_values->get_int(3)*12)*20)*7)+sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(sin_deg(sin_deg(global_values->get_int(3)*12)*20)*7)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(3, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(sin_deg(sin_deg(global_values->get_int(3)*12)*20)*7)-sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*(cos_deg(sin_deg(global_values->get_int(3)*12)*20)*7)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(9, 10);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(7, -20);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_934_13_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_934_13_end: ;
}
void Frames::event_func_1433()
{
    // event 935_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_935_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_935_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_935_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_935_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_935_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 60);
        }
        FrameObject * single_instance_935_13_0; single_instance_935_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_935_13_0 == NULL)
                    single_instance_935_13_0 = new_obj;
            }
        }
        if (single_instance_935_13_0 == NULL) {
            single_instance_935_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_935_13_0->destroy();
        }
        FrameObject * single_instance_935_13_1; single_instance_935_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_935_13_1 == NULL)
                    single_instance_935_13_1 = new_obj;
            }
        }
        if (single_instance_935_13_1 == NULL) {
            single_instance_935_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_935_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_935_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_935_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_935_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_935_13_0))->force_frame(5);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(0, ((Active*)single_instance_935_13_0)->get_x());
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(1, ((Active*)single_instance_935_13_0)->get_y());
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(9, 11);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(7, -40);
        media.play_id(SOUND_TORQUE_FIREBOMB_2_468, -1, 1);
        ((Active*)((Active*)single_instance_935_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_935_13_1))->alterables->values.set(7, ((Active*)single_instance_935_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_935_13_1))->alterables->values.set(8, ((Active*)single_instance_935_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_935_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_935_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_935_13_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_935_13_end: ;
}
void Frames::event_func_1434()
{
    // event 936_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_936_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_936_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_936_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_936_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_936_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->values.set(2, 25);
        }
        media.play_id(SOUND_TORQUE_FIREFLYER_2_469, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_936_13_end: ;
}
void Frames::event_func_1435()
{
    // event 938_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_938_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_938_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_938_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_938_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_938_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        FrameObject * single_instance_938_13_0; single_instance_938_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_938_13_0 == NULL)
                    single_instance_938_13_0 = new_obj;
            }
        }
        if (single_instance_938_13_0 == NULL) {
            single_instance_938_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_938_13_0->destroy();
        }
        FrameObject * single_instance_938_13_1; single_instance_938_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_938_13_1 == NULL)
                    single_instance_938_13_1 = new_obj;
            }
        }
        if (single_instance_938_13_1 == NULL) {
            single_instance_938_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_938_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_938_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_938_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_938_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_938_13_0))->force_frame(3);
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(0, ((Active*)single_instance_938_13_0)->get_x());
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(1, ((Active*)single_instance_938_13_0)->get_y());
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(9, 13);
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
        ((Active*)((Active*)single_instance_938_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_938_13_1))->alterables->values.set(7, ((Active*)single_instance_938_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_938_13_1))->alterables->values.set(8, ((Active*)single_instance_938_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_938_13_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_938_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_938_13_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_938_13_end: ;
}
void Frames::event_func_1436()
{
    // event 939_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_939_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_939_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_939_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_939_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_939_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 65);
        }
        FrameObject * single_instance_939_13_0; single_instance_939_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_939_13_0 == NULL)
                    single_instance_939_13_0 = new_obj;
            }
        }
        if (single_instance_939_13_0 == NULL) {
            single_instance_939_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_939_13_0->destroy();
        }
        FrameObject * single_instance_939_13_1; single_instance_939_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_939_13_1 == NULL)
                    single_instance_939_13_1 = new_obj;
            }
        }
        if (single_instance_939_13_1 == NULL) {
            single_instance_939_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_939_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_939_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_939_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_939_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_939_13_0))->force_frame(31);
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(0, ((Active*)single_instance_939_13_0)->get_x());
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(1, ((Active*)single_instance_939_13_0)->get_y());
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(11, ((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(9, 14);
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(7, -45);
        media.play_id(SOUND_TORQUE_METALBOMB_471, -1, 1);
        media.play_id(SOUND_TORQUE_METALBOMB2_472, -1, 1);
        ((Active*)((Active*)single_instance_939_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_939_13_1))->alterables->values.set(7, ((Active*)single_instance_939_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_939_13_1))->alterables->values.set(8, ((Active*)single_instance_939_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_939_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_939_13_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_939_13_end: ;
}
void Frames::event_func_1437()
{
    // event 940_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_940_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_940_13_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_940_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_940_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_940_13_end;
        media.play_id(SOUND_WEAPON_METALFLYER_449, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_940_13_0; single_instance_940_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_940_13_0 == NULL)
                    single_instance_940_13_0 = new_obj;
            }
        }
        if (single_instance_940_13_0 == NULL) {
            single_instance_940_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_940_13_0->destroy();
        }
        FrameObject * single_instance_940_13_1; single_instance_940_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_940_13_1 == NULL)
                    single_instance_940_13_1 = new_obj;
            }
        }
        if (single_instance_940_13_1 == NULL) {
            single_instance_940_13_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_940_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_940_13_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_940_13_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_940_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_940_13_0))->force_frame(22);
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(0, ((Active*)single_instance_940_13_0)->get_x());
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(1, ((Active*)single_instance_940_13_0)->get_y());
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(9, 15);
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_940_13_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_940_13_1))->alterables->values.set(7, ((Active*)single_instance_940_13_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_940_13_1))->alterables->values.set(8, ((Active*)single_instance_940_13_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_940_13_0))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_940_13_0))->alterables->values.set(8, 4);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
        media.play_id(SOUND_TORQUE_METALFLYER2_473, -1, 1);
    }
    event_940_13_end: ;
}
void Frames::loop_weapon_13()
{
    event_func_1412();
    event_func_1413();
    event_func_1414();
    event_func_1415();
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_1420();
    event_func_1421();
    event_func_1422();
    event_func_1423();
    event_func_1424();
    event_func_1425();
    event_func_1426();
    event_func_1427();
    event_func_1428();
    event_func_1429();
    event_func_1430();
    event_func_1431();
    event_func_1432();
    event_func_1433();
    event_func_1434();
    event_func_1435();
    event_func_1436();
    event_func_1437();
}
void Frames::event_func_1438()
{
    // event 1174_13
    {
        if (!(group_main_engine_1)) goto event_1174_13_end;
        if (!((((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4)) == (0))) goto event_1174_13_end;
        FrameObject * single_instance_1174_13_0; single_instance_1174_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1174_13_0 == NULL)
                    single_instance_1174_13_0 = new_obj;
            }
        }
        if (single_instance_1174_13_0 == NULL) {
            single_instance_1174_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1174_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1174_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1174_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1174_13_0))->alterables->values.set(1, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1174_13_0))->alterables->values.set(2, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1174_13_0))->set_direction(8-(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(5)/MathHelper()/11.25)*loop_rings_ringloss_creation_index);
        ((Active*)((Active*)single_instance_1174_13_0))->set_x(((Active*)single_instance_1174_13_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1174_13_0))->set_y(((Active*)single_instance_1174_13_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1174_13_0))->alterables->values.set(5, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1174_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1174_13_end: ;
}
void Frames::event_func_1439()
{
    // event 1175_13
    {
        if (!(group_main_engine_1)) goto event_1175_13_end;
        if (!((((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4)) == (1))) goto event_1175_13_end;
        FrameObject * single_instance_1175_13_0; single_instance_1175_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1175_13_0 == NULL)
                    single_instance_1175_13_0 = new_obj;
            }
        }
        if (single_instance_1175_13_0 == NULL) {
            single_instance_1175_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1175_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1175_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1175_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1175_13_0))->alterables->values.set(1, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1175_13_0))->alterables->values.set(2, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1175_13_0))->set_direction(8+(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(5)/MathHelper()/11.25)*loop_rings_ringloss_creation_index);
        ((Active*)((Active*)single_instance_1175_13_0))->set_x(((Active*)single_instance_1175_13_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1175_13_0))->set_y(((Active*)single_instance_1175_13_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1175_13_0))->alterables->values.set(5, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1175_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1175_13_end: ;
}
void Frames::event_func_1440()
{
    // event 1176_13
    {
        if (!(group_main_engine_1)) goto event_1176_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(4, 1-((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4));
    }
    event_1176_13_end: ;
}
void Frames::loop_rings_ringloss_creation_13()
{
    event_func_1438();
    event_func_1439();
    event_func_1440();
}
void Frames::event_func_1441()
{
    // event 1173_13
    {
        if (!(group_main_engine_1)) goto event_1173_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(3, get_min(16, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0)));
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, get_max(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0)-16, 0));
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(5, 11.25);
        {
            loop_rings_ringloss_creation_running = true;
            int times = int(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(3));
            loop_rings_ringloss_creation_index = 0;
            while (loop_rings_ringloss_creation_index < times) {
                loop_rings_ringloss_creation_13();
                if (!loop_rings_ringloss_creation_running) break;
                loop_rings_ringloss_creation_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(6, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(6)-((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(8));
    }
    event_1173_13_end: ;
}
void Frames::loop_rings_ringloss_step_13()
{
    event_func_1441();
}
void Frames::event_func_1442()
{
    // event 1693_13
    {
        if (!(group_main_engine_1)) goto event_1693_13_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 0), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 1), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 2), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1693_13_end: ;
}
void Frames::loop_shift_query_me_13()
{
    event_func_1442();
}
void Frames::event_func_1443()
{
    // event 1692_13
    {
        if (!(group_main_engine_1)) goto event_1692_13_end;
        if (!((((ArrayObject*)get_instance(queuemusic_232_instances))->get_value(((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_1692_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-1);
        }
        {
            loop_shift_query_me_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4)-((ArrayObject*)get_instance(queuemusic_232_instances))->data.x_pos);
            loop_shift_query_me_index = 0;
            while (loop_shift_query_me_index < times) {
                loop_shift_query_me_13();
                if (!loop_shift_query_me_running) break;
                loop_shift_query_me_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
            loop_iterate_query_me_stop_running = false;
    
    }
    event_1692_13_end: ;
}
void Frames::event_func_1444()
{
    // event 1694_13
    {
        if (!(group_main_engine_1)) goto event_1694_13_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1694_13_end: ;
}
void Frames::loop_iterate_query_me_stop_13()
{
    event_func_1443();
    event_func_1444();
}
void Frames::event_func_1445()
{
    // event 1678_13
    {
        if (!(group_main_engine_1)) goto event_1678_13_end;
        if (!media.is_channel_playing(32-1)) goto event_1678_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1678_13_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(3), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(media.get_channel_position(-1 +32), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(6), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1678_13_end: ;
}
void Frames::event_func_1446()
{
    // event 1679_13
    {
        if (!(group_main_engine_1)) goto event_1679_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1679_13_end;
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(3)));
        }
        SavedSelection extra_controllermusic_133_instances(controllermusic_133_instances);
        // Problem objs: set([(133, 2)])
        {
            if (loops == NULL) goto dynamic_1679_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_54+((StringParser*)get_instance(stringparser_444_instances))->get_element(2));
            if (dyn_it == (*loops).end()) goto dynamic_1679_13_0_end;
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
        dynamic_1679_13_0_end: ;
        // {(133, 2): 'extra_controllermusic_133_instances'}
        // {(133, 2): 'extra_controllermusic_133_instances'}
        for (SavedIterator it(extra_controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)));
            ((Active*)*it)->alterables->values.set(6, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)));
        }
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_1679_13_end: ;
}
void Frames::event_func_1447()
{
    // event 1680_13
    {
        if (!(group_main_engine_1)) goto event_1680_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_232_instances, it.current_index))->data.x_pos);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_232_instances(queuemusic_232_instances);
        // Problem objs: set([(469, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_13();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(469, 32): 'extra_queuemusic_232_instances'}
        // {(133, 2): 'controllermusic_133_instances', (469, 32): 'extra_queuemusic_232_instances'}
        for (SavedIterator it(extra_queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_133_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1680_13_end: ;
}
void Frames::event_func_1448()
{
    // event 1681_13
    {
        if (!(group_main_engine_1)) goto event_1681_13_end;
        if (!media.is_channel_playing(32-1)) goto event_1681_13_end;
        if (!((string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(3))) == (0))) goto event_1681_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1681_13_end;
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1681_13_end: ;
}
void Frames::loop_process_call_play_music_13()
{
    event_func_1445();
    event_func_1446();
    event_func_1447();
    event_func_1448();
}
void Frames::event_func_1449()
{
    // event 93_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_93_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(1, str_player01detectsensortop_55);
    }
    event_93_13_end: ;
}
void Frames::event_func_1450()
{
    // event 94_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_94_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensortop_411_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensortopbig_412_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 0);
    }
    event_94_13_end: ;
}
void Frames::event_func_1451()
{
    // event 95_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_95_13_end;
        if (!(((Active*)get_instance(playersensortop_411_instances))->overlaps_background())) goto event_95_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_95_13_end: ;
}
void Frames::event_func_1452()
{
    // event 96_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_96_13_end;
        playersensortop_411_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensortop_411_instances, qualifier_7)) goto event_96_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_96_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_96_13_end: ;
}
void Frames::event_func_1453()
{
    // event 97_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_97_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_97_13_end;
        playersensortop_411_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensortop_411_instances, qualifier_8)) goto event_97_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_97_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_97_13_end: ;
}
void Frames::event_func_1454()
{
    // event 98_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_98_13_end;
        if (!(((Active*)get_instance(playersensortopbig_412_instances))->overlaps_background())) goto event_98_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_98_13_end: ;
}
void Frames::event_func_1455()
{
    // event 99_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_99_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_7)) goto event_99_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_99_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_99_13_end: ;
}
void Frames::event_func_1456()
{
    // event 100_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_100_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_100_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_8)) goto event_100_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_100_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_100_13_end: ;
}
void Frames::loop_player01detectsensortop_13()
{
    event_func_1449();
    event_func_1450();
    event_func_1451();
    event_func_1452();
    event_func_1453();
    event_func_1454();
    event_func_1455();
    event_func_1456();
}
void Frames::event_func_1457()
{
    // event 153_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_153_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) <= (0))) goto event_153_13_end;
        if (!((((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(25)) == (1))) goto event_153_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+1);
    }
    event_153_13_end: ;
}
void Frames::event_func_1458()
{
    // event 154_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_154_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) <= (0))) goto event_154_13_end;
        if (!((((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(25)) == (0))) goto event_154_13_end;
            loop_player01up_running = false;
    
    }
    event_154_13_end: ;
}
void Frames::loop_player01up_13()
{
    loop_player01detectsensortop_13();
    event_func_1457();
    event_func_1458();
}
void Frames::event_func_1459()
{
    // event 101_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_101_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(2, str_player01detectsensorbottom_56);
    }
    event_101_13_end: ;
}
void Frames::event_func_1460()
{
    // event 102_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_102_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorbottom_413_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorplatform_416_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(25, 0);
    }
    event_102_13_end: ;
}
void Frames::event_func_1461()
{
    // event 103_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_103_13_end;
        if (!(((Active*)get_instance(playersensorbottom_413_instances))->overlaps_background())) goto event_103_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_103_13_end: ;
}
void Frames::event_func_1462()
{
    // event 104_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_104_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_7)) goto event_104_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_104_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_104_13_end: ;
}
void Frames::event_func_1463()
{
    // event 105_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_105_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_105_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_8)) goto event_105_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_105_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_105_13_end: ;
}
void Frames::event_func_1464()
{
    // event 106_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_106_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_106_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_106_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_8)) goto event_106_13_end;
        playersensorplatform_416_instances.clear_selection();
        if (!check_not_overlap(playersensorplatform_416_instances, qualifier_8)) goto event_106_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_106_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_106_13_end: ;
}
void Frames::event_func_1465()
{
    // event 107_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_107_13_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_107_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_107_13_end: ;
}
void Frames::event_func_1466()
{
    // event 108_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_108_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_7)) goto event_108_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_108_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_108_13_end: ;
}
void Frames::event_func_1467()
{
    // event 109_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_109_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_109_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto event_109_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_109_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_109_13_end: ;
}
void Frames::event_func_1468()
{
    // event 110_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_110_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_110_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_110_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto event_110_13_end;
        playersensorplatform_416_instances.clear_selection();
        if (!check_not_overlap(playersensorplatform_416_instances, qualifier_8)) goto event_110_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_110_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_110_13_end: ;
}
void Frames::loop_player01detectsensorbottom_13()
{
    event_func_1459();
    event_func_1460();
    event_func_1461();
    event_func_1462();
    event_func_1463();
    event_func_1464();
    event_func_1465();
    event_func_1466();
    event_func_1467();
    event_func_1468();
}
void Frames::event_func_1469()
{
    // event 157_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_157_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_157_13_end;
        if (!((((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(25)) == (1))) goto event_157_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-1);
    }
    event_157_13_end: ;
}
void Frames::event_func_1470()
{
    // event 158_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_158_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_158_13_end;
        if (!((((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(25)) == (0))) goto event_158_13_end;
            loop_player01down_running = false;
    
    }
    event_158_13_end: ;
}
void Frames::loop_player01down_13()
{
    loop_player01detectsensorbottom_13();
    event_func_1469();
    event_func_1470();
}
void Frames::event_func_1471()
{
    // event 1035_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1035_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (2))) goto event_1035_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        {
            loop_sound_die_running = true;
            int times = int(1);
            loop_sound_die_index = 0;
            while (loop_sound_die_index < times) {
                loop_sound_die_8();
                if (!loop_sound_die_running) break;
                loop_sound_die_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
    }
    event_1035_13_end: ;
}
void Frames::event_func_1472()
{
    // event 1037_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1037_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (3))) goto event_1037_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
    }
    event_1037_13_end: ;
}
void Frames::loop_check_death_13()
{
    event_func_1471();
    event_func_1472();
}
void Frames::event_func_1473()
{
    // event 85_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_85_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(4, str_player01detectsensorright_57);
    }
    event_85_13_end: ;
}
void Frames::event_func_1474()
{
    // event 86_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_86_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorright_409_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 0);
    }
    event_86_13_end: ;
}
void Frames::event_func_1475()
{
    // event 87_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_87_13_end;
        if (!(((Active*)get_instance(playersensorright_409_instances))->overlaps_background())) goto event_87_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_87_13_end: ;
}
void Frames::event_func_1476()
{
    // event 88_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_88_13_end;
        playersensorright_409_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorright_409_instances, qualifier_7)) goto event_88_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_88_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_88_13_end: ;
}
void Frames::event_func_1477()
{
    // event 89_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_89_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_89_13_end;
        playersensorright_409_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorright_409_instances, qualifier_8)) goto event_89_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_89_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_89_13_end: ;
}
void Frames::event_func_1478()
{
    // event 90_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_90_13_end;
        if (!(((Active*)get_instance(playersensorrightbig_410_instances))->overlaps_background())) goto event_90_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 1);
    }
    event_90_13_end: ;
}
void Frames::event_func_1479()
{
    // event 91_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_91_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_7)) goto event_91_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_91_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
    }
    event_91_13_end: ;
}
void Frames::event_func_1480()
{
    // event 92_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_92_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_92_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_8)) goto event_92_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_92_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 1);
    }
    event_92_13_end: ;
}
void Frames::loop_player01detectsensorright_13()
{
    event_func_1473();
    event_func_1474();
    event_func_1475();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
}
void Frames::event_func_1481()
{
    // event 77_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_77_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(3, str_player01detectsensorleft_58);
    }
    event_77_13_end: ;
}
void Frames::event_func_1482()
{
    // event 78_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_78_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleft_407_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(24, 0);
    }
    event_78_13_end: ;
}
void Frames::event_func_1483()
{
    // event 79_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_79_13_end;
        if (!(((Active*)get_instance(playersensorleft_407_instances))->overlaps_background())) goto event_79_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 1);
    }
    event_79_13_end: ;
}
void Frames::event_func_1484()
{
    // event 80_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_80_13_end;
        playersensorleft_407_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorleft_407_instances, qualifier_7)) goto event_80_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_80_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 1);
    }
    event_80_13_end: ;
}
