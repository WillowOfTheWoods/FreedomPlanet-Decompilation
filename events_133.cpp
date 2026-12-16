#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10724()
{
    // event 1643_43
    bool or_result_1643_43 = false;
    bool or_temp_result_1643_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_43_0_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1643_43_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2381_instances, qualifier_7)) goto or_event_1643_43_0_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1643_43_0_end;
        or_result_1643_43 = true;
        or_temp_result_1643_43_0 = true;
    }
    or_event_1643_43_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyplantturretus_2381_instances.clear_saved_selection();
    if (or_temp_result_1643_43_0) {
        qualifier_7.save_selection();
        enemyplantturretus_2381_instances.save_selection();
    }
    // event 1643_43
    bool or_temp_result_1643_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_43_1_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1643_43_1_end;
        or_result_1643_43 = true;
        or_temp_result_1643_43_1 = true;
        or_event_1643_43_1_end: ;
        if (or_temp_result_1643_43_1) {
            enemyplantturretus_2381_instances.save_selection();
        }
        if (!or_result_1643_43) goto or_final_or_event_1643_43_1_end;
        enemyplantturretus_2381_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1643_43_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1643_43_0 || or_temp_result_1643_43_1) {
            enemyplantturretus_2381_instances.restore_selection();
        }
        FrameObject * single_instance_1643_43_0; single_instance_1643_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_43_0 == NULL)
                    single_instance_1643_43_0 = new_obj;
            }
        }
        if (single_instance_1643_43_0 == NULL) {
            single_instance_1643_43_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1643_43_0->destroy();
        }
        FrameObject * single_instance_1643_43_1; single_instance_1643_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_43_1 == NULL)
                    single_instance_1643_43_1 = new_obj;
            }
        }
        if (single_instance_1643_43_1 == NULL) {
            single_instance_1643_43_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1643_43_1->destroy();
        }
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyplantturretus_2381_instances(enemyplantturretus_2381_instances);
        // Problem objs: set([(2381, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2381, 2): 'extra_enemyplantturretus_2381_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (2381, 2): 'extra_enemyplantturretus_2381_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1643_43_1_end: ;
}
void Frames::event_func_10725()
{
    // event 1646_43
    {
        if (!(group_main_engine_1)) goto event_1646_43_end;
        if (!((((Active*)get_instance(enemyplantturretushat_2382_instances))->alterables->values.get(0)) <= (0))) goto event_1646_43_end;
        if (!(((Active*)get_instance(enemyplantturretushat_2382_instances))->flags & VISIBLE)) goto event_1646_43_end;
        ((Active*)get_instance(enemyplantturretushat_2382_instances))->set_visible(false);
    }
    event_1646_43_end: ;
}
void Frames::event_func_10726()
{
    // event 1663_43
    bool or_result_1663_43 = false;
    bool or_temp_result_1663_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_43_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1663_43_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1663_43_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1663_43_0_end;
        or_result_1663_43 = true;
        or_temp_result_1663_43_0 = true;
    }
    or_event_1663_43_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1663_43_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1663_43
    bool or_temp_result_1663_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_43_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1663_43_1_end;
        or_result_1663_43 = true;
        or_temp_result_1663_43_1 = true;
        or_event_1663_43_1_end: ;
        if (or_temp_result_1663_43_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1663_43) goto or_final_or_event_1663_43_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1663_43_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1663_43_0 || or_temp_result_1663_43_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1663_43_0; single_instance_1663_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_43_0 == NULL)
                    single_instance_1663_43_0 = new_obj;
            }
        }
        if (single_instance_1663_43_0 == NULL) {
            single_instance_1663_43_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1663_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1663_43_0))->set_direction(2);
        FrameObject * single_instance_1663_43_1; single_instance_1663_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_43_1 == NULL)
                    single_instance_1663_43_1 = new_obj;
            }
        }
        if (single_instance_1663_43_1 == NULL) {
            single_instance_1663_43_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1663_43_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1663_43_1_end: ;
}
void Frames::event_func_10727()
{
    // event 1676_43
    {
        if (!(group_main_engine_1)) goto event_1676_43_end;
        {
            enemyelite_2526_instances.clear_selection();
            SavedSelection extra_enemyelite_2526_instances(enemyelite_2526_instances);
            for (SavedIterator it(extra_enemyelite_2526_instances); !it.end(); ++it) {
                foreach_instance_elite = ((Active*)*it);
                foreach_elite_43();
            }
        }
    }
    event_1676_43_end: ;
}
void Frames::event_func_10728()
{
    // event 1677_43
    {
        if (!(group_main_engine_1)) goto event_1677_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1677_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 30);
        }
    }
    event_1677_43_end: ;
}
void Frames::event_func_10729()
{
    // event 1678_43
    {
        if (!(group_main_engine_1)) goto event_1678_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1678_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1678_43_end: ;
}
void Frames::event_func_10730()
{
    // event 1679_43
    {
        if (!(group_main_engine_1)) goto event_1679_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1679_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1679_43_end: ;
}
void Frames::event_func_10731()
{
    // event 1680_43
    {
        if (!(group_main_engine_1)) goto event_1680_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1680_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1680_43_end: ;
}
void Frames::event_func_10732()
{
    // event 1682_43
    {
        if (!(group_main_engine_1)) goto event_1682_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1682_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1682_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1682_43_end: ;
}
void Frames::event_func_10733()
{
    // event 1683_43
    {
        if (!(group_main_engine_1)) goto event_1683_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1683_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1683_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1683_43_end: ;
}
void Frames::event_func_10734()
{
    // event 1684_43
    {
        if (!(group_main_engine_1)) goto event_1684_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1684_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1684_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1684_43_end: ;
}
void Frames::event_func_10735()
{
    // event 1686_43
    {
        if (!(group_main_engine_1)) goto event_1686_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1686_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1686_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1686_43_end: ;
}
void Frames::event_func_10736()
{
    // event 1687_43
    bool or_result_1687_43 = false;
    bool or_temp_result_1687_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1687_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1687_43_0_end;
        or_result_1687_43 = true;
        or_temp_result_1687_43_0 = true;
    }
    or_event_1687_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1687_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1687_43
    bool or_temp_result_1687_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1687_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1687_43_1_end;
        or_result_1687_43 = true;
        or_temp_result_1687_43_1 = true;
    }
    or_event_1687_43_1_end: ;
    if (or_temp_result_1687_43_1) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1687_43
    bool or_temp_result_1687_43_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1687_43_2_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1687_43_2_end;
        or_result_1687_43 = true;
        or_temp_result_1687_43_2 = true;
        or_event_1687_43_2_end: ;
        if (or_temp_result_1687_43_2) {
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1687_43) goto or_final_or_event_1687_43_2_end;
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1687_43_0 || or_temp_result_1687_43_1 || or_temp_result_1687_43_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(player_406_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    or_final_or_event_1687_43_2_end: ;
}
void Frames::event_func_10737()
{
    // event 1688_43
    {
        if (!(group_main_engine_1)) goto event_1688_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1688_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1688_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1688_43_end: ;
}
void Frames::event_func_10738()
{
    // event 1689_43
    {
        if (!(group_main_engine_1)) goto event_1689_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1689_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1689_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1689_43_end: ;
}
void Frames::event_func_10739()
{
    // event 1690_43
    {
        if (!(group_main_engine_1)) goto event_1690_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1690_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1690_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1690_43_end: ;
}
void Frames::event_func_10740()
{
    // event 1691_43
    {
        if (!(group_main_engine_1)) goto event_1691_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1691_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1691_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1691_43_end: ;
}
void Frames::event_func_10741()
{
    // event 1692_43
    {
        if (!(group_main_engine_1)) goto event_1692_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1692_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1692_43_end: ;
}
void Frames::event_func_10742()
{
    // event 1693_43
    {
        if (!(group_main_engine_1)) goto event_1693_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1693_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1693_43_end: ;
}
void Frames::event_func_10743()
{
    // event 1694_43
    {
        if (!(group_main_engine_1)) goto event_1694_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1694_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1694_43_end: ;
}
void Frames::event_func_10744()
{
    // event 1695_43
    {
        if (!(group_main_engine_1)) goto event_1695_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1695_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1695_43_end: ;
}
void Frames::event_func_10745()
{
    // event 1696_43
    {
        if (!(group_main_engine_1)) goto event_1696_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1696_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1696_43_end: ;
}
void Frames::event_func_10746()
{
    // event 1697_43
    {
        if (!(group_main_engine_1)) goto event_1697_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1697_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1697_43_end: ;
}
void Frames::event_func_10747()
{
    // event 1698_43
    {
        if (!(group_main_engine_1)) goto event_1698_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1698_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, -70);
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_1698_43_end: ;
}
void Frames::event_func_10748()
{
    // event 1699_43
    {
        if (!(group_main_engine_1)) goto event_1699_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1699_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1699_43_end: ;
}
void Frames::event_func_10749()
{
    // event 1700_43
    {
        if (!(group_main_engine_1)) goto event_1700_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1700_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1700_43_end: ;
}
void Frames::event_func_10750()
{
    // event 1701_43
    {
        if (!(group_main_engine_1)) goto event_1701_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1701_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1701_43_end: ;
}
void Frames::event_func_10751()
{
    // event 1702_43
    {
        if (!(group_main_engine_1)) goto event_1702_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1702_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1702_43_end: ;
}
void Frames::event_func_10752()
{
    // event 1703_43
    {
        if (!(group_main_engine_1)) goto event_1703_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1703_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 2));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1703_43_end: ;
}
void Frames::event_func_10753()
{
    // event 1704_43
    {
        if (!(group_main_engine_1)) goto event_1704_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1704_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -2));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1704_43_end: ;
}
void Frames::event_func_10754()
{
    // event 1705_43
    {
        if (!(group_main_engine_1)) goto event_1705_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1705_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 5));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1705_43_end: ;
}
void Frames::event_func_10755()
{
    // event 1706_43
    {
        if (!(group_main_engine_1)) goto event_1706_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1706_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -5));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1706_43_end: ;
}
void Frames::event_func_10756()
{
    // event 1707_43
    {
        if (!(group_main_engine_1)) goto event_1707_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1707_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, 0));
        }
    }
    event_1707_43_end: ;
}
void Frames::event_func_10757()
{
    // event 1708_43
    {
        if (!(group_main_engine_1)) goto event_1708_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1708_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 0));
        }
    }
    event_1708_43_end: ;
}
void Frames::event_func_10758()
{
    // event 1709_43
    {
        if (!(group_main_engine_1)) goto event_1709_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1709_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1709_43_end: ;
}
void Frames::event_func_10759()
{
    // event 1710_43
    {
        if (!(group_main_engine_1)) goto event_1710_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1710_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1710_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1710_43_end: ;
}
void Frames::event_func_10760()
{
    // event 1711_43
    {
        if (!(group_main_engine_1)) goto event_1711_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1711_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1711_43_end: ;
}
void Frames::event_func_10761()
{
    // event 1712_43
    {
        if (!(group_main_engine_1)) goto event_1712_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (6))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1712_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    event_1712_43_end: ;
}
void Frames::event_func_10762()
{
    // event 1713_43
    {
        if (!(group_main_engine_1)) goto event_1713_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1713_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1713_43_end: ;
}
void Frames::event_func_10763()
{
    // event 1714_43
    {
        if (!(group_main_engine_1)) goto event_1714_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1714_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1714_43_end: ;
}
void Frames::event_func_10764()
{
    // event 1715_43
    {
        if (!(group_main_engine_1)) goto event_1715_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1715_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1715_43_end: ;
}
void Frames::event_func_10765()
{
    // event 1718_43
    {
        if (!(group_main_engine_1)) goto event_1718_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1718_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1718_43_end: ;
}
void Frames::event_func_10766()
{
    // event 1719_43
    {
        if (!(group_main_engine_1)) goto event_1719_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1719_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1719_43_end: ;
}
void Frames::event_func_10767()
{
    // event 1720_43
    {
        if (!(group_main_engine_1)) goto event_1720_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1720_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1720_43_end: ;
}
void Frames::event_func_10768()
{
    // event 1721_43
    {
        if (!(group_main_engine_1)) goto event_1721_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1721_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1721_43_end: ;
}
void Frames::event_func_10769()
{
    // event 1722_43
    {
        if (!(group_main_engine_1)) goto event_1722_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1722_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1722_43_end: ;
}
void Frames::event_func_10770()
{
    // event 1723_43
    {
        if (!(group_main_engine_1)) goto event_1723_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1723_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1723_43_0; single_instance_1723_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1723_43_0 == NULL)
                    single_instance_1723_43_0 = new_obj;
            }
        }
        if (single_instance_1723_43_0 == NULL) {
            single_instance_1723_43_0 = add_object(create_enemyelitechargeglow_2523(0, 0), 0);
            single_instance_1723_43_0->destroy();
        }
    }
    event_1723_43_end: ;
}
void Frames::event_func_10771()
{
    // event 1724_43
    {
        if (!(group_main_engine_1)) goto event_1724_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1724_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1724_43_end: ;
}
void Frames::event_func_10772()
{
    // event 1725_43
    {
        if (!(group_main_engine_1)) goto event_1725_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1725_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1725_43_end: ;
}
void Frames::event_func_10773()
{
    // event 1726_43
    {
        if (!(group_main_engine_1)) goto event_1726_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1726_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1726_43_end: ;
}
void Frames::event_func_10774()
{
    // event 1727_43
    {
        if (!(group_main_engine_1)) goto event_1727_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1727_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1727_43_end: ;
}
void Frames::event_func_10775()
{
    // event 1728_43
    {
        if (!(group_main_engine_1)) goto event_1728_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1728_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1728_43_end: ;
}
void Frames::event_func_10776()
{
    // event 1729_43
    {
        if (!(group_main_engine_1)) goto event_1729_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1729_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1729_43_end: ;
}
void Frames::event_func_10777()
{
    // event 1730_43
    bool or_result_1730_43 = false;
    bool or_temp_result_1730_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_43_0_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto or_event_1730_43_0_end;
        or_result_1730_43 = true;
        or_temp_result_1730_43_0 = true;
    }
    or_event_1730_43_0_end: ;
    enemyelite_2526_instances.clear_saved_selection();
    if (or_temp_result_1730_43_0) {
        enemyelite_2526_instances.save_selection();
    }
    // event 1730_43
    bool or_temp_result_1730_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_43_1_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto or_event_1730_43_1_end;
        or_result_1730_43 = true;
        or_temp_result_1730_43_1 = true;
        or_event_1730_43_1_end: ;
        if (or_temp_result_1730_43_1) {
            enemyelite_2526_instances.save_selection();
        }
        if (!or_result_1730_43) goto or_final_or_event_1730_43_1_end;
        enemyelite_2526_instances.empty_selection();
        if (or_temp_result_1730_43_0 || or_temp_result_1730_43_1) {
            enemyelite_2526_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1730_43_1_end: ;
}
void Frames::event_func_10778()
{
    // event 1731_43
    {
        if (!(group_main_engine_1)) goto event_1731_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1731_43_end;
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_1731_43_end: ;
}
void Frames::event_func_10779()
{
    // event 1732_43
    {
        if (!(group_main_engine_1)) goto event_1732_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1732_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(8, -10);
        }
        FrameObject * single_instance_1732_43_0; single_instance_1732_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1732_43_0 == NULL)
                    single_instance_1732_43_0 = new_obj;
            }
        }
        if (single_instance_1732_43_0 == NULL) {
            single_instance_1732_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1732_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1732_43_0))->move_back();
        ((Active*)((Active*)single_instance_1732_43_0))->set_y_scale(0.25);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1732_43_end: ;
}
void Frames::event_func_10780()
{
    // event 1733_43
    {
        if (!(group_main_engine_1)) goto event_1733_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (16))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1733_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1733_43_end: ;
}
void Frames::event_func_10781()
{
    // event 1734_43
    {
        if (!(group_main_engine_1)) goto event_1734_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1734_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.5, 15));
        }
    }
    event_1734_43_end: ;
}
void Frames::event_func_10782()
{
    // event 1735_43
    {
        if (!(group_main_engine_1)) goto event_1735_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1735_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(0, ((Active*)*it)->alterables->values.get(8)));
        }
    }
    event_1735_43_end: ;
}
void Frames::event_func_10783()
{
    // event 1736_43
    {
        if (!(group_main_engine_1)) goto event_1736_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1736_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1736_43_end: ;
}
void Frames::event_func_10784()
{
    // event 1737_43
    {
        if (!(group_main_engine_1)) goto event_1737_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1737_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(8, -1+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.sub(6, 12);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1737_43_end: ;
}
void Frames::event_func_10785()
{
    // event 1738_43
    {
        if (!(group_main_engine_1)) goto event_1738_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1738_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1738_43_end: ;
}
void Frames::event_func_10786()
{
    // event 1739_43
    {
        if (!(group_main_engine_1)) goto event_1739_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1739_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -3);
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.add(20, 1);
        }
    }
    event_1739_43_end: ;
}
void Frames::event_func_10787()
{
    // event 1740_43
    {
        if (!(group_main_engine_1)) goto event_1740_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1740_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1740_43_end: ;
}
void Frames::event_func_10788()
{
    // event 1741_43
    {
        if (!(group_main_engine_1)) goto event_1741_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1741_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1741_43_end: ;
}
void Frames::event_func_10789()
{
    // event 1742_43
    {
        if (!(group_main_engine_1)) goto event_1742_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1742_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1742_43_end: ;
}
void Frames::event_func_10790()
{
    // event 1743_43
    {
        if (!(group_main_engine_1)) goto event_1743_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1743_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1743_43_end: ;
}
void Frames::event_func_10791()
{
    // event 1744_43
    {
        if (!(group_main_engine_1)) goto event_1744_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (22))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1744_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 20);
        }
    }
    event_1744_43_end: ;
}
void Frames::event_func_10792()
{
    // event 1745_43
    {
        if (!(group_main_engine_1)) goto event_1745_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1745_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1745_43_end: ;
}
void Frames::event_func_10793()
{
    // event 1746_43
    {
        if (!(group_main_engine_1)) goto event_1746_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1746_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1746_43_end: ;
}
void Frames::event_func_10794()
{
    // event 1748_43
    {
        if (!(group_main_engine_1)) goto event_1748_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1748_43_end: ;
}
void Frames::event_func_10795()
{
    // event 1749_43
    bool or_result_1749_43 = false;
    bool or_temp_result_1749_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1749_43_0_end;
        or_result_1749_43 = true;
        or_temp_result_1749_43_0 = true;
    }
    or_event_1749_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1749_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1749_43
    bool or_temp_result_1749_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1749_43_1_end;
        or_result_1749_43 = true;
        or_temp_result_1749_43_1 = true;
    }
    or_event_1749_43_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1749_43_1) {
        qualifier_7.save_selection();
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1749_43
    bool or_temp_result_1749_43_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_43_2_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_8)) goto or_event_1749_43_2_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1749_43_2_end;
        or_result_1749_43 = true;
        or_temp_result_1749_43_2 = true;
        or_event_1749_43_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1749_43_2) {
            enemyelitemask_2527_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1749_43) goto or_final_or_event_1749_43_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1749_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1749_43_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1749_43_0 || or_temp_result_1749_43_1 || or_temp_result_1749_43_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1749_43_2_end: ;
}
void Frames::event_func_10796()
{
    // event 1750_43
    bool or_result_1750_43 = false;
    bool or_temp_result_1750_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1750_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1750_43_0_end;
        or_result_1750_43 = true;
        or_temp_result_1750_43_0 = true;
    }
    or_event_1750_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1750_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1750_43
    bool or_temp_result_1750_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1750_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1750_43_1_end;
        or_result_1750_43 = true;
        or_temp_result_1750_43_1 = true;
    }
    or_event_1750_43_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1750_43_1) {
        qualifier_7.save_selection();
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1750_43
    bool or_temp_result_1750_43_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1750_43_2_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_8)) goto or_event_1750_43_2_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1750_43_2_end;
        or_result_1750_43 = true;
        or_temp_result_1750_43_2 = true;
        or_event_1750_43_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1750_43_2) {
            enemyelitemask_2527_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1750_43) goto or_final_or_event_1750_43_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1750_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1750_43_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1750_43_0 || or_temp_result_1750_43_1 || or_temp_result_1750_43_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1750_43_2_end: ;
}
void Frames::event_func_10797()
{
    // event 1753_43
    {
        if (!(group_main_engine_1)) goto event_1753_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1753_43_end;
        if (!check_not_overlap(enemyelitemask_2527_instances, qualifier_7)) goto event_1753_43_end;
        if (!check_not_overlap(enemyelitemask_2527_instances, qualifier_8)) goto event_1753_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1753_43_end: ;
}
void Frames::event_func_10798()
{
    // event 1757_43
    {
        if (!(group_main_engine_1)) goto event_1757_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1757_43_end: ;
}
void Frames::event_func_10799()
{
    // event 1758_43
    bool or_result_1758_43 = false;
    bool or_temp_result_1758_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1758_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1758_43_0_end;
        or_result_1758_43 = true;
        or_temp_result_1758_43_0 = true;
    }
    or_event_1758_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1758_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1758_43
    bool or_temp_result_1758_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1758_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1758_43_1_end;
        or_result_1758_43 = true;
        or_temp_result_1758_43_1 = true;
        or_event_1758_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1758_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1758_43) goto or_final_or_event_1758_43_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1758_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1758_43_0 || or_temp_result_1758_43_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1758_43_1_end: ;
}
void Frames::event_func_10800()
{
    // event 1759_43
    {
        if (!(group_main_engine_1)) goto event_1759_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1759_43_end: ;
}
void Frames::event_func_10801()
{
    // event 1760_43
    bool or_result_1760_43 = false;
    bool or_temp_result_1760_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1760_43_0_end;
        or_result_1760_43 = true;
        or_temp_result_1760_43_0 = true;
    }
    or_event_1760_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1760_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1760_43
    bool or_temp_result_1760_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1760_43_1_end;
        or_result_1760_43 = true;
        or_temp_result_1760_43_1 = true;
        or_event_1760_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1760_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1760_43) goto or_final_or_event_1760_43_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1760_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1760_43_0 || or_temp_result_1760_43_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1760_43_1_end: ;
}
void Frames::event_func_10802()
{
    // event 1761_43
    {
        if (!(group_main_engine_1)) goto event_1761_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(4);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1761_43_end: ;
}
void Frames::event_func_10803()
{
    // event 1762_43
    bool or_result_1762_43 = false;
    bool or_temp_result_1762_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1762_43_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1762_43_0_end;
        or_result_1762_43 = true;
        or_temp_result_1762_43_0 = true;
    }
    or_event_1762_43_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1762_43_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1762_43
    bool or_temp_result_1762_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1762_43_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1762_43_1_end;
        or_result_1762_43 = true;
        or_temp_result_1762_43_1 = true;
        or_event_1762_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1762_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1762_43) goto or_final_or_event_1762_43_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1762_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1762_43_0 || or_temp_result_1762_43_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1762_43_1_end: ;
}
void Frames::event_func_10804()
{
    // event 1763_43
    {
        if (!(group_main_engine_1)) goto event_1763_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->force_direction(0);
        }
    }
    event_1763_43_end: ;
}
void Frames::event_func_10805()
{
    // event 1764_43
    {
        if (!(group_main_engine_1)) goto event_1764_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index));
            if (parent == NULL) goto pos_end_1764_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1764_43_0: ;
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), width));
        }
    }
    event_1764_43_end: ;
}
void Frames::event_func_10806()
{
    // event 1765_43
    {
        if (!(group_main_engine_1)) goto event_1765_43_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1765_43_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1765_43_end: ;
}
void Frames::event_func_10807()
{
    // event 1766_43
    {
        if (!(group_main_engine_1)) goto event_1766_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1766_43_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1766_43_0; single_instance_1766_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1766_43_0 == NULL)
                    single_instance_1766_43_0 = new_obj;
            }
        }
        if (single_instance_1766_43_0 == NULL) {
            single_instance_1766_43_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1766_43_0->destroy();
        }
        FrameObject * single_instance_1766_43_1; single_instance_1766_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1766_43_1 == NULL)
                    single_instance_1766_43_1 = new_obj;
            }
        }
        if (single_instance_1766_43_1 == NULL) {
            single_instance_1766_43_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1766_43_1->destroy();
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
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1766_43_end: ;
}
void Frames::event_func_10808()
{
    // event 1768_43
    {
        if (!(group_main_engine_1)) goto event_1768_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1768_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1768_43_end: ;
}
void Frames::event_func_10809()
{
    // event 1769_43
    {
        if (!(group_main_engine_1)) goto event_1769_43_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1769_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1769_43_end: ;
}
void Frames::event_func_10810()
{
    // event 1770_43
    {
        if (!(group_main_engine_1)) goto event_1770_43_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1770_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)*it)->alterables->values.get(0)*0.04, 0.1));
        }
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0)*5, 0));
        }
    }
    event_1770_43_end: ;
}
void Frames::event_func_10811()
{
    // event 1771_43
    {
        if (!(group_main_engine_1)) goto event_1771_43_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (25))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1771_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1771_43_end: ;
}
void Frames::event_func_10812()
{
    // event 1772_43
    {
        if (!(group_main_engine_1)) goto event_1772_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1772_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1772_43_end: ;
}
void Frames::event_func_10813()
{
    // event 1773_43
    {
        if (!(group_main_engine_1)) goto event_1773_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1773_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), 0-cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0))+180, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1773_43_end: ;
}
void Frames::event_func_10814()
{
    // event 1774_43
    {
        if (!(group_main_engine_1)) goto event_1774_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1774_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1774_43_0; single_instance_1774_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1774_43_0 == NULL)
                    single_instance_1774_43_0 = new_obj;
            }
        }
        if (single_instance_1774_43_0 == NULL) {
            single_instance_1774_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1774_43_0->destroy();
        }
    }
    event_1774_43_end: ;
}
void Frames::event_func_10815()
{
    // event 1775_43
    {
        if (!(group_main_engine_1)) goto event_1775_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1775_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1775_43_0; single_instance_1775_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1775_43_0 == NULL)
                    single_instance_1775_43_0 = new_obj;
            }
        }
        if (single_instance_1775_43_0 == NULL) {
            single_instance_1775_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1775_43_0->destroy();
        }
    }
    event_1775_43_end: ;
}
void Frames::event_func_10816()
{
    // event 1777_43
    {
        if (!(group_main_engine_1)) goto event_1777_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, qualifier_20)) goto event_1777_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1777_43_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1777_43_end;
        FrameObject * single_instance_1777_43_0; single_instance_1777_43_0 = pick_random(qualifier_20);
        if (single_instance_1777_43_0 == NULL) goto event_1777_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1777_43_1; single_instance_1777_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1777_43_1 == NULL)
                    single_instance_1777_43_1 = new_obj;
            }
        }
        if (single_instance_1777_43_1 == NULL) {
            single_instance_1777_43_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1777_43_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1777_43_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1777_43_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1777_43_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1777_43_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1777_43_0)->set_shader(Render::INVERT);
        }
    }
    event_1777_43_end: ;
}
void Frames::event_func_10817()
{
    // event 1778_43
    {
        if (!(group_main_engine_1)) goto event_1778_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1778_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1778_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1778_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1778_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1778_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1778_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1778_43_0; single_instance_1778_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1778_43_0 == NULL)
                    single_instance_1778_43_0 = new_obj;
            }
        }
        if (single_instance_1778_43_0 == NULL) {
            single_instance_1778_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1778_43_0->destroy();
        }
    }
    event_1778_43_end: ;
}
void Frames::event_func_10818()
{
    // event 1779_43
    {
        if (!(group_main_engine_1)) goto event_1779_43_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1779_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1779_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1779_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1779_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) > (0))) goto event_1779_43_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1779_43_0; single_instance_1779_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1779_43_0 == NULL)
                    single_instance_1779_43_0 = new_obj;
            }
        }
        if (single_instance_1779_43_0 == NULL) {
            single_instance_1779_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1779_43_0->destroy();
        }
    }
    event_1779_43_end: ;
}
void Frames::event_func_10819()
{
    // event 1819_43
    {
        if (!(group_main_engine_1)) goto event_1819_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1819_43_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3560, 556, 3761, 647)) == (0))) goto event_1819_43_end;
        if (!((objects_in_zone(player_406_instances, 5095, 625, 6833, 1041)) == (0))) goto event_1819_43_end;
        if (!((objects_in_zone(player_406_instances, 9311, 504, 12515, 1253)) == (0))) goto event_1819_43_end;
        if (!((objects_in_zone(player_406_instances, 12631, 538, 12904, 690)) == (0))) goto event_1819_43_end;
        if (!((objects_in_zone(player_406_instances, 13078, 535, 13161, 676)) == (0))) goto event_1819_43_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1819_43_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1819_43_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1819_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1819_43_end: ;
}
void Frames::event_func_10820()
{
    // event 1822_43
    {
        if (!(group_main_engine_1)) goto event_1822_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1822_43_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1822_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_1822_43_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1822_43_end: ;
}
void Frames::event_func_10821()
{
    // event 1828_43
    {
        if (!(group_main_engine_1)) goto event_1828_43_end;
        if (!((global_values->get(4)) >= (2))) goto event_1828_43_end;
        if (once_condition_1828_43) goto event_1828_43_end;
        once_condition_1828_43 = true;
            group_main_engine_level_specific_methods_cutscenes_neera_1 = false;
    
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelicebarrierpiece_2479_instances.clear_selection();
        for (ObjectIterator it(levelicebarrierpiece_2479_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1828_43_end: ;
}
void Frames::event_func_10822()
{
    // event 1830_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1830_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(2))*5);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+2)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(4));
        }
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercopturbine1_2348_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1830_43_0_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren1_2351_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1830_43_1_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren2_2352_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1830_43_2_end: ;
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercopturbine2_2346_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_3_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1830_43_3_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren4_2344_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1830_43_4_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren3_2345_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_5_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1830_43_5_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercoppropellor_2349_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_6_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1830_43_6_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercoppropellor2_2350_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_7_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1830_43_7_end: ;
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercophook2_2456_instances.clear_selection();
            for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1830_43_8_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1830_43_8_end: ;
        for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_box_index(3)+((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_1830_43_end: ;
}
void Frames::event_func_10823()
{
    // event 1831_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1831_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1831_43_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1831_43_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1831_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_1831_43_0: ;
        }
    }
    event_1831_43_end: ;
}
