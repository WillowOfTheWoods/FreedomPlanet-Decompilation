#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4999()
{
    // event 1698_21
    {
        if (!(group_main_engine_1)) goto event_1698_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1698_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1698_21_end: ;
}
void Frames::event_func_5000()
{
    // event 1699_21
    {
        if (!(group_main_engine_1)) goto event_1699_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1699_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1699_21_end: ;
}
void Frames::event_func_5001()
{
    // event 1700_21
    bool or_result_1700_21 = false;
    bool or_temp_result_1700_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1700_21_0_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto or_event_1700_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysporepod_1023_instances, qualifier_7)) goto or_event_1700_21_0_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto or_event_1700_21_0_end;
        or_result_1700_21 = true;
        or_temp_result_1700_21_0 = true;
    }
    or_event_1700_21_0_end: ;
    enemysporepod_1023_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1700_21_0) {
        enemysporepod_1023_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1700_21
    bool or_temp_result_1700_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1700_21_1_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto or_event_1700_21_1_end;
        or_result_1700_21 = true;
        or_temp_result_1700_21_1 = true;
        or_event_1700_21_1_end: ;
        if (or_temp_result_1700_21_1) {
            enemysporepod_1023_instances.save_selection();
        }
        if (!or_result_1700_21) goto or_final_or_event_1700_21_1_end;
        enemysporepod_1023_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1700_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1700_21_0 || or_temp_result_1700_21_1) {
            enemysporepod_1023_instances.restore_selection();
        }
        FrameObject * single_instance_1700_21_0; single_instance_1700_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1023_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_21_0 == NULL)
                    single_instance_1700_21_0 = new_obj;
            }
        }
        if (single_instance_1700_21_0 == NULL) {
            single_instance_1700_21_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1700_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1700_21_0))->set_direction(2);
        FrameObject * single_instance_1700_21_1; single_instance_1700_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1023_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_21_1 == NULL)
                    single_instance_1700_21_1 = new_obj;
            }
        }
        if (single_instance_1700_21_1 == NULL) {
            single_instance_1700_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1700_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (1023, 2): 'enemysporepod_1023_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1700_21_1_end: ;
}
void Frames::event_func_5002()
{
    // event 1702_21
    {
        if (!(group_main_engine_1)) goto event_1702_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1702_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1702_21_end: ;
}
void Frames::event_func_5003()
{
    // event 1703_21
    {
        if (!(group_main_engine_1)) goto event_1703_21_end;
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_987_instances.has_selection()) goto event_1703_21_end;
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 4));
        }
    }
    event_1703_21_end: ;
}
void Frames::event_func_5004()
{
    // event 1708_21
    {
        if (!(group_main_engine_1)) goto event_1708_21_end;
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_987_instances.has_selection()) goto event_1708_21_end;
        media.play_id(SOUND_COMMON_EXPLODE5B_313, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1708_21_end: ;
}
void Frames::event_func_5005()
{
    // event 1709_21
    {
        if (!(group_main_engine_1)) goto event_1709_21_end;
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_987_instances.has_selection()) goto event_1709_21_end;
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1709_21_end: ;
}
void Frames::event_func_5006()
{
    // event 1710_21
    {
        if (!(group_main_engine_1)) goto event_1710_21_end;
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemysporeprojectile_987_instances.has_selection()) goto event_1710_21_end;
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1710_21_end: ;
}
void Frames::event_func_5007()
{
    // event 1711_21
    {
        if (!(group_main_engine_1)) goto event_1711_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1711_21_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_21();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(1008, 2): 'enemycacteon_1008_instances'}
    }
    event_1711_21_end: ;
}
void Frames::event_func_5008()
{
    // event 1712_21
    {
        if (!(group_main_engine_1)) goto event_1712_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1712_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1712_21_end: ;
}
void Frames::event_func_5009()
{
    // event 1713_21
    {
        if (!(group_main_engine_1)) goto event_1713_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1713_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1713_21_end: ;
}
void Frames::event_func_5010()
{
    // event 1714_21
    {
        if (!(group_main_engine_1)) goto event_1714_21_end;
        enemycacteon_1008_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, playercharactersensor_400_instances)) goto event_1714_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1714_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1714_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1714_21_end: ;
}
void Frames::event_func_5011()
{
    // event 1715_21
    {
        if (!(group_main_engine_1)) goto event_1715_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1715_21_end: ;
}
void Frames::event_func_5012()
{
    // event 1716_21
    {
        if (!(group_main_engine_1)) goto event_1716_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1716_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1716_21_end: ;
}
void Frames::event_func_5013()
{
    // event 1717_21
    {
        if (!(group_main_engine_1)) goto event_1717_21_end;
        enemycacteon_1008_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, qualifier_7)) goto event_1717_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1717_21_end: ;
}
void Frames::event_func_5014()
{
    // event 1718_21
    {
        if (!(group_main_engine_1)) goto event_1718_21_end;
        enemycacteon_1008_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, qualifier_8)) goto event_1718_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1718_21_end: ;
}
void Frames::event_func_5015()
{
    // event 1719_21
    {
        if (!(group_main_engine_1)) goto event_1719_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1719_21_end: ;
}
void Frames::event_func_5016()
{
    // event 1720_21
    {
        if (!(group_main_engine_1)) goto event_1720_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1720_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1720_21_end: ;
}
void Frames::event_func_5017()
{
    // event 1721_21
    bool or_result_1721_21 = false;
    bool or_temp_result_1721_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_21_0_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1721_21_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1721_21_0_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1721_21_0_end;
        or_result_1721_21 = true;
        or_temp_result_1721_21_0 = true;
    }
    or_event_1721_21_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    enemycacteon_1008_instances.clear_saved_selection();
    if (or_temp_result_1721_21_0) {
        masterlevel_37_instances.save_selection();
        enemycacteon_1008_instances.save_selection();
    }
    // event 1721_21
    bool or_temp_result_1721_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_21_1_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1721_21_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1721_21_1_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1721_21_1_end;
        or_result_1721_21 = true;
        or_temp_result_1721_21_1 = true;
        or_event_1721_21_1_end: ;
        if (or_temp_result_1721_21_1) {
            masterlevel_37_instances.save_selection();
            enemycacteon_1008_instances.save_selection();
        }
        if (!or_result_1721_21) goto or_final_or_event_1721_21_1_end;
        enemycacteon_1008_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1721_21_0 || or_temp_result_1721_21_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1721_21_0 || or_temp_result_1721_21_1) {
            enemycacteon_1008_instances.restore_selection();
        }
        FrameObject * single_instance_1721_21_0; single_instance_1721_21_0 = NULL;
        // select single: true false false
        playerstartingpoint_375_instances.clear_selection();
        for (ObjectIterator p_it(playerstartingpoint_375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_21_0 == NULL)
                    single_instance_1721_21_0 = new_obj;
            }
        }
        if (single_instance_1721_21_0 == NULL) {
            single_instance_1721_21_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1721_21_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1721_21_0))->set_x(((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1721_21_0))->set_y(((Active*)get_single(masterlevel_37_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_1721_21_1_end: ;
}
void Frames::event_func_5018()
{
    // event 1722_21
    {
        if (!(group_main_engine_1)) goto event_1722_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1722_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1722_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1722_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1722_21_end: ;
}
void Frames::event_func_5019()
{
    // event 1723_21
    {
        if (!(group_main_engine_1)) goto event_1723_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1723_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1723_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1723_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1723_21_end: ;
}
void Frames::event_func_5020()
{
    // event 1724_21
    bool or_result_1724_21 = false;
    bool or_temp_result_1724_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1724_21_0_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1724_21_0_end;
        if (!(test_obstacle(((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->get_box_index(0)+4, ((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1724_21_0_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1724_21_0_end;
        or_result_1724_21 = true;
        or_temp_result_1724_21_0 = true;
    }
    or_event_1724_21_0_end: ;
    enemycacteon_1008_instances.clear_saved_selection();
    if (or_temp_result_1724_21_0) {
        enemycacteon_1008_instances.save_selection();
    }
    // event 1724_21
    bool or_temp_result_1724_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1724_21_1_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1724_21_1_end;
        if (!(test_obstacle(((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1724_21_1_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1724_21_1_end;
        or_result_1724_21 = true;
        or_temp_result_1724_21_1 = true;
        or_event_1724_21_1_end: ;
        if (or_temp_result_1724_21_1) {
            enemycacteon_1008_instances.save_selection();
        }
        if (!or_result_1724_21) goto or_final_or_event_1724_21_1_end;
        enemycacteon_1008_instances.empty_selection();
        if (or_temp_result_1724_21_0 || or_temp_result_1724_21_1) {
            enemycacteon_1008_instances.restore_selection();
        }
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1724_21_1_end: ;
}
void Frames::event_func_5021()
{
    // event 1725_21
    bool or_result_1725_21 = false;
    bool or_temp_result_1725_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1725_21_0_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1725_21_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, yellowspringupleft_449_instances)) goto or_event_1725_21_0_end;
        or_result_1725_21 = true;
        or_temp_result_1725_21_0 = true;
    }
    or_event_1725_21_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemycacteon_1008_instances.clear_saved_selection();
    if (or_temp_result_1725_21_0) {
        yellowspringupleft_449_instances.save_selection();
        enemycacteon_1008_instances.save_selection();
    }
    // event 1725_21
    bool or_temp_result_1725_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1725_21_1_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1725_21_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, yellowspringupright_450_instances)) goto or_event_1725_21_1_end;
        or_result_1725_21 = true;
        or_temp_result_1725_21_1 = true;
        or_event_1725_21_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1725_21_1) {
            enemycacteon_1008_instances.save_selection();
            yellowspringupright_450_instances.save_selection();
        }
        if (!or_result_1725_21) goto or_final_or_event_1725_21_1_end;
        enemycacteon_1008_instances.empty_selection();
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        if (or_temp_result_1725_21_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1725_21_0 || or_temp_result_1725_21_1) {
            enemycacteon_1008_instances.restore_selection();
        }
        if (or_temp_result_1725_21_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1725_21_1_end: ;
}
void Frames::event_func_5022()
{
    // event 1726_21
    {
        if (!(group_main_engine_1)) goto event_1726_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1726_21_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, yellowspringupleft_449_instances)) goto event_1726_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, -8);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1726_21_end: ;
}
void Frames::event_func_5023()
{
    // event 1727_21
    {
        if (!(group_main_engine_1)) goto event_1727_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1727_21_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, yellowspringupright_450_instances)) goto event_1727_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, 8);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1727_21_end: ;
}
void Frames::event_func_5024()
{
    // event 1728_21
    {
        if (!(group_main_engine_1)) goto event_1728_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1728_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1728_21_end: ;
}
void Frames::event_func_5025()
{
    // event 1729_21
    {
        if (!(group_main_engine_1)) goto event_1729_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1729_21_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemycacteon_1008_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_21();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(1008, 2): 'enemycacteon_1008_instances'}
    }
    event_1729_21_end: ;
}
void Frames::event_func_5026()
{
    // event 1733_21
    {
        if (!(group_main_engine_1)) goto event_1733_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1733_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1733_21_end: ;
}
void Frames::event_func_5027()
{
    // event 1734_21
    {
        if (!(group_main_engine_1)) goto event_1734_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1734_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1734_21_end: ;
}
void Frames::event_func_5028()
{
    // event 1735_21
    {
        if (!(group_main_engine_1)) goto event_1735_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1735_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1735_21_end: ;
}
void Frames::event_func_5029()
{
    // event 1736_21
    {
        if (!(group_main_engine_1)) goto event_1736_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1736_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1736_21_end: ;
}
void Frames::event_func_5030()
{
    // event 1737_21
    {
        if (!(group_main_engine_1)) goto event_1737_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1737_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1737_21_end: ;
}
void Frames::event_func_5031()
{
    // event 1738_21
    {
        if (!(group_main_engine_1)) goto event_1738_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1738_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1738_21_end: ;
}
void Frames::event_func_5032()
{
    // event 1739_21
    {
        if (!(group_main_engine_1)) goto event_1739_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1739_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1739_21_end: ;
}
void Frames::event_func_5033()
{
    // event 1740_21
    {
        if (!(group_main_engine_1)) goto event_1740_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1740_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1740_21_end: ;
}
void Frames::event_func_5034()
{
    // event 1741_21
    {
        if (!(group_main_engine_1)) goto event_1741_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1741_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1741_21_end: ;
}
void Frames::event_func_5035()
{
    // event 1742_21
    bool or_result_1742_21 = false;
    bool or_temp_result_1742_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1742_21_0_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1742_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycacteon_1008_instances, qualifier_7)) goto or_event_1742_21_0_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1742_21_0_end;
        or_result_1742_21 = true;
        or_temp_result_1742_21_0 = true;
    }
    or_event_1742_21_0_end: ;
    enemycacteon_1008_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1742_21_0) {
        qualifier_7.save_selection();
        enemycacteon_1008_instances.save_selection();
    }
    // event 1742_21
    bool or_temp_result_1742_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1742_21_1_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto or_event_1742_21_1_end;
        or_result_1742_21 = true;
        or_temp_result_1742_21_1 = true;
        or_event_1742_21_1_end: ;
        if (or_temp_result_1742_21_1) {
            enemycacteon_1008_instances.save_selection();
        }
        if (!or_result_1742_21) goto or_final_or_event_1742_21_1_end;
        enemycacteon_1008_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1742_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1742_21_0 || or_temp_result_1742_21_1) {
            enemycacteon_1008_instances.restore_selection();
        }
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1742_21_0; single_instance_1742_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycacteon_1008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_21_0 == NULL)
                    single_instance_1742_21_0 = new_obj;
            }
        }
        if (single_instance_1742_21_0 == NULL) {
            single_instance_1742_21_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1742_21_0->destroy();
        }
        FrameObject * single_instance_1742_21_1; single_instance_1742_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycacteon_1008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_21_1 == NULL)
                    single_instance_1742_21_1 = new_obj;
            }
        }
        if (single_instance_1742_21_1 == NULL) {
            single_instance_1742_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1742_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1742_21_1_end: ;
}
void Frames::event_func_5036()
{
    // event 1743_21
    {
        if (!(group_main_engine_1)) goto event_1743_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1743_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1743_21_end: ;
}
void Frames::event_func_5037()
{
    // event 1744_21
    {
        if (!(group_main_engine_1)) goto event_1744_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1744_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(7))*8);
            ((Active*)*it)->alterables->values.add(7, 2);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1744_21_end: ;
}
void Frames::event_func_5038()
{
    // event 1745_21
    {
        if (!(group_main_engine_1)) goto event_1745_21_end;
        enemystarflounder_1024_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemystarflounder_1024_instances, playercharactersensor_400_instances)) goto event_1745_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1745_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1745_21_end: ;
}
void Frames::event_func_5039()
{
    // event 1746_21
    {
        if (!(group_main_engine_1)) goto event_1746_21_end;
        enemystarflounder_1024_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemystarflounder_1024_instances, playercharactersensor_400_instances)) goto event_1746_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1746_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1746_21_end: ;
}
void Frames::event_func_5040()
{
    // event 1747_21
    {
        if (!(group_main_engine_1)) goto event_1747_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1747_21_end;
        if (!(test_obstacle(((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->get_y()))) goto event_1747_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1747_21_end: ;
}
void Frames::event_func_5041()
{
    // event 1748_21
    {
        if (!(group_main_engine_1)) goto event_1748_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->alterables->values.get(5)-200))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1748_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1748_21_end: ;
}
void Frames::event_func_5042()
{
    // event 1749_21
    {
        if (!(group_main_engine_1)) goto event_1749_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1749_21_end;
        if (!(test_obstacle(((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->get_y()))) goto event_1749_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1749_21_end: ;
}
void Frames::event_func_5043()
{
    // event 1750_21
    {
        if (!(group_main_engine_1)) goto event_1750_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemystarflounder_1024_instances, default_active_instance))->alterables->values.get(5)+200))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1750_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1750_21_end: ;
}
void Frames::event_func_5044()
{
    // event 1751_21
    {
        if (!(group_main_engine_1)) goto event_1751_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1751_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1751_21_end: ;
}
void Frames::event_func_5045()
{
    // event 1752_21
    {
        if (!(group_main_engine_1)) goto event_1752_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1752_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1752_21_end: ;
}
void Frames::event_func_5046()
{
    // event 1753_21
    {
        if (!(group_main_engine_1)) goto event_1753_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1753_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1753_21_end: ;
}
void Frames::event_func_5047()
{
    // event 1754_21
    {
        if (!(group_main_engine_1)) goto event_1754_21_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto event_1754_21_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1754_21_end: ;
}
void Frames::event_func_5048()
{
    // event 1755_21
    bool or_result_1755_21 = false;
    bool or_temp_result_1755_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1755_21_0_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto or_event_1755_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemystarflounder_1024_instances, qualifier_7)) goto or_event_1755_21_0_end;
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto or_event_1755_21_0_end;
        or_result_1755_21 = true;
        or_temp_result_1755_21_0 = true;
    }
    or_event_1755_21_0_end: ;
    qualifier_7.clear_saved_selection();
    enemystarflounder_1024_instances.clear_saved_selection();
    if (or_temp_result_1755_21_0) {
        qualifier_7.save_selection();
        enemystarflounder_1024_instances.save_selection();
    }
    // event 1755_21
    bool or_temp_result_1755_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1755_21_1_end;
        enemystarflounder_1024_instances.clear_selection();
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystarflounder_1024_instances.has_selection()) goto or_event_1755_21_1_end;
        or_result_1755_21 = true;
        or_temp_result_1755_21_1 = true;
        or_event_1755_21_1_end: ;
        if (or_temp_result_1755_21_1) {
            enemystarflounder_1024_instances.save_selection();
        }
        if (!or_result_1755_21) goto or_final_or_event_1755_21_1_end;
        enemystarflounder_1024_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1755_21_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1755_21_0 || or_temp_result_1755_21_1) {
            enemystarflounder_1024_instances.restore_selection();
        }
        for (ObjectIterator it(enemystarflounder_1024_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1755_21_0; single_instance_1755_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystarflounder_1024_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1755_21_0 == NULL)
                    single_instance_1755_21_0 = new_obj;
            }
        }
        if (single_instance_1755_21_0 == NULL) {
            single_instance_1755_21_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1755_21_0->destroy();
        }
        FrameObject * single_instance_1755_21_1; single_instance_1755_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystarflounder_1024_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1755_21_1 == NULL)
                    single_instance_1755_21_1 = new_obj;
            }
        }
        if (single_instance_1755_21_1 == NULL) {
            single_instance_1755_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1755_21_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1755_21_1_end: ;
}
void Frames::event_func_5049()
{
    // event 1756_21
    {
        if (!(group_main_engine_1)) goto event_1756_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1756_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1756_21_end;
        if (not_always_1756_21 > loop_count) {
            not_always_1756_21 = loop_count + 2;
            goto event_1756_21_end;
        }
        not_always_1756_21 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1756_21_end: ;
}
void Frames::event_func_5050()
{
    // event 1788_21
    {
        if (!(group_main_engine_1)) goto event_1788_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1788_21_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1788_21_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) goto event_1788_21_end;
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
    event_1788_21_end: ;
}
void Frames::event_func_5051()
{
    // event 1793_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1793_21_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1793_21_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1793_21_end: ;
}
void Frames::event_func_5052()
{
    // event 1794_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1794_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8050))) goto event_1794_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8150))) goto event_1794_21_end;
        if (!((global_values->get(4)) < (2))) goto event_1794_21_end;
        global_values->set(4, 2);
        global_values->set(5, 8000);
        global_values->set(6, 860);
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
    event_1794_21_end: ;
}
void Frames::event_func_5053()
{
    // event 1795_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1795_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1795_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1795_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1795_21_end;
        if (not_always_1795_21 > loop_count) {
            not_always_1795_21 = loop_count + 2;
            goto event_1795_21_end;
        }
        not_always_1795_21 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1795_21_end: ;
}
void Frames::event_func_5054()
{
    // event 1796_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1796_21_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1796_21_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1796_21_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_21();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_1 = true;
        }
    }
    event_1796_21_end: ;
}
void Frames::event_func_5055()
{
    // event 1798_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1798_21_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1798_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1798_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1798_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1798_21_end: ;
}
void Frames::event_func_5056()
{
    // event 1799_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1799_21_end;
        if (once_condition_1799_21) goto event_1799_21_end;
        once_condition_1799_21 = true;
        bossgeyseroverlap1_1019_instances.clear_selection();
        spread_value(bossgeyseroverlap1_1019_instances, 0, 0);
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 2);
        }
        bossgeyseroverlap2_1018_instances.clear_selection();
        spread_value(bossgeyseroverlap2_1018_instances, 0, 2);
        bosssnakebody_1013_instances.clear_selection();
        spread_value(bosssnakebody_1013_instances, 7, 1);
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(7)*0.05)));
            ((Active*)*it)->alterables->flags.enable(16);
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1799_21_end: ;
}
void Frames::event_func_5057()
{
    // event 1800_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1800_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1800_21_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1800_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1800_21_end: ;
}
void Frames::event_func_5058()
{
    // event 1801_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1801_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1801_21_end;
        bossgeyseroverlap2_1018_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1018_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap2_1018_instances.has_selection()) goto event_1801_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap2_1018_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1801_21_end: ;
}
void Frames::event_func_5059()
{
    // event 1802_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1802_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1802_21_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1802_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1802_21_end: ;
}
void Frames::event_func_5060()
{
    // event 1803_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1803_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1803_21_end;
        bossgeyseroverlap2_1018_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1018_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap2_1018_instances.has_selection()) goto event_1803_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap2_1018_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1803_21_end: ;
}
void Frames::event_func_5061()
{
    // event 1804_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1804_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1804_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-(((Active*)*it)->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*((Active*)*it)->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*180));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*12), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*180));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-180, ((Active*)*it)->alterables->values.get(0)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1)), 180), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.5);
        }
    }
    event_1804_21_end: ;
}
void Frames::event_func_5062()
{
    // event 1805_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1805_21_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1805_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1805_21_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1805_21_end: ;
}
void Frames::event_func_5063()
{
    // event 1806_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1806_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1013_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1806_21_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_966_instances, bossgeyseroverlap1_1019_instances)) goto event_1806_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1806_21_end: ;
}
void Frames::event_func_5064()
{
    // event 1807_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1807_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1013_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1807_21_end;
        bossgeyseroverlap2_1018_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_966_instances, bossgeyseroverlap2_1018_instances)) goto event_1807_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap2_1018_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap2_1018_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1807_21_end: ;
}
void Frames::event_func_5065()
{
    // event 1808_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1808_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1808_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_1808_21_end: ;
}
void Frames::event_func_5066()
{
    // event 1809_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1809_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1809_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.1);
        }
    }
    event_1809_21_end: ;
}
void Frames::event_func_5067()
{
    // event 1810_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1810_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1810_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(20*((Active*)*it)->alterables->values.get(7))-(cos_deg(((Active*)*it)->alterables->values.get(0))*20*((Active*)*it)->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4)*8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)+(cos_deg(global_values->get_int(3)*8)*8));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)+24-(((Active*)*it)->alterables->values.get(7)*24), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(20*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(cos_deg(((Active*)*it)->alterables->values.get(6))*20*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4+(((Active*)*it)->alterables->values.get(7)*15))*8));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(6)+(cos_deg(global_values->get_int(3)*8+(((Active*)*it)->alterables->values.get(7)*15))*8));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1.5+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1810_21_end: ;
}
void Frames::event_func_5068()
{
    // event 1811_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1811_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1811_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1811_21_end: ;
}
void Frames::event_func_5069()
{
    // event 1812_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1812_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1812_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 80));
        }
    }
    event_1812_21_end: ;
}
void Frames::event_func_5070()
{
    // event 1813_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1813_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1813_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, 0));
        }
    }
    event_1813_21_end: ;
}
void Frames::event_func_5071()
{
    // event 1814_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1814_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1814_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1814_21_end: ;
}
void Frames::event_func_5072()
{
    // event 1815_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1815_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1815_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1815_21_end: ;
}
void Frames::event_func_5073()
{
    // event 1816_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1816_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1816_21_end;
        FrameObject * single_instance_1816_21_0; single_instance_1816_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_966_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_985(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1816_21_0 == NULL)
                    single_instance_1816_21_0 = new_obj;
            }
        }
        if (single_instance_1816_21_0 == NULL) {
            single_instance_1816_21_0 = add_object(create_bossfireball_985(0, 0), 0);
            single_instance_1816_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_21_0))->set_direction((((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1816_21_end: ;
}
void Frames::event_func_5074()
{
    // event 1817_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1817_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1817_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1817_21_end: ;
}
void Frames::event_func_5075()
{
    // event 1818_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1818_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1818_21_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1818_21_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1818_21_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_985_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_985_instances)) goto event_1818_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_985_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1818_21_end: ;
}
void Frames::event_func_5076()
{
    // event 1820_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1820_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1820_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, randrange_event(bossgeyseroverlap1_1019_instances.size()+bossgeyseroverlap2_1018_instances.size()));
        }
    }
    event_1820_21_end: ;
}
void Frames::event_func_5077()
{
    // event 1821_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1821_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1821_21_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1821_21_end: ;
}
void Frames::event_func_5078()
{
    // event 1822_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1822_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index));
            if (parent == NULL) goto pos_end_1822_21_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1822_21_0: ;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1822_21_end: ;
}
void Frames::event_func_5079()
{
    // event 1823_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1823_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1823_21_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 60);
            ((Active*)*it)->set_direction(8);
        }
        FrameObject * single_instance_1823_21_0; single_instance_1823_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1823_21_0 == NULL)
                    single_instance_1823_21_0 = new_obj;
            }
        }
        if (single_instance_1823_21_0 == NULL) {
            single_instance_1823_21_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1823_21_0->destroy();
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)single_instance_1823_21_0)->move_front(((Active*)get_single(bosssnakebody_1013_instances)));
    }
    event_1823_21_end: ;
}
void Frames::event_func_5080()
{
    // event 1824_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1824_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1824_21_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.add(4, get_min(((Active*)*it)->alterables->values.get(5)*0.01, 1));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1824_21_end: ;
}
void Frames::event_func_5081()
{
    // event 1825_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1825_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1825_21_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 4);
        }
    }
    event_1825_21_end: ;
}
void Frames::event_func_5082()
{
    // event 1826_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1826_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1826_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1826_21_end: ;
}
void Frames::event_func_5083()
{
    // event 1827_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1827_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1827_21_end;
        if (not_always_1827_21 > loop_count) {
            not_always_1827_21 = loop_count + 2;
            goto event_1827_21_end;
        }
        not_always_1827_21 = loop_count + 2;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->flash((80) / 1000.0);
        }
    }
    event_1827_21_end: ;
}
void Frames::event_func_5084()
{
    // event 1828_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1828_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1828_21_end;
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = false;
    
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->start_animation();
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossgeyseroverlap2_1018_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1018_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1828_21_end: ;
}
void Frames::event_func_5085()
{
    // event 1829_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1829_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssnakehitbox_1017_instances, it.current_index));
            if (parent == NULL) goto pos_end_1829_21_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1829_21_0: ;
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1829_21_end: ;
}
void Frames::event_func_5086()
{
    // event 1830_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1830_21_end;
        {
            loop_movesnake_running = true;
            int times = int(bosssnakebody_1013_instances.size()+1);
            loop_movesnake_index = 0;
            while (loop_movesnake_index < times) {
                loop_movesnake_21();
                if (!loop_movesnake_running) break;
                loop_movesnake_index++;
            }
        }
        // {}
        // {}
    }
    event_1830_21_end: ;
}
void Frames::event_func_5087()
{
    // event 1832_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1832_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1832_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1832_21_end: ;
}
void Frames::event_func_5088()
{
    // event 1833_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1833_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1833_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1833_21_end: ;
}
void Frames::event_func_5089()
{
    // event 1834_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1834_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1834_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()), ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()));
        }
    }
    event_1834_21_end: ;
}
void Frames::event_func_5090()
{
    // event 1835_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1835_21_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1835_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1835_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_abs(((Active*)*it)->get_frame()-1));
        }
    }
    event_1835_21_end: ;
}
void Frames::event_func_5091()
{
    // event 1836_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1836_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1836_21_end;
        if (!((objects_in_zone(bosssnakehitbox_1017_instances, 8994, 580, 9066, 858)) == (0))) goto event_1836_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1836_21_end;
        if (not_always_1836_21 > loop_count) {
            not_always_1836_21 = loop_count + 2;
            goto event_1836_21_end;
        }
        not_always_1836_21 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1836_21_end: ;
}
void Frames::event_func_5092()
{
    // event 1837_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1837_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1837_21_end;
        if (!((objects_in_zone(bosssnakehitbox_1017_instances, 8994, 580, 9066, 858)) == (0))) goto event_1837_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1837_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1837_21_end: ;
}
void Frames::event_func_5093()
{
    // event 1838_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1838_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1838_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1838_21_end: ;
}
void Frames::event_func_5094()
{
    // event 1839_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1839_21_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1839_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1839_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1839_21_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1839_21_end: ;
}
void Frames::event_func_5095()
{
    // event 1840_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1840_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1840_21_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1840_21_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossgeyseroverlap2_1018_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1018_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1840_21_end: ;
}
void Frames::event_func_5096()
{
    // event 1841_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1841_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1841_21_end;
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(bosssnakehitbox_1017_instances, breakablerock2_1025_instances)) goto event_1841_21_end;
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, -6);
        }
    }
    event_1841_21_end: ;
}
void Frames::event_func_5097()
{
    // event 1842_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1842_21_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1842_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_21();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances', (966, 2): 'bossserpentinehead_966_instances', (1013, 2): 'bosssnakebody_1013_instances'}
            group_main_engine_level_specific_methods_bosses_bossinitiate_1 = false;
    
        breakablerock2_1025_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
        }
    }
    event_1842_21_end: ;
}
void Frames::event_func_5098()
{
    // event 1846_21
    {
        if (!(group_main_engine_1)) goto event_1846_21_end;
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(2, int((sin_deg(((global_values->get_int(3)/MathHelper()/8)%MathHelper()%4)*90))*360-360+((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.get(12)));
    }
    event_1846_21_end: ;
}
