#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13892()
{
    // event 1523_61
    {
        if (!(group_main_engine_1)) goto event_1523_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->flags.is_on(1))) goto event_1523_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(5)))) goto event_1523_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.add(3, 1.5);
    }
    event_1523_61_end: ;
}
void Frames::event_func_13893()
{
    // event 1524_61
    {
        if (!(group_main_engine_1)) goto event_1524_61_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmicksnowspiremask_3270_instances));
            if (parent == NULL) goto pos_end_1524_61_0;
            ((Active*)get_instance(gimmicksnowspire_3232_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1524_61_0: ;
        }
        ((Active*)get_instance(gimmicksnowspire_3232_instances))->set_angle(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->get_angle(), 0);
    }
    event_1524_61_end: ;
}
void Frames::event_func_13894()
{
    // event 1647_61
    bool or_result_1647_61 = false;
    bool or_temp_result_1647_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1647_61_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1647_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1647_61_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1647_61_0_end;
        or_result_1647_61 = true;
        or_temp_result_1647_61_0 = true;
    }
    or_event_1647_61_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1647_61_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1647_61
    bool or_temp_result_1647_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1647_61_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1647_61_1_end;
        or_result_1647_61 = true;
        or_temp_result_1647_61_1 = true;
        or_event_1647_61_1_end: ;
        if (or_temp_result_1647_61_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1647_61) goto or_final_or_event_1647_61_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1647_61_0 || or_temp_result_1647_61_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1647_61_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1647_61_0; single_instance_1647_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1647_61_0 == NULL)
                    single_instance_1647_61_0 = new_obj;
            }
        }
        if (single_instance_1647_61_0 == NULL) {
            single_instance_1647_61_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1647_61_0->destroy();
        }
        FrameObject * single_instance_1647_61_1; single_instance_1647_61_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1647_61_1 == NULL)
                    single_instance_1647_61_1 = new_obj;
            }
        }
        if (single_instance_1647_61_1 == NULL) {
            single_instance_1647_61_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1647_61_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1647_61_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1647_61_1_end: ;
}
void Frames::event_func_13895()
{
    // event 1672_61
    bool or_result_1672_61 = false;
    bool or_temp_result_1672_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1672_61_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1672_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1672_61_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1672_61_0_end;
        or_result_1672_61 = true;
        or_temp_result_1672_61_0 = true;
    }
    or_event_1672_61_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1672_61_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1672_61
    bool or_temp_result_1672_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1672_61_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1672_61_1_end;
        or_result_1672_61 = true;
        or_temp_result_1672_61_1 = true;
        or_event_1672_61_1_end: ;
        if (or_temp_result_1672_61_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1672_61) goto or_final_or_event_1672_61_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1672_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1672_61_0 || or_temp_result_1672_61_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1672_61_0; single_instance_1672_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1672_61_0 == NULL)
                    single_instance_1672_61_0 = new_obj;
            }
        }
        if (single_instance_1672_61_0 == NULL) {
            single_instance_1672_61_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1672_61_0->destroy();
        }
        FrameObject * single_instance_1672_61_1; single_instance_1672_61_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1672_61_1 == NULL)
                    single_instance_1672_61_1 = new_obj;
            }
        }
        if (single_instance_1672_61_1 == NULL) {
            single_instance_1672_61_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1672_61_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2437_instances(enemymeteorroller_2437_instances);
        // Problem objs: set([(2437, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2437, 2): 'extra_enemymeteorroller_2437_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2437, 2): 'extra_enemymeteorroller_2437_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1672_61_1_end: ;
}
void Frames::event_func_13896()
{
    // event 1710_61
    bool or_result_1710_61 = false;
    bool or_temp_result_1710_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_61_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1710_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1710_61_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1710_61_0_end;
        or_result_1710_61 = true;
        or_temp_result_1710_61_0 = true;
    }
    or_event_1710_61_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1710_61_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1710_61
    bool or_temp_result_1710_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_61_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1710_61_1_end;
        or_result_1710_61 = true;
        or_temp_result_1710_61_1 = true;
        or_event_1710_61_1_end: ;
        if (or_temp_result_1710_61_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1710_61) goto or_final_or_event_1710_61_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1710_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1710_61_0 || or_temp_result_1710_61_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        FrameObject * single_instance_1710_61_0; single_instance_1710_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_61_0 == NULL)
                    single_instance_1710_61_0 = new_obj;
            }
        }
        if (single_instance_1710_61_0 == NULL) {
            single_instance_1710_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1710_61_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1710_61_1_end: ;
}
void Frames::event_func_13897()
{
    // event 1740_61
    bool or_result_1740_61 = false;
    bool or_temp_result_1740_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1740_61_0_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1740_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2699_instances, qualifier_7)) goto or_event_1740_61_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1740_61_0_end;
        or_result_1740_61 = true;
        or_temp_result_1740_61_0 = true;
    }
    or_event_1740_61_0_end: ;
    qualifier_7.clear_saved_selection();
    enemylavasquiddebris_2699_instances.clear_saved_selection();
    if (or_temp_result_1740_61_0) {
        qualifier_7.save_selection();
        enemylavasquiddebris_2699_instances.save_selection();
    }
    // event 1740_61
    bool or_temp_result_1740_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1740_61_1_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1740_61_1_end;
        or_result_1740_61 = true;
        or_temp_result_1740_61_1 = true;
        or_event_1740_61_1_end: ;
        if (or_temp_result_1740_61_1) {
            enemylavasquiddebris_2699_instances.save_selection();
        }
        if (!or_result_1740_61) goto or_final_or_event_1740_61_1_end;
        enemylavasquiddebris_2699_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1740_61_0 || or_temp_result_1740_61_1) {
            enemylavasquiddebris_2699_instances.restore_selection();
        }
        if (or_temp_result_1740_61_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1740_61_0; single_instance_1740_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2699_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1740_61_0 == NULL)
                    single_instance_1740_61_0 = new_obj;
            }
        }
        if (single_instance_1740_61_0 == NULL) {
            single_instance_1740_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1740_61_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemylavasquiddebris_2699_instances(enemylavasquiddebris_2699_instances);
        // Problem objs: set([(2699, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2699, 2): 'extra_enemylavasquiddebris_2699_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (2699, 2): 'extra_enemylavasquiddebris_2699_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3828, 2): 'customtile14_3828_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1740_61_1_end: ;
}
void Frames::event_func_13898()
{
    // event 1749_61
    {
        if (!(group_main_engine_1)) goto event_1749_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1749_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1749_61_end: ;
}
void Frames::event_func_13899()
{
    // event 1750_61
    {
        if (!(group_main_engine_1)) goto event_1750_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1750_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1750_61_end: ;
}
void Frames::event_func_13900()
{
    // event 1751_61
    {
        if (!(group_main_engine_1)) goto event_1751_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1751_61_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1751_61_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1751_61_end: ;
}
void Frames::event_func_13901()
{
    // event 1752_61
    {
        if (!(group_main_engine_1)) goto event_1752_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1752_61_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1752_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1752_61_0; single_instance_1752_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1752_61_0 == NULL)
                    single_instance_1752_61_0 = new_obj;
            }
        }
        if (single_instance_1752_61_0 == NULL) {
            single_instance_1752_61_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1752_61_0->destroy();
        }
        ((Active*)((Active*)single_instance_1752_61_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1752_61_0))->force_animation(5);
        ((Active*)((Active*)single_instance_1752_61_0))->get_movement()->set_speed(30+randrange_event(20));
        ((Active*)((Active*)single_instance_1752_61_0))->set_x(((Active*)single_instance_1752_61_0)->get_x()-20+randrange_event(40));
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1752_61_end: ;
}
void Frames::event_func_13902()
{
    // event 1753_61
    {
        if (!(group_main_engine_1)) goto event_1753_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (15))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1753_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
    }
    event_1753_61_end: ;
}
void Frames::event_func_13903()
{
    // event 1754_61
    {
        if (!(group_main_engine_1)) goto event_1754_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1754_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1754_61_0; single_instance_1754_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1754_61_0 == NULL)
                    single_instance_1754_61_0 = new_obj;
            }
        }
        if (single_instance_1754_61_0 == NULL) {
            single_instance_1754_61_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1754_61_0->destroy();
        }
        ((Active*)((Active*)single_instance_1754_61_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1754_61_0))->force_animation(5);
        ((Active*)((Active*)single_instance_1754_61_0))->get_movement()->set_speed(30+randrange_event(20));
        ((Active*)((Active*)single_instance_1754_61_0))->set_x(((Active*)single_instance_1754_61_0)->get_x()-20+randrange_event(40));
    }
    event_1754_61_end: ;
}
void Frames::event_func_13904()
{
    // event 1755_61
    {
        if (!(group_main_engine_1)) goto event_1755_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsdebris_336_instances.has_selection()) goto event_1755_61_end;
        enemydrillsat_3302_instances.clear_selection();
        if (!check_overlap(effectsdebris_336_instances, enemydrillsat_3302_instances)) goto event_1755_61_end;
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
        }
    }
    event_1755_61_end: ;
}
void Frames::event_func_13905()
{
    // event 1756_61
    {
        if (!(group_main_engine_1)) goto event_1756_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1756_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1756_61_end: ;
}
void Frames::event_func_13906()
{
    // event 1757_61
    {
        if (!(group_main_engine_1)) goto event_1757_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1757_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, 2);
        }
    }
    event_1757_61_end: ;
}
void Frames::event_func_13907()
{
    // event 1758_61
    {
        if (!(group_main_engine_1)) goto event_1758_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1758_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.sub(5, ((Active*)*it)->alterables->values.get(7)*0.5);
        }
    }
    event_1758_61_end: ;
}
void Frames::event_func_13908()
{
    // event 1759_61
    {
        if (!(group_main_engine_1)) goto event_1759_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1759_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7)*0.5);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+3)%MathHelper()%360);
        }
    }
    event_1759_61_end: ;
}
void Frames::event_func_13909()
{
    // event 1760_61
    {
        if (!(group_main_engine_1)) goto event_1760_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1760_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1760_61_end: ;
}
void Frames::event_func_13910()
{
    // event 1761_61
    {
        if (!(group_main_engine_1)) goto event_1761_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1761_61_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1761_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1761_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1761_61_end: ;
}
void Frames::event_func_13911()
{
    // event 1762_61
    {
        if (!(group_main_engine_1)) goto event_1762_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1762_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1762_61_end: ;
}
void Frames::event_func_13912()
{
    // event 1763_61
    {
        if (!(group_main_engine_1)) goto event_1763_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (10))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1763_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_1763_61_end: ;
}
void Frames::event_func_13913()
{
    // event 1764_61
    {
        if (!(group_main_engine_1)) goto event_1764_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-10))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1764_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -10);
        }
    }
    event_1764_61_end: ;
}
void Frames::event_func_13914()
{
    // event 1765_61
    {
        if (!(group_main_engine_1)) goto event_1765_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1765_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(4)*-2);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23)*0.6);
        }
    }
    event_1765_61_end: ;
}
void Frames::event_func_13915()
{
    // event 1766_61
    {
        if (!(group_main_engine_1)) goto event_1766_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (360+90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1766_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*1.25);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1766_61_end: ;
}
void Frames::event_func_13916()
{
    // event 1767_61
    {
        if (!(group_main_engine_1)) goto event_1767_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (-360-90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1767_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(270, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*1.25);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1767_61_end: ;
}
void Frames::event_func_13917()
{
    // event 1768_61
    {
        if (!(group_main_engine_1)) goto event_1768_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1768_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1768_61_end: ;
}
void Frames::event_func_13918()
{
    // event 1769_61
    {
        if (!(group_main_engine_1)) goto event_1769_61_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1769_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1769_61_end;
        FrameObject * single_instance_1769_61_0; single_instance_1769_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1769_61_0 == NULL)
                    single_instance_1769_61_0 = new_obj;
            }
        }
        if (single_instance_1769_61_0 == NULL) {
            single_instance_1769_61_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1769_61_0->destroy();
        }
    }
    event_1769_61_end: ;
}
void Frames::event_func_13919()
{
    // event 1770_61
    {
        if (!(group_main_engine_1)) goto event_1770_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+1200))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1770_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1770_61_end: ;
}
void Frames::event_func_13920()
{
    // event 1771_61
    {
        if (!(group_main_engine_1)) goto event_1771_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-1200))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1771_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1771_61_end: ;
}
void Frames::event_func_13921()
{
    // event 1772_61
    {
        if (!(group_main_engine_1)) goto event_1772_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1772_61_end;
        // icache destruction
        enemyrocketpuncher_3183_instances.clear_selection();
        parallaxthundercarrier_3311_instances.clear_selection();
        enemyasteroid_4332_instances.clear_selection();
        enemyfleetmissile_3943_instances.clear_selection();
        enemymagnetizer_2315_instances.clear_selection();
        enemywallpusher_2745_instances.clear_selection();
        enemycoilhead_1797_instances.clear_selection();
        bossboulder_1080_instances.clear_selection();
        enemydaggervessel_4361_instances.clear_selection();
        enemyhopper_1184_instances.clear_selection();
        bossroboshrimp_2680_instances.clear_selection();
        enemyghettoshell_1986_instances.clear_selection();
        enemystarflounder_1024_instances.clear_selection();
        enemyterreonrightleg_3007_instances.clear_selection();
        bossmorpherhead_3487_instances.clear_selection();
        enemyrotorbladedeath_2140_instances.clear_selection();
        syntax_4280_instances.clear_selection();
        brevonhitbox_3797_instances.clear_selection();
        bossroboshrimpsegment_2679_instances.clear_selection();
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        enemyseeker2_2733_instances.clear_selection();
        bossholodragonhitspot2_3093_instances.clear_selection();
        bossholodragoneye2_3095_instances.clear_selection();
        parallaxufo_3312_instances.clear_selection();
        bossserphitbox_1882_instances.clear_selection();
        bosspantherhitbox_2049_instances.clear_selection();
        bossdail_3375_instances.clear_selection();
        gimmickspikechain1_3860_instances.clear_selection();
        enemyiris_1199_instances.clear_selection();
        enemysunflora_2983_instances.clear_selection();
        enemygansekijr_834_instances.clear_selection();
        enemybuoybuoy_2434_instances.clear_selection();
        enemymagmeon_2222_instances.clear_selection();
        enemyslime_759_instances.clear_selection();
        enemypounder_3435_instances.clear_selection();
        enemytotematic_3126_instances.clear_selection();
        bossholodragonclaw_3091_instances.clear_selection();
        enemytrafficle3_1774_instances.clear_selection();
        enemyextractorhead_1193_instances.clear_selection();
        minibosschomperhitbox_836_instances.clear_selection();
        enemyhoppermkii_2214_instances.clear_selection();
        enemywallstinger_3029_instances.clear_selection();
        bossgrappler_2331_instances.clear_selection();
        enemystinger_2913_instances.clear_selection();
        bosssnakehitbox_1017_instances.clear_selection();
        enemygatlinggun_3665_instances.clear_selection();
        enemyballoon_1962_instances.clear_selection();
        enemyrotorblade_2219_instances.clear_selection();
        enemymetalpup_3172_instances.clear_selection();
        enemytrafficle1_1772_instances.clear_selection();
        enemysharktorpedo_2439_instances.clear_selection();
        enemybubblorbiter_2459_instances.clear_selection();
        enemysentinel_1512_instances.clear_selection();
        minibossbulldozer_1734_instances.clear_selection();
        enemyfirefly_760_instances.clear_selection();
        enemythundercarrier_4270_instances.clear_selection();
        enemystingernest_2984_instances.clear_selection();
        enemyspaceorb_4349_instances.clear_selection();
        enemybladewormbody_4353_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        minibossironworm_696_instances.clear_selection();
        objectpot_1201_instances.clear_selection();
        enemypelletizer_2319_instances.clear_selection();
        bossbwmasterbottomarm_4359_instances.clear_selection();
        bossgunshiphitbox_2551_instances.clear_selection();
        minibossbulldozerdoor_1733_instances.clear_selection();
        objecttarget_384_instances.clear_selection();
        hazardorbitbeambase_3648_instances.clear_selection();
        enemycacteon_1008_instances.clear_selection();
        enemysuperturretus_1843_instances.clear_selection();
        enemymallet_4050_instances.clear_selection();
        bossholodragonhitspot1_3092_instances.clear_selection();
        minibosstredd_1060_instances.clear_selection();
        bosssparky_3344_instances.clear_selection();
        bossmantalithhead_1613_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        enemydragonfly_962_instances.clear_selection();
        enemyorb_4269_instances.clear_selection();
        bosslaseriris_3125_instances.clear_selection();
        enemypushuphitbox_2675_instances.clear_selection();
        enemytrafficle2_1773_instances.clear_selection();
        enemyorb2_4279_instances.clear_selection();
        bossrobosquid_2774_instances.clear_selection();
        minibosswretchnidweakspot_972_instances.clear_selection();
        minibossgolem_1268_instances.clear_selection();
        minibossbonegolem_1591_instances.clear_selection();
        bosssatellite_2266_instances.clear_selection();
        hazardspinmine_3343_instances.clear_selection();
        hazardgiantsword_3066_instances.clear_selection();
        enemyflarecannon_1835_instances.clear_selection();
        parallaxorb_3309_instances.clear_selection();
        bosskujackerhead_2126_instances.clear_selection();
        enemyseeker3_2732_instances.clear_selection();
        enemyufo_4273_instances.clear_selection();
        objectbluepot_1580_instances.clear_selection();
        bossholodragonhitspot3_3094_instances.clear_selection();
        enemyobelisk_3058_instances.clear_selection();
        bosssyntaxspider_2765_instances.clear_selection();
        enemyseeker_2670_instances.clear_selection();
        caravanengine_1411_instances.clear_selection();
        enemyroller_1958_instances.clear_selection();
        enemybullfrag_2433_instances.clear_selection();
        brevonmechweakspot_2578_instances.clear_selection();
        enemydnacannon_2279_instances.clear_selection();
        enemyplantturretus_2381_instances.clear_selection();
        enemylavasquid_2743_instances.clear_selection();
        enemyduster_1973_instances.clear_selection();
        hazardshuriken_3177_instances.clear_selection();
        bossmserphead_3600_instances.clear_selection();
        bossmantalithhitbox1_1618_instances.clear_selection();
        minibosschomperball_829_instances.clear_selection();
        enemymeteorroller_2437_instances.clear_selection();
        enemyterreon_3008_instances.clear_selection();
        bossbwmaster_4360_instances.clear_selection();
        bosssnakebody_1013_instances.clear_selection();
        enemybikeninjamask_3194_instances.clear_selection();
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        bosscrystalbasherface_3215_instances.clear_selection();
        enemysweeper_4351_instances.clear_selection();
        bosschopper_2231_instances.clear_selection();
        bossspadehitbox_2247_instances.clear_selection();
        bossbwmastertoparm_4358_instances.clear_selection();
        gimmickboostblock_1762_instances.clear_selection();
        enemyaxleturret_2215_instances.clear_selection();
        enemybladeorbiter_3176_instances.clear_selection();
        enemychainlightning_3945_instances.clear_selection();
        enemybigasteroid_4350_instances.clear_selection();
        enemyshockpuppet_3173_instances.clear_selection();
        minibossganseki_1506_instances.clear_selection();
        enemytankbot_2843_instances.clear_selection();
        enemyslug_1198_instances.clear_selection();
        enemyspiderbeamer_3744_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
        minibossufo_1778_instances.clear_selection();
        bossneerahitbox_2481_instances.clear_selection();
        minibosssamu_1891_instances.clear_selection();
        shrine3_1406_instances.clear_selection();
        bosscancerforcehead_4287_instances.clear_selection();
        enemysaucer_2834_instances.clear_selection();
        enemyfirespitter_1401_instances.clear_selection();
        lamppostfront_1793_instances.clear_selection();
        enemydrone_2237_instances.clear_selection();
        enemysporepod_1023_instances.clear_selection();
        enemylavasquiddebris_2699_instances.clear_selection();
        bossclawhitbox_1404_instances.clear_selection();
        enemysaucerdebris_2783_instances.clear_selection();
        bossmantalithhitbox2_1619_instances.clear_selection();
        enemyterreonleftleg_3006_instances.clear_selection();
        chancecube_383_instances.clear_selection();
        objectwastebin_1963_instances.clear_selection();
        enemyturretus_956_instances.clear_selection();
        enemyhoppermissile_4052_instances.clear_selection();
        enemybeastiris_3369_instances.clear_selection();
        bosskujackertailtarget_2122_instances.clear_selection();
        enemyelitemask_2527_instances.clear_selection();
        bossmmillahead_3695_instances.clear_selection();
        if (!check_overlap(enemydrillsat_3302_instances, qualifier_20)) goto event_1772_61_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1772_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(enemydrillsat_3302_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.sub(0, 3);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_1772_61_end: ;
}
void Frames::event_func_13922()
{
    // event 1773_61
    {
        if (!(group_main_engine_1)) goto event_1773_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1773_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1773_61_end: ;
}
void Frames::event_func_13923()
{
    // event 1774_61
    {
        if (!(group_main_engine_1)) goto event_1774_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1774_61_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemydrillsat_3302_instances, qualifier_19)) goto event_1774_61_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1774_61_end;
        FrameObject * single_instance_1774_61_0; single_instance_1774_61_0 = pick_random(qualifier_19);
        if (single_instance_1774_61_0 == NULL) goto event_1774_61_end;
        ((Active*)((Active*)single_instance_1774_61_0))->alterables->flags.enable(6);
    }
    event_1774_61_end: ;
}
void Frames::event_func_13924()
{
    // event 1775_61
    {
        if (!(group_main_engine_1)) goto event_1775_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1775_61_end;
        FrameObject * single_instance_1775_61_0; single_instance_1775_61_0 = pick_random(enemydrillsat_3302_instances);
        if (single_instance_1775_61_0 == NULL) goto event_1775_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        ((Active*)((Active*)single_instance_1775_61_0))->alterables->values.set(3, 8);
    }
    event_1775_61_end: ;
}
void Frames::event_func_13925()
{
    // event 1776_61
    {
        if (!(group_main_engine_1)) goto event_1776_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1776_61_end;
        FrameObject * single_instance_1776_61_0; single_instance_1776_61_0 = pick_random(enemydrillsat_3302_instances);
        if (single_instance_1776_61_0 == NULL) goto event_1776_61_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            effectsdebris_336_instances.add_back();
        }
        FrameObject * single_instance_1776_61_2; single_instance_1776_61_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)single_instance_1776_61_0)->x + 0, ((Active*)single_instance_1776_61_0)->y + 0), ((Active*)single_instance_1776_61_0)->layer);
            if (single_instance_1776_61_2 == NULL)
                single_instance_1776_61_2 = new_obj;
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
        }
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)((Active*)single_instance_1776_61_0))->set_visible(false);
        ((Active*)((Active*)single_instance_1776_61_0))->set_angle(0, 0);
        ((Active*)((Active*)single_instance_1776_61_0))->alterables->values.set(3, -2);
        ((Active*)((Active*)single_instance_1776_61_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_1776_61_0))->alterables->flags.disable(6);
        ((Active*)((Active*)single_instance_1776_61_0))->set_x(((Active*)single_instance_1776_61_0)->alterables->values.get(10));
        ((Active*)((Active*)single_instance_1776_61_0))->set_y(((Active*)single_instance_1776_61_0)->alterables->values.get(11));
        ((Active*)((Active*)single_instance_1776_61_0))->alterables->values.set(8, 60);
        ((Active*)((Active*)single_instance_1776_61_0))->alterables->values.set(1, 0);
    }
    event_1776_61_end: ;
}
void Frames::event_func_13926()
{
    // event 1777_61
    {
        if (!(group_main_engine_1)) goto event_1777_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1777_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1777_61_end: ;
}
void Frames::event_func_13927()
{
    // event 1778_61
    {
        if (!(group_main_engine_1)) goto event_1778_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3302_instances.has_selection()) goto event_1778_61_end;
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1778_61_end: ;
}
void Frames::event_func_13928()
{
    // event 1779_61
    {
        if (!(group_main_engine_1)) goto event_1779_61_end;
        enemydrillsat_3302_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        if (!check_overlap(enemydrillsat_3302_instances, objectexplosiveblock_2730_instances)) goto event_1779_61_end;
        for (ObjectIterator it(objectexplosiveblock_2730_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectexplosiveblock_2730_instances.has_selection()) goto event_1779_61_end;
        for (ObjectIterator it(objectexplosiveblock_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        FrameObject * single_instance_1779_61_0; single_instance_1779_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectexplosiveblock_2730_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 32), parent->layer);
                if (single_instance_1779_61_0 == NULL)
                    single_instance_1779_61_0 = new_obj;
            }
        }
        if (single_instance_1779_61_0 == NULL) {
            single_instance_1779_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1779_61_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 8);
        }
    }
    event_1779_61_end: ;
}
void Frames::event_func_13929()
{
    // event 1793_61
    {
        if (!(group_main_engine_1)) goto event_1793_61_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 7495, 1164, 7844, 1244)) == (0))) goto event_1793_61_end;
        if (!((objects_in_zone(player_406_instances, 9222, 971, 11150, 1596)) == (0))) goto event_1793_61_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1793_61_end: ;
}
void Frames::event_func_13930()
{
    // event 1808_61
    {
        if (!(group_main_engine_1)) goto event_1808_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (0))) goto event_1808_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6200))) goto event_1808_61_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1808_61_end;
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(true);
    }
    event_1808_61_end: ;
}
void Frames::event_func_13931()
{
    // event 1809_61
    {
        if (!(group_main_engine_1)) goto event_1809_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (1))) goto event_1809_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_x(((Active*)get_instance(brevonmechbackground_2355_instances))->get_x()+20);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
    }
    event_1809_61_end: ;
}
void Frames::event_func_13932()
{
    // event 1810_61
    {
        if (!(group_main_engine_1)) goto event_1810_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (1))) goto event_1810_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (100))) goto event_1810_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(false);
    }
    event_1810_61_end: ;
}
void Frames::event_func_13933()
{
    // event 1811_61
    {
        if (!(group_main_engine_1)) goto event_1811_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6250))) goto event_1811_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (900))) goto event_1811_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) < (10))) goto event_1811_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(0, 10);
        media.play_id(SOUND_ABSOLUTION_CHARGE_342, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(1, 0);
    }
    event_1811_61_end: ;
}
void Frames::event_func_13934()
{
    // event 1812_61
    {
        if (!(group_main_engine_1)) goto event_1812_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8000))) goto event_1812_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) < (11))) goto event_1812_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (0))) goto event_1812_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(0, 11);
        media.play_id(SOUND_ABSOLUTION_CHARGE_342, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(1, 0);
    }
    event_1812_61_end: ;
}
void Frames::event_func_13935()
{
    // event 1813_61
    {
        if (!(group_main_engine_1)) goto event_1813_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) >= (10))) goto event_1813_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) < (110))) goto event_1813_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
    }
    event_1813_61_end: ;
}
void Frames::event_func_13936()
{
    // event 1814_61
    {
        if (!(group_main_engine_1)) goto event_1814_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (10))) goto event_1814_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (30))) goto event_1814_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)%MathHelper()%20) == (0))) goto event_1814_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
        brevonmechlaser_2579_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechlaser_2579(0, 0), 3);
            brevonmechlaser_2579_instances.add_back();
        }
        effectbrevonmechwarning_2584_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonmechwarning_2584(0, 0), 4);
            effectbrevonmechwarning_2584_instances.add_back();
        }
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-150);
            ((Active*)*it)->set_x(6000+((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)*10);
            ((Active*)*it)->alterables->values.set(4, 210);
        }
        media.play_id(SOUND_ABSOLUTION_LASER_408, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1814_61_end: ;
}
void Frames::event_func_13937()
{
    // event 1815_61
    {
        if (!(group_main_engine_1)) goto event_1815_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (11))) goto event_1815_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (30))) goto event_1815_61_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)%MathHelper()%20) == (0))) goto event_1815_61_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
        brevonmechlaser_2579_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechlaser_2579(0, 0), 3);
            brevonmechlaser_2579_instances.add_back();
        }
        effectbrevonmechwarning_2584_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonmechwarning_2584(0, 0), 4);
            effectbrevonmechwarning_2584_instances.add_back();
        }
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-150);
            ((Active*)*it)->set_x(8000+((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)*10);
            ((Active*)*it)->alterables->values.set(4, 210);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_ABSOLUTION_LASER_408, -1, 1);
    }
    event_1815_61_end: ;
}
void Frames::event_func_13938()
{
    // event 1822_61
    {
        if (!(group_main_engine_1)) goto event_1822_61_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1260))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1822_61_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1822_61_end: ;
}
void Frames::event_func_13939()
{
    // event 1823_61
    {
        if (!(group_main_engine_1)) goto event_1823_61_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1260))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1823_61_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1823_61_end: ;
}
void Frames::event_func_13940()
{
    // event 1827_61
    {
        if (!(group_main_engine_1)) goto event_1827_61_end;
        if (!((global_values->get(4)) < (2))) goto event_1827_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6044))) goto event_1827_61_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (6200))) goto event_1827_61_end;
        global_values->set(4, 2);
        global_values->set(5, 6138);
        global_values->set(6, 420);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1827_61_end: ;
}
void Frames::event_func_13941()
{
    // event 2096_61
    {
        if (!(group_pause_1)) goto event_2096_61_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2096_61_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2096_61_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2096_61_end;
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
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2096_61_end: ;
}
void Frames::event_func_13942()
{
    // event 2098_61
    bool or_result_2098_61 = false;
    bool or_temp_result_2098_61_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2098_61_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2098_61_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2098_61_0_end;
        or_result_2098_61 = true;
        or_temp_result_2098_61_0 = true;
    }
    or_event_2098_61_0_end: ;
    // event 2098_61
    bool or_temp_result_2098_61_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2098_61_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2098_61_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2098_61_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2098_61_1_end;
        or_result_2098_61 = true;
        or_temp_result_2098_61_1 = true;
        or_event_2098_61_1_end: ;
        if (!or_result_2098_61) goto or_final_or_event_2098_61_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2355_instances))->start_animation();
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        ((Active*)get_instance(enemyextractorbase_1192_instances))->start_animation();
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2098_61_1_end: ;
}
void Frames::event_func_13943()
{
    // event 2107_61
    {
        if (!(group_pause_1)) goto event_2107_61_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2107_61_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2107_61_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2107_61_end;
        if (!((global_values->get(1)) == (5))) goto event_2107_61_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_61();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2107_61_end: ;
}
void Frames::handle_frame_62_events()
{
    test_collisions_61();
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
    event_func_4293();
    event_func_5686();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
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
    event_func_13883();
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
    event_func_13884();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_13885();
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
    event_func_13886();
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
    event_func_13887();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_13888();
    event_func_13889();
    event_func_13890();
    event_func_13891();
    event_func_13892();
    event_func_13893();
    event_func_13758();
    event_func_13769();
    event_func_13770();
    event_func_13771();
    event_func_13772();
    event_func_13773();
    event_func_13774();
    event_func_13775();
    event_func_13776();
    event_func_13777();
    event_func_13778();
    event_func_13779();
    event_func_13780();
    event_func_13781();
    event_func_13782();
    event_func_13783();
    event_func_13784();
    event_func_13785();
    event_func_13786();
    event_func_13787();
    event_func_13788();
    event_func_13789();
    event_func_13790();
    event_func_13791();
    event_func_13792();
    event_func_13793();
    event_func_13794();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
    event_func_4798();
    event_func_4799();
    event_func_4800();
    event_func_4801();
    event_func_4802();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_6130();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_5769();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    event_func_7489();
    event_func_7490();
    event_func_7491();
    event_func_7492();
    event_func_7493();
    event_func_13894();
    event_func_7495();
    event_func_10047();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_13895();
    event_func_9980();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10071();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_13896();
    event_func_12155();
    event_func_12156();
    event_func_5679();
    event_func_5680();
    event_func_12157();
    event_func_11724();
    event_func_11725();
    event_func_11726();
    event_func_11727();
    event_func_11728();
    event_func_11729();
    event_func_11730();
    event_func_11731();
    event_func_11732();
    event_func_11733();
    event_func_11734();
    event_func_11735();
    event_func_11736();
    event_func_11737();
    event_func_11738();
    event_func_11739();
    event_func_11740();
    event_func_11741();
    event_func_13897();
    event_func_11743();
    event_func_11744();
    event_func_11745();
    event_func_11746();
    event_func_13898();
    event_func_13899();
    event_func_13900();
    event_func_13901();
    event_func_13902();
    event_func_13903();
    event_func_13904();
    event_func_13905();
    event_func_13906();
    event_func_13907();
    event_func_13908();
    event_func_13909();
    event_func_13910();
    event_func_13911();
    event_func_13912();
    event_func_13913();
    event_func_13914();
    event_func_13915();
    event_func_13916();
    event_func_13917();
    event_func_13918();
    event_func_13919();
    event_func_13920();
    event_func_13921();
    event_func_13922();
    event_func_13923();
    event_func_13924();
    event_func_13925();
    event_func_13926();
    event_func_13927();
    event_func_13928();
    event_func_11719();
    event_func_11720();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    event_func_3338();
    event_func_13929();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_5797();
    event_func_5798();
    event_func_13799();
    event_func_5800();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13930();
    event_func_13931();
    event_func_13932();
    event_func_13933();
    event_func_13934();
    event_func_13935();
    event_func_13936();
    event_func_13937();
    event_func_13849();
    event_func_13850();
    event_func_13851();
    event_func_13852();
    event_func_13853();
    event_func_13854();
    event_func_13938();
    event_func_13939();
    event_func_13857();
    event_func_13858();
    event_func_13859();
    event_func_13940();
    event_func_5230();
    event_func_5231();
    event_func_5232();
    event_func_5233();
    event_func_5236();
    event_func_5237();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5238();
    event_func_5239();
    event_func_5240();
    event_func_5241();
    event_func_5242();
    event_func_5243();
    event_func_5244();
    event_func_5245();
    event_func_5246();
    event_func_5247();
    event_func_5248();
    event_func_5249();
    event_func_5250();
    event_func_5251();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5252();
    event_func_5253();
    event_func_5254();
    event_func_5255();
    event_func_5256();
    event_func_5257();
    event_func_5258();
    event_func_5259();
    event_func_5260();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5261();
    event_func_5262();
    event_func_5263();
    event_func_5264();
    event_func_5265();
    event_func_5266();
    event_func_5267();
    event_func_5268();
    event_func_5269();
    event_func_5270();
    event_func_5271();
    event_func_5272();
    event_func_5273();
    event_func_5274();
    event_func_5275();
    event_func_5276();
    event_func_5277();
    event_func_5278();
    event_func_5279();
    event_func_5280();
    event_func_5281();
    event_func_5282();
    event_func_5283();
    event_func_5284();
    event_func_5285();
    event_func_5286();
    event_func_5287();
    event_func_5288();
    event_func_5289();
    event_func_5290();
    event_func_5291();
    event_func_5292();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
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
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13941();
    event_func_13942();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_13943();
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
void Frames::handle_frame_62_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13944()
{
    // event 2_61
    {
        if (!(group_main_engine_1)) goto event_2_61_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 95);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 44);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_2_61_end: ;
}
void Frames::event_func_13945()
{
    // event 1518_61
    {
        if (!(group_main_engine_1)) goto event_1518_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.set(0, ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->get_x());
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.set(1, ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->get_y());
        gimmicksnowspiremask_3270_instances.clear_selection();
        spread_value(gimmicksnowspiremask_3270_instances, 4, 0);
    }
    event_1518_61_end: ;
}
void Frames::event_func_13946()
{
    // event 1748_61
    {
        if (!(group_main_engine_1)) goto event_1748_61_end;
        enemydrillsat_3302_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->get_y());
        }
    }
    event_1748_61_end: ;
}
void Frames::on_frame_62_start_events()
{
    event_func_4522();
    event_func_13944();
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
    event_func_13806();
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
    event_func_13945();
    event_func_13808();
    event_func_13809();
    event_func_7522();
    event_func_12196();
    event_func_13946();
    event_func_2998();
    event_func_2999();
    event_func_4378();
    event_func_13810();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_13880();
    event_func_5120();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_62_init()
{
    index = 61;
    width = 11136;
    height = 1600;
    virtual_width = 11136;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_62_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3274_instances, &levelglacierplatform2_3303_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &levelglacierplatform1_3274_instances, &levelglacierplatform2_3303_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_962_instances, &minibosstredd_1060_instances, &enemyextractorhead_1193_instances, &enemysuperturretus_1843_instances, &enemymeteorroller_2437_instances, &enemylavasquiddebris_2699_instances, &enemylavasquid_2743_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, &enemydrillsat_3302_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objectexplosiveblock_2730_instances, &objectteleblockmask_3269_instances, &gimmicksnowspiremask_3270_instances, NULL};
    qualifier_7.set(29, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemydragonfly_962_instances, &minibosstreddright2_1055_instances, &minibosstreddright4_1056_instances, &minibosstreddright6_1057_instances, &minibosstreddright5_1058_instances, &minibosstreddright3_1059_instances, &minibosstredd_1060_instances, &minibosstreddright1_1061_instances, &minibosstreddleft6_1062_instances, &minibosstreddleft4_1063_instances, &minibosstreddleft5_1064_instances, &minibosstreddleft2_1065_instances, &minibosstreddleft3_1066_instances, &minibosstreddleft1_1067_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3274_instances, &levelglacierplatform2_3303_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3274_instances, &levelglacierplatform2_3303_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3220(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3222(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3224(0, 304), 0);
    add_object(create_brevonmechbackground_2355(2308, 189), 1);
    add_background_object(create_bgbackrocks2_3278(6264, 344), 2);
    add_background_object(create_bgbackrocks3_3279(6248, 344), 2);
    add_background_object(create_bgbackrocks2_3278(6184, 328), 2);
    add_background_object(create_bgbackrocks3_3279(6168, 328), 2);
    add_background_object(create_bgfacility9_3288(6976, 1016), 2);
    add_background_object(create_bgfacility9_3288(6752, 1152), 2);
    add_background_object(create_bgsnowdune2_3226(5992, 344), 2);
    add_background_object(create_bgsnowdune2_3226(3344, 160), 2);
    add_background_object(create_bgsnowdune1_3229(2872, 728), 2);
    add_background_object(create_bgsnowdune1_3229(2120, 1016), 2);
    add_background_object(create_bgsnowdune1_3229(568, 992), 2);
    add_background_object(create_bgbackrocks1_3277(-288, 1424), 2);
    add_background_object(create_bgbackrocks2_3278(-32, 1424), 2);
    add_background_object(create_bgbackrocks3_3279(-304, 1424), 2);
    add_background_object(create_bgdeadtree3_3280(928, 328), 2);
    add_background_object(create_bgdeadtree2_3231(1744, 448), 2);
    add_background_object(create_bgdeadtree3_3280(1568, 408), 2);
    add_background_object(create_bgdeadtree2_3231(1440, 328), 2);
    add_background_object(create_bgdeadtree2_3231(1272, 392), 2);
    add_background_object(create_bgbackrocks1_3277(1160, 824), 2);
    add_background_object(create_bgbackrocks1_3277(1160, 952), 2);
    add_background_object(create_bgbackrocks3_3279(1144, 952), 2);
    add_background_object(create_bgbackrocks3_3279(1144, 824), 2);
    add_background_object(create_bgdeadtree_3227(88, 960), 2);
    add_background_object(create_bgdeadtree2_3231(320, 840), 2);
    add_background_object(create_bgdeadtree3_3280(472, 904), 2);
    add_background_object(create_bgdeadtree3_3280(648, 840), 2);
    add_background_object(create_bgdeadtree2_3231(792, 880), 2);
    add_background_object(create_bgfacility9_3288(3488, 592), 2);
    add_background_object(create_bgfacility9_3288(3488, 464), 2);
    add_background_object(create_bgfacility9_3288(3584, 592), 2);
    add_background_object(create_bgfacility9_3288(3584, 464), 2);
    add_background_object(create_bgfacility11_3289(3936, 624), 2);
    add_background_object(create_bgfacility11_3289(3520, 624), 2);
    add_background_object(create_bgfacility11_3289(3520, 560), 2);
    add_background_object(create_bgfacility11_3289(3520, 496), 2);
    add_background_object(create_bgfacility11_3289(3864, 168), 2);
    add_background_object(create_bgfacility11_3289(3864, 104), 2);
    add_background_object(create_bgfacility9_3288(3832, 104), 2);
    add_background_object(create_bgfacility9_3288(3928, 104), 2);
    add_background_object(create_bgfacility9_3288(4000, 592), 2);
    add_background_object(create_bgfacility9_3288(4000, 464), 2);
    add_background_object(create_bgfacility11_3289(3936, 560), 2);
    add_background_object(create_bgfacility11_3289(3936, 496), 2);
    add_background_object(create_bgfacility9_3288(3408, 104), 2);
    add_background_object(create_bgfacility11_3289(3344, 104), 2);
    add_background_object(create_bgfacility11_3289(3344, 168), 2);
    add_background_object(create_bgfacility10_3290(3408, 72), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3424, 624), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3424, 528), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2672, 880), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2672, 784), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2232, 1040), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2232, 944), 2);
    add_background_object(create_bgfacility9_3288(3904, 592), 2);
    add_background_object(create_bgfacility9_3288(3904, 464), 2);
    add_background_object(create_bgbackrocks1_3277(1672, 832), 2);
    add_background_object(create_bgbackrocks2_3278(1928, 832), 2);
    add_background_object(create_bgsolarpanelpipe_3228(4192, 288), 2);
    add_background_object(create_bgsolarpanelpipe_3228(4192, 192), 2);
    add_background_object(create_bgsolarpanelpipe_3228(4192, 112), 2);
    add_background_object(create_bgsnowdune1_3229(960, 984), 2);
    add_background_object(create_bgsnowdune2_3226(1744, 600), 2);
    add_background_object(create_bgsnowdune1_3229(1224, 472), 2);
    add_background_object(create_bgsnowdune2_3226(3624, 600), 2);
    add_background_object(create_bgsnowdune2_3226(4384, 480), 2);
    add_background_object(create_bgsnowdune1_3229(4632, 96), 2);
    add_background_object(create_bgsnowdune1_3229(5400, 216), 2);
    add_background_object(create_bgdeadtree2_3231(5240, 64), 2);
    add_background_object(create_bgdeadtree_3227(5648, 192), 2);
    add_background_object(create_bgdeadtree3_3280(4768, 328), 2);
    add_background_object(create_bgdeadtree_3227(4056, 120), 2);
    add_background_object(create_bgfacility9_3288(6032, 248), 2);
    add_background_object(create_bgfacility11_3289(5904, 312), 2);
    add_background_object(create_bgfacility11_3289(5904, 248), 2);
    add_background_object(create_bgfacility9_3288(5872, 248), 2);
    add_background_object(create_bgfacility9_3288(6032, 120), 2);
    add_background_object(create_bgfacility11_3289(5904, 184), 2);
    add_background_object(create_bgfacility11_3289(5904, 120), 2);
    add_background_object(create_bgfacility9_3288(5872, 120), 2);
    add_background_object(create_bgfacility11_3289(5968, 312), 2);
    add_background_object(create_bgfacility11_3289(5968, 248), 2);
    add_background_object(create_bgfacility11_3289(5968, 184), 2);
    add_background_object(create_bgfacility11_3289(5968, 120), 2);
    add_background_object(create_bgfacility11_3289(5968, 376), 2);
    add_background_object(create_bgfacility9_3288(6032, 376), 2);
    add_background_object(create_bgsnowdune2_3226(6264, 384), 2);
    add_background_object(create_bgsnowdune1_3229(6328, 1184), 2);
    add_background_object(create_bgfacility11_3289(6784, 1152), 2);
    add_background_object(create_bgfacility11_3289(6848, 1152), 2);
    add_background_object(create_bgfacility11_3289(6848, 1088), 2);
    add_background_object(create_bgfacility11_3289(6848, 1024), 2);
    add_background_object(create_bgfacility11_3289(6784, 1216), 2);
    add_background_object(create_bgfacility11_3289(6784, 1280), 2);
    add_background_object(create_bgfacility11_3289(6848, 1216), 2);
    add_background_object(create_bgfacility11_3289(6848, 1280), 2);
    add_background_object(create_bgsnowdune2_3226(6624, 1240), 2);
    add_background_object(create_bgfacility11_3289(6912, 1152), 2);
    add_background_object(create_bgfacility11_3289(6912, 1088), 2);
    add_background_object(create_bgfacility11_3289(6912, 1024), 2);
    add_background_object(create_bgfacility11_3289(6912, 1216), 2);
    add_background_object(create_bgfacility9_3288(6496, 512), 2);
    add_background_object(create_bgfacility9_3288(6496, 640), 2);
    add_background_object(create_bgfacility11_3289(6432, 704), 2);
    add_background_object(create_bgfacility11_3289(6432, 640), 2);
    add_background_object(create_bgfacility11_3289(6432, 576), 2);
    add_background_object(create_bgfacility11_3289(6432, 512), 2);
    add_background_object(create_bgfacility9_3288(6400, 512), 2);
    add_background_object(create_bgfacility9_3288(6400, 640), 2);
    add_background_object(create_bgfacility9_3288(6120, 568), 2);
    add_background_object(create_bgfacility9_3288(6120, 696), 2);
    add_background_object(create_bgfacility11_3289(5992, 760), 2);
    add_background_object(create_bgfacility11_3289(5992, 696), 2);
    add_background_object(create_bgfacility11_3289(5992, 632), 2);
    add_background_object(create_bgfacility11_3289(5992, 568), 2);
    add_background_object(create_bgfacility11_3289(6056, 760), 2);
    add_background_object(create_bgfacility11_3289(6056, 696), 2);
    add_background_object(create_bgfacility11_3289(6056, 632), 2);
    add_background_object(create_bgfacility11_3289(6056, 568), 2);
    add_background_object(create_bgfacility9_3288(6360, 896), 2);
    add_background_object(create_bgfacility11_3289(6296, 960), 2);
    add_background_object(create_bgfacility11_3289(6296, 896), 2);
    add_background_object(create_bgfacility9_3288(6264, 896), 2);
    add_background_object(create_bgfacility9_3288(6360, 1024), 2);
    add_background_object(create_bgfacility11_3289(6296, 1088), 2);
    add_background_object(create_bgfacility11_3289(6296, 1024), 2);
    add_background_object(create_bgfacility9_3288(6264, 1024), 2);
    add_background_object(create_bgfacility11_3289(6296, 1152), 2);
    add_background_object(create_bgfacility9_3288(6360, 1152), 2);
    add_background_object(create_bgfacility9_3288(6264, 1152), 2);
    add_background_object(create_bgfacility9_3288(7544, 1120), 2);
    add_background_object(create_bgfacility11_3289(7576, 1152), 2);
    add_background_object(create_bgfacility11_3289(7640, 1152), 2);
    add_background_object(create_bgfacility11_3289(7704, 1152), 2);
    add_background_object(create_bgfacility9_3288(7768, 1120), 2);
    add_background_object(create_bgfacility9_3288(7768, 992), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7448, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7448, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7448, 1144), 2);
    add_background_object(create_bgdeadtree_3227(7056, 1104), 2);
    add_background_object(create_bgsnowdune2_3226(7048, 1240), 2);
    add_background_object(create_bgbackrocks1_3277(3064, 96), 2);
    add_background_object(create_bgbackrocks2_3278(3320, 96), 2);
    add_background_object(create_bgfacility11_3289(8624, 1272), 2);
    add_background_object(create_bgfacility11_3289(8624, 1208), 2);
    add_background_object(create_bgfacility11_3289(8624, 1144), 2);
    add_background_object(create_bgfacility9_3288(8592, 1208), 2);
    add_background_object(create_bgfacility9_3288(8592, 1080), 2);
    add_background_object(create_bgfacility11_3289(8624, 1080), 2);
    add_background_object(create_bgfacility9_3288(8688, 1208), 2);
    add_background_object(create_bgfacility9_3288(8688, 1080), 2);
    add_background_object(create_bgfacility10_3290(8592, 1048), 2);
    add_background_object(create_bgfacility10_3290(8688, 1048), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8336, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8336, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8488, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8488, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8024, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8024, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8176, 1288), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8176, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8768, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8768, 1000), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8872, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(8872, 1064), 2);
    add_background_object(create_bgsnowdune1_3229(8960, 856), 2);
    add_background_object(create_bgfacility11_3289(9312, 960), 2);
    add_background_object(create_bgfacility11_3289(9376, 960), 2);
    add_background_object(create_bgfacility11_3289(9312, 896), 2);
    add_background_object(create_bgfacility11_3289(9376, 896), 2);
    add_background_object(create_bgfacility11_3289(9312, 832), 2);
    add_background_object(create_bgfacility11_3289(9376, 832), 2);
    add_background_object(create_bgfacility11_3289(9312, 768), 2);
    add_background_object(create_bgfacility11_3289(9376, 768), 2);
    add_background_object(create_bgfacility9_3288(9440, 896), 2);
    add_background_object(create_bgfacility9_3288(9440, 768), 2);
    add_background_object(create_bgfacility9_3288(9280, 896), 2);
    add_background_object(create_bgfacility9_3288(9280, 768), 2);
    add_background_object(create_bgfacility11_3289(10368, 1472), 2);
    add_background_object(create_bgfacility11_3289(10368, 1408), 2);
    add_background_object(create_bgfacility9_3288(10432, 1408), 2);
    add_background_object(create_bgfacility9_3288(10336, 1408), 2);
    add_background_object(create_bgfacility10_3290(10336, 1376), 2);
    add_background_object(create_bgfacility10_3290(10432, 1376), 2);
    add_background_object(create_bgfacility11_3289(9632, 1024), 2);
    add_background_object(create_bgfacility11_3289(9696, 1024), 2);
    add_background_object(create_bgfacility11_3289(9632, 960), 2);
    add_background_object(create_bgfacility11_3289(9696, 960), 2);
    add_background_object(create_bgfacility11_3289(9632, 896), 2);
    add_background_object(create_bgfacility11_3289(9696, 896), 2);
    add_background_object(create_bgfacility11_3289(9632, 832), 2);
    add_background_object(create_bgfacility11_3289(9696, 832), 2);
    add_background_object(create_bgfacility9_3288(9760, 960), 2);
    add_background_object(create_bgfacility9_3288(9760, 832), 2);
    add_background_object(create_bgfacility9_3288(9600, 960), 2);
    add_background_object(create_bgfacility9_3288(9600, 832), 2);
    add_background_object(create_bgfacility11_3289(9952, 960), 2);
    add_background_object(create_bgfacility11_3289(10016, 960), 2);
    add_background_object(create_bgfacility11_3289(9952, 896), 2);
    add_background_object(create_bgfacility11_3289(10016, 896), 2);
    add_background_object(create_bgfacility11_3289(9952, 832), 2);
    add_background_object(create_bgfacility11_3289(10016, 832), 2);
    add_background_object(create_bgfacility11_3289(9952, 768), 2);
    add_background_object(create_bgfacility11_3289(10016, 768), 2);
    add_background_object(create_bgfacility9_3288(10080, 896), 2);
    add_background_object(create_bgfacility9_3288(10080, 768), 2);
    add_background_object(create_bgfacility9_3288(9920, 896), 2);
    add_background_object(create_bgfacility9_3288(9920, 768), 2);
    add_background_object(create_bgfacility11_3289(9632, 768), 2);
    add_background_object(create_bgfacility11_3289(9696, 768), 2);
    add_background_object(create_bgfacility9_3288(9760, 704), 2);
    add_background_object(create_bgfacility9_3288(9600, 704), 2);
    add_background_object(create_bgfacility9_3288(10144, 896), 2);
    add_background_object(create_bgfacility9_3288(10144, 768), 2);
    add_background_object(create_bgfacility11_3289(10176, 960), 2);
    add_background_object(create_bgfacility11_3289(10176, 896), 2);
    add_background_object(create_bgfacility11_3289(10176, 832), 2);
    add_background_object(create_bgfacility11_3289(10176, 768), 2);
    add_background_object(create_bgfacility9_3288(10240, 896), 2);
    add_background_object(create_bgfacility9_3288(10240, 768), 2);
    add_background_object(create_bgfacility11_3289(10176, 1152), 2);
    add_background_object(create_bgfacility11_3289(10176, 1088), 2);
    add_background_object(create_bgfacility11_3289(10176, 1024), 2);
    add_background_object(create_bgfacility9_3288(10240, 1152), 2);
    add_background_object(create_bgfacility9_3288(10240, 1024), 2);
    add_background_object(create_bgfacility11_3289(10176, 1408), 2);
    add_background_object(create_bgfacility11_3289(10176, 1344), 2);
    add_background_object(create_bgfacility11_3289(10176, 1280), 2);
    add_background_object(create_bgfacility9_3288(10240, 1408), 2);
    add_background_object(create_bgfacility9_3288(10240, 1280), 2);
    add_background_object(create_bgfacility11_3289(10176, 1216), 2);
    add_background_object(create_bgfacility11_3289(10176, 1472), 2);
    add_background_object(create_bgfacility11_3289(10656, 1472), 2);
    add_background_object(create_bgfacility11_3289(10656, 1408), 2);
    add_background_object(create_bgfacility9_3288(10624, 1408), 2);
    add_background_object(create_bgfacility9_3288(10720, 1408), 2);
    add_background_object(create_bgfacility11_3289(10848, 1472), 2);
    add_background_object(create_bgfacility11_3289(10848, 1408), 2);
    add_background_object(create_bgfacility9_3288(10816, 1408), 2);
    add_background_object(create_bgfacility9_3288(10912, 1408), 2);
    add_background_object(create_bgfacility11_3289(11040, 1472), 2);
    add_background_object(create_bgfacility11_3289(11040, 1408), 2);
    add_background_object(create_bgfacility9_3288(11008, 1408), 2);
    add_background_object(create_bgfacility9_3288(11104, 1408), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11240, 85), 2);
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
    add_object(create_gimmicksnowspire_3232(-472, 832), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_gimmicksnakedrill_3234(-240, 1944), 2);
    add_object(create_bgsolarpanel_3233(3415, 623), 2);
    add_object(create_bgsolarpanel_3233(3415, 559), 2);
    add_object(create_bgsolarpanel_3233(2663, 879), 2);
    add_object(create_bgsolarpanel_3233(2663, 815), 2);
    add_object(create_bgsolarpanel_3233(2223, 1039), 2);
    add_object(create_bgsolarpanel_3233(2223, 975), 2);
    add_object(create_bgsolarpanel_3233(4183, 287), 2);
    add_object(create_bgsolarpanel_3233(4183, 223), 2);
    add_object(create_bgsolarpanel_3233(4183, 143), 2);
    add_object(create_bgsolarpanel_3233(7439, 1255), 2);
    add_object(create_bgsolarpanel_3233(7439, 1175), 2);
    add_object(create_bgsolarpanel_3233(8327, 1255), 2);
    add_object(create_bgsolarpanel_3233(8327, 1191), 2);
    add_object(create_bgsolarpanel_3233(8327, 1095), 2);
    add_object(create_bgsolarpanel_3233(8479, 1255), 2);
    add_object(create_bgsolarpanel_3233(8479, 1159), 2);
    add_object(create_bgsolarpanel_3233(8479, 1095), 2);
    add_object(create_bgsolarpanel_3233(8015, 1255), 2);
    add_object(create_bgsolarpanel_3233(8015, 1191), 2);
    add_object(create_bgsolarpanel_3233(8015, 1095), 2);
    add_object(create_bgsolarpanel_3233(8167, 1255), 2);
    add_object(create_bgsolarpanel_3233(8167, 1159), 2);
    add_object(create_bgsolarpanel_3233(8167, 1095), 2);
    add_object(create_bgsolarpanel_3233(8759, 1111), 2);
    add_object(create_bgsolarpanel_3233(8759, 1047), 2);
    add_object(create_bgsolarpanel_3233(8759, 951), 2);
    add_object(create_bgsolarpanel_3233(8863, 1111), 2);
    add_object(create_bgsolarpanel_3233(8863, 1015), 2);
    add_object(create_bgsolarpanel_3233(8863, 951), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks1_3236(10264, 1544), 3);
    add_background_object(create_bgrocks1_3236(10624, 1216), 3);
    add_background_object(create_bgrocks1_3236(10880, 1216), 3);
    add_background_object(create_bgrocks1_3236(10624, 1088), 3);
    add_background_object(create_bgrocks1_3236(10880, 1088), 3);
    add_background_object(create_bgrocks1_3236(8448, 1344), 3);
    add_background_object(create_bgsnowflat_3258(8576, 1336), 3);
    add_background_object(create_bgrocks13_3235(7104, 1280), 3);
    add_background_object(create_bgrocks1_3236(7424, 1344), 3);
    add_background_object(create_bgsnow1_3247(7424, 1328), 3);
    add_background_object(create_bgrocks1_3236(6912, 1472), 3);
    add_background_object(create_bgrocks1_3236(6912, 1344), 3);
    add_background_object(create_bgsnowmound_3230(7320, 1304), 3);
    add_background_object(create_bgsnowmound_3230(7272, 1312), 3);
    add_background_object(create_bgsnowmound_3230(7224, 1320), 3);
    add_background_object(create_bgrocks1_3236(7680, 1344), 3);
    add_background_object(create_bgsnow1_3247(7808, 1336), 3);
    add_background_object(create_bgrocks10_3251(7504, 904), 3);
    add_background_object(create_bgrocks13_3235(6464, 1280), 3);
    add_background_object(create_bgrocks13_3235(6400, 1280), 3);
    add_background_object(create_bgsnowflat_3258(6400, 1272), 3);
    add_background_object(create_bgrocks1_3236(6656, 1344), 3);
    add_background_object(create_bgsnow1_3247(6784, 1328), 3);
    add_background_object(create_bgrocks4_3240(6144, 1152), 3);
    add_background_object(create_bgsnow2_3261(6144, 1144), 3);
    add_background_object(create_bgrocks7_3242(6272, 1184), 3);
    add_background_object(create_bgrocks13_3235(6624, 736), 3);
    add_background_object(create_bgrocks6_3249(6368, 736), 3);
    add_background_object(create_bgrocks3_3243(6496, 672), 3);
    add_background_object(create_bgrocks9_3250(6016, 576), 3);
    add_background_object(create_bgrocks16_3281(6400, 512), 3);
    add_background_object(create_bgsnowmound_3230(5472, 288), 3);
    add_background_object(create_bgrocks13_3235(5888, 384), 3);
    add_background_object(create_bgrocks13_3235(5952, 384), 3);
    add_background_object(create_bgsnowflat_3258(5888, 376), 3);
    add_background_object(create_bgrocks1_3236(5888, 448), 3);
    add_background_object(create_bgsnow1_3247(6016, 432), 3);
    add_background_object(create_bgsnowmound_3230(5168, 288), 3);
    add_background_object(create_bgrocks11_3238(4728, 200), 3);
    add_background_object(create_bgrocks1_3236(4600, 200), 3);
    add_background_object(create_bgrocks1_3236(4344, 200), 3);
    add_background_object(create_bgsnowmound_3230(4368, 544), 3);
    add_background_object(create_bgsnowmound_3230(4240, 544), 3);
    add_background_object(create_bgsnowmound_3230(4104, 616), 3);
    add_background_object(create_bgrocks13_3235(4096, 368), 3);
    add_background_object(create_bgrocks13_3235(4160, 368), 3);
    add_background_object(create_bgsnowflat_3258(4096, 352), 3);
    add_background_object(create_bgrocks11_3238(1664, 960), 3);
    add_background_object(create_bgsnowmound_3230(3536, 216), 3);
    add_background_object(create_bgrocks8_3254(3424, 256), 3);
    add_background_object(create_bgrocks8_3254(3360, 240), 3);
    add_background_object(create_bgrocks8_3254(3488, 240), 3);
    add_background_object(create_bgsnow9_3245(3600, 232), 3);
    add_background_object(create_bgsnow8_3252(3360, 232), 3);
    add_background_object(create_bgsnowmound_3230(3704, 672), 3);
    add_background_object(create_bgrocks1_3236(3328, 704), 3);
    add_background_object(create_bgsnowmound_3230(2976, 536), 3);
    add_background_object(create_bgsnowmound_3230(3088, 728), 3);
    add_background_object(create_bgsnowmound_3230(3280, 672), 3);
    add_background_object(create_bgsnowmound_3230(2936, 800), 3);
    add_background_object(create_bgsnowslope1_3248(2728, 872), 3);
    add_background_object(create_bgrocks1_3236(1880, 1088), 3);
    add_background_object(create_bgrocks1_3236(2344, 1088), 3);
    add_background_object(create_bgrocks5_3244(2432, 960), 3);
    add_background_object(create_bgrocks14_3239(2368, 992), 3);
    add_background_object(create_bgrocks1_3236(2304, 1104), 3);
    add_background_object(create_bgrocks1_3236(2048, 1104), 3);
    add_background_object(create_bgrocks4_3240(1920, 960), 3);
    add_background_object(create_bgrocks12_3263(2048, 992), 3);
    add_background_object(create_bgrocks17_3291(2320, 576), 3);
    add_background_object(create_bgrocks16_3281(2464, 576), 3);
    add_background_object(create_bgrocks13_3235(2336, 576), 3);
    add_background_object(create_bgrocks13_3235(2400, 576), 3);
    add_background_object(create_bgsnowslope2_3246(1192, 824), 3);
    add_background_object(create_bgsnowslope1_3248(1192, 1000), 3);
    add_background_object(create_bgsnowmound_3230(-160, 1936), 3);
    add_background_object(create_bgsnowmound_3230(-416, 1936), 3);
    add_background_object(create_bgrocks1_3236(0, 1088), 3);
    add_background_object(create_bgrocks1_3236(0, 1216), 3);
    add_background_object(create_bgsnow1_3247(128, 1072), 3);
    add_background_object(create_bgsnow1_3247(0, 1072), 3);
    add_background_object(create_bgdeadtree_3227(-544, 1400), 3);
    add_background_object(create_bgrocks1_3236(-592, 1392), 3);
    add_background_object(create_bgrocks10_3251(-544, 1392), 3);
    add_background_object(create_bgrocks11_3238(-568, 1400), 3);
    add_background_object(create_bgrocks12_3263(-528, 1408), 3);
    add_background_object(create_bgrocks13_3235(-520, 1424), 3);
    add_background_object(create_bgrocks14_3239(-536, 1424), 3);
    add_background_object(create_bgrocks2_3241(-528, 1400), 3);
    add_background_object(create_bgrocks3_3243(-536, 1400), 3);
    add_background_object(create_bgrocks4_3240(-528, 1392), 3);
    add_background_object(create_bgrocks5_3244(-528, 1392), 3);
    add_background_object(create_bgrocks6_3249(-528, 1424), 3);
    add_background_object(create_bgrocks7_3242(-520, 1424), 3);
    add_background_object(create_bgrocks8_3254(-528, 1432), 3);
    add_background_object(create_bgrocks9_3250(-472, 1392), 3);
    add_background_object(create_bgsnow1_3247(-520, 1416), 3);
    add_background_object(create_bgsnow10_3267(-496, 1408), 3);
    add_background_object(create_bgsnow11_3253(-488, 1400), 3);
    add_background_object(create_bgsnow12_3268(-488, 1424), 3);
    add_background_object(create_bgsnow2_3261(-520, 1432), 3);
    add_background_object(create_bgsnow3_3260(-520, 1424), 3);
    add_background_object(create_bgsnow4_3262(-520, 1424), 3);
    add_background_object(create_bgsnow5_3255(-504, 1432), 3);
    add_background_object(create_bgsnow6_3256(-504, 1424), 3);
    add_background_object(create_bgsnow7_3259(-496, 1432), 3);
    add_background_object(create_bgsnow8_3252(-480, 1440), 3);
    add_background_object(create_bgsnow9_3245(-448, 1440), 3);
    add_background_object(create_bgsnowdune1_3229(-568, 1424), 3);
    add_background_object(create_bgsnowdune2_3226(-576, 1416), 3);
    add_background_object(create_bgsnowflat_3258(-504, 1440), 3);
    add_background_object(create_bgsnowmound_3230(-512, 1448), 3);
    add_background_object(create_bgsnowslope1_3248(-496, 1424), 3);
    add_background_object(create_bgsnowslope2_3246(-488, 1440), 3);
    add_background_object(create_bgsolarpanelpipe_3228(-464, 1440), 3);
    add_background_object(create_bgsnow1_3247(-128, 1072), 3);
    add_background_object(create_bgspiralslide_3264(2480, 656), 3);
    add_background_object(create_bgspiralslidebottom_3266(2480, 800), 3);
    add_background_object(create_bgrocks1_3236(256, 1088), 3);
    add_background_object(create_bgrocks1_3236(256, 1216), 3);
    add_background_object(create_bgsnow1_3247(384, 1072), 3);
    add_background_object(create_bgsnow1_3247(256, 1072), 3);
    add_background_object(create_bgrocks1_3236(0, 1344), 3);
    add_background_object(create_bgrocks1_3236(256, 1344), 3);
    add_background_object(create_bgrocks1_3236(0, 1472), 3);
    add_background_object(create_bgrocks1_3236(256, 1472), 3);
    add_background_object(create_bgrocks1_3236(512, 1088), 3);
    add_background_object(create_bgrocks1_3236(512, 1216), 3);
    add_background_object(create_bgsnow1_3247(640, 1072), 3);
    add_background_object(create_bgsnow1_3247(512, 1072), 3);
    add_background_object(create_bgrocks1_3236(512, 1344), 3);
    add_background_object(create_bgrocks1_3236(512, 1472), 3);
    add_background_object(create_bgrocks1_3236(768, 1088), 3);
    add_background_object(create_bgrocks1_3236(768, 1216), 3);
    add_background_object(create_bgsnow1_3247(896, 1072), 3);
    add_background_object(create_bgsnow1_3247(768, 1072), 3);
    add_background_object(create_bgrocks1_3236(768, 1344), 3);
    add_background_object(create_bgrocks1_3236(768, 1472), 3);
    add_background_object(create_bgrocks1_3236(1024, 1088), 3);
    add_background_object(create_bgrocks1_3236(1024, 1216), 3);
    add_background_object(create_bgsnow1_3247(1152, 1072), 3);
    add_background_object(create_bgsnow1_3247(1024, 1072), 3);
    add_background_object(create_bgrocks1_3236(1024, 1344), 3);
    add_background_object(create_bgrocks1_3236(1024, 1472), 3);
    add_background_object(create_bgrocks1_3236(1280, 1216), 3);
    add_background_object(create_bgrocks1_3236(1280, 1344), 3);
    add_background_object(create_bgrocks1_3236(1280, 1472), 3);
    add_background_object(create_bgrocks1_3236(1536, 832), 3);
    add_background_object(create_bgrocks1_3236(1536, 960), 3);
    add_background_object(create_bgrocks1_3236(1280, 1088), 3);
    add_background_object(create_bgrocks10_3251(1264, 832), 3);
    add_background_object(create_bgrocks10_3251(1264, 960), 3);
    add_background_object(create_bgrocks1_3236(1280, 704), 3);
    add_background_object(create_bgrocks1_3236(1024, 704), 3);
    add_background_object(create_bgrocks10_3251(1008, 704), 3);
    add_background_object(create_bgrocks1_3236(1280, 576), 3);
    add_background_object(create_bgrocks1_3236(1024, 576), 3);
    add_background_object(create_bgrocks10_3251(1008, 576), 3);
    add_background_object(create_bgsnow1_3247(1024, 560), 3);
    add_background_object(create_bgsnow9_3245(1008, 560), 3);
    add_background_object(create_bgsnow1_3247(1152, 560), 3);
    add_background_object(create_bgsnow1_3247(1280, 560), 3);
    add_background_object(create_bgsnow1_3247(1408, 560), 3);
    add_background_object(create_bgrocks4_3240(1536, 576), 3);
    add_background_object(create_bgrocks2_3241(1664, 608), 3);
    add_background_object(create_bgrocks7_3242(1792, 672), 3);
    add_background_object(create_bgrocks1_3236(1536, 704), 3);
    add_background_object(create_bgrocks1_3236(1792, 704), 3);
    add_background_object(create_bgsnow1_3247(1920, 688), 3);
    add_background_object(create_bgrocks9_3250(2048, 704), 3);
    add_background_object(create_bgsnow8_3252(2048, 688), 3);
    add_background_object(create_bgrocks8_3254(1920, 824), 3);
    add_background_object(create_bgrocks1_3236(2560, 576), 3);
    add_background_object(create_bgrocks10_3251(2544, 576), 3);
    add_background_object(create_bgrocks1_3236(2560, 448), 3);
    add_background_object(create_bgrocks10_3251(2544, 448), 3);
    add_background_object(create_bgrocks1_3236(2048, 320), 3);
    add_background_object(create_bgrocks10_3251(2032, 320), 3);
    add_background_object(create_bgrocks1_3236(2560, 320), 3);
    add_background_object(create_bgrocks8_3254(2048, 432), 3);
    add_background_object(create_bgrocks8_3254(2176, 432), 3);
    add_background_object(create_bgrocks1_3236(2048, 192), 3);
    add_background_object(create_bgrocks10_3251(2032, 192), 3);
    add_background_object(create_bgrocks1_3236(2560, 192), 3);
    add_background_object(create_bgrocks1_3236(2304, 320), 3);
    add_background_object(create_bgrocks8_3254(2304, 432), 3);
    add_background_object(create_bgrocks8_3254(2432, 432), 3);
    add_background_object(create_bgrocks1_3236(2304, 192), 3);
    add_background_object(create_bgrocks1_3236(2048, 64), 3);
    add_background_object(create_bgrocks10_3251(2032, 64), 3);
    add_background_object(create_bgrocks1_3236(2560, 64), 3);
    add_background_object(create_bgrocks1_3236(2304, 64), 3);
    add_background_object(create_bgrocks1_3236(2048, -64), 3);
    add_background_object(create_bgrocks10_3251(2032, -64), 3);
    add_background_object(create_bgrocks1_3236(2560, -64), 3);
    add_background_object(create_bgrocks1_3236(2304, -64), 3);
    add_background_object(create_bgsnow1_3247(2336, 560), 3);
    add_background_object(create_bgsnow8_3252(2464, 560), 3);
    add_background_object(create_bgsnow9_3245(2320, 560), 3);
    add_background_object(create_bgspiralslidetop_3265(2464, 560), 3);
    add_background_object(create_bgrocks1_3236(1280, 832), 3);
    add_background_object(create_bgrocks1_3236(1280, 960), 3);
    add_background_object(create_bgrocks1_3236(1536, 1088), 3);
    add_background_object(create_bgrocks1_3236(1792, 1088), 3);
    add_background_object(create_bgrocks1_3236(1536, 1216), 3);
    add_background_object(create_bgrocks1_3236(1792, 1216), 3);
    add_background_object(create_bgrocks1_3236(2048, 1216), 3);
    add_background_object(create_bgrocks1_3236(2304, 1216), 3);
    add_background_object(create_bgrocks1_3236(2560, 960), 3);
    add_background_object(create_bgrocks1_3236(2560, 1088), 3);
    add_background_object(create_bgrocks1_3236(2560, 1216), 3);
    add_background_object(create_bgsnow1_3247(2560, 944), 3);
    add_background_object(create_bgsnow1_3247(2688, 944), 3);
    add_background_object(create_bgspiralslide_3264(2064, 784), 3);
    add_background_object(create_bgspiralslidebottom_3266(2064, 928), 3);
    add_background_object(create_bgspiralslidetop_3265(2048, 688), 3);
    add_background_object(create_bgrocks1_3236(2816, 960), 3);
    add_background_object(create_bgrocks1_3236(2816, 832), 3);
    add_background_object(create_bgrocks1_3236(2816, 1088), 3);
    add_background_object(create_bgrocks10_3251(2800, 832), 3);
    add_background_object(create_bgsnow1_3247(2816, 816), 3);
    add_background_object(create_bgsnow9_3245(2800, 816), 3);
    add_background_object(create_bgrocks9_3250(2816, 576), 3);
    add_background_object(create_bgrocks9_3250(2816, 448), 3);
    add_background_object(create_bgrocks17_3291(2912, 568), 3);
    add_background_object(create_bgrocks16_3281(3056, 568), 3);
    add_background_object(create_bgrocks13_3235(2928, 568), 3);
    add_background_object(create_bgrocks13_3235(2992, 568), 3);
    add_background_object(create_bgsnow1_3247(2928, 552), 3);
    add_background_object(create_bgsnow8_3252(3056, 552), 3);
    add_background_object(create_bgsnow9_3245(2912, 552), 3);
    add_background_object(create_bgsnow1_3247(2944, 816), 3);
    add_background_object(create_bgrocks1_3236(3072, 832), 3);
    add_background_object(create_bgrocks13_3235(3072, 768), 3);
    add_background_object(create_bgrocks13_3235(3136, 768), 3);
    add_background_object(create_bgrocks11_3238(3200, 704), 3);
    add_background_object(create_bgrocks1_3236(3072, 960), 3);
    add_background_object(create_bgrocks17_3291(3056, 768), 3);
    add_background_object(create_bgrocks1_3236(3328, 832), 3);
    add_background_object(create_bgrocks1_3236(3328, 960), 3);
    add_background_object(create_bgsnow1_3247(3200, 688), 3);
    add_background_object(create_bgsnowflat_3258(3328, 688), 3);
    add_background_object(create_bgrocks11_3238(2688, 320), 3);
    add_background_object(create_bgrocks1_3236(2816, 192), 3);
    add_background_object(create_bgrocks1_3236(2816, 64), 3);
    add_background_object(create_bgrocks1_3236(2816, -64), 3);
    add_background_object(create_bgrocks1_3236(3072, 192), 3);
    add_background_object(create_bgrocks1_3236(3072, -24), 3);
    add_background_object(create_bgrocks9_3250(3328, 192), 3);
    add_background_object(create_bgrocks9_3250(3328, -24), 3);
    add_background_object(create_bgrocks9_3250(2944, 320), 3);
    add_background_object(create_bgsnowflat_3258(3456, 688), 3);
    add_background_object(create_bgrocks1_3236(3584, 704), 3);
    add_background_object(create_bgsnow1_3247(3584, 688), 3);
    add_background_object(create_bgsnow1_3247(3712, 688), 3);
    add_background_object(create_bgrocks1_3236(3840, 704), 3);
    add_background_object(create_bgsnowflat_3258(3840, 688), 3);
    add_background_object(create_bgsnowflat_3258(3968, 688), 3);
    add_background_object(create_bgrocks1_3236(3840, 368), 3);
    add_background_object(create_bgrocks1_3236(3840, 240), 3);
    add_background_object(create_bgrocks1_3236(3840, -24), 3);
    add_background_object(create_bgrocks10_3251(3824, 368), 3);
    add_background_object(create_bgrocks10_3251(3824, 240), 3);
    add_background_object(create_bgrocks10_3251(3824, -24), 3);
    add_background_object(create_bgrocks17_3291(3472, 432), 3);
    add_background_object(create_bgrocks16_3281(3616, 432), 3);
    add_background_object(create_bgrocks13_3235(3488, 432), 3);
    add_background_object(create_bgrocks13_3235(3552, 432), 3);
    add_background_object(create_bgsnow1_3247(3488, 416), 3);
    add_background_object(create_bgsnow8_3252(3616, 416), 3);
    add_background_object(create_bgsnow9_3245(3472, 416), 3);
    add_background_object(create_bgsnow9_3245(3824, 232), 3);
    add_background_object(create_bgsnowflat_3258(3840, 232), 3);
    add_background_object(create_bgsnow1_3247(3968, 232), 3);
    add_background_object(create_bgsnow8_3252(3616, 232), 3);
    add_background_object(create_bgsnow9_3245(3344, 232), 3);
    add_background_object(create_bgsnow1_3247(3488, 232), 3);
    add_background_object(create_bgsnowflat_3258(3360, 232), 3);
    add_background_object(create_bgrocks9_3250(4096, 368), 3);
    add_background_object(create_bgrocks9_3250(4096, 240), 3);
    add_background_object(create_bgsnow8_3252(4096, 232), 3);
    add_background_object(create_bgrocks1_3236(3584, 832), 3);
    add_background_object(create_bgrocks1_3236(3840, 832), 3);
    add_background_object(create_bgrocks1_3236(3584, 960), 3);
    add_background_object(create_bgrocks1_3236(3840, 960), 3);
    add_background_object(create_bgsnow9_3245(1096, 920), 3);
    add_background_object(create_bgsnow8_3252(1112, 920), 3);
    add_background_object(create_bgrocks1_3236(4096, 704), 3);
    add_background_object(create_bgrocks1_3236(4096, 832), 3);
    add_background_object(create_bgrocks11_3238(4224, 576), 3);
    add_background_object(create_bgrocks13_3235(4096, 640), 3);
    add_background_object(create_bgrocks13_3235(4160, 640), 3);
    add_background_object(create_bgrocks17_3291(4080, 640), 3);
    add_background_object(create_bgsnow1_3247(4224, 560), 3);
    add_background_object(create_bgsnow1_3247(4352, 560), 3);
    add_background_object(create_bgrocks1_3236(4352, 704), 3);
    add_background_object(create_bgrocks11_3238(4992, 576), 3);
    add_background_object(create_bgrocks1_3236(5120, 704), 3);
    add_background_object(create_bgrocks1_3236(5120, 576), 3);
    add_background_object(create_bgrocks1_3236(4352, 832), 3);
    add_background_object(create_bgrocks1_3236(5120, 832), 3);
    add_background_object(create_bgrocks1_3236(4096, 960), 3);
    add_background_object(create_bgrocks1_3236(5120, 448), 3);
    add_background_object(create_bgrocks1_3236(5120, 320), 3);
    add_background_object(create_bgrocks10_3251(5104, 320), 3);
    add_background_object(create_bgsnowflat_3258(4992, 560), 3);
    add_background_object(create_bgrocks10_3251(5104, 448), 3);
    add_background_object(create_bgrocks16_3281(4224, 368), 3);
    add_background_object(create_bgsnow8_3252(4224, 352), 3);
    add_background_object(create_bgrocks1_3236(4608, 704), 3);
    add_background_object(create_bgrocks1_3236(4608, 832), 3);
    add_background_object(create_bgrocks1_3236(4864, 704), 3);
    add_background_object(create_bgrocks1_3236(4864, 832), 3);
    add_background_object(create_bgsnowmound_3230(4624, 544), 3);
    add_background_object(create_bgsnowmound_3230(4496, 544), 3);
    add_background_object(create_bgrocks11_3238(4480, 576), 3);
    add_background_object(create_bgsnow1_3247(4480, 560), 3);
    add_background_object(create_bgsnow1_3247(4608, 560), 3);
    add_background_object(create_bgsnowmound_3230(4752, 544), 3);
    add_background_object(create_bgrocks11_3238(4736, 576), 3);
    add_background_object(create_bgsnow1_3247(4736, 560), 3);
    add_background_object(create_bgsnow1_3247(4864, 560), 3);
    add_background_object(create_bgsnowmound_3230(4488, 168), 3);
    add_background_object(create_bgsnowmound_3230(4360, 168), 3);
    add_background_object(create_bgsnow1_3247(4344, 184), 3);
    add_background_object(create_bgsnow1_3247(4472, 184), 3);
    add_background_object(create_bgsnowmound_3230(4744, 168), 3);
    add_background_object(create_bgsnowmound_3230(4616, 168), 3);
    add_background_object(create_bgsnow1_3247(4600, 184), 3);
    add_background_object(create_bgsnow1_3247(4728, 184), 3);
    add_background_object(create_bgsnowmound_3230(4872, 168), 3);
    add_background_object(create_bgsnow1_3247(4856, 184), 3);
    add_background_object(create_bgrocks8_3254(4344, 312), 3);
    add_background_object(create_bgrocks8_3254(4472, 312), 3);
    add_background_object(create_bgrocks8_3254(4600, 312), 3);
    add_background_object(create_bgrocks8_3254(4728, 312), 3);
    add_background_object(create_bgrocks8_3254(4856, 312), 3);
    add_background_object(create_bgrocks10_3251(4328, 200), 3);
    add_background_object(create_bgrocks9_3250(4984, 200), 3);
    add_background_object(create_bgsnow8_3252(4984, 184), 3);
    add_background_object(create_bgsnow9_3245(4328, 184), 3);
    add_background_object(create_bgsnow9_3245(5104, 304), 3);
    add_background_object(create_bgrocks1_3236(5376, 320), 3);
    add_background_object(create_bgrocks1_3236(5632, 320), 3);
    add_background_object(create_bgsnowflat_3258(5248, 304), 3);
    add_background_object(create_bgsnowflat_3258(5376, 304), 3);
    add_background_object(create_bgsnowflat_3258(5504, 304), 3);
    add_background_object(create_bgsnowflat_3258(5632, 304), 3);
    add_background_object(create_bgsnowflat_3258(5760, 304), 3);
    add_background_object(create_bgrocks16_3281(5888, 320), 3);
    add_background_object(create_bgrocks1_3236(5376, 448), 3);
    add_background_object(create_bgrocks1_3236(5632, 448), 3);
    add_background_object(create_bgrocks16_3281(6016, 384), 3);
    add_background_object(create_bgsnow8_3252(5888, 304), 3);
    add_background_object(create_bgsnow8_3252(6016, 376), 3);
    add_background_object(create_bgsnowflat_3258(5120, 304), 3);
    add_background_object(create_bgrocks1_3236(6144, 448), 3);
    add_background_object(create_bgsnow1_3247(6144, 432), 3);
    add_background_object(create_bgsnow1_3247(6272, 432), 3);
    add_background_object(create_bgrocks1_3236(5872, -8), 3);
    add_background_object(create_bgrocks10_3251(5856, -8), 3);
    add_background_object(create_bgrocks9_3250(6128, -8), 3);
    add_background_object(create_bgrocks13_3235(6400, 448), 3);
    add_background_object(create_bgrocks13_3235(6464, 448), 3);
    add_background_object(create_bgsnow1_3247(6400, 432), 3);
    add_background_object(create_bgrocks8_3254(6400, 504), 3);
    add_background_object(create_bgrocks8_3254(6272, 568), 3);
    add_background_object(create_bgrocks8_3254(6144, 568), 3);
    add_background_object(create_bgrocks1_3236(5376, 576), 3);
    add_background_object(create_bgrocks1_3236(5632, 704), 3);
    add_background_object(create_bgrocks1_3236(5632, 832), 3);
    add_background_object(create_bgrocks8_3254(6016, 568), 3);
    add_background_object(create_bgrocks1_3236(5632, 576), 3);
    add_background_object(create_bgrocks9_3250(6144, 832), 3);
    add_background_object(create_bgrocks16_3281(6528, 448), 3);
    add_background_object(create_bgsnow8_3252(6528, 432), 3);
    add_background_object(create_bgrocks1_3236(6328, 0), 3);
    add_background_object(create_bgrocks1_3236(6328, 128), 3);
    add_background_object(create_bgrocks10_3251(6312, 0), 3);
    add_background_object(create_bgrocks10_3251(6312, 128), 3);
    add_background_object(create_bgrocks9_3250(6584, 128), 3);
    add_background_object(create_bgrocks9_3250(6584, 0), 3);
    add_background_object(create_bgrocks8_3254(6328, 248), 3);
    add_background_object(create_bgrocks8_3254(6456, 248), 3);
    add_background_object(create_bgrocks1_3236(6752, 0), 3);
    add_background_object(create_bgrocks1_3236(6752, 128), 3);
    add_background_object(create_bgrocks10_3251(6736, 0), 3);
    add_background_object(create_bgrocks10_3251(6736, 128), 3);
    add_background_object(create_bgrocks1_3236(6752, 256), 3);
    add_background_object(create_bgrocks1_3236(6752, 384), 3);
    add_background_object(create_bgrocks10_3251(6736, 256), 3);
    add_background_object(create_bgrocks1_3236(6752, 512), 3);
    add_background_object(create_bgrocks14_3239(6688, 480), 3);
    add_background_object(create_bgrocks14_3239(6624, 576), 3);
    add_background_object(create_bgrocks13_3235(6688, 576), 3);
    add_background_object(create_bgrocks1_3236(6752, 640), 3);
    add_background_object(create_bgrocks1_3236(6752, 768), 3);
    add_background_object(create_bgrocks1_3236(6496, 768), 3);
    add_background_object(create_bgrocks13_3235(6688, 640), 3);
    add_background_object(create_bgrocks13_3235(6624, 672), 3);
    add_background_object(create_bgrocks13_3235(6688, 704), 3);
    add_background_object(create_bgrocks1_3236(6240, 768), 3);
    add_background_object(create_bgsnow1_3247(6240, 760), 3);
    add_background_object(create_bgrocks1_3236(5376, 704), 3);
    add_background_object(create_bgrocks1_3236(5376, 832), 3);
    add_background_object(create_bgrocks1_3236(5888, 832), 3);
    add_background_object(create_bgsnow1_3247(6016, 816), 3);
    add_background_object(create_bgsnow8_3252(6144, 816), 3);
    add_background_object(create_bgrocks10_3251(6224, 768), 3);
    add_background_object(create_bgsnow9_3245(6224, 760), 3);
    add_background_object(create_bgspiralslide_3264(6160, 912), 3);
    add_background_object(create_bgspiralslidebottom_3266(6160, 1056), 3);
    add_background_object(create_bgspiralslidetop_3265(6144, 816), 3);
    add_background_object(create_bgrocks9_3250(6016, 704), 3);
    add_background_object(create_bgrocks11_3238(5760, 576), 3);
    add_background_object(create_bgrocks11_3238(5760, 704), 3);
    add_background_object(create_bgrocks8_3254(6240, 888), 3);
    add_background_object(create_bgrocks8_3254(6368, 888), 3);
    add_background_object(create_bgrocks8_3254(6496, 888), 3);
    add_background_object(create_bgrocks1_3236(5888, 960), 3);
    add_background_object(create_bgrocks1_3236(5632, 960), 3);
    add_background_object(create_bgrocks1_3236(5632, 1088), 3);
    add_background_object(create_bgrocks1_3236(5888, 1088), 3);
    add_background_object(create_bgrocks1_3236(5888, 1216), 3);
    add_background_object(create_bgrocks1_3236(5632, 1216), 3);
    add_background_object(create_bgrocks1_3236(6144, 1216), 3);
    add_background_object(create_bgrocks9_3250(6144, 960), 3);
    add_background_object(create_bgrocks9_3250(6144, 1088), 3);
    add_background_object(create_bgsnow4_3262(6272, 1176), 3);
    add_background_object(create_bgrocks1_3236(6144, 1344), 3);
    add_background_object(create_bgrocks1_3236(5888, 1344), 3);
    add_background_object(create_bgrocks1_3236(6400, 1344), 3);
    add_background_object(create_bgrocks10_3251(6512, 1088), 3);
    add_background_object(create_bgrocks10_3251(6512, 1216), 3);
    add_background_object(create_bgrocks9_3250(6400, 1216), 3);
    add_background_object(create_bgsnow8_3252(6400, 1208), 3);
    add_background_object(create_bgsnow9_3245(6512, 1080), 3);
    add_background_object(create_bgrocks13_3235(6528, 1280), 3);
    add_background_object(create_bgrocks13_3235(6528, 1216), 3);
    add_background_object(create_bgrocks13_3235(6528, 1152), 3);
    add_background_object(create_bgrocks13_3235(6528, 1088), 3);
    add_background_object(create_bgsnow12_3268(6528, 1080), 3);
    add_background_object(create_bgsnow1_3247(6592, 1328), 3);
    add_background_object(create_bgrocks9_3250(6592, 1216), 3);
    add_background_object(create_bgrocks9_3250(6592, 1088), 3);
    add_background_object(create_bgsnow8_3252(6592, 1080), 3);
    add_background_object(create_bgrocks10_3251(6736, 896), 3);
    add_background_object(create_bgrocks8_3254(6624, 888), 3);
    add_background_object(create_bgrocks1_3236(6752, 896), 3);
    add_background_object(create_bgrocks13_3235(6752, 1024), 3);
    add_background_object(create_bgrocks13_3235(6752, 1088), 3);
    add_background_object(create_bgrocks10_3251(6736, 1024), 3);
    add_background_object(create_bgrocks13_3235(6720, 1280), 3);
    add_background_object(create_bgrocks17_3291(6704, 1280), 3);
    add_background_object(create_bgrocks16_3281(6784, 1280), 3);
    add_background_object(create_bgsnow9_3245(6704, 1272), 3);
    add_background_object(create_bgsnow8_3252(6784, 1272), 3);
    add_background_object(create_bgsnow12_3268(6720, 1272), 3);
    add_background_object(create_bgrocks1_3236(6656, 1472), 3);
    add_background_object(create_bgrocks1_3236(6400, 1472), 3);
    add_background_object(create_bgrocks1_3236(6144, 1472), 3);
    add_background_object(create_bgrocks1_3236(5888, 1472), 3);
    add_background_object(create_bgrocks13_3235(6816, 1088), 3);
    add_background_object(create_bgrocks13_3235(6816, 1024), 3);
    add_background_object(create_bgrocks9_3250(6880, 1024), 3);
    add_background_object(create_bgrocks1_3236(7168, 1472), 3);
    add_background_object(create_bgrocks1_3236(7168, 1344), 3);
    add_background_object(create_bgrocks13_3235(6912, 1280), 3);
    add_background_object(create_bgrocks17_3291(6896, 1280), 3);
    add_background_object(create_bgsnow9_3245(6896, 1272), 3);
    add_background_object(create_bgsnow12_3268(6912, 1272), 3);
    add_background_object(create_bgrocks13_3235(6976, 1280), 3);
    add_background_object(create_bgrocks13_3235(6976, 1216), 3);
    add_background_object(create_bgrocks13_3235(6976, 1152), 3);
    add_background_object(create_bgrocks10_3251(6960, 1152), 3);
    add_background_object(create_bgsnow12_3268(6976, 1144), 3);
    add_background_object(create_bgsnow9_3245(6960, 1144), 3);
    add_background_object(create_bgrocks8_3254(6880, 1008), 3);
    add_background_object(create_bgrocks1_3236(7008, 0), 3);
    add_background_object(create_bgrocks1_3236(7008, 128), 3);
    add_background_object(create_bgrocks1_3236(7008, 256), 3);
    add_background_object(create_bgrocks1_3236(7008, 384), 3);
    add_background_object(create_bgrocks1_3236(7008, 512), 3);
    add_background_object(create_bgrocks1_3236(7008, 640), 3);
    add_background_object(create_bgrocks1_3236(7008, 768), 3);
    add_background_object(create_bgrocks9_3250(7008, 896), 3);
    add_background_object(create_bgrocks1_3236(7264, 640), 3);
    add_background_object(create_bgrocks1_3236(7264, 768), 3);
    add_background_object(create_bgrocks1_3236(7520, 896), 3);
    add_background_object(create_bgrocks1_3236(7520, 1024), 3);
    add_background_object(create_bgrocks10_3251(7504, 1024), 3);
    add_background_object(create_bgrocks1_3236(7424, 1472), 3);
    add_background_object(create_bgsnowflat_3258(7296, 1328), 3);
    add_background_object(create_bgrocks11_3238(7536, 1280), 3);
    add_background_object(create_bgrocks1_3236(7680, 1472), 3);
    add_background_object(create_bgrocks9_3250(7776, 1024), 3);
    add_background_object(create_bgrocks1_3236(7776, 896), 3);
    add_background_object(create_bgrocks8_3254(7904, 1016), 3);
    add_background_object(create_bgrocks8_3254(7776, 1016), 3);
    add_background_object(create_bgrocks1_3236(7936, 1344), 3);
    add_background_object(create_bgrocks1_3236(7936, 1472), 3);
    add_background_object(create_bgsnow1_3247(7936, 1336), 3);
    add_background_object(create_bgsnow1_3247(8064, 1336), 3);
    add_background_object(create_bgrocks1_3236(7520, 768), 3);
    add_background_object(create_bgrocks1_3236(7520, 640), 3);
    add_background_object(create_bgsnow1_3247(7168, 1328), 3);
    add_background_object(create_bgrocks8_3254(7392, 888), 3);
    add_background_object(create_bgrocks8_3254(7264, 888), 3);
    add_background_object(create_bgrocks8_3254(7136, 888), 3);
    add_background_object(create_bgrocks8_3254(7008, 888), 3);
    add_background_object(create_bgsnow12_3268(7104, 1272), 3);
    add_background_object(create_bgrocks13_3235(7040, 1280), 3);
    add_background_object(create_bgrocks13_3235(7040, 1216), 3);
    add_background_object(create_bgsnow12_3268(7040, 1216), 3);
    add_background_object(create_bgrocks16_3281(7040, 1168), 3);
    add_background_object(create_bgsnow8_3252(7040, 1144), 3);
    add_background_object(create_bgrocks16_3281(7104, 1224), 3);
    add_background_object(create_bgsnow8_3252(7104, 1216), 3);
    add_background_object(create_bgrocks16_3281(7168, 1280), 3);
    add_background_object(create_bgsnow8_3252(7168, 1272), 3);
    add_background_object(create_bgsnow1_3247(3200, 176), 3);
    add_background_object(create_bgsnowflat_3258(3072, 176), 3);
    add_background_object(create_bgrocks9_3250(3072, 64), 3);
    add_background_object(create_bgsnow8_3252(3328, 176), 3);
    add_background_object(create_bgsnow9_3245(6168, 320), 3);
    add_background_object(create_bgsnow8_3252(6184, 320), 3);
    add_background_object(create_bgsnow9_3245(6248, 320), 3);
    add_background_object(create_bgsnow8_3252(6264, 320), 3);
    add_background_object(create_bgrocks1_3236(7776, 768), 3);
    add_background_object(create_bgrocks1_3236(7776, 640), 3);
    add_background_object(create_bgrocks9_3250(8032, 640), 3);
    add_background_object(create_bgrocks9_3250(8032, 768), 3);
    add_background_object(create_bgrocks9_3250(8032, 896), 3);
    add_background_object(create_bgrocks1_3236(7776, 512), 3);
    add_background_object(create_bgrocks1_3236(7776, 384), 3);
    add_background_object(create_bgrocks9_3250(8032, 384), 3);
    add_background_object(create_bgrocks9_3250(8032, 512), 3);
    add_background_object(create_bgrocks1_3236(7776, 256), 3);
    add_background_object(create_bgrocks1_3236(7776, 128), 3);
    add_background_object(create_bgrocks9_3250(8032, 128), 3);
    add_background_object(create_bgrocks9_3250(8032, 256), 3);
    add_background_object(create_bgrocks1_3236(7776, 0), 3);
    add_background_object(create_bgrocks9_3250(8032, 0), 3);
    add_background_object(create_bgrocks1_3236(8192, 1344), 3);
    add_background_object(create_bgrocks1_3236(8192, 1472), 3);
    add_background_object(create_bgsnow1_3247(8192, 1336), 3);
    add_background_object(create_bgsnow1_3247(8320, 1336), 3);
    add_background_object(create_bgrocks1_3236(8448, 1472), 3);
    add_background_object(create_bgsnow1_3247(8448, 1336), 3);
    add_background_object(create_bgrocks1_3236(8704, 1472), 3);
    add_background_object(create_bgrocks1_3236(8704, 1344), 3);
    add_background_object(create_bgrocks1_3236(8704, 1216), 3);
    add_background_object(create_bgrocks1_3236(8960, 1088), 3);
    add_background_object(create_bgrocks1_3236(8960, 960), 3);
    add_background_object(create_bgrocks10_3251(8688, 1216), 3);
    add_background_object(create_bgrocks10_3251(8944, 960), 3);
    add_background_object(create_bgrocks1_3236(8960, 1216), 3);
    add_background_object(create_bgrocks1_3236(8960, 1344), 3);
    add_background_object(create_bgrocks1_3236(8960, 1472), 3);
    add_background_object(create_bgsnow9_3245(8688, 1208), 3);
    add_background_object(create_bgsnowflat_3258(8704, 1208), 3);
    add_background_object(create_bgsnowflat_3258(8832, 1208), 3);
    add_background_object(create_bgrocks10_3251(8944, 1088), 3);
    add_background_object(create_bgsnow9_3245(8944, 944), 3);
    add_background_object(create_bgsnow1_3247(8960, 944), 3);
    add_background_object(create_bgsnow1_3247(9088, 944), 3);
    add_background_object(create_bgrocks1_3236(9248, 1088), 3);
    add_background_object(create_bgrocks9_3250(9216, 960), 3);
    add_background_object(create_bgsnow8_3252(9216, 944), 3);
    add_background_object(create_bgfacility1_3292(9248, 1024), 3);
    add_background_object(create_bgfacility3_3293(9504, 1024), 3);
    add_background_object(create_bgfacility2_3294(9216, 1024), 3);
    add_background_object(create_bgfacility6_3295(9504, 1088), 3);
    add_background_object(create_bgfacility4_3296(9216, 1088), 3);
    add_background_object(create_bgfacility5_3297(9216, 1152), 3);
    add_background_object(create_bgfacility7_3298(9504, 1152), 3);
    add_background_object(create_bgfacility1_3292(9376, 1024), 3);
    add_background_object(create_bgrocks1_3236(9248, 1216), 3);
    add_background_object(create_bgfacility6_3295(9504, 1216), 3);
    add_background_object(create_bgfacility4_3296(9216, 1216), 3);
    add_background_object(create_bgfacility5_3297(9216, 1280), 3);
    add_background_object(create_bgfacility7_3298(9504, 1280), 3);
    add_background_object(create_bgrocks1_3236(9248, 1344), 3);
    add_background_object(create_bgfacility6_3295(9504, 1344), 3);
    add_background_object(create_bgfacility4_3296(9216, 1344), 3);
    add_background_object(create_bgfacility5_3297(9216, 1408), 3);
    add_background_object(create_bgfacility7_3298(9504, 1408), 3);
    add_background_object(create_bgrocks1_3236(9248, 1472), 3);
    add_background_object(create_bgfacility6_3295(9504, 1472), 3);
    add_background_object(create_bgfacility4_3296(9216, 1472), 3);
    add_background_object(create_bgfacility5_3297(9216, 1536), 3);
    add_background_object(create_bgfacility7_3298(9504, 1536), 3);
    add_background_object(create_bgfacility1_3292(7536, 1216), 3);
    add_background_object(create_bgfacility3_3293(7792, 1216), 3);
    add_background_object(create_bgfacility2_3294(7504, 1216), 3);
    add_background_object(create_bgfacility6_3295(7792, 1280), 3);
    add_background_object(create_bgfacility4_3296(7504, 1280), 3);
    add_background_object(create_bgfacility5_3297(7504, 1344), 3);
    add_background_object(create_bgfacility7_3298(7792, 1344), 3);
    add_background_object(create_bgfacility1_3292(7664, 1216), 3);
    add_background_object(create_bgfacility6_3295(7792, 1408), 3);
    add_background_object(create_bgfacility4_3296(7504, 1408), 3);
    add_background_object(create_bgfacility5_3297(7504, 1472), 3);
    add_background_object(create_bgfacility7_3298(7792, 1472), 3);
    add_background_object(create_bgfacility6_3295(7792, 1536), 3);
    add_background_object(create_bgfacility4_3296(7504, 1536), 3);
    add_background_object(create_bgfacility2_3294(10176, 1536), 3);
    add_background_object(create_bgfacility1_3292(10208, 1536), 3);
    add_background_object(create_bgfacility1_3292(10464, 1536), 3);
    add_background_object(create_bgrocks1_3236(7520, 512), 3);
    add_background_object(create_bgrocks1_3236(7520, 384), 3);
    add_background_object(create_bgrocks1_3236(7520, 256), 3);
    add_background_object(create_bgrocks1_3236(7520, 128), 3);
    add_background_object(create_bgrocks1_3236(7520, 0), 3);
    add_background_object(create_bgrocks1_3236(7264, 512), 3);
    add_background_object(create_bgrocks1_3236(7264, 384), 3);
    add_background_object(create_bgrocks1_3236(7264, 256), 3);
    add_background_object(create_bgrocks1_3236(7264, 128), 3);
    add_background_object(create_bgrocks1_3236(7264, 0), 3);
    add_background_object(create_bgrocks1_3236(9248, 672), 3);
    add_background_object(create_bgrocks1_3236(8992, 672), 3);
    add_background_object(create_bgrocks8_3254(8992, 792), 3);
    add_background_object(create_bgrocks8_3254(9120, 792), 3);
    add_background_object(create_bgrocks8_3254(9248, 792), 3);
    add_background_object(create_bgrocks8_3254(9376, 792), 3);
    add_background_object(create_bgrocks10_3251(8976, 672), 3);
    add_background_object(create_bgrocks1_3236(9248, 544), 3);
    add_background_object(create_bgrocks1_3236(8992, 544), 3);
    add_background_object(create_bgrocks10_3251(8976, 544), 3);
    add_background_object(create_bgrocks1_3236(9248, 416), 3);
    add_background_object(create_bgrocks1_3236(8992, 416), 3);
    add_background_object(create_bgrocks10_3251(8976, 416), 3);
    add_background_object(create_bgrocks1_3236(8992, 288), 3);
    add_background_object(create_bgrocks10_3251(8976, 288), 3);
    add_background_object(create_bgrocks1_3236(8992, 160), 3);
    add_background_object(create_bgrocks10_3251(8976, 160), 3);
    add_background_object(create_bgrocks1_3236(8992, 32), 3);
    add_background_object(create_bgrocks10_3251(8976, 32), 3);
    add_background_object(create_bgfacility1_3292(10592, 1536), 3);
    add_background_object(create_bgfacility1_3292(10720, 1536), 3);
    add_background_object(create_bgfacility1_3292(10848, 1536), 3);
    add_background_object(create_bgfacility1_3292(10976, 1536), 3);
    add_background_object(create_bgfacility1_3292(11104, 1536), 3);
    add_background_object(create_bgfacility13_3299(10784, 1344), 3);
    add_background_object(create_bgfacility14_3300(10944, 1344), 3);
    add_background_object(create_bgfacility12_3301(10816, 1344), 3);
    add_background_object(create_bgfacility4_3296(10784, 1280), 3);
    add_background_object(create_bgfacility5_3297(10784, 1216), 3);
    add_background_object(create_bgfacility6_3295(10944, 1280), 3);
    add_background_object(create_bgfacility7_3298(10944, 1216), 3);
    add_background_object(create_bgfacility4_3296(10784, 1152), 3);
    add_background_object(create_bgfacility5_3297(10784, 1088), 3);
    add_background_object(create_bgfacility6_3295(10944, 1152), 3);
    add_background_object(create_bgfacility7_3298(10944, 1088), 3);
    add_background_object(create_bgfacility13_3299(10592, 1344), 3);
    add_background_object(create_bgfacility14_3300(10752, 1344), 3);
    add_background_object(create_bgfacility12_3301(10624, 1344), 3);
    add_background_object(create_bgfacility4_3296(10592, 1280), 3);
    add_background_object(create_bgfacility5_3297(10592, 1216), 3);
    add_background_object(create_bgfacility6_3295(10752, 1280), 3);
    add_background_object(create_bgfacility7_3298(10752, 1216), 3);
    add_background_object(create_bgfacility4_3296(10592, 1152), 3);
    add_background_object(create_bgfacility5_3297(10592, 1088), 3);
    add_background_object(create_bgfacility6_3295(10752, 1152), 3);
    add_background_object(create_bgfacility7_3298(10752, 1088), 3);
    add_background_object(create_bgfacility13_3299(10976, 1344), 3);
    add_background_object(create_bgfacility12_3301(11008, 1344), 3);
    add_background_object(create_bgfacility4_3296(10976, 1280), 3);
    add_background_object(create_bgfacility5_3297(10976, 1216), 3);
    add_background_object(create_bgfacility4_3296(10976, 1152), 3);
    add_background_object(create_bgfacility5_3297(10976, 1088), 3);
    add_background_object(create_bgrocks11_3238(7536, 1408), 3);
    add_background_object(create_bgrocks1_3236(8992, -96), 3);
    add_background_object(create_bgrocks10_3251(8976, -96), 3);
    add_background_object(create_bgrocks1_3236(9504, 672), 3);
    add_background_object(create_bgrocks8_3254(9504, 792), 3);
    add_background_object(create_bgrocks8_3254(9632, 792), 3);
    add_background_object(create_bgrocks1_3236(9504, 544), 3);
    add_background_object(create_bgrocks1_3236(9504, 416), 3);
    add_background_object(create_bgrocks1_3236(9760, 672), 3);
    add_background_object(create_bgrocks8_3254(9760, 792), 3);
    add_background_object(create_bgrocks8_3254(9888, 792), 3);
    add_background_object(create_bgrocks1_3236(9760, 544), 3);
    add_background_object(create_bgrocks1_3236(9760, 416), 3);
    add_background_object(create_bgrocks1_3236(9568, 1152), 3);
    add_background_object(create_bgfacility1_3292(9568, 1088), 3);
    add_background_object(create_bgfacility3_3293(9824, 1088), 3);
    add_background_object(create_bgfacility2_3294(9536, 1088), 3);
    add_background_object(create_bgfacility6_3295(9824, 1152), 3);
    add_background_object(create_bgfacility4_3296(9536, 1152), 3);
    add_background_object(create_bgfacility5_3297(9536, 1216), 3);
    add_background_object(create_bgfacility7_3298(9824, 1216), 3);
    add_background_object(create_bgfacility1_3292(9696, 1088), 3);
    add_background_object(create_bgrocks1_3236(9568, 1280), 3);
    add_background_object(create_bgfacility6_3295(9824, 1280), 3);
    add_background_object(create_bgfacility4_3296(9536, 1280), 3);
    add_background_object(create_bgfacility5_3297(9536, 1344), 3);
    add_background_object(create_bgfacility7_3298(9824, 1344), 3);
    add_background_object(create_bgrocks1_3236(9568, 1408), 3);
    add_background_object(create_bgfacility6_3295(9824, 1408), 3);
    add_background_object(create_bgfacility4_3296(9536, 1408), 3);
    add_background_object(create_bgfacility5_3297(9536, 1472), 3);
    add_background_object(create_bgfacility7_3298(9824, 1472), 3);
    add_background_object(create_bgrocks1_3236(9568, 1536), 3);
    add_background_object(create_bgfacility6_3295(9824, 1536), 3);
    add_background_object(create_bgfacility4_3296(9536, 1536), 3);
    add_background_object(create_bgfacility5_3297(9536, 1600), 3);
    add_background_object(create_bgfacility7_3298(9824, 1600), 3);
    add_background_object(create_bgrocks1_3236(9888, 1088), 3);
    add_background_object(create_bgfacility1_3292(9888, 1024), 3);
    add_background_object(create_bgfacility3_3293(10144, 1024), 3);
    add_background_object(create_bgfacility2_3294(9856, 1024), 3);
    add_background_object(create_bgfacility6_3295(10144, 1088), 3);
    add_background_object(create_bgfacility4_3296(9856, 1088), 3);
    add_background_object(create_bgfacility5_3297(9856, 1152), 3);
    add_background_object(create_bgfacility7_3298(10144, 1152), 3);
    add_background_object(create_bgfacility1_3292(10016, 1024), 3);
    add_background_object(create_bgrocks1_3236(9888, 1216), 3);
    add_background_object(create_bgfacility6_3295(10144, 1216), 3);
    add_background_object(create_bgfacility4_3296(9856, 1216), 3);
    add_background_object(create_bgfacility5_3297(9856, 1280), 3);
    add_background_object(create_bgfacility7_3298(10144, 1280), 3);
    add_background_object(create_bgrocks1_3236(9888, 1344), 3);
    add_background_object(create_bgfacility6_3295(10144, 1344), 3);
    add_background_object(create_bgfacility4_3296(9856, 1344), 3);
    add_background_object(create_bgfacility5_3297(9856, 1408), 3);
    add_background_object(create_bgfacility7_3298(10144, 1408), 3);
    add_background_object(create_bgrocks1_3236(9888, 1472), 3);
    add_background_object(create_bgfacility6_3295(10144, 1472), 3);
    add_background_object(create_bgfacility4_3296(9856, 1472), 3);
    add_background_object(create_bgfacility5_3297(9856, 1536), 3);
    add_background_object(create_bgfacility7_3298(10144, 1536), 3);
    add_background_object(create_bgrocks1_3236(10016, 672), 3);
    add_background_object(create_bgrocks8_3254(10016, 792), 3);
    add_background_object(create_bgrocks8_3254(10144, 792), 3);
    add_background_object(create_bgrocks1_3236(10016, 544), 3);
    add_background_object(create_bgrocks1_3236(10016, 416), 3);
    add_background_object(create_bgfacility5_3297(10272, 960), 3);
    add_background_object(create_bgfacility4_3296(10272, 1024), 3);
    add_background_object(create_bgfacility5_3297(10272, 1088), 3);
    add_background_object(create_bgfacility4_3296(10272, 1152), 3);
    add_background_object(create_bgfacility5_3297(10272, 832), 3);
    add_background_object(create_bgfacility4_3296(10272, 896), 3);
    add_background_object(create_bgfacility4_3296(10272, 768), 3);
    add_background_object(create_bgfacility5_3297(10272, 704), 3);
    add_background_object(create_bgfacility13_3299(10272, 1216), 3);
    add_background_object(create_bgfacility14_3300(10560, 1216), 3);
    add_background_object(create_bgfacility12_3301(10432, 1216), 3);
    add_background_object(create_bgfacility7_3298(10560, 960), 3);
    add_background_object(create_bgfacility6_3295(10560, 1024), 3);
    add_background_object(create_bgfacility7_3298(10560, 1088), 3);
    add_background_object(create_bgfacility6_3295(10560, 1152), 3);
    add_background_object(create_bgfacility7_3298(10560, 704), 3);
    add_background_object(create_bgfacility6_3295(10560, 768), 3);
    add_background_object(create_bgfacility7_3298(10560, 832), 3);
    add_background_object(create_bgfacility6_3295(10560, 896), 3);
    add_background_object(create_bgfacility12_3301(10304, 1216), 3);
    add_background_object(create_bgrocks1_3236(10304, 1088), 3);
    add_background_object(create_bgrocks1_3236(10304, 960), 3);
    add_background_object(create_bgrocks1_3236(10304, 832), 3);
    add_background_object(create_bgrocks1_3236(10304, 704), 3);
    add_background_object(create_bgfacility4_3296(10272, 640), 3);
    add_background_object(create_bgfacility5_3297(10272, 576), 3);
    add_background_object(create_bgfacility7_3298(10560, 576), 3);
    add_background_object(create_bgfacility6_3295(10560, 640), 3);
    add_background_object(create_bgrocks1_3236(10304, 576), 3);
    add_background_object(create_bgfacility4_3296(10272, 512), 3);
    add_background_object(create_bgfacility5_3297(10272, 448), 3);
    add_background_object(create_bgfacility7_3298(10560, 448), 3);
    add_background_object(create_bgfacility6_3295(10560, 512), 3);
    add_background_object(create_bgrocks1_3236(10304, 448), 3);
    add_background_object(create_bgrocks1_3236(10624, 960), 3);
    add_background_object(create_bgrocks1_3236(10880, 960), 3);
    add_background_object(create_bgfacility4_3296(10784, 1024), 3);
    add_background_object(create_bgfacility5_3297(10784, 960), 3);
    add_background_object(create_bgfacility6_3295(10944, 1024), 3);
    add_background_object(create_bgfacility7_3298(10944, 960), 3);
    add_background_object(create_bgfacility4_3296(10592, 1024), 3);
    add_background_object(create_bgfacility5_3297(10592, 960), 3);
    add_background_object(create_bgfacility6_3295(10752, 1024), 3);
    add_background_object(create_bgfacility7_3298(10752, 960), 3);
    add_background_object(create_bgfacility4_3296(10976, 1024), 3);
    add_background_object(create_bgfacility5_3297(10976, 960), 3);
    add_background_object(create_bgrocks1_3236(10624, 832), 3);
    add_background_object(create_bgrocks1_3236(10880, 832), 3);
    add_background_object(create_bgfacility4_3296(10784, 896), 3);
    add_background_object(create_bgfacility5_3297(10784, 832), 3);
    add_background_object(create_bgfacility6_3295(10944, 896), 3);
    add_background_object(create_bgfacility7_3298(10944, 832), 3);
    add_background_object(create_bgfacility4_3296(10592, 896), 3);
    add_background_object(create_bgfacility5_3297(10592, 832), 3);
    add_background_object(create_bgfacility6_3295(10752, 896), 3);
    add_background_object(create_bgfacility7_3298(10752, 832), 3);
    add_background_object(create_bgfacility4_3296(10976, 896), 3);
    add_background_object(create_bgfacility5_3297(10976, 832), 3);
    add_background_object(create_bgfacility2_3294(10432, 1536), 3);
    add_background_object(create_bgfacility3_3293(10336, 1536), 3);
    add_background_object(create_bgsnow12_3268(10368, 1536), 3);
    add_background_object(create_bgrocks15_3237(1576, 616), 3);
    add_background_object(create_bgrocks15_3237(1696, 672), 3);
    add_background_object(create_bgsnow4_3262(1792, 656), 3);
    add_background_object(create_bgsnow3_3260(1664, 592), 3);
    add_background_object(create_bgsnow2_3261(1536, 560), 3);
    add_background_object(create_bgrocks15_3237(1856, 960), 3);
    add_background_object(create_bgrocks15_3237(1944, 1008), 3);
    add_background_object(create_bgrocks15_3237(2024, 1080), 3);
    add_background_object(create_bgsnow4_3262(2112, 1072), 3);
    add_background_object(create_bgsnow10_3267(2048, 976), 3);
    add_background_object(create_bgsnow2_3261(1920, 944), 3);
    add_background_object(create_bgsnowflat_3258(1792, 944), 3);
    add_background_object(create_bgrocks9_3250(1792, 832), 3);
    add_background_object(create_bgrocks8_3254(1792, 824), 3);
    add_background_object(create_bgrocks15_3237(2056, 1184), 3);
    add_background_object(create_bgrocks15_3237(2176, 1192), 3);
    add_background_object(create_bgrocks15_3237(2304, 1192), 3);
    add_background_object(create_bgrocks15_3237(2352, 1072), 3);
    add_background_object(create_bgsnow5_3255(2432, 944), 3);
    add_background_object(create_bgsnow11_3253(2368, 976), 3);
    add_background_object(create_bgsnow7_3259(2240, 1072), 3);
    add_background_object(create_bgrocks15_3237(3072, 768), 3);
    add_background_object(create_bgsnowflat_3258(3072, 752), 3);
    add_background_object(create_bgsnow9_3245(3056, 752), 3);
    add_background_object(create_bgrocks17_3291(3184, 704), 3);
    add_background_object(create_bgsnow9_3245(3184, 688), 3);
    add_background_object(create_bgrocks15_3237(4096, 640), 3);
    add_background_object(create_bgsnow9_3245(4080, 632), 3);
    add_background_object(create_bgsnow1_3247(4096, 632), 3);
    add_background_object(create_bgrocks17_3291(4208, 576), 3);
    add_background_object(create_bgsnow9_3245(4208, 560), 3);
    add_background_object(create_bgrocks15_3237(6696, 552), 3);
    add_background_object(create_bgrocks15_3237(6632, 656), 3);
    add_background_object(create_bgrocks15_3237(6544, 712), 3);
    add_background_object(create_bgrocks15_3237(6448, 744), 3);
    add_background_object(create_bgsnow7_3259(6368, 728), 3);
    add_background_object(create_bgsnow6_3256(6496, 664), 3);
    add_background_object(create_bgsnow11_3253(6624, 568), 3);
    add_background_object(create_bgsnow11_3253(6688, 472), 3);
    add_background_object(create_bgrocks10_3251(6736, 384), 3);
    add_background_object(create_bgrocks15_3237(6752, 1008), 3);
    add_background_object(create_bgrocks15_3237(6400, 1280), 3);
    add_background_object(create_bgrocks15_3237(6472, 1328), 3);
    add_background_object(create_bgrocks15_3237(6976, 1248), 3);
    add_background_object(create_bgrocks15_3237(6904, 1312), 3);
    add_background_object(create_bgrocks15_3237(7048, 1320), 3);
    add_object(create_objectdigspot_755(6640, 1296), 3);
    add_object(create_objectdigspot_755(6248, 400), 3);
    add_object(create_objectdigspot_755(3536, 384), 3);
    add_object(create_objectdigspot_755(1904, 656), 3);
    add_object(create_objectdigspot_755(744, 1040), 3);
    add_object(create_objectexplosiveblock_2730(5904, 312), 3);
    add_object(create_objectexplosiveblock_2730(5904, 248), 3);
    add_object(create_objectexplosiveblock_2730(5904, 184), 3);
    add_object(create_objectexplosiveblock_2730(5904, 120), 3);
    add_object(create_objectexplosiveblock_2730(5968, 312), 3);
    add_object(create_objectexplosiveblock_2730(5968, 248), 3);
    add_object(create_objectexplosiveblock_2730(5968, 184), 3);
    add_object(create_objectexplosiveblock_2730(5968, 120), 3);
    add_object(create_levelglacierplatform1_3274(1312, 480), 3);
    add_object(create_playerstartingpoint_375(45, 1053), 3);
    add_object(create_effectwarning_1529(-172, 1384), 3);
    add_object(create_gimmicksnowspiremask_3270(-472, 1032), 3);
    add_object(create_slidecheck_3273(-304, 904), 3);
    add_object(create_enemysaucerleg4_2832(5472, 280), 3);
    add_object(create_enemysaucerleg1_2833(5440, 280), 3);
    add_object(create_enemysaucer_2834(5440, 280), 3);
    add_object(create_enemysaucerleg2_2835(5408, 280), 3);
    add_object(create_enemysaucerleg3_2836(5440, 280), 3);
    add_object(create_enemysaucerlimiter_2837(5144, 280), 3);
    add_object(create_enemysaucerlimiter_2837(5856, 280), 3);
    add_object(create_objectteleblockmask_3269(8656, 1304), 3);
    add_object(create_enemydragonfly_962(-545, 1797), 3);
    add_object(create_enemyextractorbase_1192(1520, 516), 3);
    add_object(create_enemyextractorhead_1193(1520, 516), 3);
    add_object(create_enemymeteorroller_2437(-289, 1820), 3);
    add_object(create_enemymeteorrollerflame_2436(-296, 1816), 3);
    add_object(create_gimmickspiralslidestart_3271(2512, 544), 3);
    add_object(create_gimmickspiralslideend_3272(2512, 840), 3);
    add_object(create_enemydrillsat_3302(2984, 776), 3);
    add_object(create_levelglacierplatform1_3274(288, 984), 3);
    add_object(create_levelglacierplatform1_3274(448, 896), 3);
    add_object(create_levelglacierplatform1_3274(608, 976), 3);
    add_object(create_levelglacierplatform1_3274(288, 808), 3);
    add_object(create_levelglacierplatform1_3274(608, 800), 3);
    add_object(create_levelglacierplatform1_3274(768, 888), 3);
    add_object(create_levelglacierplatform1_3274(448, 720), 3);
    add_object(create_levelglacierplatform1_3274(608, 624), 3);
    add_object(create_levelglacierplatform1_3274(768, 712), 3);
    add_object(create_levelglacierplatform1_3274(928, 984), 3);
    add_object(create_levelglacierplatform1_3274(928, 808), 3);
    add_object(create_levelglacierplatform1_3274(928, 632), 3);
    add_object(create_objectcrystal_296(245, 970), 3);
    add_object(create_objectcrystal_296(325, 970), 3);
    add_object(create_objectcrystal_296(285, 970), 3);
    add_object(create_objectcrystal_296(245, 794), 3);
    add_object(create_objectcrystal_296(325, 794), 3);
    add_object(create_objectcrystal_296(285, 794), 3);
    add_object(create_objectcrystal_296(405, 882), 3);
    add_object(create_objectcrystal_296(485, 882), 3);
    add_object(create_objectcrystal_296(445, 882), 3);
    add_object(create_objectcrystal_296(405, 706), 3);
    add_object(create_objectcrystal_296(485, 706), 3);
    add_object(create_objectcrystal_296(445, 706), 3);
    add_object(create_objectcrystal_296(565, 962), 3);
    add_object(create_objectcrystal_296(645, 962), 3);
    add_object(create_objectcrystal_296(605, 962), 3);
    add_object(create_objectcrystal_296(565, 786), 3);
    add_object(create_objectcrystal_296(645, 786), 3);
    add_object(create_objectcrystal_296(605, 786), 3);
    add_object(create_objectcrystal_296(725, 874), 3);
    add_object(create_objectcrystal_296(805, 874), 3);
    add_object(create_objectcrystal_296(765, 874), 3);
    add_object(create_objectcrystal_296(725, 698), 3);
    add_object(create_objectcrystal_296(805, 698), 3);
    add_object(create_objectcrystal_296(765, 698), 3);
    add_object(create_objectcrystal_296(885, 970), 3);
    add_object(create_objectcrystal_296(965, 970), 3);
    add_object(create_objectcrystal_296(925, 970), 3);
    add_object(create_objectcrystal_296(885, 794), 3);
    add_object(create_objectcrystal_296(965, 794), 3);
    add_object(create_objectcrystal_296(925, 794), 3);
    add_object(create_objectcrystal_296(565, 610), 3);
    add_object(create_objectcrystal_296(645, 610), 3);
    add_object(create_objectcrystal_296(605, 610), 3);
    add_object(create_objectcrystal_296(885, 618), 3);
    add_object(create_objectcrystal_296(965, 618), 3);
    add_object(create_objectcrystal_296(925, 618), 3);
    add_object(create_enemylavasquid_2743(490, 1000), 3);
    add_object(create_enemylavasquid_2743(586, 912), 3);
    add_object(create_enemylavasquid_2743(1042, 1000), 3);
    add_object(create_enemylavasquid_2743(922, 728), 3);
    add_object(create_enemylimiter_367(1029, 730), 3);
    add_object(create_enemylimiter_367(709, 914), 3);
    add_object(create_enemylimiter_367(533, 914), 3);
    add_object(create_enemylimiter_367(549, 1002), 3);
    add_object(create_enemylimiter_367(373, 1002), 3);
    add_object(create_enemylimiter_367(1285, 1002), 3);
    add_object(create_enemylimiter_367(1013, 1002), 3);
    add_object(create_enemylimiter_367(853, 730), 3);
    add_object(create_enemylavasquid_2743(746, 648), 3);
    add_object(create_enemylimiter_367(869, 650), 3);
    add_object(create_enemylimiter_367(693, 650), 3);
    add_object(create_enemylavasquid_2743(562, 736), 3);
    add_object(create_enemylimiter_367(709, 738), 3);
    add_object(create_enemylimiter_367(533, 738), 3);
    add_object(create_enemylavasquid_2743(1130, 520), 3);
    add_object(create_enemylimiter_367(1253, 522), 3);
    add_object(create_enemylimiter_367(1013, 522), 3);
    add_object(create_objectpetal_319(1265, 409), 3);
    add_object(create_objectpetal_319(1289, 393), 3);
    add_object(create_objectpetal_319(1361, 409), 3);
    add_object(create_objectpetal_319(1337, 393), 3);
    add_object(create_objectpetal_319(1313, 385), 3);
    add_object(create_gimmickspiralslidestart_3271(2096, 672), 3);
    add_object(create_gimmickspiralslideend_3272(2096, 968), 3);
    add_object(create_levelglacierplatform2_3303(2272, 816), 3);
    add_object(create_enemydrillsat_3302(3136, 712), 3);
    add_object(create_enemydrillsat_3302(3328, 648), 3);
    add_object(create_objectcrystal_296(2853, 562), 3);
    add_object(create_objectcrystal_296(2893, 562), 3);
    add_object(create_objectcrystal_296(2893, 610), 3);
    add_object(create_objectcrystal_296(2853, 610), 3);
    add_object(create_objectcrystal_296(2861, 586), 3);
    add_object(create_objectcrystal_296(2885, 586), 3);
    add_object(create_enemydrillsat_3302(3024, 512), 3);
    add_object(create_levelglacierplatform1_3274(3272, 488), 3);
    add_object(create_objectexplosiveblock_2730(3520, 624), 3);
    add_object(create_objectexplosiveblock_2730(3520, 560), 3);
    add_object(create_objectexplosiveblock_2730(3520, 496), 3);
    add_object(create_objectexplosiveblock_2730(3936, 624), 3);
    add_object(create_objectexplosiveblock_2730(3936, 560), 3);
    add_object(create_objectexplosiveblock_2730(3936, 496), 3);
    add_object(create_enemydrillsat_3302(3752, 648), 3);
    add_object(create_objectexplosiveblock_2730(3864, 168), 3);
    add_object(create_objectexplosiveblock_2730(3864, 104), 3);
    add_object(create_enemydrillsat_3302(3584, 192), 3);
    add_object(create_objectexplosiveblock_2730(3344, 168), 3);
    add_object(create_objectexplosiveblock_2730(3344, 104), 3);
    add_object(create_objectcrystal_296(3141, 658), 3);
    add_object(create_objectcrystal_296(3141, 626), 3);
    add_object(create_objectcrystal_296(2989, 722), 3);
    add_object(create_objectcrystal_296(2989, 690), 3);
    add_object(create_objectcrystal_296(3213, 402), 3);
    add_object(create_objectcrystal_296(3253, 386), 3);
    add_object(create_objectcrystal_296(3293, 386), 3);
    add_object(create_objectcrystal_296(3333, 402), 3);
    add_object(create_monitorcrystals_341(3312, 656), 3);
    add_object(create_monitorinvincibility_425(1096, 888), 3);
    add_object(create_monitorfireshield_345(1856, 912), 3);
    add_object(create_yellowspringup_451(5072, 544), 3);
    add_object(create_yellowspringup_451(5040, 544), 3);
    add_object(create_yellowspringup_451(5008, 544), 3);
    add_object(create_yellowspringupright_450(4112, 320), 3);
    add_object(create_enemydrillsat_3302(4152, 592), 3);
    add_object(create_enemydrillsat_3302(4288, 520), 3);
    add_object(create_enemydrillsat_3302(4416, 520), 3);
    add_object(create_enemydrillsat_3302(4544, 520), 3);
    add_object(create_enemydrillsat_3302(4672, 520), 3);
    add_object(create_enemydrillsat_3302(4800, 520), 3);
    add_object(create_enemydrillsat_3302(4408, 144), 3);
    add_object(create_enemydrillsat_3302(4536, 144), 3);
    add_object(create_enemydrillsat_3302(4664, 144), 3);
    add_object(create_enemydrillsat_3302(4792, 144), 3);
    add_object(create_enemydrillsat_3302(4920, 144), 3);
    add_object(create_enemysuperturretus_1843(5051, 240), 3);
    add_object(create_enemysuperturretus_1843(5123, 184), 3);
    add_object(create_enemysuperturretus_1843(4475, 120), 3);
    add_object(create_enemysuperturretus_1843(4579, 64), 3);
    add_object(create_minibosstreddright2_1055(4784, 496), 3);
    add_object(create_minibosstreddright4_1056(4753, 457), 3);
    add_object(create_minibosstreddright6_1057(4746, 440), 3);
    add_object(create_minibosstreddright5_1058(4762, 448), 3);
    add_object(create_minibosstreddright3_1059(4784, 520), 3);
    add_object(create_minibosstredd_1060(4736, 456), 3);
    add_object(create_minibosstreddright1_1061(4784, 457), 3);
    add_object(create_minibosstreddleft6_1062(4714, 440), 3);
    add_object(create_minibosstreddleft4_1063(4721, 457), 3);
    add_object(create_minibosstreddleft5_1064(4698, 448), 3);
    add_object(create_minibosstreddleft2_1065(4688, 496), 3);
    add_object(create_minibosstreddleft3_1066(4688, 520), 3);
    add_object(create_minibosstreddleft1_1067(4688, 457), 3);
    add_object(create_minibosstreddright2_1055(10440, 1472), 3);
    add_object(create_minibosstreddright4_1056(10409, 1433), 3);
    add_object(create_minibosstreddright6_1057(10410, 1416), 3);
    add_object(create_minibosstreddright5_1058(10426, 1424), 3);
    add_object(create_minibosstreddright3_1059(10440, 1496), 3);
    add_object(create_minibosstredd_1060(10392, 1432), 3);
    add_object(create_minibosstreddright1_1061(10440, 1433), 3);
    add_object(create_minibosstreddleft6_1062(10378, 1416), 3);
    add_object(create_minibosstreddleft4_1063(10377, 1433), 3);
    add_object(create_minibosstreddleft5_1064(10362, 1424), 3);
    add_object(create_minibosstreddleft2_1065(10344, 1472), 3);
    add_object(create_minibosstreddleft3_1066(10344, 1496), 3);
    add_object(create_minibosstreddleft1_1067(10344, 1433), 3);
    add_object(create_enemydrillsat_3302(5216, 264), 3);
    add_object(create_enemydrillsat_3302(5520, 264), 3);
    add_object(create_gimmickspiralslidestart_3271(6192, 800), 3);
    add_object(create_gimmickspiralslideend_3272(6192, 1096), 3);
    add_object(create_yellowspringright_452(6032, 784), 3);
    add_object(create_yellowspringright_452(6032, 752), 3);
    add_object(create_yellowspringright_452(6032, 720), 3);
    add_object(create_yellowspringup_451(6480, 1256), 3);
    add_object(create_yellowspringup_451(6448, 1256), 3);
    add_object(create_yellowspringup_451(6416, 1256), 3);
    add_object(create_objectcrystal_296(6573, 442), 3);
    add_object(create_objectcrystal_296(6605, 442), 3);
    add_object(create_objectcrystal_296(6637, 442), 3);
    add_object(create_objectcrystal_296(6669, 442), 3);
    add_object(create_objectcrystal_296(6701, 442), 3);
    add_object(create_objectcrystal_296(6573, 474), 3);
    add_object(create_objectcrystal_296(6605, 474), 3);
    add_object(create_objectcrystal_296(6637, 474), 3);
    add_object(create_objectcrystal_296(6669, 474), 3);
    add_object(create_objectcrystal_296(6701, 474), 3);
    add_object(create_objectcrystal_296(6573, 506), 3);
    add_object(create_objectcrystal_296(6605, 506), 3);
    add_object(create_objectcrystal_296(6637, 506), 3);
    add_object(create_objectcrystal_296(6669, 506), 3);
    add_object(create_objectcrystal_296(6701, 506), 3);
    add_object(create_objectcrystal_296(6525, 994), 3);
    add_object(create_objectcrystal_296(6557, 994), 3);
    add_object(create_objectcrystal_296(6589, 994), 3);
    add_object(create_objectcrystal_296(6525, 1026), 3);
    add_object(create_objectcrystal_296(6557, 1026), 3);
    add_object(create_objectcrystal_296(6589, 1026), 3);
    add_object(create_objectcrystal_296(6525, 1058), 3);
    add_object(create_objectcrystal_296(6557, 1058), 3);
    add_object(create_objectcrystal_296(6589, 1058), 3);
    add_object(create_objectcrystal_296(6717, 1194), 3);
    add_object(create_objectcrystal_296(6749, 1194), 3);
    add_object(create_objectcrystal_296(6781, 1194), 3);
    add_object(create_objectcrystal_296(6717, 1226), 3);
    add_object(create_objectcrystal_296(6749, 1226), 3);
    add_object(create_objectcrystal_296(6781, 1226), 3);
    add_object(create_objectcrystal_296(6717, 1258), 3);
    add_object(create_objectcrystal_296(6749, 1258), 3);
    add_object(create_objectcrystal_296(6781, 1258), 3);
    add_object(create_yellowspringup_451(6928, 1256), 3);
    add_object(create_yellowspringup_451(6896, 1256), 3);
    add_object(create_objectcodec_371(2402, 525), 3);
    add_object(create_enemydrillsat_3302(7368, 1288), 3);
    add_object(create_enemydrillsat_3302(7320, 1288), 3);
    add_object(create_objectexplosiveblock_2730(7576, 1152), 3);
    add_object(create_objectexplosiveblock_2730(7640, 1152), 3);
    add_object(create_objectexplosiveblock_2730(7704, 1152), 3);
    add_object(create_enemydrillsat_3302(7272, 1288), 3);
    add_object(create_monitormetalshield_346(6960, 1112), 3);
    add_object(create_monitor1up_427(3120, 144), 3);
    add_object(create_objectpetal_319(6265, 297), 3);
    add_object(create_objectpetal_319(6185, 297), 3);
    add_object(create_objectpetal_319(6225, 249), 3);
    add_object(create_objectteleblockmask_3269(8912, 1176), 3);
    add_object(create_objectteleblockmask_3269(8848, 1176), 3);
    add_object(create_objectteleblockmask_3269(8912, 1112), 3);
    add_object(create_objectteleblockmask_3269(8784, 1176), 3);
    add_object(create_objectteleblockmask_3269(8848, 1112), 3);
    add_object(create_objectteleblockmask_3269(8912, 1048), 3);
    add_object(create_enemymeteorroller_2437(8191, 1316), 3);
    add_object(create_enemymeteorrollerflame_2436(8184, 1312), 3);
    add_object(create_enemymeteorroller_2437(8359, 1316), 3);
    add_object(create_enemymeteorrollerflame_2436(8352, 1312), 3);
    add_object(create_enemymeteorroller_2437(8519, 1316), 3);
    add_object(create_enemymeteorrollerflame_2436(8512, 1312), 3);
    add_object(create_enemylimiter_367(8637, 1322), 3);
    add_object(create_enemylimiter_367(7837, 1322), 3);
    add_object(create_enemymeteorroller_2437(8983, 924), 3);
    add_object(create_enemymeteorrollerflame_2436(8976, 920), 3);
    add_object(create_enemylimiter_367(8949, 930), 3);
    add_object(create_enemylimiter_367(9253, 922), 3);
    add_object(create_enemymeteorroller_2437(9111, 924), 3);
    add_object(create_enemymeteorrollerflame_2436(9104, 920), 3);
    add_object(create_enemylavasquid_2743(9498, 984), 3);
    add_object(create_enemylavasquid_2743(9690, 1048), 3);
    add_object(create_enemylimiter_367(9237, 994), 3);
    add_object(create_enemylimiter_367(9541, 1058), 3);
    add_object(create_enemylimiter_367(9877, 1058), 3);
    add_object(create_enemysuperturretus_1843(9155, 880), 3);
    add_object(create_enemysuperturretus_1843(9371, 976), 3);
    add_object(create_monitorrings_424(10000, 992), 3);
    add_object(create_monitorbomb_582(9968, 992), 3);
    add_object(create_monitorbomb_582(10032, 992), 3);
    add_object(create_monitorbomb_582(9536, 1056), 3);
    add_object(create_monitorbomb_582(9568, 1056), 3);
    add_object(create_monitorbomb_582(9936, 992), 3);
    add_object(create_monitorbomb_582(9904, 992), 3);
    add_object(create_monitorbomb_582(10064, 992), 3);
    add_object(create_monitorbomb_582(10096, 992), 3);
    add_object(create_enemydrillsat_3302(10400, 1496), 3);
    add_object(create_objectexplosiveblock_2730(10656, 1472), 3);
    add_object(create_objectexplosiveblock_2730(10656, 1408), 3);
    add_object(create_objectcodec_371(3202, 149), 3);
    add_object(create_enemytreddpushleft2_1075(10248, 1432), 3);
    add_object(create_enemytreddpushleft_1076(10536, 1432), 3);
    add_object(create_enemytreddpushleft2_1075(4312, 456), 3);
    add_object(create_enemytreddpushleft_1076(4944, 448), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgspiralslidefront_3275(2480, 688), 4);
    add_background_object(create_bgspiralslidetopfront_3276(2464, 560), 4);
    add_background_object(create_bgrocks8_3254(1024, 824), 4);
    add_background_object(create_bgrocks8_3254(1152, 824), 4);
    add_background_object(create_bgspiralslidetopfront_3276(2048, 688), 4);
    add_background_object(create_bgspiralslidefront_3275(2064, 816), 4);
    add_background_object(create_bgrocks8_3254(2560, 696), 4);
    add_background_object(create_bgrocks8_3254(2688, 696), 4);
    add_background_object(create_bgrocks8_3254(2816, 440), 4);
    add_background_object(create_bgrocks8_3254(2928, 616), 4);
    add_background_object(create_bgrocks8_3254(2336, 624), 4);
    add_background_object(create_bgrocks8_3254(2944, 312), 4);
    add_background_object(create_bgrocks8_3254(3200, 312), 4);
    add_background_object(create_bgrocks8_3254(3072, 312), 4);
    add_background_object(create_bgrocks8_3254(3840, 488), 4);
    add_background_object(create_bgrocks8_3254(3968, 488), 4);
    add_background_object(create_bgrocks8_3254(3488, 480), 4);
    add_background_object(create_bgrocks8_3254(3840, 88), 4);
    add_background_object(create_bgrocks8_3254(3968, 88), 4);
    add_background_object(create_bgrocks8_3254(4096, 416), 4);
    add_background_object(create_bgrocks8_3254(5872, 104), 4);
    add_background_object(create_bgrocks8_3254(6000, 104), 4);
    add_background_object(create_bgspiralslidefront_3275(6160, 944), 4);
    add_background_object(create_bgspiralslidetopfront_3276(6144, 816), 4);
    add_background_object(create_bgrocks8_3254(6752, 1136), 4);
    add_background_object(create_bgrocks8_3254(7648, 1128), 4);
    add_background_object(create_bgrocks8_3254(7520, 1128), 4);
    add_background_object(create_bgrocks8_3254(3200, 88), 4);
    add_background_object(create_bgrocks8_3254(3072, 88), 4);
    add_background_object(create_bgrocks10_3251(3312, 88), 4);
    add_background_object(create_bgrocks9_3250(3328, 88), 4);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_61, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_61, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_61, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_61, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_61, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_61, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_61, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_61, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_61, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_61, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_61, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_61, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_61, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_61, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_61, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_61, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_61, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_61, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_61, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_61, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_61, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_61, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_61, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_61, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_61, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_61, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_61, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_61, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_61, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_61, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_61, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_61, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_61, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_61, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_61, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_61, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_61, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_61, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_61, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_61, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_61, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_61, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_61, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_61, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_61, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_61, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_61, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_61, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_61, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_61, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_61, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_61, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_61, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_61, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    not_always_1505_13 = loop_count;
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
    not_always_1138_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    once_condition_1852_22 = false;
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
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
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
    not_always_45_13 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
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
void Frames::event_func_13947()
{
    // event 2326_62
    {
        if (!(group_pause_1)) goto event_2326_62_end;
        if (!((global_values->get(1)) == (5))) goto event_2326_62_end;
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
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
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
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
        bosssparkytail_3325_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3325_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkyplasmashot_2582_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyorbshot_3313_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3313_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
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
    }
    event_2326_62_end: ;
}
void Frames::loop_weaponpause_62()
{
    event_func_13947();
    event_func_4717();
}
void Frames::loop_spawndebris_62()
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
}
void Frames::event_func_13948()
{
    // event 2055_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_2055_62_end;
        FrameObject * single_instance_2055_62_0; single_instance_2055_62_0 = NULL;
        // select single: true false false
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator p_it(bosssparky_3344_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2055_62_0 == NULL)
                    single_instance_2055_62_0 = new_obj;
            }
        }
        if (single_instance_2055_62_0 == NULL) {
            single_instance_2055_62_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2055_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2055_62_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_2055_62_0))->force_frame(151+loop_sparky_index);
    }
    event_2055_62_end: ;
}
void Frames::event_func_13949()
{
    // event 2056_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_2056_62_end;
        FrameObject * single_instance_2056_62_0; single_instance_2056_62_0 = NULL;
        // select single: true false false
        bosssparkytail_3325_instances.clear_selection();
        for (ObjectIterator p_it(bosssparkytail_3325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2056_62_0 == NULL)
                    single_instance_2056_62_0 = new_obj;
            }
        }
        if (single_instance_2056_62_0 == NULL) {
            single_instance_2056_62_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2056_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_2056_62_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_2056_62_0))->force_frame(151+loop_sparky_index);
    }
    event_2056_62_end: ;
}
void Frames::loop_sparky_62()
{
    event_func_13948();
    event_func_13949();
}
void Frames::event_func_13950()
{
    // event 2291_62
    {
        if (!(group_main_engine_1)) goto event_2291_62_end;
        parallaxorb_3309_instances.clear_selection();
        for (ObjectIterator it(parallaxorb_3309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxorb_3309_instances.has_selection()) goto event_2291_62_end;
        for (ObjectIterator it(parallaxorb_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2291_62_end: ;
}
void Frames::event_func_13951()
{
    // event 2310_62
    {
        if (!(group_main_engine_1)) goto event_2310_62_end;
        parallaxthundercarrier_3311_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrier_3311_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxthundercarrier_3311_instances.has_selection()) goto event_2310_62_end;
        for (ObjectIterator it(parallaxthundercarrier_3311_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2310_62_end: ;
}
void Frames::event_func_13952()
{
    // event 2320_62
    {
        if (!(group_main_engine_1)) goto event_2320_62_end;
        parallaxufo_3312_instances.clear_selection();
        for (ObjectIterator it(parallaxufo_3312_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!parallaxufo_3312_instances.has_selection()) goto event_2320_62_end;
        for (ObjectIterator it(parallaxufo_3312_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_2320_62_end: ;
}
void Frames::loop_xplode_62()
{
    event_func_13950();
    event_func_13951();
    event_func_13952();
}
void Frames::event_func_13953()
{
    // event 2239_62
    {
        if (!(group_main_engine_1)) goto event_2239_62_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6_ogg_195, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2239_62_end: ;
}
void Frames::loop_play_music_4_62()
{
    event_func_13953();
}
void Frames::event_func_13954()
{
    // event 2240_62
    {
        if (!(group_main_engine_1)) goto event_2240_62_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage9b_ogg_218, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2240_62_end: ;
}
void Frames::loop_play_music_5_62()
{
    event_func_13954();
}
void Frames::event_func_13955()
{
    // event 1991_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1991_62_end;
        FrameObject * single_instance_1991_62_0; single_instance_1991_62_0 = NULL;
        // select single: true false false
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontfoot_2561_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1991_62_0 == NULL)
                    single_instance_1991_62_0 = new_obj;
            }
        }
        if (single_instance_1991_62_0 == NULL) {
            single_instance_1991_62_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1991_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1991_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1991_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1991_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1991_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1991_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1991_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1991_62_end: ;
}
void Frames::event_func_13956()
{
    // event 1992_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1992_62_end;
        FrameObject * single_instance_1992_62_0; single_instance_1992_62_0 = NULL;
        // select single: true false false
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechbackclaw_2530_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1992_62_0 == NULL)
                    single_instance_1992_62_0 = new_obj;
            }
        }
        if (single_instance_1992_62_0 == NULL) {
            single_instance_1992_62_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1992_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1992_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1992_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1992_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1992_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1992_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1992_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1992_62_end: ;
}
void Frames::event_func_13957()
{
    // event 1993_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1993_62_end;
        FrameObject * single_instance_1993_62_0; single_instance_1993_62_0 = NULL;
        // select single: true false false
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontclaw_2565_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1993_62_0 == NULL)
                    single_instance_1993_62_0 = new_obj;
            }
        }
        if (single_instance_1993_62_0 == NULL) {
            single_instance_1993_62_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1993_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1993_62_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1993_62_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1993_62_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1993_62_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1993_62_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1993_62_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1993_62_end: ;
}
void Frames::loop_shockwave_62()
{
    event_func_13955();
    event_func_13956();
    event_func_13957();
}
void Frames::event_func_13958()
{
    // event 1560_62
    {
        if (!(group_main_engine_1)) goto event_1560_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1560_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1560_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1560_62_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringupright_455_instances)) goto event_1560_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1560_62_0; single_instance_1560_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1560_62_0 == NULL)
                    single_instance_1560_62_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1560_62_0 == NULL) {
            single_instance_1560_62_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1560_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1560_62_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, 5);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
    }
    event_1560_62_end: ;
}
void Frames::loop_player01_interruption_control_62()
{
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_13958();
}
void Frames::loop_wrapper_sound_hurt1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_62(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
