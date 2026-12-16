#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5361()
{
    // event 1555_23
    {
        if (!(group_main_engine_1)) goto event_1555_23_end;
        effectsdust_322_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(effectsdust_322_instances, levelgeyserplate_1016_instances)) goto event_1555_23_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1555_23_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1016_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
    }
    event_1555_23_end: ;
}
void Frames::event_func_5362()
{
    // event 1556_23
    {
        if (!(group_main_engine_1)) goto event_1556_23_end;
        littlebubble_1084_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(littlebubble_1084_instances, levelgeyserplate_1016_instances)) goto event_1556_23_end;
        for (ObjectIterator it(littlebubble_1084_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!littlebubble_1084_instances.has_selection()) goto event_1556_23_end;
        for (ObjectIterator it(littlebubble_1084_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1016_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y()-4-((Active*)get_instance(generalwater_431_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, -1);
            ((Active*)*it)->force_speed(20);
        }
    }
    event_1556_23_end: ;
}
void Frames::event_func_5363()
{
    // event 1558_23
    {
        if (!(group_main_engine_1)) goto event_1558_23_end;
        player_406_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelgeyserplate_1016_instances)) goto event_1558_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1558_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) < (240))) goto event_1558_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -12+(((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360)-180)*0.1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1558_23_end: ;
}
void Frames::event_func_5364()
{
    // event 1559_23
    {
        if (!(group_main_engine_1)) goto event_1559_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) > (240))) goto event_1559_23_end;
        ((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->flags.enable(6);
    }
    event_1559_23_end: ;
}
void Frames::event_func_5365()
{
    // event 1575_23
    bool or_result_1575_23 = false;
    bool or_temp_result_1575_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_23_0_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1575_23_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_956_instances, qualifier_7)) goto or_event_1575_23_0_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1575_23_0_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_0 = true;
    }
    or_event_1575_23_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyturretus_956_instances.clear_saved_selection();
    if (or_temp_result_1575_23_0) {
        qualifier_7.save_selection();
        enemyturretus_956_instances.save_selection();
    }
    // event 1575_23
    bool or_temp_result_1575_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_23_1_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1575_23_1_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_1 = true;
        or_event_1575_23_1_end: ;
        if (or_temp_result_1575_23_1) {
            enemyturretus_956_instances.save_selection();
        }
        if (!or_result_1575_23) goto or_final_or_event_1575_23_1_end;
        enemyturretus_956_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1575_23_0 || or_temp_result_1575_23_1) {
            enemyturretus_956_instances.restore_selection();
        }
        if (or_temp_result_1575_23_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1575_23_0; single_instance_1575_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1575_23_0 == NULL)
                    single_instance_1575_23_0 = new_obj;
            }
        }
        if (single_instance_1575_23_0 == NULL) {
            single_instance_1575_23_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1575_23_0->destroy();
        }
        FrameObject * single_instance_1575_23_1; single_instance_1575_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1575_23_1 == NULL)
                    single_instance_1575_23_1 = new_obj;
            }
        }
        if (single_instance_1575_23_1 == NULL) {
            single_instance_1575_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1575_23_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (956, 2): 'enemyturretus_956_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1575_23_1_end: ;
}
void Frames::event_func_5366()
{
    // event 1611_23
    {
        if (!(group_main_engine_1)) goto event_1611_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1611_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1611_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(0))) goto event_1611_23_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(3);
    }
    event_1611_23_end: ;
}
void Frames::event_func_5367()
{
    // event 1612_23
    {
        if (!(group_main_engine_1)) goto event_1612_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1612_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1612_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(3))) goto event_1612_23_end;
        if (not_always_1612_23 > loop_count) {
            not_always_1612_23 = loop_count + 2;
            goto event_1612_23_end;
        }
        not_always_1612_23 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1612_23_end: ;
}
void Frames::event_func_5368()
{
    // event 1613_23
    {
        if (!(group_main_engine_1)) goto event_1613_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) >= (150))) goto event_1613_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1613_23_end;
        if (not_always_1613_23 > loop_count) {
            not_always_1613_23 = loop_count + 2;
            goto event_1613_23_end;
        }
        not_always_1613_23 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1613_23_end: ;
}
void Frames::event_func_5369()
{
    // event 1615_23
    {
        if (!(group_main_engine_1)) goto event_1615_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1615_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1615_23_end: ;
}
void Frames::event_func_5370()
{
    // event 1617_23
    {
        if (!(group_main_engine_1)) goto event_1617_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1617_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1617_23_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
    }
    event_1617_23_end: ;
}
void Frames::event_func_5371()
{
    // event 1618_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1618_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(0))) goto event_1618_23_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) < (200))) goto event_1618_23_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.add(1, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        global_values->set(4, 0);
    }
    event_1618_23_end: ;
}
void Frames::event_func_5372()
{
    // event 1620_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1620_23_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1620_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1620_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1620_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(3))) goto event_1620_23_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 48);
    }
    event_1620_23_end: ;
}
void Frames::event_func_5373()
{
    // event 1621_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1621_23_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1621_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1621_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1621_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1621_23_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1621_23_end: ;
}
void Frames::event_func_5374()
{
    // event 1630_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1630_23_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (4))) goto event_1630_23_end;
        if (not_always_1630_23 > loop_count) {
            not_always_1630_23 = loop_count + 2;
            goto event_1630_23_end;
        }
        not_always_1630_23 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_0;
            ((Counter*)get_instance(guitimerm2_382_instances))->set_global_position(parent->get_x() + 85, parent->get_y() + 40);
            pos_end_1630_23_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_1;
            ((Counter*)get_instance(guitimerm_381_instances))->set_global_position(parent->get_x() + 95, parent->get_y() + 40);
            pos_end_1630_23_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_2;
            ((Counter*)get_instance(guitimers2_380_instances))->set_global_position(parent->get_x() + 111, parent->get_y() + 40);
            pos_end_1630_23_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_3;
            ((Counter*)get_instance(guitimers_379_instances))->set_global_position(parent->get_x() + 121, parent->get_y() + 40);
            pos_end_1630_23_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_4;
            ((Counter*)get_instance(guitimermilli2_378_instances))->set_global_position(parent->get_x() + 138, parent->get_y() + 40);
            pos_end_1630_23_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1630_23_5;
            ((Counter*)get_instance(guitimermilli_377_instances))->set_global_position(parent->get_x() + 148, parent->get_y() + 40);
            pos_end_1630_23_5: ;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
    }
    event_1630_23_end: ;
}
void Frames::event_func_5375()
{
    // event 1633_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1633_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1633_23_end;
        if (once_condition_1633_23) goto event_1633_23_end;
        once_condition_1633_23 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_woohoo_ogg_137, 28-1);
    }
    event_1633_23_end: ;
}
void Frames::event_func_5376()
{
    // event 1634_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1634_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1634_23_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (14))) goto event_1634_23_end;
        if (once_condition_1634_23) goto event_1634_23_end;
        once_condition_1634_23 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_yeah_ogg_138, 28-1);
    }
    event_1634_23_end: ;
}
void Frames::event_func_5377()
{
    // event 1635_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1635_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1635_23_end;
        if (once_condition_1635_23) goto event_1635_23_end;
        once_condition_1635_23 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_awesome_ogg_139, 28-1);
    }
    event_1635_23_end: ;
}
void Frames::event_func_5378()
{
    // event 1636_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1636_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1636_23_end;
        if (once_condition_1636_23) goto event_1636_23_end;
        once_condition_1636_23 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_objcomplete_ogg_140, 28-1);
    }
    event_1636_23_end: ;
}
void Frames::event_func_5379()
{
    // event 1648_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1648_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1648_23_end;
        if (once_condition_1648_23) goto event_1648_23_end;
        once_condition_1648_23 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1648_23_end: ;
}
void Frames::event_func_5380()
{
    // event 1649_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1649_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1649_23_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1649_23_end: ;
}
void Frames::event_func_5381()
{
    // event 1657_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1657_23_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1657_23_end;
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
        global_values->set(4, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1657_23_end: ;
}
void Frames::event_func_5382()
{
    // event 1658_23
    {
        if (!(group_main_engine_1)) goto event_1658_23_end;
        if (!((global_values->get(1)) > (1))) goto event_1658_23_end;
        if (once_condition_1658_23) goto event_1658_23_end;
        once_condition_1658_23 = true;
        bosstunnel_1099_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1099_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1658_23_end: ;
}
void Frames::event_func_5383()
{
    // event 1659_23
    {
        if (!(group_main_engine_1)) goto event_1659_23_end;
        if (!((global_values->get(1)) < (2))) goto event_1659_23_end;
        if (once_condition_1659_23) goto event_1659_23_end;
        once_condition_1659_23 = true;
        bosstunnel3_1100_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1100_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1659_23_end: ;
}
void Frames::event_func_5384()
{
    // event 1660_23
    {
        if (!(group_main_engine_1)) goto event_1660_23_end;
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%8);
        }
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
            ((Active*)*it)->force_frame(((global_values->get_int(3)+3)/MathHelper()/6)%MathHelper()%8);
        }
    }
    event_1660_23_end: ;
}
void Frames::event_func_5385()
{
    // event 1661_23
    {
        if (!(group_main_engine_1)) goto event_1661_23_end;
        if (!(!media.is_channel_playing(31-1))) goto event_1661_23_end;
        media.play_id(SOUND_WATERFALL_153, 31-1, 0);
        media.set_channel_volume(31-1, 10);
    }
    event_1661_23_end: ;
}
void Frames::event_func_5386()
{
    // event 1667_23
    {
        if (!(group_main_engine_1)) goto event_1667_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->get_box_index(2)))) goto event_1667_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_off(0))) goto event_1667_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.enable(0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, ((Active*)get_instance(bossgiantboulder_1103_instances))->get_x());
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1103_instances))->get_y());
        if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1) {
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, 8);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 10));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->move_front();
    }
    event_1667_23_end: ;
}
void Frames::event_func_5387()
{
    // event 1668_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1668_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(15, get_min((((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()+((Active*)get_instance(player_406_instances))->get_y())*0.5, ((Active*)get_instance(player_406_instances))->get_y()+100));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(14, get_min(((Active*)get_instance(player_406_instances))->get_x()+120, get_max((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+((Active*)get_instance(player_406_instances))->get_x())*0.5, ((Active*)get_instance(player_406_instances))->get_x()-120)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 640);
    }
    event_1668_23_end: ;
}
void Frames::event_func_5388()
{
    // event 1669_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1669_23_end;
        if (!((frame_left()) >= (10600))) goto event_1669_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 10600);
    }
    event_1669_23_end: ;
}
void Frames::event_func_5389()
{
    // event 1670_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1670_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_off(4))) goto event_1670_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(14), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1670_23_end: ;
}
void Frames::event_func_5390()
{
    // event 1671_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1671_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(4))) goto event_1671_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(14)))) goto event_1671_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-8, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1671_23_end: ;
}
void Frames::event_func_5391()
{
    // event 1672_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1672_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(4))) goto event_1672_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(14)))) goto event_1672_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+8);
    }
    event_1672_23_end: ;
}
void Frames::event_func_5392()
{
    // event 1673_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1673_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(4))) goto event_1673_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15)))) goto event_1673_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-3, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15)));
    }
    event_1673_23_end: ;
}
void Frames::event_func_5393()
{
    // event 1674_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1674_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(4))) goto event_1674_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15)))) goto event_1674_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+3, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15)));
    }
    event_1674_23_end: ;
}
void Frames::event_func_5394()
{
    // event 1675_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1675_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(4))) goto event_1675_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()) < (frame_right()))) goto event_1675_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) <= (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(14)))) goto event_1675_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) == (((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(15)))) goto event_1675_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.disable(4);
    }
    event_1675_23_end: ;
}
void Frames::event_func_5395()
{
    // event 1676_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1676_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(6)) <= (0))) goto event_1676_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->set_x(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->set_y(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(0, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(1, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(3));
    }
    event_1676_23_end: ;
}
void Frames::event_func_5396()
{
    // event 1677_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(6)) > (0))) goto event_1677_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.sub(6, 1);
    }
    event_1677_23_end: ;
}
void Frames::event_func_5397()
{
    // event 1678_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1678_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (0))) goto event_1678_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->set_angle(((Active*)get_instance(bossgiantboulder_1103_instances))->get_angle()-((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2), 0);
    }
    event_1678_23_end: ;
}
void Frames::event_func_5398()
{
    // event 1679_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1679_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (0))) goto event_1679_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(1)) > (2100))) goto event_1679_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1679_23_end;
        if (once_condition_1679_23) goto event_1679_23_end;
        once_condition_1679_23 = true;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1679_23_end: ;
}
void Frames::event_func_5399()
{
    // event 1680_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1680_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (0))) goto event_1680_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(1)) > (2100))) goto event_1680_23_end;
        if (!(test_obstacle(((Active*)get_instance(bossgiantboulder_1103_instances))->get_x(), ((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()+64))) goto event_1680_23_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, 0);
    }
    event_1680_23_end: ;
}
void Frames::event_func_5400()
{
    // event 1681_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1681_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) > (0))) goto event_1681_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->set_angle(((Active*)get_instance(bossgiantboulder_1103_instances))->get_angle()-((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(5, 2+get_min(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)*0.1, 1));
    }
    event_1681_23_end: ;
}
void Frames::event_func_5401()
{
    // event 1682_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1682_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) > (0))) goto event_1682_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) < (11))) goto event_1682_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(5)) >= (20))) goto event_1682_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) < (90))) goto event_1682_23_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(5, 0);
    }
    event_1682_23_end: ;
}
void Frames::event_func_5402()
{
    // event 1683_23
    bool or_result_1683_23 = false;
    bool or_temp_result_1683_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_0_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2592))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_0_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_0 = true;
    }
    or_event_1683_23_0_end: ;
    bossgiantboulder_1103_instances.clear_saved_selection();
    if (or_temp_result_1683_23_0) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_1_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4320))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_1_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_1 = true;
    }
    or_event_1683_23_1_end: ;
    if (or_temp_result_1683_23_1) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_2_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5472))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_2_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_2 = true;
    }
    or_event_1683_23_2_end: ;
    if (or_temp_result_1683_23_2) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_3_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5920))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_3_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_3 = true;
    }
    or_event_1683_23_3_end: ;
    if (or_temp_result_1683_23_3) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_4_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (7072))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_4_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_4 = true;
    }
    or_event_1683_23_4_end: ;
    if (or_temp_result_1683_23_4) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_5_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (8480))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_5_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_5 = true;
    }
    or_event_1683_23_5_end: ;
    if (or_temp_result_1683_23_5) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1683_23
    bool or_temp_result_1683_23_6 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1683_23_6_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (9888))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1683_23_6_end;
        or_result_1683_23 = true;
        or_temp_result_1683_23_6 = true;
        or_event_1683_23_6_end: ;
        if (or_temp_result_1683_23_6) {
            bossgiantboulder_1103_instances.save_selection();
        }
        if (!or_result_1683_23) goto or_final_or_event_1683_23_6_end;
        bossgiantboulder_1103_instances.empty_selection();
        if (or_temp_result_1683_23_0 || or_temp_result_1683_23_1 || or_temp_result_1683_23_2 || or_temp_result_1683_23_3 || or_temp_result_1683_23_4 || or_temp_result_1683_23_5 || or_temp_result_1683_23_6) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    or_final_or_event_1683_23_6_end: ;
}
void Frames::event_func_5403()
{
    // event 1684_23
    bool or_result_1684_23 = false;
    bool or_temp_result_1684_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1684_23_0_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1684_23_0_end;
        or_result_1684_23 = true;
        or_temp_result_1684_23_0 = true;
    }
    or_event_1684_23_0_end: ;
    bossgiantboulder_1103_instances.clear_saved_selection();
    if (or_temp_result_1684_23_0) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1684_23
    bool or_temp_result_1684_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1684_23_1_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (9))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1684_23_1_end;
        or_result_1684_23 = true;
        or_temp_result_1684_23_1 = true;
        or_event_1684_23_1_end: ;
        if (or_temp_result_1684_23_1) {
            bossgiantboulder_1103_instances.save_selection();
        }
        if (!or_result_1684_23) goto or_final_or_event_1684_23_1_end;
        bossgiantboulder_1103_instances.empty_selection();
        if (or_temp_result_1684_23_0 || or_temp_result_1684_23_1) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.05, get_max(8, ((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)-1)));
        }
    }
    or_final_or_event_1684_23_1_end: ;
}
void Frames::event_func_5404()
{
    // event 1685_23
    bool or_result_1685_23 = false;
    bool or_temp_result_1685_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1685_23_0_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1685_23_0_end;
        or_result_1685_23 = true;
        or_temp_result_1685_23_0 = true;
    }
    or_event_1685_23_0_end: ;
    bossgiantboulder_1103_instances.clear_saved_selection();
    if (or_temp_result_1685_23_0) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1685_23
    bool or_temp_result_1685_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1685_23_1_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1685_23_1_end;
        or_result_1685_23 = true;
        or_temp_result_1685_23_1 = true;
    }
    or_event_1685_23_1_end: ;
    if (or_temp_result_1685_23_1) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1685_23
    bool or_temp_result_1685_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1685_23_2_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1685_23_2_end;
        or_result_1685_23 = true;
        or_temp_result_1685_23_2 = true;
    }
    or_event_1685_23_2_end: ;
    if (or_temp_result_1685_23_2) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1685_23
    bool or_temp_result_1685_23_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1685_23_3_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (10))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1685_23_3_end;
        or_result_1685_23 = true;
        or_temp_result_1685_23_3 = true;
        or_event_1685_23_3_end: ;
        if (or_temp_result_1685_23_3) {
            bossgiantboulder_1103_instances.save_selection();
        }
        if (!or_result_1685_23) goto or_final_or_event_1685_23_3_end;
        bossgiantboulder_1103_instances.empty_selection();
        if (or_temp_result_1685_23_0 || or_temp_result_1685_23_1 || or_temp_result_1685_23_2 || or_temp_result_1685_23_3) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2)*0.0625);
        }
    }
    or_final_or_event_1685_23_3_end: ;
}
void Frames::event_func_5405()
{
    // event 1686_23
    bool or_result_1686_23 = false;
    bool or_temp_result_1686_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1686_23_0_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1686_23_0_end;
        or_result_1686_23 = true;
        or_temp_result_1686_23_0 = true;
    }
    or_event_1686_23_0_end: ;
    bossgiantboulder_1103_instances.clear_saved_selection();
    if (or_temp_result_1686_23_0) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1686_23
    bool or_temp_result_1686_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1686_23_1_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1686_23_1_end;
        or_result_1686_23 = true;
        or_temp_result_1686_23_1 = true;
    }
    or_event_1686_23_1_end: ;
    if (or_temp_result_1686_23_1) {
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1686_23
    bool or_temp_result_1686_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1686_23_2_end;
        bossgiantboulder_1103_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1686_23_2_end;
        or_result_1686_23 = true;
        or_temp_result_1686_23_2 = true;
        or_event_1686_23_2_end: ;
        if (or_temp_result_1686_23_2) {
            bossgiantboulder_1103_instances.save_selection();
        }
        if (!or_result_1686_23) goto or_final_or_event_1686_23_2_end;
        bossgiantboulder_1103_instances.empty_selection();
        if (or_temp_result_1686_23_0 || or_temp_result_1686_23_1 || or_temp_result_1686_23_2) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_1686_23_2_end: ;
}
void Frames::event_func_5406()
{
    // event 1687_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1687_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (7))) goto event_1687_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)*-0.0625);
    }
    event_1687_23_end: ;
}
void Frames::event_func_5407()
{
    // event 1688_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1688_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (8))) goto event_1688_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, get_max(8-((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(7), 0));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(7)*-1.5);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(7, 0.2);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(5, 0);
    }
    event_1688_23_end: ;
}
void Frames::event_func_5408()
{
    // event 1689_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1689_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (8))) goto event_1689_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(7)) >= (8))) goto event_1689_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(4, 1);
    }
    event_1689_23_end: ;
}
void Frames::event_func_5409()
{
    // event 1690_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1690_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (9))) goto event_1690_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(3)+0.4, 12));
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(5, 0);
    }
    event_1690_23_end: ;
}
void Frames::event_func_5410()
{
    // event 1691_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1691_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (9))) goto event_1691_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(3)) > (5))) goto event_1691_23_end;
        if (!(test_obstacle(((Active*)get_instance(bossgiantboulder_1103_instances))->get_x(), ((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()+64))) goto event_1691_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1691_23_end: ;
}
void Frames::event_func_5411()
{
    // event 1692_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1692_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (10))) goto event_1692_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) >= (12320))) goto event_1692_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1692_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)-200);
    }
    event_1692_23_end: ;
}
void Frames::event_func_5412()
{
    // event 1693_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1693_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (10))) goto event_1693_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) >= (12320))) goto event_1693_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 12320);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+5, 5));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1693_23_end: ;
}
void Frames::event_func_5413()
{
    // event 1694_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1694_23_end;
        bossgiantboulder_1103_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1103_instances, bosstunnel2_1093_instances)) goto event_1694_23_end;
        for (ObjectIterator it(bosstunnel2_1093_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosstunnel2_1093_instances.has_selection()) goto event_1694_23_end;
        for (ObjectIterator it(bosstunnel2_1093_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(true);
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel2_1093_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 12), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 24), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 36), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 48), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 60), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 72), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 84), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 96), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 108), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 120), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, 6);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(6, 3);
        for (ObjectIterator it(bosstunnel2_1093_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1694_23_end: ;
}
void Frames::event_func_5414()
{
    // event 1695_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1695_23_end;
        bossgiantboulder_1103_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1103_instances, breakablerock2_1025_instances)) goto event_1695_23_end;
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1695_23_end: ;
}
void Frames::event_func_5415()
{
    // event 1696_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1696_23_end;
        breakable1_1095_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(breakable1_1095_instances, bossgiantboulder_1103_instances)) goto event_1696_23_end;
        for (ObjectIterator it(breakable1_1095_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!breakable1_1095_instances.has_selection()) goto event_1696_23_end;
        for (ObjectIterator it(breakable1_1095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1696_23_end: ;
}
void Frames::event_func_5416()
{
    // event 1697_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1697_23_end;
        breakable2_1094_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(breakable2_1094_instances, bossgiantboulder_1103_instances)) goto event_1697_23_end;
        for (ObjectIterator it(breakable2_1094_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!breakable2_1094_instances.has_selection()) goto event_1697_23_end;
        for (ObjectIterator it(breakable2_1094_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1697_23_end: ;
}
void Frames::event_func_5417()
{
    // event 1698_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1698_23_end;
        breakable3_1096_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(breakable3_1096_instances, bossgiantboulder_1103_instances)) goto event_1698_23_end;
        for (ObjectIterator it(breakable3_1096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!breakable3_1096_instances.has_selection()) goto event_1698_23_end;
        for (ObjectIterator it(breakable3_1096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1698_23_end: ;
}
void Frames::event_func_5418()
{
    // event 1699_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1699_23_end;
        bossgiantboulder_1103_instances.clear_selection();
        enemydragonfly_962_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1103_instances, enemydragonfly_962_instances)) goto event_1699_23_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1699_23_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+3);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1699_23_end: ;
}
void Frames::event_func_5419()
{
    // event 1700_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1700_23_end;
        bossgiantboulder_1103_instances.clear_selection();
        enemyturretus_956_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1103_instances, enemyturretus_956_instances)) goto event_1700_23_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1700_23_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+3);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1700_23_end: ;
}
void Frames::event_func_5420()
{
    // event 1701_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1701_23_end;
        breakable1_1095_instances.clear_selection();
        for (ObjectIterator it(breakable1_1095_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable1_1095_instances.has_selection()) goto event_1701_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable1_1095_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 40, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 56, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 72, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1701_23_end: ;
}
void Frames::event_func_5421()
{
    // event 1702_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1702_23_end;
        breakable1_1095_instances.clear_selection();
        for (ObjectIterator it(breakable1_1095_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable1_1095_instances.has_selection()) goto event_1702_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable1_1095_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 40, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 56, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 72, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1702_23_1; single_instance_1702_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable1_1095_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 50, parent->y + 31), parent->layer);
                if (single_instance_1702_23_1 == NULL)
                    single_instance_1702_23_1 = new_obj;
            }
        }
        if (single_instance_1702_23_1 == NULL) {
            single_instance_1702_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1702_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable1_1095_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1702_23_end: ;
}
void Frames::event_func_5422()
{
    // event 1703_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1703_23_end;
        breakable2_1094_instances.clear_selection();
        for (ObjectIterator it(breakable2_1094_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable2_1094_instances.has_selection()) goto event_1703_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable2_1094_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1703_23_end: ;
}
void Frames::event_func_5423()
{
    // event 1704_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1704_23_end;
        breakable2_1094_instances.clear_selection();
        for (ObjectIterator it(breakable2_1094_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable2_1094_instances.has_selection()) goto event_1704_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable2_1094_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1704_23_1; single_instance_1704_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable2_1094_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 23, parent->y + 35), parent->layer);
                if (single_instance_1704_23_1 == NULL)
                    single_instance_1704_23_1 = new_obj;
            }
        }
        if (single_instance_1704_23_1 == NULL) {
            single_instance_1704_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1704_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable2_1094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1704_23_end: ;
}
void Frames::event_func_5424()
{
    // event 1705_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1705_23_end;
        breakable3_1096_instances.clear_selection();
        for (ObjectIterator it(breakable3_1096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable3_1096_instances.has_selection()) goto event_1705_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable3_1096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1705_23_end: ;
}
void Frames::event_func_5425()
{
    // event 1706_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1706_23_end;
        breakable3_1096_instances.clear_selection();
        for (ObjectIterator it(breakable3_1096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable3_1096_instances.has_selection()) goto event_1706_23_end;
        breakabledebris1_1082_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable3_1096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1082(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1082_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1706_23_1; single_instance_1706_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable3_1096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 31, parent->y + 36), parent->layer);
                if (single_instance_1706_23_1 == NULL)
                    single_instance_1706_23_1 = new_obj;
            }
        }
        if (single_instance_1706_23_1 == NULL) {
            single_instance_1706_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1706_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable3_1096_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1706_23_end: ;
}
void Frames::event_func_5426()
{
    // event 1707_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1707_23_end;
        breakabledebris1_1082_instances.clear_selection();
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1707_23_end: ;
}
void Frames::event_func_5427()
{
    // event 1708_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1708_23_end;
        breakabledebris1_1082_instances.clear_selection();
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakabledebris1_1082_instances.has_selection()) goto event_1708_23_end;
        for (ObjectIterator it(breakabledebris1_1082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1708_23_end: ;
}
void Frames::event_func_5428()
{
    // event 1709_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+200))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()-100))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1709_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (get_max(7, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+1)))) goto event_1709_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1709_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.02+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*0.15);
    }
    event_1709_23_end: ;
}
void Frames::event_func_5429()
{
    // event 1710_23
    bool or_result_1710_23 = false;
    bool or_temp_result_1710_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1710_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1710_23_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1710_23_0_end;
        playercharactersensor_400_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossgiantboulder_1103_instances)) goto or_event_1710_23_0_end;
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (11))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1710_23_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1710_23_0_end;
        or_result_1710_23 = true;
        or_temp_result_1710_23_0 = true;
    }
    or_event_1710_23_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    bossgiantboulder_1103_instances.clear_saved_selection();
    playercharactersensor_400_instances.clear_saved_selection();
    if (or_temp_result_1710_23_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        bossgiantboulder_1103_instances.save_selection();
        playercharactersensor_400_instances.save_selection();
    }
    // event 1710_23
    bool or_temp_result_1710_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1710_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1710_23_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1710_23_1_end;
        playercharactersensor_400_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossgiantboulder_1103_instances)) goto or_event_1710_23_1_end;
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (9))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1710_23_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (3))) goto or_event_1710_23_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1710_23_1_end;
        or_result_1710_23 = true;
        or_temp_result_1710_23_1 = true;
        or_event_1710_23_1_end: ;
        if (or_temp_result_1710_23_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            bossgiantboulder_1103_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
        }
        if (!or_result_1710_23) goto or_final_or_event_1710_23_1_end;
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        bossgiantboulder_1103_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1710_23_0 || or_temp_result_1710_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1710_23_0 || or_temp_result_1710_23_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1710_23_0 || or_temp_result_1710_23_1) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        if (or_temp_result_1710_23_0 || or_temp_result_1710_23_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
    }
    or_final_or_event_1710_23_1_end: ;
}
void Frames::event_func_5430()
{
    // event 1711_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1711_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (8))) goto event_1711_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) < (11))) goto event_1711_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2)+4);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.enable(3);
    }
    event_1711_23_end: ;
}
void Frames::event_func_5431()
{
    // event 1712_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1712_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.is_on(3))) goto event_1712_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1712_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1712_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1712_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1712_23_end: ;
}
void Frames::event_func_5432()
{
    // event 1713_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1713_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-320))) goto event_1713_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(2), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1713_23_end: ;
}
void Frames::event_func_5433()
{
    // event 1714_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1714_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1714_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_1714_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()-64))) goto event_1714_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+50))) goto event_1714_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1714_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1714_23_end: ;
}
void Frames::event_func_5434()
{
    // event 1715_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1715_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1103_instances))->get_y()-64))) goto event_1715_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+50))) goto event_1715_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1715_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1715_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1715_23_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1715_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(bossgiantboulder_1103_instances))->get_x()+50));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1715_23_end: ;
}
void Frames::event_func_5435()
{
    // event 1716_23
    bool or_result_1716_23 = false;
    bool or_temp_result_1716_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1716_23_0_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1103_instances)) goto or_event_1716_23_0_end;
        if (!(test_obstacle(((Active*)get_single(player_406_instances, default_active_instance))->get_x()+12, ((Active*)get_single(player_406_instances, default_active_instance))->get_y()))) goto or_event_1716_23_0_end;
        for (ObjectIterator it(bossgiantboulder_1103_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1103_instances.has_selection()) goto or_event_1716_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1716_23_0_end;
        or_result_1716_23 = true;
        or_temp_result_1716_23_0 = true;
    }
    or_event_1716_23_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    bossgiantboulder_1103_instances.clear_saved_selection();
    if (or_temp_result_1716_23_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        bossgiantboulder_1103_instances.save_selection();
    }
    // event 1716_23
    bool or_temp_result_1716_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1716_23_1_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1103_instances)) goto or_event_1716_23_1_end;
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(player_406_instances, breakablerock2_1025_instances)) goto or_event_1716_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1716_23_1_end;
        or_result_1716_23 = true;
        or_temp_result_1716_23_1 = true;
        or_event_1716_23_1_end: ;
        breakablerock2_1025_instances.clear_saved_selection();
        if (or_temp_result_1716_23_1) {
            breakablerock2_1025_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            bossgiantboulder_1103_instances.save_selection();
        }
        if (!or_result_1716_23) goto or_final_or_event_1716_23_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        bossgiantboulder_1103_instances.empty_selection();
        breakablerock2_1025_instances.empty_selection();
        if (or_temp_result_1716_23_1) {
            breakablerock2_1025_instances.restore_selection();
        }
        if (or_temp_result_1716_23_0 || or_temp_result_1716_23_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1716_23_0 || or_temp_result_1716_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1716_23_0 || or_temp_result_1716_23_1) {
            bossgiantboulder_1103_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guirings_127_instances.clear_selection();
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(0);
        }
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_1716_23_1_end: ;
}
void Frames::event_func_5436()
{
    // event 1717_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1717_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1717_23_end;
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1 = false;
    
    }
    event_1717_23_end: ;
}
void Frames::event_func_5437()
{
    // event 1718_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1718_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) > (0))) goto event_1718_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) < (11))) goto event_1718_23_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1103_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1103_instances)) goto event_1718_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1718_23_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1718_23_end: ;
}
void Frames::event_func_5438()
{
    // event 1719_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1719_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1719_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) > (0))) goto event_1719_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) < (11))) goto event_1719_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(2, 14);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->flags.enable(4);
    }
    event_1719_23_end: ;
}
void Frames::event_func_5439()
{
    // event 1720_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1720_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (1))) goto event_1720_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1720_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 672);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2112);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(4, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1720_23_end: ;
}
void Frames::event_func_5440()
{
    // event 1721_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1721_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (2))) goto event_1721_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1721_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 2592);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2240);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(4, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1721_23_end: ;
}
void Frames::event_func_5441()
{
    // event 1722_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1722_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (3))) goto event_1722_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1722_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 2592);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2240);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(4, 2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1722_23_end: ;
}
void Frames::event_func_5442()
{
    // event 1723_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1723_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (4))) goto event_1723_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1723_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 4320);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2240);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1723_23_end: ;
}
void Frames::event_func_5443()
{
    // event 1724_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1724_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (5))) goto event_1724_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1724_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 5472);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2312);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1724_23_end: ;
}
void Frames::event_func_5444()
{
    // event 1725_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1725_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) == (6))) goto event_1725_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1725_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 7072);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2384);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1725_23_end: ;
}
void Frames::event_func_5445()
{
    // event 1726_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1726_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) >= (7))) goto event_1726_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(4)) <= (10))) goto event_1726_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1726_23_end;
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(0, 8480);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(1, 2384);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(bossgiantboulder_1103_instances))->alterables->values.set(7, 0);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1726_23_end: ;
}
void Frames::event_func_5446()
{
    // event 1727_23
    {
        if (!(group_main_engine_1)) goto event_1727_23_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1727_23_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1727_23_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1727_23_end: ;
}
void Frames::event_func_5447()
{
    // event 1729_23
    {
        if (!(group_main_engine_1)) goto event_1729_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1729_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1729_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1729_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1729_23_end: ;
}
void Frames::event_func_5448()
{
    // event 1732_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1732_23_end;
        if (once_condition_1732_23) goto event_1732_23_end;
        once_condition_1732_23 = true;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1732_23_end: ;
}
void Frames::event_func_5449()
{
    // event 1733_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1733_23_end;
        if (once_condition_1733_23) goto event_1733_23_end;
        once_condition_1733_23 = true;
        bossgeyseroverlap1_1019_instances.clear_selection();
        spread_value(bossgeyseroverlap1_1019_instances, 0, 0);
        bossserpentinehead_966_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossserpentinehead_966(8968, 1797), 2);
            bossserpentinehead_966_instances.add_back();
        }
        bosssnakebody_1013_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1013(8922, 1790), 2);
            bosssnakebody_1013_instances.add_back();
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        spread_value(bosssnakebody_1013_instances, 7, 1);
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(7)*0.05)));
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_1733_23_end: ;
}
void Frames::event_func_5450()
{
    // event 1734_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1734_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1734_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (0))) goto event_1734_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1734_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1734_23_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_985_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_985_instances)) goto event_1734_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_985_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1734_23_end: ;
}
void Frames::event_func_5451()
{
    // event 1735_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1735_23_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1735_23_end;
        if (!(test_obstacle(((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_x(), ((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_box_index(1)))) goto event_1735_23_end;
        if (!(test_obstacle(((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_x(), ((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_box_index(3)))) goto event_1735_23_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1735_23_end: ;
}
void Frames::event_func_5452()
{
    // event 1736_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1736_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(5)-1);
        }
    }
    event_1736_23_end: ;
}
void Frames::event_func_5453()
{
    // event 1737_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1737_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1737_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_1737_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1737_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1737_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1737_23_end: ;
}
void Frames::event_func_5454()
{
    // event 1738_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1738_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1738_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1738_23_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) <= (5))) goto event_1738_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1738_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1738_23_end: ;
}
void Frames::event_func_5455()
{
    // event 1739_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1739_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (7.5))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1739_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1739_23_end: ;
}
void Frames::event_func_5456()
{
    // event 1740_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1740_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1740_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1740_23_end: ;
}
void Frames::event_func_5457()
{
    // event 1741_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1741_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1741_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1741_23_end: ;
}
void Frames::event_func_5458()
{
    // event 1742_23
    bool or_result_1742_23 = false;
    bool or_temp_result_1742_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1742_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1742_23_0_end;
        or_result_1742_23 = true;
        or_temp_result_1742_23_0 = true;
    }
    or_event_1742_23_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1742_23_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1742_23
    bool or_temp_result_1742_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1742_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1742_23_1_end;
        or_result_1742_23 = true;
        or_temp_result_1742_23_1 = true;
    }
    or_event_1742_23_1_end: ;
    if (or_temp_result_1742_23_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1742_23
    bool or_temp_result_1742_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1742_23_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1742_23_2_end;
        or_result_1742_23 = true;
        or_temp_result_1742_23_2 = true;
        or_event_1742_23_2_end: ;
        playerothers_128_instances.clear_saved_selection();
        if (or_temp_result_1742_23_2) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1742_23) goto or_final_or_event_1742_23_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1742_23_0 || or_temp_result_1742_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1742_23_2) {
            playerothers_128_instances.restore_selection();
        }
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    or_final_or_event_1742_23_2_end: ;
}
void Frames::event_func_5459()
{
    // event 1745_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1745_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1745_23_end;
        if (!((((Active*)get_single(bossboulder_1080_instances, default_active_instance))->x_scale) > (0.85))) goto event_1745_23_end;
        FrameObject * single_instance_1745_23_0; single_instance_1745_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboulder_1080_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1745_23_0 == NULL)
                    single_instance_1745_23_0 = new_obj;
            }
        }
        if (single_instance_1745_23_0 == NULL) {
            single_instance_1745_23_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1745_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1745_23_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1745_23_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1745_23_0))->alterables->values.set(0, 2);
    }
    event_1745_23_end: ;
}
void Frames::event_func_5460()
{
    // event 1746_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1746_23_end;
        bossboulder_1080_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossboulder_1080_instances.has_selection()) goto event_1746_23_end;
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossboulder_1080_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -10, parent->y + -10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + -10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(bossboulder_1080_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(bossboulder_1080_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1746_23_end: ;
}
