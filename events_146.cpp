#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11820()
{
    // event 1709_46
    {
        if (!(group_main_engine_1)) goto event_1709_46_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1709_46_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_19)) goto event_1709_46_end;
        FrameObject * single_instance_1709_46_0; single_instance_1709_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1709_46_0 == NULL)
                    single_instance_1709_46_0 = new_obj;
            }
        }
        if (single_instance_1709_46_0 == NULL) {
            single_instance_1709_46_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1709_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1709_46_0))->set_direction(2);
        FrameObject * single_instance_1709_46_1; single_instance_1709_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_46_1 == NULL)
                    single_instance_1709_46_1 = new_obj;
            }
        }
        if (single_instance_1709_46_1 == NULL) {
            single_instance_1709_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1709_46_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1709_46_2; single_instance_1709_46_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_46_2 == NULL)
                    single_instance_1709_46_2 = new_obj;
            }
        }
        if (single_instance_1709_46_2 == NULL) {
            single_instance_1709_46_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1709_46_2->destroy();
        }
        FrameObject * single_instance_1709_46_3; single_instance_1709_46_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_46_3 == NULL)
                    single_instance_1709_46_3 = new_obj;
            }
        }
        if (single_instance_1709_46_3 == NULL) {
            single_instance_1709_46_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1709_46_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1709_46_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1709_46_2))->move_back();
        ((Active*)((Active*)single_instance_1709_46_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (2670, 2): 'enemyseeker_2670_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1709_46_end: ;
}
void Frames::event_func_11821()
{
    // event 1710_46
    bool or_result_1710_46 = false;
    bool or_temp_result_1710_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_46_0_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1710_46_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_7)) goto or_event_1710_46_0_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1710_46_0_end;
        or_result_1710_46 = true;
        or_temp_result_1710_46_0 = true;
    }
    or_event_1710_46_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyseeker_2670_instances.clear_saved_selection();
    if (or_temp_result_1710_46_0) {
        qualifier_7.save_selection();
        enemyseeker_2670_instances.save_selection();
    }
    // event 1710_46
    bool or_temp_result_1710_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1710_46_1_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1710_46_1_end;
        or_result_1710_46 = true;
        or_temp_result_1710_46_1 = true;
        or_event_1710_46_1_end: ;
        if (or_temp_result_1710_46_1) {
            enemyseeker_2670_instances.save_selection();
        }
        if (!or_result_1710_46) goto or_final_or_event_1710_46_1_end;
        qualifier_7.empty_selection();
        enemyseeker_2670_instances.empty_selection();
        if (or_temp_result_1710_46_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1710_46_0 || or_temp_result_1710_46_1) {
            enemyseeker_2670_instances.restore_selection();
        }
        FrameObject * single_instance_1710_46_0; single_instance_1710_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_46_0 == NULL)
                    single_instance_1710_46_0 = new_obj;
            }
        }
        if (single_instance_1710_46_0 == NULL) {
            single_instance_1710_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1710_46_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2670_instances(enemyseeker_2670_instances);
        // Problem objs: set([(2670, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2670, 2): 'extra_enemyseeker_2670_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2670, 2): 'extra_enemyseeker_2670_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1710_46_1_end: ;
}
void Frames::event_func_11822()
{
    // event 1720_46
    {
        if (!(group_main_engine_1)) goto event_1720_46_end;
        enemypushup_2678_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemypushup_2678_instances, enemylimiter_367_instances)) goto event_1720_46_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(enemypushup_2678_instances))->set_direction((((Active*)get_instance(enemypushup_2678_instances))->get_direction()+1)%MathHelper()%2);
    }
    event_1720_46_end: ;
}
void Frames::event_func_11823()
{
    // event 1721_46
    {
        if (!(group_main_engine_1)) goto event_1721_46_end;
        {
            {
                foreach_instance_pushup = ((Active*)get_instance(enemypushup_2678_instances));
                foreach_pushup_44();
            }
        }
    }
    event_1721_46_end: ;
}
void Frames::event_func_11824()
{
    // event 1722_46
    {
        if (!(group_main_engine_1)) goto event_1722_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(6))) goto event_1722_46_end;
        if (((Active*)get_instance(enemypushup_2678_instances))->is_near_border(-80)) goto event_1722_46_end;
        if (((Active*)get_instance(enemypushup_2678_instances))->test_animation(5)) goto event_1722_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.disable(2);
    }
    event_1722_46_end: ;
}
void Frames::event_func_11825()
{
    // event 1723_46
    {
        if (!(group_main_engine_1)) goto event_1723_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(6))) goto event_1723_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(3)) > (80))) goto event_1723_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->set_direction((((Active*)get_instance(enemypushup_2678_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(enemypushup_2678_instances))->force_animation(5);
        ((Active*)get_instance(enemypushup_2678_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.disable(1);
    }
    event_1723_46_end: ;
}
void Frames::event_func_11826()
{
    // event 1724_46
    {
        if (!(group_main_engine_1)) goto event_1724_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(6))) goto event_1724_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(3)) == (20))) goto event_1724_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(1))) goto event_1724_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->force_animation(5);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->values.add(3, 1);
    }
    event_1724_46_end: ;
}
void Frames::event_func_11827()
{
    // event 1725_46
    {
        if (!(group_main_engine_1)) goto event_1725_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->animation_finished == 5)) goto event_1725_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2678_instances))->force_frame(7);
        ((Active*)get_instance(enemypushup_2678_instances))->restore_frame();
    }
    event_1725_46_end: ;
}
void Frames::event_func_11828()
{
    // event 1726_46
    {
        if (!(group_main_engine_1)) goto event_1726_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->test_animation(5))) goto event_1726_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->get_frame()) == (0))) goto event_1726_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(2))) goto event_1726_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->test_directions(1))) goto event_1726_46_end;
        enemypushup_2678_instances.clear_selection();
        FrameObject * single_instance_1726_46_0; single_instance_1726_46_0 = pick_random(enemypushup_2678_instances);
        if (single_instance_1726_46_0 == NULL) goto event_1726_46_end;
        ((Active*)((Active*)single_instance_1726_46_0))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_BLASTER6_437, -1, 1);
        FrameObject * single_instance_1726_46_1; single_instance_1726_46_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2592(((Active*)single_instance_1726_46_0)->get_action_x() - ((Active*)single_instance_1726_46_0)->layer->off_x + 0, ((Active*)single_instance_1726_46_0)->get_action_y() - ((Active*)single_instance_1726_46_0)->layer->off_y + 20), ((Active*)single_instance_1726_46_0)->layer);
            if (single_instance_1726_46_1 == NULL)
                single_instance_1726_46_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1726_46_1))->set_direction(24);
    }
    event_1726_46_end: ;
}
void Frames::event_func_11829()
{
    // event 1727_46
    {
        if (!(group_main_engine_1)) goto event_1727_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->test_animation(5))) goto event_1727_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->get_frame()) == (0))) goto event_1727_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(2))) goto event_1727_46_end;
        if (((Active*)get_instance(enemypushup_2678_instances))->test_directions(1)) goto event_1727_46_end;
        enemypushup_2678_instances.clear_selection();
        FrameObject * single_instance_1727_46_0; single_instance_1727_46_0 = pick_random(enemypushup_2678_instances);
        if (single_instance_1727_46_0 == NULL) goto event_1727_46_end;
        ((Active*)((Active*)single_instance_1727_46_0))->alterables->flags.enable(2);
        FrameObject * single_instance_1727_46_1; single_instance_1727_46_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2592(((Active*)single_instance_1727_46_0)->get_action_x() - ((Active*)single_instance_1727_46_0)->layer->off_x + 0, ((Active*)single_instance_1727_46_0)->get_action_y() - ((Active*)single_instance_1727_46_0)->layer->off_y + -16), ((Active*)single_instance_1727_46_0)->layer);
            if (single_instance_1727_46_1 == NULL)
                single_instance_1727_46_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1727_46_1))->set_direction(8);
        media.play_id(SOUND_COMMON_BLASTER6_437, -1, 1);
    }
    event_1727_46_end: ;
}
void Frames::event_func_11830()
{
    // event 1728_46
    {
        if (!(group_main_engine_1)) goto event_1728_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_on(2))) goto event_1728_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->test_animation(5))) goto event_1728_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->get_frame()) > (0))) goto event_1728_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.disable(2);
    }
    event_1728_46_end: ;
}
void Frames::event_func_11831()
{
    // event 1731_46
    {
        if (!(group_main_engine_1)) goto event_1731_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(2)) == (0))) goto event_1731_46_end;
        {
            ((Active*)get_instance(enemypushup_2678_instances))->set_shader(Render::NONE);
        }
    }
    event_1731_46_end: ;
}
void Frames::event_func_11832()
{
    // event 1732_46
    {
        if (!(group_main_engine_1)) goto event_1732_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(2)) > (0))) goto event_1732_46_end;
        {
            ((Active*)get_instance(enemypushup_2678_instances))->set_shader(Render::INVERT);
        }
    }
    event_1732_46_end: ;
}
void Frames::event_func_11833()
{
    // event 1733_46
    {
        if (!(group_main_engine_1)) goto event_1733_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(0)) <= (0))) goto event_1733_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_off(6))) goto event_1733_46_end;
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.enable(6);
        ((Active*)get_instance(enemypushup_2678_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2678_instances))->set_visible(false);
        {
            loop_p_debris_running = true;
            int times = int(6);
            loop_p_debris_index = 0;
            while (loop_p_debris_index < times) {
                loop_p_debris_46();
                if (!loop_p_debris_running) break;
                loop_p_debris_index++;
            }
        }
        // {}
        // {}
    }
    event_1733_46_end: ;
}
void Frames::event_func_11834()
{
    // event 1768_46
    bool or_result_1768_46 = false;
    bool or_temp_result_1768_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1768_46_0_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1768_46_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2699_instances, qualifier_7)) goto or_event_1768_46_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1768_46_0_end;
        or_result_1768_46 = true;
        or_temp_result_1768_46_0 = true;
    }
    or_event_1768_46_0_end: ;
    qualifier_7.clear_saved_selection();
    enemylavasquiddebris_2699_instances.clear_saved_selection();
    if (or_temp_result_1768_46_0) {
        qualifier_7.save_selection();
        enemylavasquiddebris_2699_instances.save_selection();
    }
    // event 1768_46
    bool or_temp_result_1768_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1768_46_1_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1768_46_1_end;
        or_result_1768_46 = true;
        or_temp_result_1768_46_1 = true;
        or_event_1768_46_1_end: ;
        if (or_temp_result_1768_46_1) {
            enemylavasquiddebris_2699_instances.save_selection();
        }
        if (!or_result_1768_46) goto or_final_or_event_1768_46_1_end;
        enemylavasquiddebris_2699_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1768_46_0 || or_temp_result_1768_46_1) {
            enemylavasquiddebris_2699_instances.restore_selection();
        }
        if (or_temp_result_1768_46_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1768_46_0; single_instance_1768_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2699_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1768_46_0 == NULL)
                    single_instance_1768_46_0 = new_obj;
            }
        }
        if (single_instance_1768_46_0 == NULL) {
            single_instance_1768_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1768_46_0->destroy();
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
                loop_spawndebris_46();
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
    or_final_or_event_1768_46_1_end: ;
}
void Frames::event_func_11835()
{
    // event 1776_46
    {
        if (!(group_main_engine_1)) goto event_1776_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1776_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1776_46_end;
        if (not_always_1776_46 > loop_count) {
            not_always_1776_46 = loop_count + 2;
            goto event_1776_46_end;
        }
        not_always_1776_46 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.stop_channel(29-1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1776_46_end: ;
}
void Frames::event_func_11836()
{
    // event 1783_46
    {
        if (!(group_main_engine_1)) goto event_1783_46_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1783_46_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1783_46_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) goto event_1783_46_end;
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
    event_1783_46_end: ;
}
void Frames::event_func_11837()
{
    // event 1822_46
    {
        if (!(group_main_engine_1)) goto event_1822_46_end;
        ((Active*)get_instance(tbwalllightanim_2625_instances))->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1822_46_end: ;
}
void Frames::event_func_11838()
{
    // event 1841_46
    {
        if (!(group_main_engine_1)) goto event_1841_46_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (49))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1841_46_end;
        hazardfloortrap_2770_instances.clear_selection();
        if (!((objects_in_zone(hazardfloortrap_2770_instances, 2407, 2276, 2913, 2603)) > (0))) goto event_1841_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (3000))) goto event_1841_46_end;
        if (!((global_values->get(23)) == (1))) goto event_1841_46_end;
        if (once_condition_1841_46) goto event_1841_46_end;
        once_condition_1841_46 = true;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play(str_data_voices_eng_sx_sx_door_ogg_203, 20-1);
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1841_46_end: ;
}
void Frames::event_func_11839()
{
    // event 1842_46
    {
        if (!(group_main_engine_1)) goto event_1842_46_end;
        hazardfloortrap_2770_instances.clear_selection();
        if (!((objects_in_zone(hazardfloortrap_2770_instances, 2407, 2276, 2913, 2603)) == (0))) goto event_1842_46_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1842_46_end;
        if (!((global_values->get(23)) == (1))) goto event_1842_46_end;
        if (once_condition_1842_46) goto event_1842_46_end;
        once_condition_1842_46 = true;
        media.play(str_data_voices_eng_sx_sx_kidding_ogg_204, 20-1);
    }
    event_1842_46_end: ;
}
void Frames::event_func_11840()
{
    // event 1847_46
    {
        if (!(group_main_engine_1)) goto event_1847_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) > (0))) goto event_1847_46_end;
        if (not_always_1847_46 > loop_count) {
            not_always_1847_46 = loop_count + 2;
            goto event_1847_46_end;
        }
        not_always_1847_46 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2136);
    }
    event_1847_46_end: ;
}
void Frames::event_func_11841()
{
    // event 1848_46
    {
        if (!(group_main_engine_1)) goto event_1848_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) == (0))) goto event_1848_46_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (2300))) goto event_1848_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1848_46_end: ;
}
void Frames::event_func_11842()
{
    // event 1849_46
    {
        if (!(group_main_engine_1)) goto event_1849_46_end;
        if (!((global_values->get(4)) < (2))) goto event_1849_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3048))) goto event_1849_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3248))) goto event_1849_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (3200))) goto event_1849_46_end;
        global_values->set(4, 2);
        global_values->set(5, 3333);
        global_values->set(6, 3440);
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
    event_1849_46_end: ;
}
void Frames::event_func_11843()
{
    // event 1851_46
    {
        if (!(group_main_engine_1)) goto event_1851_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1851_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1851_46_end: ;
}
void Frames::event_func_11844()
{
    // event 1852_46
    {
        if (!(group_main_engine_1)) goto event_1852_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1852_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10)+cos_deg(((Active*)*it)->alterables->values.get(3)*2)*((Active*)*it)->alterables->values.get(16));
        }
        {
            FrameObject * parent = ((Active*)get_single(bossrobosquid_2774_instances));
            if (parent == NULL) goto pos_end_1852_46_0;
            ((Active*)get_instance(bossrobosquidglass_2773_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1852_46_0: ;
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.add(10, ((Active*)*it)->alterables->values.get(12));
        }
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->alterables->values.set(1, ((Active*)get_single(bossrobosquid_2774_instances, default_active_instance))->alterables->values.get(14));
    }
    event_1852_46_end: ;
}
void Frames::event_func_11845()
{
    // event 1853_46
    {
        if (!(group_main_engine_1)) goto event_1853_46_end;
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->set_direction(0);
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->alterables->values.set(2, ((Active*)get_instance(bossrobosquid_2774_instances, default_active_instance))->alterables->values.get(17));
        bossrobosquidleftarm_2771_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        bossrobosquidrightarm_2772_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
    }
    event_1853_46_end: ;
}
void Frames::event_func_11846()
{
    // event 1854_46
    {
        if (!(group_main_engine_1)) goto event_1854_46_end;
        if (!((((Active*)get_instance(bossrobosquidglass_2773_instances))->alterables->values.get(2)) == (1))) goto event_1854_46_end;
        if (!(((Active*)get_instance(bossrobosquidglass_2773_instances))->flags & VISIBLE)) goto event_1854_46_end;
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->set_visible(false);
    }
    event_1854_46_end: ;
}
void Frames::event_func_11847()
{
    // event 1855_46
    {
        if (!(group_main_engine_1)) goto event_1855_46_end;
        bossrobosquidleftarm_2771_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2771_instances.has_selection()) goto event_1855_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))-10);
            ((Active*)*it)->set_y(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1855_46_end: ;
}
void Frames::event_func_11848()
{
    // event 1856_46
    {
        if (!(group_main_engine_1)) goto event_1856_46_end;
        bossrobosquidleftarm_2771_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2771_instances.has_selection()) goto event_1856_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.2);
        }
    }
    event_1856_46_end: ;
}
void Frames::event_func_11849()
{
    // event 1858_46
    {
        if (!(group_main_engine_1)) goto event_1858_46_end;
        bossrobosquidleftarm_2771_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2771_instances.has_selection()) goto event_1858_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1858_46_end: ;
}
void Frames::event_func_11850()
{
    // event 1859_46
    {
        if (!(group_main_engine_1)) goto event_1859_46_end;
        bossrobosquidrightarm_2772_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2772_instances.has_selection()) goto event_1859_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))+10);
            ((Active*)*it)->set_y(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bossrobosquid_2774_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1859_46_end: ;
}
void Frames::event_func_11851()
{
    // event 1860_46
    {
        if (!(group_main_engine_1)) goto event_1860_46_end;
        bossrobosquidrightarm_2772_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2772_instances.has_selection()) goto event_1860_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.2);
        }
    }
    event_1860_46_end: ;
}
void Frames::event_func_11852()
{
    // event 1862_46
    {
        if (!(group_main_engine_1)) goto event_1862_46_end;
        bossrobosquidrightarm_2772_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2772_instances.has_selection()) goto event_1862_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1862_46_end: ;
}
void Frames::event_func_11853()
{
    // event 1863_46
    {
        if (!(group_main_engine_1)) goto event_1863_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1863_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.1, 0));
        }
    }
    event_1863_46_end: ;
}
void Frames::event_func_11854()
{
    // event 1864_46
    {
        if (!(group_main_engine_1)) goto event_1864_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1864_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
        }
    }
    event_1864_46_end: ;
}
void Frames::event_func_11855()
{
    // event 1865_46
    bool or_result_1865_46 = false;
    bool or_temp_result_1865_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1865_46_0_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossrobosquidglass_2773_instances, default_active_instance))->alterables->values.get(3)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1865_46_0_end;
        or_result_1865_46 = true;
        or_temp_result_1865_46_0 = true;
    }
    or_event_1865_46_0_end: ;
    bossrobosquid_2774_instances.clear_saved_selection();
    if (or_temp_result_1865_46_0) {
        bossrobosquid_2774_instances.save_selection();
    }
    // event 1865_46
    bool or_temp_result_1865_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1865_46_1_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossrobosquidglass_2773_instances, default_active_instance))->alterables->values.get(3)-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1865_46_1_end;
        or_result_1865_46 = true;
        or_temp_result_1865_46_1 = true;
        or_event_1865_46_1_end: ;
        if (or_temp_result_1865_46_1) {
            bossrobosquid_2774_instances.save_selection();
        }
        if (!or_result_1865_46) goto or_final_or_event_1865_46_1_end;
        bossrobosquid_2774_instances.empty_selection();
        if (or_temp_result_1865_46_0 || or_temp_result_1865_46_1) {
            bossrobosquid_2774_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 4);
        }
    }
    or_final_or_event_1865_46_1_end: ;
}
void Frames::event_func_11856()
{
    // event 1866_46
    bool or_result_1866_46 = false;
    bool or_temp_result_1866_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1866_46_0_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossrobosquidglass_2773_instances, default_active_instance))->alterables->values.get(3)+240))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1866_46_0_end;
        or_result_1866_46 = true;
        or_temp_result_1866_46_0 = true;
    }
    or_event_1866_46_0_end: ;
    bossrobosquid_2774_instances.clear_saved_selection();
    if (or_temp_result_1866_46_0) {
        bossrobosquid_2774_instances.save_selection();
    }
    // event 1866_46
    bool or_temp_result_1866_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1866_46_1_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossrobosquidglass_2773_instances, default_active_instance))->alterables->values.get(3)-240))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1866_46_1_end;
        or_result_1866_46 = true;
        or_temp_result_1866_46_1 = true;
        or_event_1866_46_1_end: ;
        if (or_temp_result_1866_46_1) {
            bossrobosquid_2774_instances.save_selection();
        }
        if (!or_result_1866_46) goto or_final_or_event_1866_46_1_end;
        bossrobosquid_2774_instances.empty_selection();
        if (or_temp_result_1866_46_0 || or_temp_result_1866_46_1) {
            bossrobosquid_2774_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    or_final_or_event_1866_46_1_end: ;
}
void Frames::event_func_11857()
{
    // event 1867_46
    {
        if (!(group_main_engine_1)) goto event_1867_46_end;
        if (!((global_values->get_int(3)%MathHelper()%100) == (0))) goto event_1867_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1867_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 2);
        }
    }
    event_1867_46_end: ;
}
void Frames::event_func_11858()
{
    // event 1868_46
    bool or_result_1868_46 = false;
    bool or_temp_result_1868_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1868_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto or_event_1868_46_0_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1868_46_0_end;
        or_result_1868_46 = true;
        or_temp_result_1868_46_0 = true;
    }
    or_event_1868_46_0_end: ;
    bossrobosquid_2774_instances.clear_saved_selection();
    if (or_temp_result_1868_46_0) {
        bossrobosquid_2774_instances.save_selection();
    }
    // event 1868_46
    bool or_temp_result_1868_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1868_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto or_event_1868_46_1_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1868_46_1_end;
        or_result_1868_46 = true;
        or_temp_result_1868_46_1 = true;
        or_event_1868_46_1_end: ;
        if (or_temp_result_1868_46_1) {
            bossrobosquid_2774_instances.save_selection();
        }
        if (!or_result_1868_46) goto or_final_or_event_1868_46_1_end;
        bossrobosquid_2774_instances.empty_selection();
        if (or_temp_result_1868_46_0 || or_temp_result_1868_46_1) {
            bossrobosquid_2774_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -4);
        }
        bossrobosquidjet_2775_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(315, 0);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(1, -10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1868_46_0; single_instance_1868_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2590(parent->x + 30, parent->y + -10), parent->layer);
                if (single_instance_1868_46_0 == NULL)
                    single_instance_1868_46_0 = new_obj;
            }
        }
        if (single_instance_1868_46_0 == NULL) {
            single_instance_1868_46_0 = add_object(create_enemyhomingbullet_2590(0, 0), 0);
            single_instance_1868_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1868_46_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1868_46_0))->get_movement()->set_speed(50);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(20, 1);
        }
    }
    or_final_or_event_1868_46_1_end: ;
}
void Frames::event_func_11859()
{
    // event 1869_46
    bool or_result_1869_46 = false;
    bool or_temp_result_1869_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1869_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto or_event_1869_46_0_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1869_46_0_end;
        or_result_1869_46 = true;
        or_temp_result_1869_46_0 = true;
    }
    or_event_1869_46_0_end: ;
    bossrobosquid_2774_instances.clear_saved_selection();
    if (or_temp_result_1869_46_0) {
        bossrobosquid_2774_instances.save_selection();
    }
    // event 1869_46
    bool or_temp_result_1869_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1869_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto or_event_1869_46_1_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto or_event_1869_46_1_end;
        or_result_1869_46 = true;
        or_temp_result_1869_46_1 = true;
        or_event_1869_46_1_end: ;
        if (or_temp_result_1869_46_1) {
            bossrobosquid_2774_instances.save_selection();
        }
        if (!or_result_1869_46) goto or_final_or_event_1869_46_1_end;
        bossrobosquid_2774_instances.empty_selection();
        if (or_temp_result_1869_46_0 || or_temp_result_1869_46_1) {
            bossrobosquid_2774_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
        }
        bossrobosquidjet_2775_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(215, 0);
            ((Active*)*it)->alterables->values.set(0, -30);
            ((Active*)*it)->alterables->values.set(1, -10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1869_46_0; single_instance_1869_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2590(parent->x + -30, parent->y + -10), parent->layer);
                if (single_instance_1869_46_0 == NULL)
                    single_instance_1869_46_0 = new_obj;
            }
        }
        if (single_instance_1869_46_0 == NULL) {
            single_instance_1869_46_0 = add_object(create_enemyhomingbullet_2590(0, 0), 0);
            single_instance_1869_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1869_46_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1869_46_0))->get_movement()->set_speed(50);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(20, 1);
        }
    }
    or_final_or_event_1869_46_1_end: ;
}
void Frames::event_func_11860()
{
    // event 1870_46
    {
        if (!(group_main_engine_1)) goto event_1870_46_end;
        ((Active*)get_instance(bossrobosquidjet_2775_instances))->set_x(((Active*)get_instance(bossrobosquid_2774_instances, default_active_instance))->get_x()+((Active*)get_instance(bossrobosquidjet_2775_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossrobosquidjet_2775_instances))->set_y(((Active*)get_instance(bossrobosquid_2774_instances, default_active_instance))->get_y()+((Active*)get_instance(bossrobosquidjet_2775_instances))->alterables->values.get(1));
    }
    event_1870_46_end: ;
}
void Frames::event_func_11861()
{
    // event 1871_46
    {
        if (!(group_main_engine_1)) goto event_1871_46_end;
        if (!(((Active*)get_instance(bossrobosquidjet_2775_instances))->animation_finished == 7)) goto event_1871_46_end;
        ((Active*)get_instance(bossrobosquidjet_2775_instances))->set_visible(false);
    }
    event_1871_46_end: ;
}
void Frames::event_func_11862()
{
    // event 1872_46
    {
        if (!(group_main_engine_1)) goto event_1872_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1872_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        FrameObject * single_instance_1872_46_0; single_instance_1872_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeycard_2665(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1872_46_0 == NULL)
                    single_instance_1872_46_0 = new_obj;
            }
        }
        if (single_instance_1872_46_0 == NULL) {
            single_instance_1872_46_0 = add_object(create_objectkeycard_2665(0, 0), 0);
            single_instance_1872_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_46_0))->alterables->values.set(0, -1);
        ((Active*)((Active*)single_instance_1872_46_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 5);
        }
    }
    event_1872_46_end: ;
}
void Frames::event_func_11863()
{
    // event 1873_46
    {
        if (!(group_main_engine_1)) goto event_1873_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1873_46_end;
        FrameObject * single_instance_1873_46_0; single_instance_1873_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1873_46_0 == NULL)
                    single_instance_1873_46_0 = new_obj;
            }
        }
        if (single_instance_1873_46_0 == NULL) {
            single_instance_1873_46_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1873_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1873_46_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1873_46_0))->force_frame(35+((Active*)get_single(bossrobosquid_2774_instances, default_active_instance))->alterables->values.get(19));
        ((Active*)((Active*)single_instance_1873_46_0))->set_direction(4+((Active*)get_single(bossrobosquid_2774_instances, default_active_instance))->alterables->values.get(19)*2);
        {
            ((Active*)single_instance_1873_46_0)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(19, 1);
        }
    }
    event_1873_46_end: ;
}
void Frames::event_func_11864()
{
    // event 1874_46
    {
        if (!(group_main_engine_1)) goto event_1874_46_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1874_46_end;
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.4);
        }
    }
    event_1874_46_end: ;
}
void Frames::event_func_11865()
{
    // event 1875_46
    {
        if (!(group_main_engine_1)) goto event_1875_46_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1875_46_end;
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1875_46_end: ;
}
void Frames::event_func_11866()
{
    // event 1876_46
    {
        if (!(group_main_engine_1)) goto event_1876_46_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1876_46_end;
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1876_46_end: ;
}
void Frames::event_func_11867()
{
    // event 1878_46
    {
        if (!(group_main_engine_1)) goto event_1878_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1878_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    event_1878_46_end: ;
}
void Frames::event_func_11868()
{
    // event 1879_46
    {
        if (!(group_main_engine_1)) goto event_1879_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1879_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -30, parent->y + -10), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 30, parent->y + -10), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
    }
    event_1879_46_end: ;
}
void Frames::event_func_11869()
{
    // event 1880_46
    {
        if (!(group_main_engine_1)) goto event_1880_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) > (60))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1880_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(15, 0);
            ((Active*)*it)->alterables->values.set(5, 8);
            ((Active*)*it)->alterables->values.set(16, 2);
            ((Active*)*it)->alterables->values.set(14, 2);
        }
    }
    event_1880_46_end: ;
}
void Frames::event_func_11870()
{
    // event 1881_46
    {
        if (!(group_main_engine_1)) goto event_1881_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1881_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13)*4);
        }
    }
    event_1881_46_end: ;
}
void Frames::event_func_11871()
{
    // event 1882_46
    {
        if (!(group_main_engine_1)) goto event_1882_46_end;
        if (!((((Active*)get_instance(bossrobosquidglass_2773_instances))->alterables->values.get(1)) >= (1))) goto event_1882_46_end;
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->set_direction(1);
    }
    event_1882_46_end: ;
}
void Frames::event_func_11872()
{
    // event 1883_46
    {
        if (!(group_main_engine_1)) goto event_1883_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1883_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1883_46_end: ;
}
void Frames::event_func_11873()
{
    // event 1884_46
    {
        if (!(group_main_engine_1)) goto event_1884_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) < (18))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1884_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1884_46_end;
        FrameObject * single_instance_1884_46_0; single_instance_1884_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1884_46_0 == NULL)
                    single_instance_1884_46_0 = new_obj;
            }
        }
        if (single_instance_1884_46_0 == NULL) {
            single_instance_1884_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1884_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1884_46_0))->set_x(((Active*)single_instance_1884_46_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1884_46_0))->set_y(((Active*)single_instance_1884_46_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(15, 1);
        }
        {
            if (loops == NULL) goto dynamic_1884_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1884_46_1_end;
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
        dynamic_1884_46_1_end: ;
        // {}
        // {(2774, 2): 'bossrobosquid_2774_instances'}
    }
    event_1884_46_end: ;
}
void Frames::event_func_11874()
{
    // event 1885_46
    {
        if (!(group_main_engine_1)) goto event_1885_46_end;
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) >= (18))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) != (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2774_instances.has_selection()) goto event_1885_46_end;
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 20);
        }
        FrameObject * single_instance_1885_46_0; single_instance_1885_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1885_46_0 == NULL)
                    single_instance_1885_46_0 = new_obj;
            }
        }
        if (single_instance_1885_46_0 == NULL) {
            single_instance_1885_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1885_46_0->destroy();
        }
    }
    event_1885_46_end: ;
}
void Frames::event_func_11875()
{
    // event 1886_46
    {
        if (!(group_main_engine_1)) goto event_1886_46_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1886_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1886_46_end;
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
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_visible(false);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_visible(false);
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1886_46_end: ;
}
void Frames::event_func_11876()
{
    // event 1889_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1889_46_end;
        ((Active*)get_instance(hazardfireup_2241_instances))->move_back();
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)+((global_values->get_int(3)*10)%MathHelper()%128));
        }
    }
    event_1889_46_end: ;
}
void Frames::event_func_11877()
{
    // event 1890_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1890_46_end;
        hazardlavafall_2742_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardlavafall_2742_instances, player_406_instances)) goto event_1890_46_end;
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall_2742_instances.has_selection()) goto event_1890_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1890_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1890_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1890_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
    }
    event_1890_46_end: ;
}
void Frames::event_func_11878()
{
    // event 1891_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1891_46_end;
        hazardlavafall_2742_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardlavafall_2742_instances, player_406_instances)) goto event_1891_46_end;
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall_2742_instances.has_selection()) goto event_1891_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1891_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1891_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1891_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
    }
    event_1891_46_end: ;
}
void Frames::event_func_11879()
{
    // event 1892_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1892_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1892_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_visible(false);
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_visible(false);
    }
    event_1892_46_end: ;
}
void Frames::event_func_11880()
{
    // event 1893_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1893_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1893_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_action_y()-18);
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_y());
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_x()+44*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_y());
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_y());
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(23, ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(24, ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_y());
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1893_46_end: ;
}
void Frames::event_func_11881()
{
    // event 1894_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1894_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1894_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1894_46_end: ;
}
void Frames::event_func_11882()
{
    // event 1895_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1895_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1895_46_end;
        FrameObject * single_instance_1895_46_0; single_instance_1895_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1895_46_0 == NULL)
                    single_instance_1895_46_0 = new_obj;
            }
        }
        if (single_instance_1895_46_0 == NULL) {
            single_instance_1895_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1895_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1895_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1895_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1895_46_0))->alterables->values.set(2, 7);
    }
    event_1895_46_end: ;
}
void Frames::event_func_11883()
{
    // event 1896_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1896_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1896_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1896_46_end;
        FrameObject * single_instance_1896_46_0; single_instance_1896_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderarm_2763_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1896_46_0 == NULL)
                    single_instance_1896_46_0 = new_obj;
            }
        }
        if (single_instance_1896_46_0 == NULL) {
            single_instance_1896_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1896_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1896_46_0))->alterables->values.set(2, 0);
    }
    event_1896_46_end: ;
}
void Frames::event_func_11884()
{
    // event 1897_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1897_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1897_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1897_46_end;
        FrameObject * single_instance_1897_46_0; single_instance_1897_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderarm_2763_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1897_46_0 == NULL)
                    single_instance_1897_46_0 = new_obj;
            }
        }
        if (single_instance_1897_46_0 == NULL) {
            single_instance_1897_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1897_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1897_46_0))->alterables->values.set(2, 1);
    }
    event_1897_46_end: ;
}
void Frames::event_func_11885()
{
    // event 1898_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1898_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1898_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1898_46_end;
        FrameObject * single_instance_1898_46_0; single_instance_1898_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegback_2760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1898_46_0 == NULL)
                    single_instance_1898_46_0 = new_obj;
            }
        }
        if (single_instance_1898_46_0 == NULL) {
            single_instance_1898_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1898_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1898_46_0))->move_back();
        ((Active*)((Active*)single_instance_1898_46_0))->alterables->values.set(2, 3);
    }
    event_1898_46_end: ;
}
void Frames::event_func_11886()
{
    // event 1899_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1899_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1899_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1899_46_end;
        FrameObject * single_instance_1899_46_0; single_instance_1899_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegback_2760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1899_46_0 == NULL)
                    single_instance_1899_46_0 = new_obj;
            }
        }
        if (single_instance_1899_46_0 == NULL) {
            single_instance_1899_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1899_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_46_0))->move_back();
        ((Active*)((Active*)single_instance_1899_46_0))->alterables->values.set(2, 4);
    }
    event_1899_46_end: ;
}
void Frames::event_func_11887()
{
    // event 1900_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1900_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1900_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1900_46_end;
        FrameObject * single_instance_1900_46_0; single_instance_1900_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegfront_2766_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1900_46_0 == NULL)
                    single_instance_1900_46_0 = new_obj;
            }
        }
        if (single_instance_1900_46_0 == NULL) {
            single_instance_1900_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1900_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1900_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1900_46_0))->alterables->values.set(2, 5);
    }
    event_1900_46_end: ;
}
void Frames::event_func_11888()
{
    // event 1901_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1901_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1901_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1901_46_end;
        FrameObject * single_instance_1901_46_0; single_instance_1901_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegfront_2766_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1901_46_0 == NULL)
                    single_instance_1901_46_0 = new_obj;
            }
        }
        if (single_instance_1901_46_0 == NULL) {
            single_instance_1901_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1901_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1901_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1901_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1901_46_0))->alterables->values.set(2, 6);
    }
    event_1901_46_end: ;
}
void Frames::event_func_11889()
{
    // event 1902_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1902_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1902_46_end;
        FrameObject * single_instance_1902_46_0; single_instance_1902_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2748(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1902_46_0 == NULL)
                    single_instance_1902_46_0 = new_obj;
            }
        }
        if (single_instance_1902_46_0 == NULL) {
            single_instance_1902_46_0 = add_object(create_bosssyntaxhook_2748(0, 0), 0);
            single_instance_1902_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1902_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1902_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1902_46_0))->move_back();
        ((Active*)((Active*)single_instance_1902_46_0))->alterables->values.set(2, 2);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1902_46_end: ;
}
void Frames::event_func_11890()
{
    // event 1903_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1903_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1903_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        spread_value(bosssyntaxhook_2748_instances, 1, 0);
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-72);
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1903_46_end: ;
}
void Frames::event_func_11891()
{
    // event 1904_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1904_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1904_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1904_46_end: ;
}
void Frames::event_func_11892()
{
    // event 1905_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1905_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1905_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
    }
    event_1905_46_end: ;
}
void Frames::event_func_11893()
{
    // event 1906_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1906_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1906_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1906_46_end: ;
}
void Frames::event_func_11894()
{
    // event 1907_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1907_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1907_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1907_46_end: ;
}
void Frames::event_func_11895()
{
    // event 1908_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1908_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1908_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1908_46_end: ;
}
void Frames::event_func_11896()
{
    // event 1909_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1909_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1909_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1909_46_end: ;
}
void Frames::event_func_11897()
{
    // event 1910_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1910_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1910_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1910_46_end: ;
}
void Frames::event_func_11898()
{
    // event 1911_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1911_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1911_46_end;
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1911_46_end: ;
}
void Frames::event_func_11899()
{
    // event 1912_46
    bool or_result_1912_46 = false;
    bool or_temp_result_1912_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto or_event_1912_46_0_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto or_event_1912_46_0_end;
        or_result_1912_46 = true;
        or_temp_result_1912_46_0 = true;
    }
    or_event_1912_46_0_end: ;
    bosssyntaxhook_2748_instances.clear_saved_selection();
    if (or_temp_result_1912_46_0) {
        bosssyntaxhook_2748_instances.save_selection();
    }
    // event 1912_46
    bool or_temp_result_1912_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto or_event_1912_46_1_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto or_event_1912_46_1_end;
        or_result_1912_46 = true;
        or_temp_result_1912_46_1 = true;
        or_event_1912_46_1_end: ;
        if (or_temp_result_1912_46_1) {
            bosssyntaxhook_2748_instances.save_selection();
        }
        if (!or_result_1912_46) goto or_final_or_event_1912_46_1_end;
        bosssyntaxhook_2748_instances.empty_selection();
        if (or_temp_result_1912_46_0 || or_temp_result_1912_46_1) {
            bosssyntaxhook_2748_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1912_46_1_end: ;
}
void Frames::event_func_11900()
{
    // event 1913_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1913_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1913_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1913_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1913_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1913_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1913_46_end: ;
}
void Frames::event_func_11901()
{
    // event 1914_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1914_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1914_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1914_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1914_46_end: ;
}
void Frames::event_func_11902()
{
    // event 1915_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1915_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1915_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1915_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1915_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1915_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1915_46_end: ;
}
void Frames::event_func_11903()
{
    // event 1916_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1916_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1916_46_end;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2763_instances.has_selection()) goto event_1916_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1916_46_end: ;
}
void Frames::event_func_11904()
{
    // event 1917_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1917_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1917_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances));
            if (parent == NULL) goto pos_end_1917_46_0;
            ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1917_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_visible(true);
    }
    event_1917_46_end: ;
}
void Frames::event_func_11905()
{
    // event 1918_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1918_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1918_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_y());
    }
    event_1918_46_end: ;
}
void Frames::event_func_11906()
{
    // event 1919_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1919_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1919_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1919_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1919_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1919_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1919_46_end: ;
}
void Frames::event_func_11907()
{
    // event 1920_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1920_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1920_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1920_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(23)+44*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(24));
        }
    }
    event_1920_46_end: ;
}
void Frames::event_func_11908()
{
    // event 1921_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1921_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1921_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1921_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1921_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1921_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1921_46_end: ;
}
void Frames::event_func_11909()
{
    // event 1922_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1922_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1922_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2760_instances.has_selection()) goto event_1922_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(23)+44*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(24));
        }
    }
    event_1922_46_end: ;
}
void Frames::event_func_11910()
{
    // event 1923_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1923_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1923_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1923_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1923_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1923_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1923_46_end: ;
}
void Frames::event_func_11911()
{
    // event 1924_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1924_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1924_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1924_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(24));
        }
    }
    event_1924_46_end: ;
}
void Frames::event_func_11912()
{
    // event 1925_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1925_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1925_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1925_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1925_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1925_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1925_46_end: ;
}
void Frames::event_func_11913()
{
    // event 1926_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1926_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1926_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2766_instances.has_selection()) goto event_1926_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(24));
        }
    }
    event_1926_46_end: ;
}
void Frames::event_func_11914()
{
    // event 1927_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1927_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1927_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2748_instances));
            if (parent == NULL) goto pos_end_1927_46_0;
            ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1927_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_visible(true);
    }
    event_1927_46_end: ;
}
void Frames::event_func_11915()
{
    // event 1928_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1928_46_end;
        bosssyntaxhook_2748_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2748_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2748_instances.has_selection()) goto event_1928_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_action_y()-18);
    }
    event_1928_46_end: ;
}
void Frames::event_func_11916()
{
    // event 1929_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1929_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1929_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1929_46_end: ;
}
void Frames::event_func_11917()
{
    // event 1930_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1930_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1930_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(15), ((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->alterables->values.set(15, get_min(((Active*)*it)->alterables->values.get(15)+0.3, 12));
        }
    }
    event_1930_46_end: ;
}
void Frames::event_func_11918()
{
    // event 1931_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1931_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1931_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) <= (0))) goto event_1931_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(5, 1);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1 = false;
    
        media.play(str_data_voices_eng_sx_sx_lost_ogg_205, 20-1);
    }
    event_1931_46_end: ;
}
void Frames::event_func_11919()
{
    // event 1932_46
    bool or_result_1932_46 = false;
    bool or_temp_result_1932_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1932_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1932_46_0_end;
        or_result_1932_46 = true;
        or_temp_result_1932_46_0 = true;
    }
    or_event_1932_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1932_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1932_46
    bool or_temp_result_1932_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1932_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1932_46_1_end;
        or_result_1932_46 = true;
        or_temp_result_1932_46_1 = true;
    }
    or_event_1932_46_1_end: ;
    if (or_temp_result_1932_46_1) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1932_46
    bool or_temp_result_1932_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1932_46_2_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1932_46_2_end;
        or_result_1932_46 = true;
        or_temp_result_1932_46_2 = true;
        or_event_1932_46_2_end: ;
        if (or_temp_result_1932_46_2) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1932_46) goto or_final_or_event_1932_46_2_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1932_46_0 || or_temp_result_1932_46_1 || or_temp_result_1932_46_2) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    or_final_or_event_1932_46_2_end: ;
}
