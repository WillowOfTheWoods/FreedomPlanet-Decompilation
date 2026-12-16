#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15192()
{
    // event 1577_67
    {
        if (!(group_main_engine_1)) goto event_1577_67_end;
        levelelectriccrusherbolt_3554_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(levelelectriccrusherbolt_3554_instances, playercharactersensor_400_instances)) goto event_1577_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1577_67_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1577_67_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1577_67_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1577_67_end: ;
}
void Frames::event_func_15193()
{
    // event 1685_67
    {
        if (!(group_main_engine_1)) goto event_1685_67_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1685_67_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1685_67_0; single_instance_1685_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1685_67_0 == NULL)
                    single_instance_1685_67_0 = new_obj;
            }
        }
        if (single_instance_1685_67_0 == NULL) {
            single_instance_1685_67_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1685_67_0->destroy();
        }
        FrameObject * single_instance_1685_67_1; single_instance_1685_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1685_67_1 == NULL)
                    single_instance_1685_67_1 = new_obj;
            }
        }
        if (single_instance_1685_67_1 == NULL) {
            single_instance_1685_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1685_67_1->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1685_67_end: ;
}
void Frames::event_func_15194()
{
    // event 1700_67
    {
        if (!(group_main_engine_1)) goto event_1700_67_end;
        ((Active*)get_instance(objectsiren_3353_instances))->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%4);
        enemyelitespawnerwave_3352_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1700_67_end: ;
}
void Frames::event_func_15195()
{
    // event 1710_67
    {
        if (!(group_main_engine_1)) goto event_1710_67_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1710_67_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1710_67_0; single_instance_1710_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbot_2843(parent->x + 0, parent->y + -38), parent->layer);
                if (single_instance_1710_67_0 == NULL)
                    single_instance_1710_67_0 = new_obj;
            }
        }
        if (single_instance_1710_67_0 == NULL) {
            single_instance_1710_67_0 = add_object(create_enemytankbot_2843(0, 0), 0);
            single_instance_1710_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1710_67_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1710_67_0))->move_back();
        ((Active*)((Active*)single_instance_1710_67_0))->alterables->values.set(5, 1);
    }
    event_1710_67_end: ;
}
void Frames::event_func_15196()
{
    // event 1730_67
    bool or_result_1730_67 = false;
    bool or_temp_result_1730_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_67_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1730_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1730_67_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1730_67_0_end;
        or_result_1730_67 = true;
        or_temp_result_1730_67_0 = true;
    }
    or_event_1730_67_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1730_67_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1730_67
    bool or_temp_result_1730_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_67_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1730_67_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1730_67_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1730_67_1_end;
        or_result_1730_67 = true;
        or_temp_result_1730_67_1 = true;
    }
    or_event_1730_67_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1730_67_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1730_67
    bool or_temp_result_1730_67_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_67_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1730_67_2_end;
        or_result_1730_67 = true;
        or_temp_result_1730_67_2 = true;
        or_event_1730_67_2_end: ;
        if (or_temp_result_1730_67_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1730_67) goto or_final_or_event_1730_67_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1730_67_0 || or_temp_result_1730_67_1 || or_temp_result_1730_67_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1730_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1730_67_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1730_67_0; single_instance_1730_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1730_67_0 == NULL)
                    single_instance_1730_67_0 = new_obj;
            }
        }
        if (single_instance_1730_67_0 == NULL) {
            single_instance_1730_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1730_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1730_67_0))->set_direction(2);
        FrameObject * single_instance_1730_67_1; single_instance_1730_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_67_1 == NULL)
                    single_instance_1730_67_1 = new_obj;
            }
        }
        if (single_instance_1730_67_1 == NULL) {
            single_instance_1730_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1730_67_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1730_67_2_end: ;
}
void Frames::event_func_15197()
{
    // event 1854_67
    bool or_result_1854_67 = false;
    bool or_temp_result_1854_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1854_67_0_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1854_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1797_instances, qualifier_7)) goto or_event_1854_67_0_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1854_67_0_end;
        or_result_1854_67 = true;
        or_temp_result_1854_67_0 = true;
    }
    or_event_1854_67_0_end: ;
    qualifier_7.clear_saved_selection();
    enemycoilhead_1797_instances.clear_saved_selection();
    if (or_temp_result_1854_67_0) {
        qualifier_7.save_selection();
        enemycoilhead_1797_instances.save_selection();
    }
    // event 1854_67
    bool or_temp_result_1854_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1854_67_1_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1854_67_1_end;
        or_result_1854_67 = true;
        or_temp_result_1854_67_1 = true;
        or_event_1854_67_1_end: ;
        if (or_temp_result_1854_67_1) {
            enemycoilhead_1797_instances.save_selection();
        }
        if (!or_result_1854_67) goto or_final_or_event_1854_67_1_end;
        enemycoilhead_1797_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1854_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1854_67_0 || or_temp_result_1854_67_1) {
            enemycoilhead_1797_instances.restore_selection();
        }
        FrameObject * single_instance_1854_67_0; single_instance_1854_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1854_67_0 == NULL)
                    single_instance_1854_67_0 = new_obj;
            }
        }
        if (single_instance_1854_67_0 == NULL) {
            single_instance_1854_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1854_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1854_67_0))->set_direction(2);
        FrameObject * single_instance_1854_67_1; single_instance_1854_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1854_67_1 == NULL)
                    single_instance_1854_67_1 = new_obj;
            }
        }
        if (single_instance_1854_67_1 == NULL) {
            single_instance_1854_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1854_67_1->destroy();
        }
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (1797, 2): 'enemycoilhead_1797_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1854_67_1_end: ;
}
void Frames::event_func_15198()
{
    // event 1875_67
    bool or_result_1875_67 = false;
    bool or_temp_result_1875_67_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1875_67_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1875_67_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1875_67_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1875_67_0_end;
        or_result_1875_67 = true;
        or_temp_result_1875_67_0 = true;
    }
    or_event_1875_67_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1875_67_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1875_67
    bool or_temp_result_1875_67_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1875_67_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1875_67_1_end;
        or_result_1875_67 = true;
        or_temp_result_1875_67_1 = true;
        or_event_1875_67_1_end: ;
        if (or_temp_result_1875_67_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1875_67) goto or_final_or_event_1875_67_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1875_67_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1875_67_0 || or_temp_result_1875_67_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1875_67_0; single_instance_1875_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1875_67_0 == NULL)
                    single_instance_1875_67_0 = new_obj;
            }
        }
        if (single_instance_1875_67_0 == NULL) {
            single_instance_1875_67_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1875_67_0->destroy();
        }
        ((Active*)((Active*)single_instance_1875_67_0))->set_direction(2);
        FrameObject * single_instance_1875_67_1; single_instance_1875_67_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1875_67_1 == NULL)
                    single_instance_1875_67_1 = new_obj;
            }
        }
        if (single_instance_1875_67_1 == NULL) {
            single_instance_1875_67_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1875_67_1->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1875_67_1_end: ;
}
void Frames::event_func_15199()
{
    // event 1910_67
    {
        if (!(group_main_engine_1)) goto event_1910_67_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (2350))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1910_67_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        enemycoilflip_1771_instances.clear_selection();
        for (ObjectIterator it(enemycoilflip_1771_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1910_67_end: ;
}
void Frames::event_func_15200()
{
    // event 1911_67
    {
        if (!(group_main_engine_1)) goto event_1911_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1911_67_end: ;
}
void Frames::event_func_15201()
{
    // event 1912_67
    {
        if (!(group_main_engine_1)) goto event_1912_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!labdoorback_3516_instances.has_selection()) goto event_1912_67_end;
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1912_67_end: ;
}
void Frames::event_func_15202()
{
    // event 1913_67
    {
        if (!(group_main_engine_1)) goto event_1913_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!labdoorback_3516_instances.has_selection()) goto event_1913_67_end;
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1913_67_end: ;
}
void Frames::event_func_15203()
{
    // event 1914_67
    {
        if (!(group_main_engine_1)) goto event_1914_67_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorback_3516_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorback_3516_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorback_3516_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorback_3516_instances, default_active_instance))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1914_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1914_67_end: ;
}
void Frames::event_func_15204()
{
    // event 1915_67
    {
        if (!(group_main_engine_1)) goto event_1915_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!labdoorback_3516_instances.has_selection()) goto event_1915_67_end;
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
        }
    }
    event_1915_67_end: ;
}
void Frames::event_func_15205()
{
    // event 1916_67
    {
        if (!(group_main_engine_1)) goto event_1916_67_end;
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!labdoorback_3516_instances.has_selection()) goto event_1916_67_end;
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1916_67_end: ;
}
void Frames::event_func_15206()
{
    // event 1917_67
    {
        if (!(group_main_engine_1)) goto event_1917_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1917_67_end;
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1917_67_end: ;
}
void Frames::event_func_15207()
{
    // event 1918_67
    {
        if (!(group_main_engine_1)) goto event_1918_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1918_67_end;
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1918_67_end: ;
}
void Frames::event_func_15208()
{
    // event 1919_67
    {
        if (!(group_main_engine_1)) goto event_1919_67_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorfront_3523_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorfront_3523_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorfront_3523_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorfront_3523_instances, default_active_instance))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1919_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1919_67_end: ;
}
void Frames::event_func_15209()
{
    // event 1920_67
    {
        if (!(group_main_engine_1)) goto event_1920_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1920_67_end;
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1920_67_end: ;
}
void Frames::event_func_15210()
{
    // event 1921_67
    {
        if (!(group_main_engine_1)) goto event_1921_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1921_67_end;
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1921_67_end: ;
}
void Frames::event_func_15211()
{
    // event 1922_67
    {
        if (!(group_main_engine_1)) goto event_1922_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1922_67_end;
        if (not_always_1922_67 > loop_count) {
            not_always_1922_67 = loop_count + 2;
            goto event_1922_67_end;
        }
        not_always_1922_67 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1922_67_end: ;
}
void Frames::event_func_15212()
{
    // event 1923_67
    {
        if (!(group_main_engine_1)) goto event_1923_67_end;
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!labdoorfront_3523_instances.has_selection()) goto event_1923_67_end;
        if (not_always_1923_67 > loop_count) {
            not_always_1923_67 = loop_count + 2;
            goto event_1923_67_end;
        }
        not_always_1923_67 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_280, -1, 1);
    }
    event_1923_67_end: ;
}
void Frames::event_func_15213()
{
    // event 1924_67
    {
        if (!(group_main_engine_1)) goto event_1924_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1100))) goto event_1924_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1924_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1924_67_end;
        if (not_always_1924_67 > loop_count) {
            not_always_1924_67 = loop_count + 2;
            goto event_1924_67_end;
        }
        not_always_1924_67 = loop_count + 2;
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
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1924_67_end: ;
}
void Frames::event_func_15214()
{
    // event 1925_67
    {
        if (!(group_main_engine_1)) goto event_1925_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1100))) goto event_1925_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1925_67_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1925_67_end: ;
}
void Frames::event_func_15215()
{
    // event 1930_67
    {
        if (!(group_main_engine_1)) goto event_1930_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->flags.disable(3);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1930_67_end: ;
}
void Frames::event_func_15216()
{
    // event 1931_67
    {
        if (!(group_main_engine_1)) goto event_1931_67_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-global_values->get(17)*0.5))) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto event_1931_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_single(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1931_67_end: ;
}
void Frames::event_func_15217()
{
    // event 1932_67
    {
        if (!(group_main_engine_1)) goto event_1932_67_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()-global_values->get(16)*0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto event_1932_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_single(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_1932_67_end: ;
}
void Frames::event_func_15218()
{
    // event 1933_67
    {
        if (!(group_main_engine_1)) goto event_1933_67_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)*0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto event_1933_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_single(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1933_67_end: ;
}
void Frames::event_func_15219()
{
    // event 1934_67
    {
        if (!(group_main_engine_1)) goto event_1934_67_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()+global_values->get(17)*0.5))) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto event_1934_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_single(cameralimitbosstop_440_instances, default_active_instance))->get_y());
    }
    event_1934_67_end: ;
}
void Frames::event_func_15220()
{
    // event 1935_67
    {
        if (!(group_main_engine_1)) goto event_1935_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1935_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1935_67_end: ;
}
void Frames::event_func_15221()
{
    // event 1936_67
    {
        if (!(group_main_engine_1)) goto event_1936_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1936_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
    }
    event_1936_67_end: ;
}
void Frames::event_func_15222()
{
    // event 1937_67
    {
        if (!(group_main_engine_1)) goto event_1937_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1937_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1937_67_end: ;
}
void Frames::event_func_15223()
{
    // event 1938_67
    {
        if (!(group_main_engine_1)) goto event_1938_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1938_67_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
    }
    event_1938_67_end: ;
}
void Frames::event_func_15224()
{
    // event 1950_67
    {
        if (!(group_main_engine_1)) goto event_1950_67_end;
        {
            lockeddoorterminal_2628_instances.clear_selection();
            SavedSelection extra_lockeddoorterminal_2628_instances(lockeddoorterminal_2628_instances);
            for (SavedIterator it(extra_lockeddoorterminal_2628_instances); !it.end(); ++it) {
                foreach_instance_door = ((Active*)*it);
                foreach_door_67();
            }
        }
    }
    event_1950_67_end: ;
}
void Frames::event_func_15225()
{
    // event 1959_67
    {
        if (!(group_main_engine_1)) goto event_1959_67_end;
        lockedlabdoorbarrier_3557_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorbarrier_3557_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorbarrier_3557_instances.has_selection()) goto event_1959_67_end;
        for (ObjectIterator it(lockedlabdoorbarrier_3557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1959_67_end: ;
}
void Frames::event_func_15226()
{
    // event 1960_67
    {
        if (!(group_main_engine_1)) goto event_1960_67_end;
        lockedlabdoorback_3522_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorback_3522_instances.has_selection()) goto event_1960_67_end;
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1960_67_end: ;
}
void Frames::event_func_15227()
{
    // event 1961_67
    {
        if (!(group_main_engine_1)) goto event_1961_67_end;
        lockedlabdoorfront_3560_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorfront_3560_instances.has_selection()) goto event_1961_67_end;
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1961_67_end: ;
}
void Frames::event_func_15228()
{
    // event 1967_67
    {
        if (!(group_main_engine_1)) goto event_1967_67_end;
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+2)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*24);
        }
    }
    event_1967_67_end: ;
}
void Frames::event_func_15229()
{
    // event 2010_67
    {
        if (!(group_main_engine_1)) goto event_2010_67_end;
        if (!((global_values->get(4)) < (2))) goto event_2010_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2980))) goto event_2010_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3080))) goto event_2010_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1420))) goto event_2010_67_end;
        global_values->set(4, 2);
        global_values->set(5, 3000);
        global_values->set(6, 1390);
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
    event_2010_67_end: ;
}
void Frames::event_func_15230()
{
    // event 2011_67
    {
        if (!(group_main_engine_1)) goto event_2011_67_end;
        if (!((global_values->get(4)) < (3))) goto event_2011_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3964))) goto event_2011_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4090))) goto event_2011_67_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1900))) goto event_2011_67_end;
        global_values->set(4, 3);
        global_values->set(5, 3964);
        global_values->set(6, 2030);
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
    event_2011_67_end: ;
}
void Frames::event_func_15231()
{
    // event 2105_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2105_67_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2105_67_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_2105_67_end;
        if (not_always_2105_67 > loop_count) {
            not_always_2105_67 = loop_count + 2;
            goto event_2105_67_end;
        }
        not_always_2105_67 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2105_67_end: ;
}
void Frames::event_func_15232()
{
    // event 2176_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2176_67_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_2176_67_end;
        if (!((global_values->get(4)) == (1))) goto event_2176_67_end;
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (0))) { it.deselect(); continue; }
        }
        if (!objecttransporterstart_3428_instances.has_selection()) goto event_2176_67_end;
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_2176_67_end: ;
}
void Frames::event_func_15233()
{
    // event 2215_67
    {
        if (!(group_main_engine_1)) goto event_2215_67_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(5, ((SystemBox*)*it)->alterables->values.get(5)+((SystemBox*)*it)->alterables->values.get(6));
        }
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(2, global_values->get_int(3)%MathHelper()%16);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(2, 0-(global_values->get_int(3)%MathHelper()%16));
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(2, 0-((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16));
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(2, (global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
    }
    event_2215_67_end: ;
}
void Frames::event_func_15234()
{
    // event 2218_67
    {
        if (!(group_pause_1)) goto event_2218_67_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2218_67_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2218_67_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2218_67_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole1_3520_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3520_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole2_3521_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3521_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorback_3522_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorfront_3560_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchcorkscrewdoor_3552_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelelectriccrusherbolt_3554_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossrobosquidglass_2773_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidglass_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossrobosquidjet_2775_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2775_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2218_67_end: ;
}
void Frames::event_func_15235()
{
    // event 2220_67
    bool or_result_2220_67 = false;
    bool or_temp_result_2220_67_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2220_67_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2220_67_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2220_67_0_end;
        or_result_2220_67 = true;
        or_temp_result_2220_67_0 = true;
    }
    or_event_2220_67_0_end: ;
    // event 2220_67
    bool or_temp_result_2220_67_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2220_67_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2220_67_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2220_67_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2220_67_1_end;
        or_result_2220_67 = true;
        or_temp_result_2220_67_1 = true;
        or_event_2220_67_1_end: ;
        if (!or_result_2220_67) goto or_final_or_event_2220_67_1_end;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        fdconsole1_3520_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3520_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        fdconsole2_3521_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3521_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockedlabdoorback_3522_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockedlabdoorfront_3560_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        switchcorkscrewdoor_3552_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelelectriccrusherbolt_3554_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->start_animation();
        ((Active*)get_instance(bossrobosquidjet_2775_instances))->start_animation();
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2220_67_1_end: ;
}
void Frames::event_func_15236()
{
    // event 2229_67
    {
        if (!(group_pause_1)) goto event_2229_67_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2229_67_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2229_67_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2229_67_end;
        if (!((global_values->get(1)) == (5))) goto event_2229_67_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_67();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2229_67_end: ;
}
void Frames::handle_frame_68_events()
{
    test_collisions_67();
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
    event_func_4195();
    event_func_5746();
    event_func_7201();
    event_func_7204();
    event_func_11861();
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
    event_func_15145();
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
    event_func_15146();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_15147();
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
    event_func_15148();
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
    event_func_15149();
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
    event_func_15150();
    event_func_15151();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_14764();
    event_func_14765();
    event_func_14766();
    event_func_14767();
    event_func_14768();
    event_func_14769();
    event_func_14770();
    event_func_14771();
    event_func_15152();
    event_func_14773();
    event_func_14774();
    event_func_14775();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_15153();
    event_func_15154();
    event_func_15155();
    event_func_15156();
    event_func_15157();
    event_func_15158();
    event_func_15159();
    event_func_15160();
    event_func_15161();
    event_func_15162();
    event_func_15163();
    event_func_15164();
    event_func_15165();
    event_func_15166();
    event_func_15167();
    event_func_15168();
    event_func_15169();
    event_func_15170();
    event_func_15171();
    event_func_15172();
    event_func_15173();
    event_func_15174();
    event_func_15175();
    event_func_15176();
    event_func_15177();
    event_func_15178();
    event_func_15179();
    event_func_15180();
    event_func_15181();
    event_func_15182();
    event_func_15183();
    event_func_15184();
    event_func_15185();
    event_func_15186();
    event_func_15187();
    event_func_15188();
    event_func_15189();
    event_func_15190();
    event_func_15191();
    event_func_15192();
    event_func_14797();
    event_func_14798();
    event_func_14799();
    event_func_14800();
    event_func_14801();
    event_func_14802();
    event_func_14803();
    event_func_14804();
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
    event_func_15193();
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
    event_func_15194();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14257();
    event_func_14258();
    event_func_15195();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12168();
    event_func_12169();
    event_func_12170();
    event_func_12171();
    event_func_12172();
    event_func_12173();
    event_func_12174();
    event_func_12175();
    event_func_15196();
    event_func_12177();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    event_func_4186();
    event_func_4187();
    event_func_4188();
    event_func_4189();
    event_func_4190();
    event_func_4191();
    event_func_4192();
    event_func_4193();
    event_func_4194();
    event_func_9228();
    event_func_9229();
    event_func_9230();
    event_func_9231();
    event_func_9232();
    event_func_9233();
    event_func_9234();
    event_func_9235();
    event_func_9236();
    event_func_9237();
    event_func_9238();
    event_func_9239();
    event_func_9240();
    event_func_9241();
    event_func_5710();
    event_func_5711();
    event_func_5712();
    event_func_5713();
    event_func_5714();
    event_func_5715();
    event_func_5716();
    event_func_5717();
    event_func_5718();
    event_func_5719();
    event_func_5720();
    event_func_5721();
    event_func_5722();
    event_func_5723();
    event_func_5724();
    event_func_5725();
    event_func_5726();
    event_func_5727();
    event_func_5728();
    event_func_5729();
    event_func_5730();
    event_func_5731();
    event_func_5732();
    event_func_5733();
    event_func_5734();
    event_func_5735();
    event_func_5736();
    event_func_5737();
    event_func_5738();
    event_func_5739();
    event_func_5740();
    event_func_5741();
    event_func_5742();
    event_func_5743();
    event_func_5744();
    event_func_5745();
    event_func_7192();
    event_func_7193();
    event_func_7194();
    event_func_7195();
    event_func_7196();
    event_func_7197();
    event_func_7198();
    event_func_7199();
    event_func_7200();
    event_func_7202();
    event_func_7203();
    event_func_7205();
    event_func_7206();
    event_func_7207();
    event_func_7208();
    event_func_7209();
    event_func_7210();
    event_func_7211();
    event_func_7212();
    event_func_7213();
    event_func_7214();
    event_func_7215();
    event_func_7216();
    event_func_7217();
    event_func_7218();
    event_func_7219();
    event_func_15197();
    event_func_7221();
    event_func_7222();
    event_func_7223();
    event_func_7224();
    event_func_7225();
    event_func_7226();
    event_func_7227();
    event_func_7228();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10121();
    event_func_10122();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_15198();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
    event_func_12520();
    event_func_12521();
    event_func_12522();
    event_func_12523();
    event_func_12524();
    event_func_12525();
    event_func_12526();
    event_func_12527();
    event_func_12528();
    event_func_12529();
    event_func_12530();
    event_func_12531();
    event_func_12532();
    event_func_12533();
    event_func_12534();
    event_func_12535();
    event_func_12536();
    event_func_12537();
    event_func_12538();
    event_func_12539();
    event_func_15199();
    event_func_15200();
    event_func_15201();
    event_func_15202();
    event_func_15203();
    event_func_15204();
    event_func_15205();
    event_func_15206();
    event_func_15207();
    event_func_15208();
    event_func_15209();
    event_func_15210();
    event_func_15211();
    event_func_15212();
    event_func_15213();
    event_func_15214();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_15215();
    event_func_15216();
    event_func_15217();
    event_func_15218();
    event_func_15219();
    event_func_15220();
    event_func_15221();
    event_func_15222();
    event_func_15223();
    event_func_4256();
    event_func_2802();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_11569();
    event_func_11570();
    event_func_15224();
    event_func_11572();
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_15225();
    event_func_15226();
    event_func_15227();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_14867();
    event_func_15228();
    event_func_11843();
    event_func_11844();
    event_func_11845();
    event_func_11846();
    event_func_11847();
    event_func_11848();
    event_func_11849();
    event_func_11850();
    event_func_11851();
    event_func_11852();
    event_func_11853();
    event_func_11854();
    event_func_11855();
    event_func_11856();
    event_func_11857();
    event_func_11858();
    event_func_11859();
    event_func_11860();
    event_func_11862();
    event_func_11863();
    event_func_11864();
    event_func_11865();
    event_func_11866();
    event_func_11866();
    event_func_11867();
    event_func_11868();
    event_func_11869();
    event_func_11870();
    event_func_11871();
    event_func_11872();
    event_func_11873();
    event_func_11874();
    event_func_11545();
    event_func_11546();
    event_func_15229();
    event_func_15230();
    event_func_12541();
    event_func_12542();
    event_func_12543();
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
    event_func_15231();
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
    event_func_10186();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_15232();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_5576();
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_15233();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_15234();
    event_func_15235();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_15236();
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
void Frames::handle_frame_68_pre_events()
{
    event_func_2962();
}
void Frames::event_func_15237()
{
    // event 3_67
    {
        if (!(group_main_engine_1)) goto event_3_67_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 4800);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_3_67_end: ;
}
void Frames::event_func_15238()
{
    // event 20_67
    {
        if (!(group_main_engine_1)) goto event_20_67_end;
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.6);
    }
    event_20_67_end: ;
}
void Frames::event_func_15239()
{
    // event 1534_67
    {
        if (!(group_main_engine_1)) goto event_1534_67_end;
        playershieldgiver_3515_instances.clear_selection();
        spread_value(playershieldgiver_3515_instances, 2, 0);
    }
    event_1534_67_end: ;
}
void Frames::event_func_15240()
{
    // event 1552_67
    {
        if (!(group_main_engine_1)) goto event_1552_67_end;
        corkscrewdoor_3553_instances.clear_selection();
        spread_value(corkscrewdoor_3553_instances, 0, 0);
        switchcorkscrewdoor_3552_instances.clear_selection();
        spread_value(switchcorkscrewdoor_3552_instances, 0, 0);
        for (ObjectIterator it(corkscrewdoor_3553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
        }
    }
    event_1552_67_end: ;
}
void Frames::event_func_15241()
{
    // event 1566_67
    {
        if (!(group_main_engine_1)) goto event_1566_67_end;
        levelfdpushplatform_3555_instances.clear_selection();
        spread_value(levelfdpushplatform_3555_instances, 16, 0);
        for (ObjectIterator it(levelfdpushplatform_3555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, (((Active*)*it)->alterables->values.get(16)%MathHelper()%12)*32);
        }
    }
    event_1566_67_end: ;
}
void Frames::event_func_15242()
{
    // event 1575_67
    {
        if (!(group_main_engine_1)) goto event_1575_67_end;
        levelelectriccrusher_3556_instances.clear_selection();
        spread_value(levelelectriccrusher_3556_instances, 4, 0);
        for (ObjectIterator it(levelelectriccrusher_3556_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*45);
        }
    }
    event_1575_67_end: ;
}
void Frames::event_func_15243()
{
    // event 1708_67
    {
        if (!(group_main_engine_1)) goto event_1708_67_end;
        {
            enemyelitespawner_3361_instances.clear_selection();
            SavedSelection extra_enemyelitespawner_3361_instances(enemyelitespawner_3361_instances);
            for (SavedIterator it(extra_enemyelitespawner_3361_instances); !it.end(); ++it) {
                foreach_instance_spawner = ((Active*)*it);
                foreach_spawner_67();
            }
        }
    }
    event_1708_67_end: ;
}
void Frames::event_func_15244()
{
    // event 1949_67
    {
        if (!(group_main_engine_1)) goto event_1949_67_end;
        lockeddoorterminal_2628_instances.clear_selection();
        spread_value(lockeddoorterminal_2628_instances, 1, 0);
        lockeddoorseal_2694_instances.clear_selection();
        spread_value(lockeddoorseal_2694_instances, 1, 0);
        lockedlabdoorfront_3560_instances.clear_selection();
        spread_value(lockedlabdoorfront_3560_instances, 1, 0);
        lockedlabdoorback_3522_instances.clear_selection();
        spread_value(lockedlabdoorback_3522_instances, 1, 0);
        lockedlabdoorbarrier_3557_instances.clear_selection();
        spread_value(lockedlabdoorbarrier_3557_instances, 1, 0);
    }
    event_1949_67_end: ;
}
void Frames::event_func_15245()
{
    // event 1966_67
    {
        if (!(group_main_engine_1)) goto event_1966_67_end;
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(effecttubeshade_3519_instances, 1, 0);
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*90)%MathHelper()%360);
        }
    }
    event_1966_67_end: ;
}
void Frames::event_func_15246()
{
    // event 2166_67
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2166_67_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_2166_67_end: ;
}
void Frames::on_frame_68_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_15237();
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
    event_func_15238();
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
    event_func_15239();
    event_func_15240();
    event_func_15241();
    event_func_15242();
    event_func_11424();
    event_func_14318();
    event_func_15243();
    event_func_12197();
    event_func_12555();
    event_func_2998();
    event_func_2999();
    event_func_15244();
    event_func_15245();
    event_func_12056();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_15246();
    event_func_11794();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_68_init()
{
    index = 67;
    width = 6144;
    height = 2496;
    virtual_width = 6144;
    virtual_height = 2496;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_68_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfdpushplatform_3555_instances, &fdplatform_3558_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &levelfdpushplatform_3555_instances, &fdplatform_3558_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyslug_1198_instances, &enemycoilhead_1797_instances, &enemyaxleturret_2215_instances, &enemybuoybuoy_2434_instances, &enemyelitemask_2527_instances, &bossrobosquid_2774_instances, &enemytankbot_2843_instances, &enemysunflora_2983_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_485_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece10_783_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objecttransporter_3360_instances, &corkscrewdoor_3553_instances, &levelelectriccrusher_3556_instances, &lockedlabdoorbarrier_3557_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfdpushplatform_3555_instances, &levelelectriccrusher_3556_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_3493(116, 0), 0);
    add_background_object(create_levelparallaxpiece3_3494(120, 0), 0);
    add_background_object(create_levelparallaxpiece2_3495(120, 0), 0);
    add_background_object(create_levelparallaxpiece8_3496(56, 0), 0);
    add_background_object(create_levelparallaxpiece10_3497(0, 0), 0);
    add_background_object(create_fdlabback12_3498(4512, 2272), 2);
    add_background_object(create_fdlabback12_3498(4640, 2272), 2);
    add_background_object(create_fdlabback12_3498(4768, 2272), 2);
    add_background_object(create_fdlabback12_3498(3872, 2272), 2);
    add_background_object(create_fdlabback12_3498(4000, 2272), 2);
    add_background_object(create_fdlabback12_3498(4128, 2272), 2);
    add_background_object(create_fdlabback12_3498(4256, 2272), 2);
    add_background_object(create_fdlabback12_3498(4384, 2272), 2);
    add_background_object(create_fdlabback6_3499(2624, 1824), 2);
    add_background_object(create_fdlabback6_3499(2496, 1824), 2);
    add_background_object(create_fdlabback6_3499(1568, 1568), 2);
    add_background_object(create_fdlabback1_3500(3936, 1888), 2);
    add_background_object(create_fdlabback5_3501(1928, 896), 2);
    add_background_object(create_fdlabback2_3502(1896, 1024), 2);
    add_background_object(create_fdlabback2_3502(1896, 960), 2);
    add_background_object(create_fdlabback2_3502(1896, 896), 2);
    add_background_object(create_fdlabback6_3499(2848, 1344), 2);
    add_background_object(create_fdlabback1_3500(2848, 1248), 2);
    add_background_object(create_fdlabback1_3500(3376, 1120), 2);
    add_background_object(create_fdlabback6_3499(3680, 736), 2);
    add_background_object(create_fdlabback1_3500(4000, 1184), 2);
    add_background_object(create_fdlabback5_3501(128, 512), 2);
    add_background_object(create_fdlabback5_3501(352, 512), 2);
    add_background_object(create_fdlabback1_3500(0, 544), 2);
    add_background_object(create_fdlabback1_3500(224, 544), 2);
    add_background_object(create_fdlabback3_3503(0, 512), 2);
    add_background_object(create_fdlabback3_3503(64, 512), 2);
    add_background_object(create_fdlabback3_3503(224, 512), 2);
    add_background_object(create_fdlabback3_3503(288, 512), 2);
    add_background_object(create_fdlabback1_3500(448, 544), 2);
    add_background_object(create_fdlabback3_3503(448, 512), 2);
    add_background_object(create_fdlabback3_3503(512, 512), 2);
    add_background_object(create_fdlabback5_3501(576, 512), 2);
    add_background_object(create_fdlabback1_3500(672, 544), 2);
    add_background_object(create_fdlabback3_3503(672, 512), 2);
    add_background_object(create_fdlabback3_3503(736, 512), 2);
    add_background_object(create_fdlabback1_3500(896, 416), 2);
    add_background_object(create_fdlabback1_3500(1024, 416), 2);
    add_background_object(create_fdlabback2_3502(800, 384), 2);
    add_background_object(create_fdlabback2_3502(800, 448), 2);
    add_background_object(create_fdlabback2_3502(800, 512), 2);
    add_background_object(create_fdlabback2_3502(800, 576), 2);
    add_background_object(create_fdlabback2_3502(800, 640), 2);
    add_background_object(create_fdlabback2_3502(768, 448), 2);
    add_background_object(create_fdlabback3_3503(896, 384), 2);
    add_background_object(create_fdlabback3_3503(960, 384), 2);
    add_background_object(create_fdlabback3_3503(1024, 384), 2);
    add_background_object(create_fdlabback3_3503(1088, 384), 2);
    add_background_object(create_fdlabback2_3502(864, 384), 2);
    add_background_object(create_fdlabback2_3502(864, 448), 2);
    add_background_object(create_fdlabback2_3502(864, 512), 2);
    add_background_object(create_fdlabback2_3502(864, 576), 2);
    add_background_object(create_fdlabback2_3502(1152, 384), 2);
    add_background_object(create_fdlabback2_3502(1152, 448), 2);
    add_background_object(create_fdlabback2_3502(1152, 512), 2);
    add_background_object(create_fdlabback2_3502(1152, 576), 2);
    add_background_object(create_fdlabback2_3502(1216, 384), 2);
    add_background_object(create_fdlabback2_3502(1216, 448), 2);
    add_background_object(create_fdlabback2_3502(1216, 512), 2);
    add_background_object(create_fdlabback2_3502(1216, 576), 2);
    add_background_object(create_fdlabback2_3502(1216, 640), 2);
    add_background_object(create_fdlabback1_3500(1248, 544), 2);
    add_background_object(create_fdlabback2_3502(1248, 448), 2);
    add_background_object(create_fdlabback3_3503(1248, 512), 2);
    add_background_object(create_fdlabback3_3503(1312, 512), 2);
    add_background_object(create_fdlabback5_3501(1376, 512), 2);
    add_background_object(create_fdlabback1_3500(1472, 544), 2);
    add_background_object(create_fdlabback3_3503(1472, 512), 2);
    add_background_object(create_fdlabback3_3503(1536, 512), 2);
    add_background_object(create_fdlabback5_3501(1600, 512), 2);
    add_background_object(create_fdlabback1_3500(1696, 544), 2);
    add_background_object(create_fdlabback3_3503(1696, 512), 2);
    add_background_object(create_fdlabback3_3503(1760, 512), 2);
    add_background_object(create_fdlabback3_3503(1696, 704), 2);
    add_background_object(create_fdlabback3_3503(1760, 704), 2);
    add_background_object(create_fdlabback2_3502(1696, 736), 2);
    add_background_object(create_fdlabback2_3502(1792, 736), 2);
    add_background_object(create_fdlabback3_3503(1696, 800), 2);
    add_background_object(create_fdlabback3_3503(1760, 800), 2);
    add_background_object(create_fdlabback3_3503(1728, 736), 2);
    add_background_object(create_fdlabback3_3503(1728, 768), 2);
    add_background_object(create_fdlabback1_3500(1856, 544), 2);
    add_background_object(create_fdlabback2_3502(1824, 640), 2);
    add_background_object(create_fdlabback2_3502(1824, 576), 2);
    add_background_object(create_fdlabback2_3502(1824, 512), 2);
    add_background_object(create_fdlabback2_3502(1984, 640), 2);
    add_background_object(create_fdlabback2_3502(1984, 576), 2);
    add_background_object(create_fdlabback2_3502(1984, 512), 2);
    add_background_object(create_fdlabback3_3503(1696, 480), 2);
    add_background_object(create_fdlabback3_3503(1760, 480), 2);
    add_background_object(create_fdlabback3_3503(1696, 448), 2);
    add_background_object(create_fdlabback3_3503(1760, 448), 2);
    add_background_object(create_fdlabback3_3503(1696, 416), 2);
    add_background_object(create_fdlabback3_3503(1760, 416), 2);
    add_background_object(create_fdlabback3_3503(1760, 384), 2);
    add_background_object(create_fdlabback3_3503(1696, 384), 2);
    add_background_object(create_fdlabback1_3500(1696, 224), 2);
    add_background_object(create_fdlabback1_3500(1824, 224), 2);
    add_background_object(create_fdlabback1_3500(1952, 224), 2);
    add_background_object(create_fdlabback3_3503(2016, 480), 2);
    add_background_object(create_fdlabback3_3503(2016, 448), 2);
    add_background_object(create_fdlabback3_3503(2016, 416), 2);
    add_background_object(create_fdlabback3_3503(2016, 384), 2);
    add_background_object(create_fdlabback3_3503(2016, 512), 2);
    add_background_object(create_fdlabback1_3500(2016, 544), 2);
    add_background_object(create_fdlabback3_3503(1696, 1152), 2);
    add_background_object(create_fdlabback3_3503(1760, 1152), 2);
    add_background_object(create_fdlabback3_3503(1664, 1184), 2);
    add_background_object(create_fdlabback3_3503(1728, 1184), 2);
    add_background_object(create_fdlabback1_3500(1920, 1376), 2);
    add_background_object(create_fdlabback1_3500(2048, 1376), 2);
    add_background_object(create_fdlabback2_3502(1888, 1472), 2);
    add_background_object(create_fdlabback2_3502(1888, 1408), 2);
    add_background_object(create_fdlabback3_3503(1792, 1184), 2);
    add_background_object(create_fdlabback1_3500(1696, 1376), 2);
    add_background_object(create_fdlabback2_3502(1824, 1344), 2);
    add_background_object(create_fdlabback1_3500(1696, 1216), 2);
    add_background_object(create_fdlabback2_3502(256, 448), 2);
    add_background_object(create_fdlabback2_3502(352, 448), 2);
    add_background_object(create_fdlabback3_3503(288, 416), 2);
    add_background_object(create_fdlabback3_3503(288, 320), 2);
    add_background_object(create_fdlabback3_3503(288, 224), 2);
    add_background_object(create_fdlabback1_3500(2464, 1504), 2);
    add_background_object(create_fdlabback1_3500(2592, 1504), 2);
    add_background_object(create_fdlabback1_3500(2720, 1504), 2);
    add_background_object(create_fdlabback1_3500(2848, 1504), 2);
    add_background_object(create_fdlabback3_3503(2656, 1664), 2);
    add_background_object(create_fdlabback3_3503(2720, 1664), 2);
    add_background_object(create_fdlabback2_3502(2304, 1472), 2);
    add_background_object(create_fdlabback2_3502(2304, 1408), 2);
    add_background_object(create_fdlabback2_3502(2304, 1344), 2);
    add_background_object(create_fdlabback2_3502(2304, 1280), 2);
    add_background_object(create_fdlabback5_3501(2336, 1472), 2);
    add_background_object(create_fdlabback2_3502(2432, 1600), 2);
    add_background_object(create_fdlabback2_3502(2432, 1536), 2);
    add_background_object(create_fdlabback2_3502(2432, 1472), 2);
    add_background_object(create_fdlabback2_3502(2432, 1408), 2);
    add_background_object(create_fdlabback2_3502(2432, 1344), 2);
    add_background_object(create_fdlabback2_3502(2432, 1280), 2);
    add_background_object(create_fdlabback5_3501(2336, 1280), 2);
    add_background_object(create_fdlabback6_3499(2592, 1344), 2);
    add_background_object(create_fdlabback6_3499(2720, 1344), 2);
    add_background_object(create_fdlabback1_3500(2656, 1696), 2);
    add_background_object(create_fdlabback1_3500(2528, 1696), 2);
    add_background_object(create_fdlabback3_3503(2656, 1856), 2);
    add_background_object(create_fdlabback3_3503(2592, 1856), 2);
    add_background_object(create_fdlabback1_3500(2496, 2016), 2);
    add_background_object(create_fdlabback2_3502(2464, 1984), 2);
    add_background_object(create_fdlabback5_3501(2784, 1984), 2);
    add_background_object(create_fdlabback2_3502(2880, 2112), 2);
    add_background_object(create_fdlabback2_3502(2880, 2048), 2);
    add_background_object(create_fdlabback2_3502(2880, 1984), 2);
    add_background_object(create_fdlabback2_3502(2752, 2112), 2);
    add_background_object(create_fdlabback2_3502(2752, 2048), 2);
    add_background_object(create_fdlabback2_3502(2752, 1984), 2);
    add_background_object(create_fdlabback3_3503(3168, 2112), 2);
    add_background_object(create_fdlabback3_3503(3104, 2112), 2);
    add_background_object(create_fdlabback1_3500(3104, 1952), 2);
    add_background_object(create_fdlabback1_3500(3232, 1952), 2);
    add_background_object(create_fdlabback3_3503(3232, 1920), 2);
    add_background_object(create_fdlabback2_3502(3776, 1984), 2);
    add_background_object(create_fdlabback2_3502(3776, 1920), 2);
    add_background_object(create_fdlabback2_3502(3776, 1856), 2);
    add_background_object(create_fdlabback2_3502(3776, 1792), 2);
    add_background_object(create_fdlabback2_3502(3776, 1728), 2);
    add_background_object(create_fdlabback2_3502(3776, 1664), 2);
    add_background_object(create_fdlabback2_3502(3776, 1600), 2);
    add_background_object(create_fdlabback2_3502(3776, 1536), 2);
    add_background_object(create_fdlabback1_3500(3808, 1888), 2);
    add_background_object(create_fdlabback5_3501(3680, 1856), 2);
    add_background_object(create_fdlabback5_3501(3680, 1664), 2);
    add_background_object(create_fdlabback2_3502(3648, 1984), 2);
    add_background_object(create_fdlabback1_3500(3520, 1888), 2);
    add_background_object(create_fdlabback2_3502(3488, 1984), 2);
    add_background_object(create_fdlabback5_3501(3680, 1472), 2);
    add_background_object(create_fdlabback2_3502(3776, 1472), 2);
    add_background_object(create_fdlabback2_3502(3488, 1472), 2);
    add_background_object(create_fdlabback2_3502(3648, 1472), 2);
    add_background_object(create_fdlabback2_3502(3776, 1408), 2);
    add_background_object(create_fdlabback2_3502(3776, 1344), 2);
    add_background_object(create_fdlabback5_3501(3680, 1280), 2);
    add_background_object(create_fdlabback2_3502(3776, 1280), 2);
    add_background_object(create_fdlabback2_3502(3648, 1280), 2);
    add_background_object(create_fdlabback2_3502(3648, 1408), 2);
    add_background_object(create_fdlabback2_3502(3648, 1344), 2);
    add_background_object(create_fdlabback2_3502(3488, 1408), 2);
    add_background_object(create_fdlabback2_3502(3488, 1344), 2);
    add_background_object(create_fdlabback2_3502(3488, 1280), 2);
    add_background_object(create_fdlabback2_3502(3488, 1216), 2);
    add_background_object(create_fdlabback2_3502(3776, 1216), 2);
    add_background_object(create_fdlabback2_3502(3776, 1152), 2);
    add_background_object(create_fdlabback5_3501(3680, 1088), 2);
    add_background_object(create_fdlabback2_3502(3776, 1088), 2);
    add_background_object(create_fdlabback2_3502(3648, 1088), 2);
    add_background_object(create_fdlabback2_3502(3648, 1216), 2);
    add_background_object(create_fdlabback2_3502(3648, 1152), 2);
    add_background_object(create_fdlabback1_3500(3808, 1568), 2);
    add_background_object(create_fdlabback1_3500(3936, 1568), 2);
    add_background_object(create_fdlabback1_3500(4064, 1568), 2);
    add_background_object(create_fdlabback1_3500(4192, 1568), 2);
    add_background_object(create_fdlabback6_3499(4192, 1408), 2);
    add_background_object(create_fdlabback6_3499(4064, 1408), 2);
    add_background_object(create_fdlabback6_3499(3936, 1408), 2);
    add_background_object(create_fdlabback6_3499(3808, 1408), 2);
    add_background_object(create_fdlabback3_3503(4128, 1728), 2);
    add_background_object(create_fdlabback3_3503(4192, 1728), 2);
    add_background_object(create_fdlabback1_3500(4128, 1824), 2);
    add_background_object(create_fdlabback1_3500(4256, 1824), 2);
    add_background_object(create_fdlabback1_3500(4384, 1824), 2);
    add_background_object(create_fdlabback3_3503(4128, 1792), 2);
    add_background_object(create_fdlabback3_3503(4192, 1792), 2);
    add_background_object(create_fdlabback3_3503(4256, 1792), 2);
    add_background_object(create_fdlabback3_3503(4320, 1792), 2);
    add_background_object(create_fdlabback3_3503(4384, 1792), 2);
    add_background_object(create_fdlabback3_3503(4448, 1792), 2);
    add_background_object(create_fdlabback3_3503(4192, 1760), 2);
    add_background_object(create_fdlabback3_3503(4128, 1760), 2);
    add_background_object(create_fdlabback1_3500(4512, 1824), 2);
    add_background_object(create_fdlabback3_3503(4512, 1792), 2);
    add_background_object(create_fdlabback3_3503(4576, 1792), 2);
    add_background_object(create_fdlabback3_3503(4640, 1792), 2);
    add_background_object(create_fdlabback1_3500(4640, 1824), 2);
    add_background_object(create_fdlabback3_3503(4704, 1792), 2);
    add_background_object(create_fdlabback1_3500(4768, 1824), 2);
    add_background_object(create_fdlabback3_3503(4832, 1792), 2);
    add_background_object(create_fdlabback1_3500(4896, 1824), 2);
    add_background_object(create_fdlabback3_3503(4960, 1792), 2);
    add_background_object(create_fdlabback3_3503(4768, 1792), 2);
    add_background_object(create_fdlabback3_3503(4896, 1792), 2);
    add_background_object(create_fdlabback3_3503(5024, 1792), 2);
    add_background_object(create_fdlabback1_3500(5024, 1824), 2);
    add_background_object(create_fdlabback2_3502(3776, 1024), 2);
    add_background_object(create_fdlabback2_3502(3776, 960), 2);
    add_background_object(create_fdlabback5_3501(3680, 896), 2);
    add_background_object(create_fdlabback2_3502(3776, 896), 2);
    add_background_object(create_fdlabback2_3502(3648, 896), 2);
    add_background_object(create_fdlabback2_3502(3648, 1024), 2);
    add_background_object(create_fdlabback2_3502(3648, 960), 2);
    add_background_object(create_fdlabback1_3500(4128, 1184), 2);
    add_background_object(create_fdlabback1_3500(4256, 1184), 2);
    add_background_object(create_fdlabback1_3500(4384, 1184), 2);
    add_background_object(create_fdlabback1_3500(4512, 1184), 2);
    add_background_object(create_fdlabback3_3503(4384, 1344), 2);
    add_background_object(create_fdlabback3_3503(4384, 1376), 2);
    add_background_object(create_fdlabback3_3503(4384, 1152), 2);
    add_background_object(create_fdlabback3_3503(4320, 1152), 2);
    add_background_object(create_fdlabback2_3502(3776, 832), 2);
    add_background_object(create_fdlabback2_3502(3648, 832), 2);
    add_background_object(create_fdlabback6_3499(4000, 1024), 2);
    add_background_object(create_fdlabback6_3499(4064, 864), 2);
    add_background_object(create_fdlabback3_3503(3808, 832), 2);
    add_background_object(create_fdlabback3_3503(3872, 832), 2);
    add_background_object(create_fdlabback3_3503(3936, 832), 2);
    add_background_object(create_fdlabback3_3503(4000, 832), 2);
    add_background_object(create_fdlabback3_3503(4064, 832), 2);
    add_background_object(create_fdlabback2_3502(4640, 1152), 2);
    add_background_object(create_fdlabback2_3502(4640, 1216), 2);
    add_background_object(create_fdlabback2_3502(4640, 1280), 2);
    add_background_object(create_fdlabback2_3502(4640, 1344), 2);
    add_background_object(create_fdlabback2_3502(4640, 1408), 2);
    add_background_object(create_fdlabback5_3501(3392, 1856), 2);
    add_background_object(create_fdlabback2_3502(3360, 1856), 2);
    add_background_object(create_fdlabback2_3502(3360, 1792), 2);
    add_background_object(create_fdlabback2_3502(3360, 1728), 2);
    add_background_object(create_fdlabback2_3502(3360, 1664), 2);
    add_background_object(create_fdlabback2_3502(3360, 1600), 2);
    add_background_object(create_fdlabback2_3502(3360, 1536), 2);
    add_background_object(create_fdlabback2_3502(3360, 1472), 2);
    add_background_object(create_fdlabback2_3502(3360, 1408), 2);
    add_background_object(create_fdlabback2_3502(3360, 1344), 2);
    add_background_object(create_fdlabback2_3502(3360, 1280), 2);
    add_background_object(create_fdlabback2_3502(3360, 1216), 2);
    add_background_object(create_fdlabback5_3501(3392, 1664), 2);
    add_background_object(create_fdlabback5_3501(3392, 1472), 2);
    add_background_object(create_fdlabback5_3501(3392, 1280), 2);
    add_background_object(create_fdlabback2_3502(3488, 1152), 2);
    add_background_object(create_fdlabback2_3502(3360, 1152), 2);
    add_background_object(create_fdlabback1_3500(3616, 480), 2);
    add_background_object(create_fdlabback3_3503(3616, 640), 2);
    add_background_object(create_fdlabback3_3503(3584, 672), 2);
    add_background_object(create_fdlabback3_3503(3616, 704), 2);
    add_background_object(create_fdlabback3_3503(3584, 736), 2);
    add_background_object(create_fdlabback3_3503(3616, 768), 2);
    add_background_object(create_fdlabback3_3503(3584, 800), 2);
    add_background_object(create_fdlabback5_3501(4352, 960), 2);
    add_background_object(create_fdlabback2_3502(4320, 960), 2);
    add_background_object(create_fdlabback2_3502(4320, 1024), 2);
    add_background_object(create_fdlabback2_3502(4320, 1088), 2);
    add_background_object(create_fdlabback2_3502(4448, 960), 2);
    add_background_object(create_fdlabback2_3502(4448, 1024), 2);
    add_background_object(create_fdlabback2_3502(4448, 1088), 2);
    add_background_object(create_fdlabback5_3501(4480, 960), 2);
    add_background_object(create_fdlabback2_3502(4576, 960), 2);
    add_background_object(create_fdlabback2_3502(4576, 1024), 2);
    add_background_object(create_fdlabback2_3502(4576, 1088), 2);
    add_background_object(create_fdtesttube_3504(1656, 960), 2);
    add_background_object(create_fdtesttube_3504(1800, 960), 2);
    add_background_object(create_fdtesttube_3504(1944, 960), 2);
    add_background_object(create_fdlabback4_3505(1848, 256), 2);
    add_background_object(create_fdlabback4_3505(1952, 256), 2);
    add_background_object(create_fdlabback3_3503(3296, 1920), 2);
    add_background_object(create_fdlabback2_3502(3360, 1984), 2);
    add_background_object(create_fdlabback2_3502(3360, 1920), 2);
    add_background_object(create_fdlabback7_3506(3808, 864), 2);
    add_background_object(create_fdlabback8_3507(3808, 944), 2);
    add_background_object(create_fdlabback7_3506(3936, 944), 2);
    add_background_object(create_fdlabback9_3508(3936, 864), 2);
    add_background_object(create_fdlabback8_3507(1696, 1648), 2);
    add_background_object(create_fdlabback7_3506(1696, 1568), 2);
    add_background_object(create_fdlabback10_3509(2048, 1448), 2);
    add_background_object(create_fdlabback10_3509(3936, 1968), 2);
    add_background_object(create_fdlabback10_3509(224, 616), 2);
    add_background_object(create_fdlabback10_3509(296, 616), 2);
    add_background_object(create_fdlabback10_3509(448, 616), 2);
    add_background_object(create_fdlabback10_3509(520, 616), 2);
    add_background_object(create_fdlabback10_3509(72, 616), 2);
    add_background_object(create_fdlabback10_3509(1472, 616), 2);
    add_background_object(create_fdlabback10_3509(1320, 616), 2);
    add_background_object(create_fdlabback10_3509(1792, 296), 2);
    add_background_object(create_fdlabback11_3510(2656, 1576), 2);
    add_background_object(create_fdlabback9_3508(2464, 1344), 2);
    add_background_object(create_fdlabback7_3506(2464, 1424), 2);
    add_background_object(create_fdemptyelitesuit_3511(128, 624), 2);
    add_background_object(create_fdemptyelitesuit_3511(168, 624), 2);
    add_background_object(create_fdtesttube_3504(1056, 448), 2);
    add_background_object(create_fdtesttube_3504(928, 448), 2);
    add_background_object(create_fdlabback4_3505(4256, 1216), 2);
    add_background_object(create_fdlabback4_3505(4336, 1216), 2);
    add_background_object(create_fdlabback9_3508(5632, 640), 2);
    add_background_object(create_fdlabback1_3500(5248, 800), 2);
    add_background_object(create_fdlabback1_3500(5376, 800), 2);
    add_background_object(create_fdlabback1_3500(5504, 800), 2);
    add_background_object(create_fdlabback5_3501(5152, 704), 2);
    add_background_object(create_fdlabback5_3501(5760, 704), 2);
    add_background_object(create_fdlabback1_3500(5632, 800), 2);
    add_background_object(create_fdlabback9_3508(5504, 720), 2);
    add_background_object(create_fdlabback9_3508(5376, 720), 2);
    add_background_object(create_fdlabback9_3508(5248, 640), 2);
    add_background_object(create_fdlabback7_3506(5248, 720), 2);
    add_background_object(create_fdlabback8_3507(5504, 640), 2);
    add_background_object(create_fdlabback7_3506(5632, 720), 2);
    add_background_object(create_fdlabback7_3506(5376, 640), 2);
    add_background_object(create_fdtesttube_3504(5408, 832), 2);
    add_background_object(create_fdtesttube_3504(5536, 832), 2);
    add_background_object(create_fdlabback2_3502(5856, 704), 2);
    add_background_object(create_fdlabback2_3502(5856, 768), 2);
    add_background_object(create_fdlabback2_3502(5856, 832), 2);
    add_background_object(create_fdlabback3_3503(5920, 640), 2);
    add_background_object(create_fdlabback3_3503(5984, 640), 2);
    add_background_object(create_fdlabback3_3503(6048, 640), 2);
    add_background_object(create_fdlabback2_3502(5856, 576), 2);
    add_background_object(create_fdlabback2_3502(5856, 512), 2);
    add_background_object(create_fdlabback2_3502(5856, 448), 2);
    add_background_object(create_fdlabback5_3501(4832, 448), 2);
    add_background_object(create_fdlabback5_3501(4960, 448), 2);
    add_background_object(create_fdlabback2_3502(4928, 448), 2);
    add_background_object(create_fdlabback2_3502(4928, 512), 2);
    add_background_object(create_fdlabback2_3502(4928, 576), 2);
    add_background_object(create_fdlabback5_3501(5088, 448), 2);
    add_background_object(create_fdlabback2_3502(5056, 448), 2);
    add_background_object(create_fdlabback2_3502(5056, 512), 2);
    add_background_object(create_fdlabback2_3502(5056, 576), 2);
    add_background_object(create_fdlabback2_3502(5184, 448), 2);
    add_background_object(create_fdlabback2_3502(5184, 512), 2);
    add_background_object(create_fdlabback2_3502(5184, 576), 2);
    add_background_object(create_fdlabback1_3500(5344, 416), 2);
    add_background_object(create_fdlabback5_3501(5216, 448), 2);
    add_background_object(create_fdlabback2_3502(5312, 448), 2);
    add_background_object(create_fdlabback2_3502(5312, 512), 2);
    add_background_object(create_fdlabback1_3500(5472, 416), 2);
    add_background_object(create_fdlabback1_3500(5600, 416), 2);
    add_background_object(create_fdlabback2_3502(5728, 448), 2);
    add_background_object(create_fdlabback2_3502(5728, 512), 2);
    add_background_object(create_fdlabback5_3501(5760, 448), 2);
    add_background_object(create_fdlabback2_3502(5728, 576), 2);
    add_background_object(create_fdlabback2_3502(5696, 576), 2);
    add_background_object(create_fdlabback1_3500(4704, 480), 2);
    add_background_object(create_fdlabback1_3500(4704, 672), 2);
    add_background_object(create_fdlabback1_3500(4832, 672), 2);
    add_background_object(create_fdlabback1_3500(4960, 672), 2);
    add_background_object(create_fdlabback3_3503(4896, 832), 2);
    add_background_object(create_fdlabback3_3503(4832, 832), 2);
    add_background_object(create_fdlabback3_3503(4768, 832), 2);
    add_background_object(create_fdlabback3_3503(4896, 928), 2);
    add_background_object(create_fdlabback3_3503(4832, 928), 2);
    add_background_object(create_fdlabback3_3503(4768, 928), 2);
    add_background_object(create_fdlabback3_3503(4704, 928), 2);
    add_background_object(create_fdlabback3_3503(4640, 928), 2);
    add_background_object(create_fdlabback3_3503(4704, 448), 2);
    add_background_object(create_fdlabback1_3500(2944, 1248), 2);
    add_background_object(create_fdlabback2_3502(2912, 1344), 2);
    add_background_object(create_fdlabback2_3502(2912, 1280), 2);
    add_background_object(create_fdlabback2_3502(2912, 1216), 2);
    add_background_object(create_fdlabback1_3500(2720, 1248), 2);
    add_background_object(create_fdlabback1_3500(2592, 1248), 2);
    add_background_object(create_fdlabback1_3500(2464, 1248), 2);
    add_background_object(create_fdlabback2_3502(2024, 1024), 2);
    add_background_object(create_fdlabback2_3502(2024, 960), 2);
    add_background_object(create_fdlabback2_3502(2024, 896), 2);
    add_background_object(create_fdlabback3_3503(2784, 1216), 2);
    add_background_object(create_fdlabback3_3503(2848, 1216), 2);
    add_background_object(create_fdlabback3_3503(2656, 1216), 2);
    add_background_object(create_fdlabback3_3503(2720, 1216), 2);
    add_background_object(create_fdlabback3_3503(2592, 1216), 2);
    add_background_object(create_fdlabback11_3510(2784, 1320), 2);
    add_background_object(create_fdlabback10_3509(2944, 1320), 2);
    add_background_object(create_fdlabback5_3501(1472, 1536), 2);
    add_background_object(create_fdlabback2_3502(1312, 1664), 2);
    add_background_object(create_fdlabback2_3502(1312, 1600), 2);
    add_background_object(create_fdlabback2_3502(1312, 1536), 2);
    add_background_object(create_fdlabback1_3500(416, 1056), 2);
    add_background_object(create_fdlabback1_3500(544, 1056), 2);
    add_background_object(create_fdlabback1_3500(672, 1056), 2);
    add_background_object(create_fdlabback1_3500(800, 1056), 2);
    add_background_object(create_fdlabback6_3499(416, 896), 2);
    add_background_object(create_fdlabback6_3499(544, 896), 2);
    add_background_object(create_fdlabback3_3503(608, 1216), 2);
    add_background_object(create_fdlabback3_3503(672, 1216), 2);
    add_background_object(create_fdlabback3_3503(736, 1216), 2);
    add_background_object(create_fdlabback3_3503(800, 1216), 2);
    add_background_object(create_fdlabback2_3502(800, 1248), 2);
    add_background_object(create_fdlabback3_3503(800, 1312), 2);
    add_background_object(create_fdlabback3_3503(736, 1312), 2);
    add_background_object(create_fdlabback3_3503(864, 1312), 2);
    add_background_object(create_fdlabback3_3503(928, 1312), 2);
    add_background_object(create_fdlabback2_3502(896, 1344), 2);
    add_background_object(create_fdlabback2_3502(896, 1408), 2);
    add_background_object(create_fdlabback2_3502(896, 1472), 2);
    add_background_object(create_fdlabback3_3503(928, 1440), 2);
    add_background_object(create_fdlabback3_3503(992, 1440), 2);
    add_background_object(create_fdlabback3_3503(1056, 1440), 2);
    add_background_object(create_fdlabback2_3502(1056, 1472), 2);
    add_background_object(create_fdlabback2_3502(1056, 1536), 2);
    add_background_object(create_fdlabback2_3502(1056, 1600), 2);
    add_background_object(create_fdlabback3_3503(992, 1600), 2);
    add_background_object(create_fdlabback3_3503(1088, 1600), 2);
    add_background_object(create_fdlabback2_3502(1568, 1664), 2);
    add_background_object(create_fdlabback2_3502(1568, 1600), 2);
    add_background_object(create_fdlabback2_3502(1568, 1536), 2);
    add_background_object(create_fdtesttube_3504(4288, 2304), 2);
    add_background_object(create_fdemptyelitesuit_3511(4360, 2352), 2);
    add_background_object(create_fdemptyelitesuit_3511(4400, 2352), 2);
    add_background_object(create_fdemptyelitesuit_3511(4440, 2352), 2);
    add_background_object(create_fdtesttube_3504(4544, 2304), 2);
    add_background_object(create_fdemptyelitesuit_3511(4480, 2352), 2);
    add_background_object(create_fdlabback1_3500(704, 800), 2);
    add_background_object(create_fdlabback2_3502(672, 896), 2);
    add_background_object(create_fdlabback1_3500(832, 800), 2);
    add_background_object(create_fdlabback1_3500(960, 800), 2);
    add_background_object(create_fdlabback1_3500(1088, 800), 2);
    add_background_object(create_fdlabback2_3502(1344, 896), 2);
    add_background_object(create_fdlabback1_3500(1216, 800), 2);
    add_background_object(create_fdlabback5_3501(1496, 896), 2);
    add_background_object(create_fdlabback2_3502(1464, 1024), 2);
    add_background_object(create_fdlabback2_3502(1464, 960), 2);
    add_background_object(create_fdlabback2_3502(1464, 896), 2);
    add_background_object(create_fdlabback2_3502(1592, 1024), 2);
    add_background_object(create_fdlabback2_3502(1592, 960), 2);
    add_background_object(create_fdlabback2_3502(1592, 896), 2);
    add_background_object(create_fdlabback1_3500(3744, 480), 2);
    add_background_object(create_fdtesttube_3504(3808, 512), 2);
    add_background_object(create_fdlabback5_3501(2448, 896), 2);
    add_background_object(create_fdlabback2_3502(2416, 896), 2);
    add_background_object(create_fdlabback2_3502(2416, 960), 2);
    add_background_object(create_fdlabback2_3502(2416, 1024), 2);
    add_background_object(create_fdlabback2_3502(2416, 1088), 2);
    add_background_object(create_fdlabback2_3502(2416, 1152), 2);
    add_background_object(create_fdlabback2_3502(2544, 896), 2);
    add_background_object(create_fdlabback2_3502(2544, 960), 2);
    add_background_object(create_fdlabback2_3502(2544, 1024), 2);
    add_background_object(create_fdlabback2_3502(2544, 1088), 2);
    add_background_object(create_fdlabback2_3502(2544, 1152), 2);
    add_background_object(create_fdlabback1_3500(2848, 896), 2);
    add_background_object(create_fdlabback1_3500(2720, 896), 2);
    add_background_object(create_fdlabback2_3502(2688, 992), 2);
    add_background_object(create_fdlabback2_3502(2688, 928), 2);
    add_background_object(create_fdlabback2_3502(2688, 864), 2);
    add_background_object(create_fdlabback11_3510(2784, 976), 2);
    add_background_object(create_fdlabback10_3509(2720, 976), 2);
    add_background_object(create_fdlabback2_3502(2416, 1216), 2);
    add_background_object(create_fdlabback1_3500(2160, 1056), 2);
    add_background_object(create_fdlabback1_3500(2288, 1056), 2);
    add_background_object(create_fdlabback2_3502(2128, 896), 2);
    add_background_object(create_fdlabback2_3502(2128, 960), 2);
    add_background_object(create_fdlabback2_3502(2128, 1024), 2);
    add_background_object(create_fdlabback2_3502(2128, 1088), 2);
    add_background_object(create_fdlabback2_3502(2128, 1152), 2);
    add_background_object(create_fdlabback6_3499(2160, 896), 2);
    add_background_object(create_fdlabback6_3499(2288, 896), 2);
    add_background_object(create_fdlabback1_3500(1824, 1376), 2);
    add_background_object(create_fdlabback6_3499(1824, 1568), 2);
    add_background_object(create_fdlabback3_3503(1440, 1152), 2);
    add_background_object(create_fdlabback3_3503(1472, 1184), 2);
    add_background_object(create_fdlabback5_3501(1344, 1536), 2);
    add_background_object(create_fdlabback2_3502(1440, 1664), 2);
    add_background_object(create_fdlabback2_3502(1440, 1600), 2);
    add_background_object(create_fdlabback2_3502(1440, 1536), 2);
    add_background_object(create_fdlabback3_3503(1152, 1600), 2);
    add_background_object(create_fdlabback3_3503(1696, 1536), 2);
    add_background_object(create_fdlabback3_3503(1760, 1536), 2);
    add_background_object(create_fdlabback3_3503(1824, 1536), 2);
    add_background_object(create_fdtesttube_3504(1512, 960), 2);
    add_background_object(create_fdlabback5_3501(528, 128), 2);
    add_background_object(create_fdlabback2_3502(496, 128), 2);
    add_background_object(create_fdlabback2_3502(496, 192), 2);
    add_background_object(create_fdlabback2_3502(496, 256), 2);
    add_background_object(create_fdlabback2_3502(624, 128), 2);
    add_background_object(create_fdlabback2_3502(624, 192), 2);
    add_background_object(create_fdlabback2_3502(624, 256), 2);
    add_background_object(create_fdlabback3_3503(1632, 1152), 2);
    add_background_object(create_fdlabback3_3503(1600, 1184), 2);
    add_background_object(create_fdlabback3_3503(1568, 1152), 2);
    add_background_object(create_fdlabback3_3503(1536, 1184), 2);
    add_background_object(create_fdlabback3_3503(1504, 1152), 2);
    add_background_object(create_fdlabback3_3503(1408, 1184), 2);
    add_background_object(create_fdlabback1_3500(2624, 2016), 2);
    add_background_object(create_fdlabback3_3503(2560, 1984), 2);
    add_background_object(create_fdlabback3_3503(2624, 1984), 2);
    add_background_object(create_fdlabback3_3503(2688, 1984), 2);
    add_background_object(create_fdlabback3_3503(2496, 1984), 2);
    add_background_object(create_fdlabback2_3502(2464, 2048), 2);
    add_background_object(create_fdlabback2_3502(2464, 2112), 2);
    add_background_object(create_fdlabback1_3500(2336, 2016), 2);
    add_background_object(create_fdlabback1_3500(2208, 2016), 2);
    add_background_object(create_fdlabback1_3500(2080, 2016), 2);
    add_background_object(create_fdemptyelitesuit_3511(2208, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3511(2248, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3511(2288, 2096), 2);
    add_background_object(create_fdemptyelitesuit_3511(2088, 2096), 2);
    add_background_object(create_fdlabback2_3502(3232, 2240), 2);
    add_background_object(create_fdlabback2_3502(3232, 2176), 2);
    add_background_object(create_fdlabback2_3502(3392, 2176), 2);
    add_background_object(create_fdlabback2_3502(3392, 2240), 2);
    add_background_object(create_fdlabback14_3512(3872, 2240), 2);
    add_background_object(create_fdlabback14_3512(3936, 2240), 2);
    add_background_object(create_fdlabback14_3512(4000, 2240), 2);
    add_background_object(create_fdlabback13_3513(5024, 2304), 2);
    add_background_object(create_fdlabback13_3513(5024, 2368), 2);
    add_background_object(create_fdlabback13_3513(5152, 2304), 2);
    add_background_object(create_fdlabback13_3513(5152, 2368), 2);
    add_background_object(create_fdlabback13_3513(5280, 2304), 2);
    add_background_object(create_fdlabback13_3513(5280, 2368), 2);
    add_background_object(create_fdlabback13_3513(5408, 2304), 2);
    add_background_object(create_fdlabback13_3513(5408, 2368), 2);
    add_background_object(create_fdlabback4_3505(5008, 512), 2);
    add_background_object(create_fdlabback4_3505(4880, 512), 2);
    add_background_object(create_fdlabback4_3505(5224, 512), 2);
    add_background_object(create_fdlabback4_3505(5792, 512), 2);
    add_background_object(create_fdlabback4_3505(5912, 768), 2);
    add_background_object(create_fdlabback4_3505(5984, 768), 2);
    add_background_object(create_fdlabback4_3505(2704, 2048), 2);
    add_background_object(create_fdlabback4_3505(2632, 2048), 2);
    add_background_object(create_fdlabback4_3505(2568, 2048), 2);
    add_background_object(create_fdlabback13_3513(5536, 2304), 2);
    add_background_object(create_fdlabback13_3513(5536, 2368), 2);
    add_background_object(create_fdlabback13_3513(5536, 2176), 2);
    add_background_object(create_fdlabback13_3513(5024, 2176), 2);
    add_background_object(create_fdlabback13_3513(5152, 2176), 2);
    add_background_object(create_fdlabback13_3513(5280, 2176), 2);
    add_background_object(create_fdlabback13_3513(5408, 2176), 2);
    add_background_object(create_fdlabback13_3513(6016, 1312), 2);
    add_background_object(create_fdlabback13_3513(6016, 1248), 2);
    add_background_object(create_fdlabback12_3498(6048, 1216), 2);
    add_background_object(create_fdlabback13_3513(5632, 1792), 2);
    add_background_object(create_fdlabback13_3513(5632, 1728), 2);
    add_background_object(create_fdlabback13_3513(5632, 1664), 2);
    add_background_object(create_fdlabback15_3514(5536, 1664), 2);
    add_background_object(create_fdlabback14_3512(5664, 1632), 2);
    add_background_object(create_fdlabback14_3512(5728, 1632), 2);
    add_background_object(create_fdlabback14_3512(5792, 1632), 2);
    add_background_object(create_fdlabback14_3512(5664, 1856), 2);
    add_background_object(create_fdlabback14_3512(5728, 1856), 2);
    add_background_object(create_fdlabback14_3512(5792, 1856), 2);
    add_background_object(create_fdlabback13_3513(5856, 1952), 2);
    add_background_object(create_fdlabback13_3513(5856, 1888), 2);
    add_background_object(create_fdlabback13_3513(5856, 1824), 2);
    add_background_object(create_fdlabback13_3513(5856, 2144), 2);
    add_background_object(create_fdlabback13_3513(5856, 2080), 2);
    add_background_object(create_fdlabback13_3513(5856, 2016), 2);
    add_background_object(create_fdlabback13_3513(5856, 2208), 2);
    add_background_object(create_fdlabback15_3514(5888, 2080), 2);
    add_background_object(create_fdlabback15_3514(5888, 1856), 2);
    add_background_object(create_fdlabback14_3512(5888, 2048), 2);
    add_background_object(create_fdlabback14_3512(5952, 2048), 2);
    add_background_object(create_fdlabback14_3512(5888, 1824), 2);
    add_background_object(create_fdlabback14_3512(5952, 1824), 2);
    add_background_object(create_fdlabback13_3513(5856, 1568), 2);
    add_background_object(create_fdlabback13_3513(5856, 1504), 2);
    add_background_object(create_fdlabback13_3513(5856, 1440), 2);
    add_background_object(create_fdlabback13_3513(5856, 1376), 2);
    add_background_object(create_fdlabback15_3514(5888, 1440), 2);
    add_object(create_playershieldgiver_3515(3904, 2391), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(6144, 85), 2);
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
    add_object(create_objectsiren_3353(-329, 2231), 2);
    add_object(create_playershieldgiver_3515(4736, 607), 2);
    add_object(create_labdoorback_3516(1928, 1472), 2);
    add_object(create_levelelectriccrushermask_3517(3936, 1600), 2);
    add_object(create_levelelectriccrushermask_3517(4064, 1600), 2);
    add_object(create_levelelectriccrushermask_3517(4192, 1568), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3424, 1952), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelfdpushplatformmask_3518(3744, 1440), 2);
    add_object(create_levelelectriccrushermask_3517(4384, 1856), 2);
    add_object(create_levelelectriccrushermask_3517(4512, 1856), 2);
    add_object(create_levelelectriccrushermask_3517(4640, 1856), 2);
    add_object(create_levelelectriccrushermask_3517(4768, 1856), 2);
    add_object(create_levelelectriccrushermask_3517(4768, 1536), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_levelfdpushplatformmask_3518(5024, 1888), 2);
    add_object(create_effecttubeshade_3519(1688, 1032), 2);
    add_object(create_effecttubeshade_3519(1832, 1032), 2);
    add_object(create_effecttubeshade_3519(1976, 1032), 2);
    add_object(create_fdconsole1_3520(3808, 960), 2);
    add_object(create_fdconsole2_3521(3816, 880), 2);
    add_object(create_fdconsole2_3521(3944, 960), 2);
    add_object(create_fdconsole2_3521(1704, 1584), 2);
    add_object(create_fdconsole1_3520(1696, 1664), 2);
    add_object(create_fdconsole2_3521(2048, 1464), 2);
    add_object(create_fdconsole2_3521(3936, 1984), 2);
    add_object(create_fdconsole2_3521(224, 632), 2);
    add_object(create_fdconsole2_3521(296, 632), 2);
    add_object(create_fdconsole2_3521(448, 632), 2);
    add_object(create_fdconsole2_3521(520, 632), 2);
    add_object(create_fdconsole2_3521(72, 632), 2);
    add_object(create_fdconsole2_3521(1472, 632), 2);
    add_object(create_fdconsole2_3521(1320, 632), 2);
    add_object(create_fdconsole2_3521(1792, 312), 2);
    add_object(create_fdconsole1_3520(2656, 1592), 2);
    add_object(create_fdconsole2_3521(2472, 1440), 2);
    add_object(create_effecttubeshade_3519(1088, 520), 2);
    add_object(create_effecttubeshade_3519(960, 520), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_levelfdpushplatformmask_3518(4896, 1280), 2);
    add_object(create_fdconsole1_3520(5504, 656), 2);
    add_object(create_fdconsole2_3521(5384, 656), 2);
    add_object(create_fdconsole2_3521(5640, 736), 2);
    add_object(create_fdconsole2_3521(5256, 736), 2);
    add_object(create_effecttubeshade_3519(5440, 904), 2);
    add_object(create_effecttubeshade_3519(5568, 904), 2);
    add_object(create_fdconsole2_3521(2944, 1336), 2);
    add_object(create_fdconsole1_3520(2784, 1336), 2);
    add_object(create_lockedlabdoorback_3522(3880, 1984), 2);
    add_object(create_lockeddoorterminal_2628(3728, 2048), 2);
    add_object(create_labdoorback_3516(3112, 1344), 2);
    add_object(create_labdoorfront_3523(3112, 1344), 2);
    add_object(create_effecttubeshade_3519(4320, 2376), 2);
    add_object(create_effecttubeshade_3519(4576, 2376), 2);
    add_object(create_labdoorback_3516(2152, 1472), 2);
    add_object(create_effecttubeshade_3519(3840, 584), 2);
    add_object(create_fdconsole1_3520(2784, 992), 2);
    add_object(create_fdconsole2_3521(2720, 992), 2);
    add_object(create_lockedlabdoorback_3522(1256, 1664), 2);
    add_object(create_lockeddoorterminal_2628(1392, 1728), 2);
    add_object(create_lockedlabdoorback_3522(2408, 2112), 2);
    add_object(create_lockeddoorterminal_2628(2528, 2176), 2);
    add_object(create_labdoorback_3516(1640, 1664), 2);
    add_object(create_effecttubeshade_3519(1544, 1032), 2);
    add_object(create_labdoorback_3516(4152, 2368), 2);
    add_object(create_labdoorback_3516(4168, 1280), 2);
    add_object(create_labdoorback_3516(4936, 2368), 2);
    add_object(create_levelelectriccrushermask_3517(5728, 2088), 2);
    add_object(create_levelelectriccrushermask_3517(5728, 1568), 2);
    add_object(create_labdoorback_3516(6088, 1312), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plplant3_2945(2800, 2104), 3);
    add_background_object(create_plplant3_2945(1728, 1016), 3);
    add_background_object(create_plplant3_2945(5328, 888), 3);
    add_background_object(create_plplant3_2945(5616, 888), 3);
    add_background_object(create_plplant3_2945(5440, 504), 3);
    add_background_object(create_plplant3_2945(5104, 568), 3);
    add_background_object(create_fdlabwall1_3524(5248, 2432), 3);
    add_background_object(create_fdlabwall2_3525(3840, 2432), 3);
    add_background_object(create_fdlabwall1_3524(3968, 2432), 3);
    add_background_object(create_fdlabwall2_3525(4096, 2432), 3);
    add_background_object(create_fdlabwall1_3524(4224, 2432), 3);
    add_background_object(create_fdlabwall2_3525(4352, 2432), 3);
    add_background_object(create_fdlabwall1_3524(4480, 2432), 3);
    add_background_object(create_fdlabwall2_3525(4608, 2432), 3);
    add_background_object(create_fdlabwall1_3524(4736, 2432), 3);
    add_background_object(create_fdlabwall2_3525(4864, 2432), 3);
    add_background_object(create_fdlabwall1_3524(4992, 2432), 3);
    add_background_object(create_fdlabwall2_3525(5120, 2432), 3);
    add_background_object(create_fdlabwall2_3525(5376, 2432), 3);
    add_background_object(create_fdlabwall1_3524(5504, 2432), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 1952), 3);
    add_background_object(create_fdventpipe_3527(1240, 1504), 3);
    add_background_object(create_fdventpipe_3527(1240, 1552), 3);
    add_background_object(create_fdlabfloor11_3528(2384, 1232), 3);
    add_background_object(create_fdlabfloor6_3529(2304, 992), 3);
    add_background_object(create_fdlabfloor6_3529(2240, 992), 3);
    add_background_object(create_fdlabfloor11_3528(2848, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(2848, 1088), 3);
    add_background_object(create_fdlabwall1_3524(2432, 1088), 3);
    add_background_object(create_fdventpipe_3527(1624, 1504), 3);
    add_background_object(create_fdventpipe_3527(1624, 1552), 3);
    add_background_object(create_fdlabfloor1_3530(512, 1216), 3);
    add_background_object(create_fdlabwall5_3531(5632, 928), 3);
    add_background_object(create_fdlabwall4_3532(5248, 928), 3);
    add_background_object(create_fdlabfloor8_3533(3296, 1472), 3);
    add_background_object(create_fdlabfloor4_3526(3328, 1472), 3);
    add_background_object(create_plplant3_2945(4480, 1272), 3);
    add_background_object(create_fdlabwall3_3534(3264, 2144), 3);
    add_background_object(create_fdlabfloor8_3533(3232, 2144), 3);
    add_background_object(create_fdlabfloor4_3526(3392, 2144), 3);
    add_background_object(create_fdlabwall1_3524(2560, 2208), 3);
    add_background_object(create_fdspiralsparktower_3421(-80, 2176), 3);
    add_background_object(create_fdspiralsparktower_3421(-80, 2208), 3);
    add_background_object(create_fdspiralsparktower_3421(-80, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(-264, 1096), 3);
    add_background_object(create_fdlabfloor10_3535(-264, 1024), 3);
    add_background_object(create_fdlabfloor11_3528(-264, 992), 3);
    add_background_object(create_fdlabfloor12_3536(-264, 1024), 3);
    add_background_object(create_fdlabfloor2_3537(-224, 1040), 3);
    add_background_object(create_fdlabfloor4_3526(-208, 1040), 3);
    add_background_object(create_fdlabfloor5_3538(-232, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(-240, 1040), 3);
    add_background_object(create_fdlabfloor7_3539(-208, 1048), 3);
    add_background_object(create_fdlabfloor8_3533(-232, 1032), 3);
    add_background_object(create_fdlabfloor9_3540(-216, 1048), 3);
    add_background_object(create_fdlabwall1_3524(-296, 1128), 3);
    add_background_object(create_fdlabwall4_3532(-160, 1160), 3);
    add_background_object(create_fdlabwall2_3525(-168, 1128), 3);
    add_background_object(create_fdlabwall5_3531(-288, 1160), 3);
    add_background_object(create_fdlabwall3_3534(-232, 1256), 3);
    add_background_object(create_fdlabback5_3501(-256, 1040), 3);
    add_background_object(create_fdlabfloor13_3541(-224, 1208), 3);
    add_background_object(create_fdlabfloor14_3542(-160, 1208), 3);
    add_background_object(create_fdlabwall1_3524(0, 736), 3);
    add_background_object(create_fdlabfloor1_3530(0, 704), 3);
    add_background_object(create_fdlabfloor1_3530(128, 704), 3);
    add_background_object(create_fdlabfloor6_3529(0, 480), 3);
    add_background_object(create_fdlabfloor6_3529(64, 480), 3);
    add_background_object(create_fdlabfloor6_3529(128, 480), 3);
    add_background_object(create_fdlabfloor6_3529(192, 480), 3);
    add_background_object(create_fdlabwall1_3524(0, 352), 3);
    add_background_object(create_fdlabwall2_3525(128, 352), 3);
    add_background_object(create_fdlabwall1_3524(128, 864), 3);
    add_background_object(create_fdlabwall2_3525(128, 736), 3);
    add_background_object(create_fdlabwall2_3525(0, 864), 3);
    add_background_object(create_fdlabfloor6_3529(512, 480), 3);
    add_background_object(create_fdlabfloor6_3529(576, 480), 3);
    add_background_object(create_fdlabfloor6_3529(640, 480), 3);
    add_background_object(create_fdlabfloor6_3529(704, 480), 3);
    add_background_object(create_fdlabwall1_3524(512, 352), 3);
    add_background_object(create_fdlabwall2_3525(640, 352), 3);
    add_background_object(create_fdlabwall1_3524(512, 736), 3);
    add_background_object(create_fdlabwall2_3525(640, 736), 3);
    add_background_object(create_fdlabwall5_3531(768, 608), 3);
    add_background_object(create_fdlabwall1_3524(768, 736), 3);
    add_background_object(create_fdlabfloor14_3542(768, 640), 3);
    add_background_object(create_fdlabfloor14_3542(832, 576), 3);
    add_background_object(create_fdlabfloor6_3529(384, 480), 3);
    add_background_object(create_fdlabfloor6_3529(448, 480), 3);
    add_background_object(create_fdlabwall2_3525(384, 352), 3);
    add_background_object(create_fdlabwall1_3524(256, 736), 3);
    add_background_object(create_fdlabfloor1_3530(384, 704), 3);
    add_background_object(create_fdlabwall2_3525(384, 736), 3);
    add_background_object(create_fdlabwall2_3525(256, 864), 3);
    add_background_object(create_fdlabwall2_3525(768, 224), 3);
    add_background_object(create_fdlabwall1_3524(768, 96), 3);
    add_background_object(create_fdlabfloor4_3526(768, 352), 3);
    add_background_object(create_fdlabfloor4_3526(768, 416), 3);
    add_background_object(create_fdlabfloor5_3538(768, 480), 3);
    add_background_object(create_fdlabfloor6_3529(832, 352), 3);
    add_background_object(create_fdlabfloor6_3529(768, 352), 3);
    add_background_object(create_fdlabfloor3_3543(768, 352), 3);
    add_background_object(create_fdlabwall1_3524(896, 224), 3);
    add_background_object(create_fdlabwall2_3525(1024, 224), 3);
    add_background_object(create_fdlabwall1_3524(1024, 96), 3);
    add_background_object(create_fdlabwall2_3525(896, 96), 3);
    add_background_object(create_fdlabfloor6_3529(896, 352), 3);
    add_background_object(create_fdlabfloor6_3529(960, 352), 3);
    add_background_object(create_fdlabfloor6_3529(1024, 352), 3);
    add_background_object(create_fdlabfloor6_3529(1088, 352), 3);
    add_background_object(create_fdlabwall1_3524(896, 608), 3);
    add_background_object(create_fdlabwall2_3525(896, 736), 3);
    add_background_object(create_fdlabwall2_3525(1024, 608), 3);
    add_background_object(create_fdlabwall1_3524(1024, 736), 3);
    add_background_object(create_fdlabfloor1_3530(896, 576), 3);
    add_background_object(create_fdlabfloor1_3530(1024, 576), 3);
    add_background_object(create_fdlabwall4_3532(1152, 608), 3);
    add_background_object(create_fdlabfloor13_3541(1152, 576), 3);
    add_background_object(create_fdlabfloor13_3541(1216, 640), 3);
    add_background_object(create_fdlabwall2_3525(1152, 736), 3);
    add_background_object(create_fdlabwall1_3524(1280, 736), 3);
    add_background_object(create_fdlabfloor1_3530(1280, 704), 3);
    add_background_object(create_fdlabwall1_3524(1152, 224), 3);
    add_background_object(create_fdlabwall2_3525(1152, 96), 3);
    add_background_object(create_fdlabfloor6_3529(1152, 352), 3);
    add_background_object(create_fdlabfloor6_3529(1216, 352), 3);
    add_background_object(create_fdlabwall2_3525(1280, 224), 3);
    add_background_object(create_fdlabwall1_3524(1280, 96), 3);
    add_background_object(create_fdlabwall1_3524(1280, 352), 3);
    add_background_object(create_fdlabfloor8_3533(1248, 416), 3);
    add_background_object(create_fdlabfloor8_3533(1248, 352), 3);
    add_background_object(create_fdlabfloor2_3537(1248, 352), 3);
    add_background_object(create_fdlabfloor7_3539(1248, 480), 3);
    add_background_object(create_fdlabfloor6_3529(1280, 480), 3);
    add_background_object(create_fdlabfloor6_3529(1344, 480), 3);
    add_background_object(create_fdlabwall2_3525(1408, 736), 3);
    add_background_object(create_fdlabwall1_3524(1536, 736), 3);
    add_background_object(create_fdlabfloor1_3530(1408, 704), 3);
    add_background_object(create_fdlabfloor1_3530(1536, 704), 3);
    add_background_object(create_fdlabfloor2_3537(1664, 704), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 736), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 800), 3);
    add_background_object(create_fdlabwall1_3524(1408, 224), 3);
    add_background_object(create_fdlabwall2_3525(1408, 96), 3);
    add_background_object(create_fdlabwall2_3525(1536, 224), 3);
    add_background_object(create_fdlabwall1_3524(1536, 96), 3);
    add_background_object(create_fdlabwall2_3525(1408, 352), 3);
    add_background_object(create_fdlabwall1_3524(1536, 352), 3);
    add_background_object(create_fdlabfloor6_3529(1408, 480), 3);
    add_background_object(create_fdlabfloor6_3529(1472, 480), 3);
    add_background_object(create_fdlabfloor6_3529(1536, 480), 3);
    add_background_object(create_fdlabfloor6_3529(1600, 480), 3);
    add_background_object(create_fdlabfloor9_3540(1664, 480), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 416), 3);
    add_background_object(create_fdlabfloor1_3530(1696, 832), 3);
    add_background_object(create_fdlabfloor3_3543(1824, 704), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 736), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 800), 3);
    add_background_object(create_fdlabfloor7_3539(1824, 864), 3);
    add_background_object(create_fdlabfloor5_3538(1664, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1472, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1536, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1600, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1408, 864), 3);
    add_background_object(create_fdlabfloor2_3537(1824, 832), 3);
    add_background_object(create_fdlabfloor3_3543(1664, 832), 3);
    add_background_object(create_fdlabwall1_3524(1856, 736), 3);
    add_background_object(create_fdlabfloor6_3529(1856, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1920, 864), 3);
    add_background_object(create_fdlabfloor1_3530(1856, 704), 3);
    add_background_object(create_fdlabfloor7_3539(1824, 544), 3);
    add_background_object(create_fdlabfloor6_3529(1856, 544), 3);
    add_background_object(create_fdlabfloor6_3529(1920, 544), 3);
    add_background_object(create_fdlabwall2_3525(1984, 736), 3);
    add_background_object(create_fdlabfloor6_3529(1984, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2048, 864), 3);
    add_background_object(create_fdlabwall1_3524(2112, 736), 3);
    add_background_object(create_fdlabwall2_3525(2112, 608), 3);
    add_background_object(create_fdlabwall1_3524(2112, 480), 3);
    add_background_object(create_fdlabwall2_3525(2112, 352), 3);
    add_background_object(create_fdlabwall2_3525(2240, 736), 3);
    add_background_object(create_fdlabwall1_3524(2240, 608), 3);
    add_background_object(create_fdlabwall2_3525(2240, 480), 3);
    add_background_object(create_fdlabwall1_3524(2240, 352), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 480), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 416), 3);
    add_background_object(create_fdlabfloor5_3538(1984, 544), 3);
    add_background_object(create_fdlabwall1_3524(1856, 416), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 480), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 416), 3);
    add_background_object(create_fdlabfloor1_3530(1856, 384), 3);
    add_background_object(create_fdlabfloor3_3543(1824, 384), 3);
    add_background_object(create_fdlabfloor2_3537(1984, 384), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 352), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 288), 3);
    add_background_object(create_fdlabwall2_3525(1664, 96), 3);
    add_background_object(create_fdlabwall1_3524(1792, 96), 3);
    add_background_object(create_fdlabwall2_3525(1920, 96), 3);
    add_background_object(create_fdlabwall1_3524(2048, 96), 3);
    add_background_object(create_fdlabwall2_3525(2176, 96), 3);
    add_background_object(create_fdlabwall1_3524(2304, 96), 3);
    add_background_object(create_fdlabwall2_3525(1280, -32), 3);
    add_background_object(create_fdlabwall1_3524(1408, -32), 3);
    add_background_object(create_fdlabwall2_3525(1536, -32), 3);
    add_background_object(create_fdlabwall1_3524(1664, -32), 3);
    add_background_object(create_fdlabwall2_3525(1792, -32), 3);
    add_background_object(create_fdlabwall1_3524(1920, -32), 3);
    add_background_object(create_fdlabwall2_3525(2048, -32), 3);
    add_background_object(create_fdlabwall1_3524(2176, -32), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 224), 3);
    add_background_object(create_fdlabwall1_3524(2112, 224), 3);
    add_background_object(create_fdlabwall2_3525(2240, 224), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 224), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 288), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 352), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 416), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 480), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 544), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 608), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 672), 3);
    add_background_object(create_fdlabfloor1_3530(1984, 704), 3);
    add_background_object(create_fdlabfloor6_3529(1696, 224), 3);
    add_background_object(create_fdlabfloor6_3529(1760, 224), 3);
    add_background_object(create_fdlabfloor6_3529(1824, 224), 3);
    add_background_object(create_fdlabfloor6_3529(1888, 224), 3);
    add_background_object(create_fdlabfloor6_3529(1952, 224), 3);
    add_background_object(create_fdlabfloor6_3529(2016, 224), 3);
    add_background_object(create_fdlabfloor3_3543(1664, 224), 3);
    add_background_object(create_fdlabfloor2_3537(2080, 224), 3);
    add_background_object(create_fdlabwall2_3525(1152, 992), 3);
    add_background_object(create_fdlabwall1_3524(1280, 992), 3);
    add_background_object(create_fdlabfloor4_3526(1408, 992), 3);
    add_background_object(create_fdlabfloor4_3526(1408, 1056), 3);
    add_background_object(create_fdlabwall1_3524(1152, 1120), 3);
    add_background_object(create_fdlabwall2_3525(1280, 1120), 3);
    add_background_object(create_fdlabwall2_3525(1856, 1120), 3);
    add_background_object(create_fdlabfloor1_3530(1536, 1088), 3);
    add_background_object(create_fdlabfloor1_3530(1664, 1088), 3);
    add_background_object(create_fdlabfloor1_3530(1792, 1088), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 1184), 3);
    add_background_object(create_fdlabfloor1_3530(1920, 1088), 3);
    add_background_object(create_fdlabwall1_3524(1984, 1120), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(1696, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(1760, 1120), 3);
    add_background_object(create_fdlabfloor2_3537(1824, 1120), 3);
    add_background_object(create_fdlabwall1_3524(1280, 1248), 3);
    add_background_object(create_fdlabwall2_3525(1408, 1248), 3);
    add_background_object(create_fdlabwall1_3524(1536, 1248), 3);
    add_background_object(create_fdlabwall2_3525(1152, 1248), 3);
    add_background_object(create_fdlabwall1_3524(1856, 1248), 3);
    add_background_object(create_fdlabwall2_3525(1984, 1248), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 1248), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 1248), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 1312), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 1312), 3);
    add_background_object(create_fdlabwall1_3524(1152, 1376), 3);
    add_background_object(create_fdlabwall2_3525(1280, 1376), 3);
    add_background_object(create_fdlabwall1_3524(1408, 1376), 3);
    add_background_object(create_fdlabwall2_3525(1536, 1376), 3);
    add_background_object(create_fdlabwall2_3525(896, 992), 3);
    add_background_object(create_fdlabwall1_3524(1024, 992), 3);
    add_background_object(create_fdlabwall1_3524(896, 1120), 3);
    add_background_object(create_fdlabwall2_3525(1024, 1120), 3);
    add_background_object(create_fdlabwall1_3524(1024, 1248), 3);
    add_background_object(create_fdlabwall1_3524(1152, 1888), 3);
    add_background_object(create_fdlabwall2_3525(1280, 1888), 3);
    add_background_object(create_fdlabwall1_3524(1408, 1888), 3);
    add_background_object(create_fdlabwall2_3525(1536, 1888), 3);
    add_background_object(create_fdlabwall1_3524(1280, 2016), 3);
    add_background_object(create_fdlabwall2_3525(1408, 2016), 3);
    add_background_object(create_fdlabwall1_3524(1536, 2016), 3);
    add_background_object(create_fdlabwall2_3525(1152, 2016), 3);
    add_background_object(create_fdlabwall1_3524(1664, 1888), 3);
    add_background_object(create_fdlabwall2_3525(1792, 1888), 3);
    add_background_object(create_fdlabwall2_3525(1664, 2016), 3);
    add_background_object(create_fdlabwall1_3524(1792, 2016), 3);
    add_background_object(create_fdlabwall1_3524(1920, 1824), 3);
    add_background_object(create_fdlabwall2_3525(2048, 1824), 3);
    add_background_object(create_fdlabwall2_3525(1920, 1952), 3);
    add_background_object(create_fdlabwall1_3524(1920, 1568), 3);
    add_background_object(create_fdlabwall2_3525(2048, 1568), 3);
    add_background_object(create_fdlabwall2_3525(1920, 1696), 3);
    add_background_object(create_fdlabwall1_3524(2048, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 1376), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 1440), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(1888, 1632), 3);
    add_background_object(create_fdlabfloor8_3533(1888, 1568), 3);
    add_background_object(create_fdlabfloor7_3539(1824, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(1856, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(1920, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(1984, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(2048, 1376), 3);
    add_background_object(create_fdlabfloor3_3543(1888, 1536), 3);
    add_background_object(create_fdlabfloor1_3530(1920, 1536), 3);
    add_background_object(create_fdlabfloor1_3530(2048, 1536), 3);
    add_background_object(create_fdlabfloor1_3530(1664, 1728), 3);
    add_background_object(create_fdladder_3464(1832, 1536), 3);
    add_background_object(create_fdladder_3464(1832, 1568), 3);
    add_background_object(create_fdlabfloor6_3529(2112, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2112, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(2176, 1376), 3);
    add_background_object(create_fdlabfloor5_3538(256, 480), 3);
    add_background_object(create_fdlabfloor7_3539(352, 480), 3);
    add_background_object(create_fdlabfloor4_3526(256, 416), 3);
    add_background_object(create_fdlabfloor8_3533(352, 416), 3);
    add_background_object(create_fdlabfloor4_3526(256, 352), 3);
    add_background_object(create_fdlabfloor8_3533(352, 352), 3);
    add_background_object(create_fdlabfloor4_3526(256, 288), 3);
    add_background_object(create_fdlabfloor8_3533(352, 288), 3);
    add_background_object(create_fdlabfloor4_3526(256, 224), 3);
    add_background_object(create_fdlabfloor8_3533(352, 224), 3);
    add_background_object(create_fdlabfloor8_3533(352, 160), 3);
    add_background_object(create_fdlabfloor8_3533(352, 96), 3);
    add_background_object(create_fdlabfloor6_3529(0, 96), 3);
    add_background_object(create_fdlabfloor6_3529(64, 96), 3);
    add_background_object(create_fdlabfloor6_3529(128, 96), 3);
    add_background_object(create_fdlabfloor6_3529(192, 96), 3);
    add_background_object(create_fdlabfloor6_3529(256, 96), 3);
    add_background_object(create_fdlabfloor6_3529(320, 96), 3);
    add_background_object(create_fdlabfloor2_3537(352, 96), 3);
    add_background_object(create_fdlabfloor2_3537(256, 192), 3);
    add_background_object(create_fdlabfloor1_3530(128, 192), 3);
    add_background_object(create_fdlabfloor1_3530(0, 192), 3);
    add_background_object(create_fdlabfloor3_3543(352, 704), 3);
    add_background_object(create_fdlabfloor2_3537(256, 704), 3);
    add_background_object(create_fdlabfloor11_3528(288, 704), 3);
    add_background_object(create_fdladder_3464(1832, 1600), 3);
    add_background_object(create_fdlabwall1_3524(2176, 1824), 3);
    add_background_object(create_fdlabwall2_3525(2176, 1696), 3);
    add_background_object(create_fdlabwall1_3524(2176, 1568), 3);
    add_background_object(create_fdlabfloor1_3530(2176, 1536), 3);
    add_background_object(create_fdlabfloor5_3538(2240, 1376), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 1312), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(2304, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(2240, 1248), 3);
    add_background_object(create_fdlabfloor3_3543(2240, 1248), 3);
    add_background_object(create_fdlabfloor2_3537(2304, 1536), 3);
    add_background_object(create_fdlabwall2_3525(2304, 1824), 3);
    add_background_object(create_fdlabwall1_3524(2304, 1696), 3);
    add_background_object(create_fdlabwall2_3525(2432, 1696), 3);
    add_background_object(create_fdlabwall1_3524(2432, 1824), 3);
    add_background_object(create_fdlabwall2_3525(2944, 1696), 3);
    add_background_object(create_fdlabwall1_3524(2944, 1824), 3);
    add_background_object(create_fdlabfloor4_3526(2304, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(2304, 1632), 3);
    add_background_object(create_fdlabfloor1_3530(2304, 1664), 3);
    add_background_object(create_fdlabfloor1_3530(2432, 1664), 3);
    add_background_object(create_fdlabfloor1_3530(2816, 1664), 3);
    add_background_object(create_fdlabfloor11_3528(2048, 1088), 3);
    add_background_object(create_fdlabfloor2_3537(2112, 1088), 3);
    add_background_object(create_fdlabfloor4_3526(2112, 1184), 3);
    add_background_object(create_fdlabfloor4_3526(2112, 1120), 3);
    add_background_object(create_fdlabfloor13_3541(2624, 1216), 3);
    add_background_object(create_fdlabfloor13_3541(2688, 1280), 3);
    add_background_object(create_fdlabfloor6_3529(2368, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(2432, 1248), 3);
    add_background_object(create_fdlabfloor15_3544(2624, 1248), 3);
    add_background_object(create_fdlabfloor15_3544(2688, 1312), 3);
    add_background_object(create_fdlabfloor15_3544(-224, 1176), 3);
    add_background_object(create_fdlabfloor16_3545(-160, 1176), 3);
    add_background_object(create_fdlabfloor13_3541(2752, 1344), 3);
    add_background_object(create_fdlabfloor15_3544(2752, 1376), 3);
    add_background_object(create_fdlabwall2_3525(2816, 1824), 3);
    add_background_object(create_fdlabwall1_3524(2816, 1696), 3);
    add_background_object(create_fdlabfloor1_3530(2816, 1408), 3);
    add_background_object(create_fdlabfloor6_3529(2816, 1440), 3);
    add_background_object(create_fdlabfloor6_3529(2880, 1440), 3);
    add_background_object(create_fdlabwall2_3525(2944, 1440), 3);
    add_background_object(create_fdlabwall1_3524(2944, 1568), 3);
    add_background_object(create_fdlabfloor1_3530(2944, 1408), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1472), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1600), 3);
    add_background_object(create_fdlabfloor2_3537(2912, 1440), 3);
    add_background_object(create_fdlabfloor2_3537(2560, 1664), 3);
    add_background_object(create_fdlabfloor3_3543(2784, 1664), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 1696), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 1760), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 1824), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(2560, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(2560, 1760), 3);
    add_background_object(create_fdlabfloor3_3543(2592, 1664), 3);
    add_background_object(create_fdlabfloor2_3537(2624, 1664), 3);
    add_background_object(create_fdlabfloor4_3526(2624, 1696), 3);
    add_background_object(create_fdlabfloor8_3533(2592, 1696), 3);
    add_background_object(create_fdlabfloor10_3535(2592, 1760), 3);
    add_background_object(create_fdlabfloor5_3538(2624, 1760), 3);
    add_background_object(create_fdfloorswitch_3546(2592, 1656), 3);
    add_background_object(create_fdlabfloor10_3535(2784, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(2816, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(2880, 1952), 3);
    add_background_object(create_fdlabfloor3_3543(2720, 1856), 3);
    add_background_object(create_fdlabfloor2_3537(2752, 1856), 3);
    add_background_object(create_fdlabfloor4_3526(2752, 1888), 3);
    add_background_object(create_fdlabfloor8_3533(2720, 1888), 3);
    add_background_object(create_fdlabfloor9_3540(2752, 1952), 3);
    add_background_object(create_fdlabfloor7_3539(2720, 1952), 3);
    add_background_object(create_fdfloorswitch_3546(2720, 1848), 3);
    add_background_object(create_fdlabfloor5_3538(2560, 1952), 3);
    add_background_object(create_fdlabwall1_3524(2048, 2208), 3);
    add_background_object(create_fdlabfloor6_3529(2496, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(2432, 1952), 3);
    add_background_object(create_fdlabfloor4_3526(2432, 1952), 3);
    add_background_object(create_fdlabfloor3_3543(2432, 1952), 3);
    add_background_object(create_fdlabfloor1_3530(2432, 2176), 3);
    add_background_object(create_fdlabwall2_3525(2432, 2208), 3);
    add_background_object(create_fdlabwall1_3524(2304, 2208), 3);
    add_background_object(create_fdlabwall2_3525(2176, 2208), 3);
    add_background_object(create_fdlabwall1_3524(2688, 2336), 3);
    add_background_object(create_fdlabwall2_3525(2560, 2336), 3);
    add_background_object(create_fdlabwall1_3524(2432, 2336), 3);
    add_background_object(create_fdlabwall2_3525(2304, 2336), 3);
    add_background_object(create_fdlabwall1_3524(2944, 2336), 3);
    add_background_object(create_fdlabwall2_3525(2816, 2336), 3);
    add_background_object(create_fdlabfloor4_3526(2560, 1824), 3);
    add_background_object(create_fdlabfloor4_3526(2560, 1888), 3);
    add_background_object(create_fdlabwall1_3524(3200, 2336), 3);
    add_background_object(create_fdlabfloor1_3530(3200, 2304), 3);
    add_background_object(create_fdlabwall2_3525(3328, 2336), 3);
    add_background_object(create_fdlabwall1_3524(3456, 2208), 3);
    add_background_object(create_fdlabfloor8_3533(3424, 2208), 3);
    add_background_object(create_fdlabfloor8_3533(3424, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(3328, 2304), 3);
    add_background_object(create_fdlabfloor6_3529(3328, 2176), 3);
    add_background_object(create_fdlabfloor6_3529(3264, 2176), 3);
    add_background_object(create_fdlabfloor10_3535(3232, 2176), 3);
    add_background_object(create_fdlabwall2_3525(2944, 1952), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1952), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 2016), 3);
    add_background_object(create_fdlabfloor2_3537(2912, 1952), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2080), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2016), 3);
    add_background_object(create_fdlabwall2_3525(3072, 1824), 3);
    add_background_object(create_fdlabfloor6_3529(3136, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(3072, 1952), 3);
    add_background_object(create_fdlabfloor3_3543(3072, 1952), 3);
    add_background_object(create_fdlabfloor5_3538(3200, 1952), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1824), 3);
    add_background_object(create_fdlabwall1_3524(3072, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1696), 3);
    add_background_object(create_fdlabfloor3_3543(3232, 2112), 3);
    add_background_object(create_fdlabfloor1_3530(3264, 2112), 3);
    add_background_object(create_fdlabfloor8_3533(3424, 2080), 3);
    add_background_object(create_fdlabfloor3_3543(3424, 2048), 3);
    add_background_object(create_fdlabfloor1_3530(3456, 2048), 3);
    add_background_object(create_fdlabwall2_3525(3456, 2080), 3);
    add_background_object(create_fdlabfloor2_3537(3392, 2112), 3);
    add_background_object(create_fdlabfloor9_3540(3392, 2176), 3);
    add_background_object(create_fdlabfloor8_3533(3424, 2144), 3);
    add_background_object(create_fdlabfloor3_3543(3168, 2304), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2336), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2400), 3);
    add_background_object(create_fdlabfloor8_3533(3168, 2400), 3);
    add_background_object(create_fdlabfloor8_3533(3168, 2336), 3);
    add_background_object(create_fdlabfloor2_3537(3136, 2304), 3);
    add_background_object(create_fdlabfloor3_3543(3104, 2304), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 2336), 3);
    add_background_object(create_fdlabfloor4_3526(3136, 2336), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 2400), 3);
    add_background_object(create_fdlabfloor4_3526(3136, 2400), 3);
    add_background_object(create_fdlabwall2_3525(3200, 2464), 3);
    add_background_object(create_fdlabwall1_3524(3328, 2464), 3);
    add_background_object(create_fdlabwall2_3525(2944, 2464), 3);
    add_background_object(create_fdlabwall1_3524(2816, 2464), 3);
    add_background_object(create_fdlabwall2_3525(2688, 2464), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2464), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2528), 3);
    add_background_object(create_fdlabfloor8_3533(3168, 2528), 3);
    add_background_object(create_fdlabfloor8_3533(3168, 2464), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 2464), 3);
    add_background_object(create_fdlabfloor4_3526(3136, 2464), 3);
    add_background_object(create_fdlabwall1_3524(2560, 2464), 3);
    add_background_object(create_fdlabwall2_3525(2432, 2464), 3);
    add_background_object(create_fdlabwall1_3524(2304, 2464), 3);
    add_background_object(create_fdlabwall1_3524(3456, 2336), 3);
    add_background_object(create_fdlabwall2_3525(3456, 2464), 3);
    add_background_object(create_fdlabwall1_3524(3584, 2080), 3);
    add_background_object(create_fdlabwall2_3525(3584, 2208), 3);
    add_background_object(create_fdlabwall2_3525(3584, 2464), 3);
    add_background_object(create_fdlabwall1_3524(3584, 2336), 3);
    add_background_object(create_fdlabfloor1_3530(3584, 2048), 3);
    add_background_object(create_fdlabfloor1_3530(3520, 1536), 3);
    add_background_object(create_fdlabwall1_3524(3520, 1696), 3);
    add_background_object(create_fdlabwall2_3525(3520, 1824), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1824), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1696), 3);
    add_background_object(create_fdlabfloor3_3543(3488, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1760), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1696), 3);
    add_background_object(create_fdlabfloor2_3537(3648, 1536), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1824), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(3520, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(3584, 1952), 3);
    add_background_object(create_fdlabwall1_3524(3712, 2208), 3);
    add_background_object(create_fdlabfloor1_3530(3712, 2048), 3);
    add_background_object(create_fdlabwall2_3525(3712, 2080), 3);
    add_background_object(create_fdlabwall1_3524(3840, 2080), 3);
    add_background_object(create_fdlabwall1_3524(3840, 1760), 3);
    add_background_object(create_fdlabfloor10_3535(3488, 1952), 3);
    add_background_object(create_fdlabfloor9_3540(3648, 1952), 3);
    add_background_object(create_fdlabwall1_3524(4096, 2144), 3);
    add_background_object(create_fdlabwall2_3525(4096, 2016), 3);
    add_background_object(create_fdlabfloor8_3533(4064, 1920), 3);
    add_background_object(create_fdlabfloor1_3530(3840, 2048), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 1888), 3);
    add_background_object(create_fdlabfloor2_3537(4064, 1888), 3);
    add_background_object(create_fdlabfloor7_3539(3808, 1888), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1760), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1824), 3);
    add_background_object(create_fdlabwall2_3525(3072, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1632), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1568), 3);
    add_background_object(create_fdlabfloor8_3533(4064, 1984), 3);
    add_background_object(create_fdlabfloor1_3530(3840, 1728), 3);
    add_background_object(create_fdlabfloor3_3543(3808, 1728), 3);
    add_background_object(create_fdlabwall2_3525(3520, 1568), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1568), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 1632), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(3648, 1632), 3);
    add_background_object(create_fdlabfloor3_3543(3360, 2048), 3);
    add_background_object(create_fdlabfloor2_3537(3392, 2048), 3);
    add_background_object(create_fdlabfloor9_3540(3392, 2080), 3);
    add_background_object(create_fdlabfloor10_3535(3360, 2080), 3);
    add_background_object(create_fdlabwall1_3524(3072, 1440), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1504), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1440), 3);
    add_background_object(create_fdlabfloor1_3530(3072, 1408), 3);
    add_background_object(create_fdlabfloor2_3537(3200, 1408), 3);
    add_background_object(create_fdlabfloor7_3539(3808, 1600), 3);
    add_background_object(create_fdlabfloor5_3538(3840, 1600), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1440), 3);
    add_background_object(create_fdlabfloor4_3526(3840, 1536), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 1504), 3);
    add_background_object(create_fdlabfloor3_3543(3840, 1504), 3);
    add_background_object(create_fdlabwall1_3524(4224, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(4256, 1504), 3);
    add_background_object(create_fdlabfloor2_3537(4256, 1504), 3);
    add_background_object(create_fdlabfloor7_3539(4256, 1824), 3);
    add_background_object(create_fdlabwall2_3525(4480, 1376), 3);
    add_background_object(create_fdlabwall1_3524(4288, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 1760), 3);
    add_background_object(create_fdlabfloor8_3533(4256, 1760), 3);
    add_background_object(create_fdlabwall2_3525(4416, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 1760), 3);
    add_background_object(create_fdlabwall1_3524(4224, 2016), 3);
    add_background_object(create_fdlabwall2_3525(4352, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(4224, 1984), 3);
    add_background_object(create_fdlabfloor1_3530(4352, 1984), 3);
    add_background_object(create_fdlabwall2_3525(4224, 2144), 3);
    add_background_object(create_fdlabwall1_3524(4352, 2144), 3);
    add_background_object(create_fdlabwall2_3525(3968, 2080), 3);
    add_background_object(create_fdlabwall1_3524(3968, 1760), 3);
    add_background_object(create_fdlabfloor1_3530(3968, 1728), 3);
    add_background_object(create_fdlabfloor2_3537(4096, 1728), 3);
    add_background_object(create_fdlabfloor4_3526(4096, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(4096, 1952), 3);
    add_background_object(create_fdlabfloor4_3526(4096, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(4096, 1824), 3);
    add_background_object(create_fdlabfloor1_3530(4096, 1984), 3);
    add_background_object(create_fdlabfloor8_3533(4256, 1696), 3);
    add_background_object(create_fdlabfloor8_3533(4256, 1568), 3);
    add_background_object(create_fdlabwall2_3525(4288, 1632), 3);
    add_background_object(create_fdlabwall1_3524(4416, 1632), 3);
    add_background_object(create_fdlabwall1_3524(3968, 1376), 3);
    add_background_object(create_fdlabwall2_3525(4096, 1376), 3);
    add_background_object(create_fdlabwall2_3525(3840, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1536), 3);
    add_background_object(create_fdlabwall1_3524(3840, 1248), 3);
    add_background_object(create_fdlabwall2_3525(3840, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(3968, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(3968, 1184), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1248), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1184), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1120), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1312), 3);
    add_background_object(create_fdlabfloor4_3526(3968, 1248), 3);
    add_background_object(create_fdlabfloor4_3526(3968, 1312), 3);
    add_background_object(create_fdlabfloor2_3537(3968, 1024), 3);
    add_background_object(create_fdlabfloor3_3543(3808, 1024), 3);
    add_background_object(create_fdlabfloor1_3530(3840, 1024), 3);
    add_background_object(create_fdlabfloor4_3526(3968, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(3808, 1056), 3);
    add_background_object(create_fdlabfloor1_3530(3968, 1344), 3);
    add_background_object(create_fdlabfloor1_3530(4096, 1344), 3);
    add_background_object(create_fdlabfloor1_3530(4224, 1344), 3);
    add_background_object(create_fdlabfloor1_3530(4480, 1344), 3);
    add_background_object(create_fdlabfloor8_3533(4256, 1632), 3);
    add_background_object(create_fdlabfloor4_3526(4288, 1760), 3);
    add_background_object(create_fdlabfloor3_3543(4288, 1760), 3);
    add_background_object(create_fdlabfloor5_3538(4288, 1824), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(4608, 1760), 3);
    add_background_object(create_fdlabwall2_3525(4544, 1632), 3);
    add_background_object(create_fdlabwall1_3524(4544, 1504), 3);
    add_background_object(create_fdlabwall1_3524(4480, 2016), 3);
    add_background_object(create_fdlabwall2_3525(4608, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(4480, 1984), 3);
    add_background_object(create_fdlabfloor1_3530(4608, 1984), 3);
    add_background_object(create_fdlabwall2_3525(4480, 2144), 3);
    add_background_object(create_fdlabwall1_3524(4608, 2144), 3);
    add_background_object(create_fdlabwall1_3524(4736, 2016), 3);
    add_background_object(create_fdlabwall2_3525(4864, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(4736, 1984), 3);
    add_background_object(create_fdlabwall2_3525(4736, 2144), 3);
    add_background_object(create_fdlabwall1_3524(4864, 2144), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 1632), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 1504), 3);
    add_background_object(create_fdlabfloor9_3540(4672, 1760), 3);
    add_background_object(create_fdlabwall1_3524(4992, 2016), 3);
    add_background_object(create_fdlabwall2_3525(5120, 2016), 3);
    add_background_object(create_fdlabwall1_3524(5248, 1760), 3);
    add_background_object(create_fdlabwall2_3525(5120, 1760), 3);
    add_background_object(create_fdlabwall2_3525(5248, 1888), 3);
    add_background_object(create_fdlabwall1_3524(5120, 1888), 3);
    add_background_object(create_fdlabwall2_3525(5248, 1632), 3);
    add_background_object(create_fdlabwall1_3524(5120, 1632), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1632), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1696), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1760), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1824), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1888), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1952), 3);
    add_background_object(create_fdlabfloor1_3530(4992, 1984), 3);
    add_background_object(create_fdlabwall1_3524(5248, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(4864, 1984), 3);
    add_background_object(create_fdlabwall1_3524(5248, 1504), 3);
    add_background_object(create_fdlabwall2_3525(5120, 1504), 3);
    add_background_object(create_fdlabwall2_3525(5248, 1376), 3);
    add_background_object(create_fdlabwall1_3524(5120, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1440), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 1568), 3);
    add_background_object(create_fdlabfloor2_3537(4672, 1472), 3);
    add_background_object(create_fdlabfloor2_3537(4608, 1344), 3);
    add_background_object(create_fdlabfloor4_3526(4608, 1376), 3);
    add_background_object(create_fdlabfloor11_3528(4608, 1472), 3);
    add_background_object(create_fdlabfloor4_3526(4608, 1440), 3);
    add_background_object(create_fdlabwall2_3525(5120, 1248), 3);
    add_background_object(create_fdlabwall1_3524(5248, 1248), 3);
    add_background_object(create_fdlabwall1_3524(4992, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(5056, 1376), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 1376), 3);
    add_background_object(create_fdlabfloor2_3537(5088, 1376), 3);
    add_background_object(create_fdlabfloor7_3539(4960, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 1312), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 1248), 3);
    add_background_object(create_fdlabwall2_3525(4992, 1120), 3);
    add_background_object(create_fdlabwall2_3525(5248, 1120), 3);
    add_background_object(create_fdlabwall1_3524(5120, 1120), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 1184), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 1120), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 992), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 1120), 3);
    add_background_object(create_fdlabfloor10_3535(4128, 1184), 3);
    add_background_object(create_fdlabwall1_3524(4160, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 1184), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 1184), 3);
    add_background_object(create_fdlabwall2_3525(4160, 928), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 928), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 800), 3);
    add_background_object(create_fdlabfloor8_3533(4128, 864), 3);
    add_background_object(create_fdlabwall1_3524(4160, 800), 3);
    add_background_object(create_fdlabwall2_3525(4288, 800), 3);
    add_background_object(create_fdlabwall2_3525(4160, 672), 3);
    add_background_object(create_fdlabwall1_3524(4288, 672), 3);
    add_background_object(create_fdlabwall2_3525(3904, 672), 3);
    add_background_object(create_fdlabwall1_3524(4032, 672), 3);
    add_background_object(create_fdlabwall2_3525(3648, 672), 3);
    add_background_object(create_fdlabwall1_3524(3776, 672), 3);
    add_background_object(create_fdlabwall2_3525(4288, 544), 3);
    add_background_object(create_fdlabwall2_3525(4032, 544), 3);
    add_background_object(create_fdlabwall1_3524(4160, 544), 3);
    add_background_object(create_fdlabwall1_3524(3904, 544), 3);
    add_background_object(create_fdlabfloor6_3529(3648, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3712, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3776, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 800), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 800), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 800), 3);
    add_background_object(create_fdlabfloor2_3537(4128, 800), 3);
    add_background_object(create_fdlabwall3_3534(4352, 1440), 3);
    add_background_object(create_fdlabfloor8_3533(4448, 1344), 3);
    add_background_object(create_fdlabfloor1_3530(4352, 1392), 3);
    add_background_object(create_fdlabfloor4_3526(4288, 1120), 3);
    add_background_object(create_fdfloorswitch_3546(4576, 1336), 3);
    add_background_object(create_fdladder_3464(4128, 1728), 3);
    add_background_object(create_fdladder_3464(4128, 1760), 3);
    add_background_object(create_fdladder_3464(4128, 1792), 3);
    add_background_object(create_fdladder_3464(4128, 1824), 3);
    add_background_object(create_fdladder_3464(4128, 1856), 3);
    add_background_object(create_fdlabfloor4_3526(4288, 1056), 3);
    add_background_object(create_fdlabfloor4_3526(4288, 992), 3);
    add_background_object(create_fdlabfloor4_3526(4288, 928), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 928), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 928), 3);
    add_background_object(create_fdlabfloor3_3543(4288, 928), 3);
    add_background_object(create_fdlabwall1_3524(4416, 800), 3);
    add_background_object(create_fdlabwall2_3525(4416, 672), 3);
    add_background_object(create_fdlabwall2_3525(4544, 800), 3);
    add_background_object(create_fdlabwall1_3524(4544, 672), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 928), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 928), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 928), 3);
    add_background_object(create_fdlabfloor6_3529(4608, 928), 3);
    add_background_object(create_fdlabfloor2_3537(4608, 1152), 3);
    add_background_object(create_fdlabfloor3_3543(4448, 1152), 3);
    add_background_object(create_fdlabfloor1_3530(4480, 1152), 3);
    add_background_object(create_fdlabfloor9_3540(4608, 1184), 3);
    add_background_object(create_fdlabfloor5_3538(4288, 1184), 3);
    add_background_object(create_fdlabfloor7_3539(4448, 1184), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 1184), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 1184), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1440), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1408), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1376), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1344), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1312), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1280), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1248), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1216), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1184), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1152), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1120), 3);
    add_background_object(create_fdspiralsparktower_3421(4648, 1088), 3);
    add_background_object(create_fdlabfloor3_3543(4448, 1344), 3);
    add_background_object(create_fdlabfloor1_3530(4352, 1408), 3);
    add_background_object(create_fdlabwall2_3525(3328, 608), 3);
    add_background_object(create_fdlabwall1_3524(3456, 608), 3);
    add_background_object(create_fdlabwall2_3525(3456, 480), 3);
    add_background_object(create_fdlabwall1_3524(3328, 480), 3);
    add_background_object(create_fdlabwall2_3525(3328, 864), 3);
    add_background_object(create_fdlabwall1_3524(3456, 864), 3);
    add_background_object(create_fdlabwall2_3525(3456, 736), 3);
    add_background_object(create_fdlabwall1_3524(3328, 736), 3);
    add_background_object(create_fdlabwall2_3525(3456, 992), 3);
    add_background_object(create_fdlabwall1_3524(3328, 992), 3);
    add_background_object(create_fdlabwall2_3525(3072, 864), 3);
    add_background_object(create_fdlabwall1_3524(3200, 864), 3);
    add_background_object(create_fdlabwall2_3525(3200, 992), 3);
    add_background_object(create_fdlabwall1_3524(3072, 992), 3);
    add_background_object(create_fdlabfloor6_3529(3456, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(3520, 1120), 3);
    add_background_object(create_fdlabfloor5_3538(3584, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 1056), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 992), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 928), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 864), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 800), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 736), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 672), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 608), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 544), 3);
    add_background_object(create_fdlabfloor4_3526(3584, 480), 3);
    add_background_object(create_fdlabfloor8_3533(3872, 608), 3);
    add_background_object(create_fdlabfloor8_3533(3648, 736), 3);
    add_background_object(create_fdlabfloor8_3533(3648, 672), 3);
    add_background_object(create_fdlabfloor10_3535(3648, 800), 3);
    add_background_object(create_fdlabfloor6_3529(3328, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(3392, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(3200, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(3264, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(3072, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(3136, 1248), 3);
    add_background_object(create_fdlabwall2_3525(3072, 1120), 3);
    add_background_object(create_fdlabfloor5_3538(3200, 1248), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1184), 3);
    add_background_object(create_fdlabfloor4_3526(3200, 1120), 3);
    add_background_object(create_fdlabfloor3_3543(3200, 1120), 3);
    add_background_object(create_fdlabwall2_3525(3456, 352), 3);
    add_background_object(create_fdlabwall1_3524(3328, 352), 3);
    add_background_object(create_fdlabwall2_3525(3712, 352), 3);
    add_background_object(create_fdlabwall1_3524(3584, 352), 3);
    add_background_object(create_fdlabwall2_3525(3968, 352), 3);
    add_background_object(create_fdlabwall1_3524(3840, 352), 3);
    add_background_object(create_fdlabfloor6_3529(3712, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3776, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3584, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3648, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 480), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 480), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 480), 3);
    add_background_object(create_fdlabfloor3_3543(3648, 608), 3);
    add_background_object(create_fdlabfloor11_3528(3712, 640), 3);
    add_background_object(create_fdlabfloor8_3533(3872, 544), 3);
    add_background_object(create_fdlabfloor3_3543(3872, 512), 3);
    add_background_object(create_fdlabfloor1_3530(3904, 512), 3);
    add_background_object(create_fdlabfloor1_3530(4032, 512), 3);
    add_background_object(create_fdlabwall3_3534(3840, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(2176, 864), 3);
    add_background_object(create_fdcurve3_3547(-256, 1136), 3);
    add_background_object(create_fdcurve1_3548(-160, 1136), 3);
    add_background_object(create_fdcurve4_3549(-256, 1232), 3);
    add_background_object(create_fdcurve2_3550(-160, 1232), 3);
    add_background_object(create_fdcurve4_3549(1984, 608), 3);
    add_background_object(create_fdlabwall1_3524(1920, 2080), 3);
    add_background_object(create_fdlabwall1_3524(3712, 2464), 3);
    add_background_object(create_fdlabwall2_3525(3712, 2336), 3);
    add_background_object(create_fdlabfloor5_3538(4672, 928), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 864), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 800), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 736), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 672), 3);
    add_background_object(create_fdlabwall1_3524(2368, 736), 3);
    add_background_object(create_fdlabwall2_3525(2368, 608), 3);
    add_background_object(create_fdlabwall1_3524(2368, 480), 3);
    add_background_object(create_fdlabwall2_3525(2368, 352), 3);
    add_background_object(create_fdlabwall1_3524(2368, 224), 3);
    add_background_object(create_fdlabfloor6_3529(2368, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2432, 864), 3);
    add_background_object(create_fdlabfloor2_3537(3520, 1536), 3);
    add_background_object(create_fdlabfloor3_3543(3616, 1536), 3);
    add_background_object(create_fdlabfloor5_3538(3616, 1568), 3);
    add_background_object(create_fdlabfloor7_3539(3520, 1568), 3);
    add_background_object(create_fdlabfloor2_3537(3840, 1024), 3);
    add_background_object(create_fdlabfloor3_3543(3936, 1024), 3);
    add_background_object(create_fdlabfloor5_3538(3936, 1056), 3);
    add_background_object(create_fdlabfloor7_3539(3840, 1056), 3);
    add_background_object(create_fdlabfloor3_3543(3584, 480), 3);
    add_background_object(create_fdlabfloor4_3526(0, 640), 3);
    add_background_object(create_fdlabfloor4_3526(0, 576), 3);
    add_background_object(create_fdlabfloor4_3526(0, 512), 3);
    add_background_object(create_fdlabfloor3_3543(0, 480), 3);
    add_background_object(create_fdlabfloor11_3528(704, 704), 3);
    add_background_object(create_fdlabfloor3_3543(672, 704), 3);
    add_background_object(create_fdlabfloor2_3537(576, 704), 3);
    add_background_object(create_fdlabfloor11_3528(608, 704), 3);
    add_background_object(create_fdlabfloor11_3528(512, 704), 3);
    add_background_object(create_fdlabwall2_3525(0, 1120), 3);
    add_background_object(create_fdlabwall2_3525(256, 1120), 3);
    add_background_object(create_fdlabfloor3_3543(3232, 1440), 3);
    add_background_object(create_fdlabfloor2_3537(3328, 1472), 3);
    add_background_object(create_fdlabfloor5_3538(3328, 1536), 3);
    add_background_object(create_fdlabfloor10_3535(3232, 1536), 3);
    add_background_object(create_fdlabfloor6_3529(3264, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(3232, 1472), 3);
    add_background_object(create_fdlabfloor2_3537(3264, 1440), 3);
    add_background_object(create_fdlabfloor3_3543(3296, 1472), 3);
    add_background_object(create_fdlabfloor4_3526(3264, 1472), 3);
    add_background_object(create_fdlabwall1_3524(4992, 992), 3);
    add_background_object(create_fdlabwall2_3525(4992, 864), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 992), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 928), 3);
    add_background_object(create_fdlabfloor8_3533(4960, 864), 3);
    add_background_object(create_fdlabfloor4_3526(5120, 864), 3);
    add_background_object(create_fdlabfloor2_3537(5888, 640), 3);
    add_background_object(create_fdlabfloor3_3543(4960, 832), 3);
    add_background_object(create_fdlabwall2_3525(5120, 992), 3);
    add_background_object(create_fdlabwall1_3524(5248, 992), 3);
    add_background_object(create_fdlabfloor1_3530(5120, 896), 3);
    add_background_object(create_fdlabwall2_3525(5504, 1120), 3);
    add_background_object(create_fdlabwall1_3524(5376, 1120), 3);
    add_background_object(create_fdlabwall2_3525(5376, 992), 3);
    add_background_object(create_fdlabwall1_3524(5504, 992), 3);
    add_background_object(create_fdlabfloor4_3526(5120, 800), 3);
    add_background_object(create_fdlabfloor4_3526(5120, 736), 3);
    add_background_object(create_fdlabfloor4_3526(5120, 672), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 736), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 672), 3);
    add_background_object(create_fdlabfloor3_3543(5088, 640), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 800), 3);
    add_background_object(create_fdlabfloor1_3530(4992, 832), 3);
    add_background_object(create_fdlabfloor1_3530(5120, 640), 3);
    add_background_object(create_fdlabfloor1_3530(5760, 640), 3);
    add_background_object(create_fdlabfloor5_3538(5888, 672), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 672), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 672), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 608), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 608), 3);
    add_background_object(create_fdlabfloor6_3529(5376, 608), 3);
    add_background_object(create_fdlabfloor6_3529(5312, 608), 3);
    add_background_object(create_fdlabfloor6_3529(5184, 672), 3);
    add_background_object(create_fdlabfloor6_3529(5120, 672), 3);
    add_background_object(create_fdlabfloor3_3543(5120, 672), 3);
    add_background_object(create_fdlabfloor15_3544(5696, 608), 3);
    add_background_object(create_fdlabfloor13_3541(5696, 576), 3);
    add_background_object(create_fdlabfloor16_3545(5248, 608), 3);
    add_background_object(create_fdlabfloor14_3542(5248, 576), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 608), 3);
    add_background_object(create_fdlabfloor6_3529(5440, 608), 3);
    add_background_object(create_fdlabwall2_3525(5760, 1120), 3);
    add_background_object(create_fdlabwall1_3524(5632, 1120), 3);
    add_background_object(create_fdlabwall2_3525(5632, 992), 3);
    add_background_object(create_fdlabwall1_3524(5760, 928), 3);
    add_background_object(create_fdlabfloor1_3530(5760, 896), 3);
    add_background_object(create_fdlabfloor13_3541(5248, 896), 3);
    add_background_object(create_fdlabfloor14_3542(5696, 896), 3);
    add_background_object(create_fdlabwall3_3534(5120, 928), 3);
    add_background_object(create_fdlabwall2_3525(5888, 928), 3);
    add_background_object(create_fdlabwall1_3524(5888, 1120), 3);
    add_background_object(create_fdlabfloor1_3530(5888, 896), 3);
    add_background_object(create_fdlabwall2_3525(6016, 1120), 3);
    add_background_object(create_fdlabwall1_3524(6016, 928), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 672), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 736), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 800), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 864), 3);
    add_background_object(create_fdlabfloor1_3530(6016, 896), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 416), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 480), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 544), 3);
    add_background_object(create_fdlabfloor8_3533(6112, 608), 3);
    add_background_object(create_fdlabfloor11_3528(5632, 576), 3);
    add_background_object(create_fdlabfloor11_3528(5440, 576), 3);
    add_background_object(create_fdlabfloor2_3537(5504, 576), 3);
    add_background_object(create_fdlabfloor3_3543(5408, 576), 3);
    add_background_object(create_fdlabfloor2_3537(5312, 576), 3);
    add_background_object(create_fdlabfloor3_3543(5600, 576), 3);
    add_background_object(create_fdlabfloor11_3528(5344, 576), 3);
    add_background_object(create_fdlabfloor11_3528(5536, 576), 3);
    add_background_object(create_fdlabfloor3_3543(5536, 960), 3);
    add_background_object(create_fdlabfloor2_3537(5440, 960), 3);
    add_background_object(create_fdlabfloor11_3528(5472, 960), 3);
    add_background_object(create_fdlabwall1_3524(4416, 544), 3);
    add_background_object(create_fdlabwall2_3525(4416, 416), 3);
    add_background_object(create_fdlabwall2_3525(4544, 544), 3);
    add_background_object(create_fdlabwall1_3524(4544, 416), 3);
    add_background_object(create_fdlabfloor4_3526(4800, 480), 3);
    add_background_object(create_fdlabfloor4_3526(4800, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4672, 672), 3);
    add_background_object(create_fdlabfloor6_3529(4736, 672), 3);
    add_background_object(create_fdlabfloor3_3543(4672, 672), 3);
    add_background_object(create_fdcurve2_3550(5152, 800), 3);
    add_background_object(create_fdcurve1_3548(5152, 704), 3);
    add_background_object(create_fdcurve4_3549(6016, 800), 3);
    add_background_object(create_fdlabwall2_3525(6016, 288), 3);
    add_background_object(create_fdlabwall1_3524(5888, 288), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 416), 3);
    add_background_object(create_fdlabfloor6_3529(6080, 416), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 416), 3);
    add_background_object(create_fdlabfloor2_3537(6112, 416), 3);
    add_background_object(create_fdcurve3_3547(6016, 448), 3);
    add_background_object(create_fdlabfloor2_3537(5056, 640), 3);
    add_background_object(create_fdlabfloor9_3540(5056, 672), 3);
    add_background_object(create_fdlabfloor1_3530(4928, 640), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 672), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 672), 3);
    add_background_object(create_fdlabfloor9_3540(4800, 672), 3);
    add_background_object(create_fdlabfloor11_3528(4832, 640), 3);
    add_background_object(create_fdlabfloor3_3543(4896, 640), 3);
    add_background_object(create_fdlabfloor6_3529(4832, 672), 3);
    add_background_object(create_fdlabfloor10_3535(4896, 672), 3);
    add_background_object(create_fdlabwall2_3525(4608, 288), 3);
    add_background_object(create_fdlabwall1_3524(4608, 160), 3);
    add_background_object(create_fdlabwall1_3524(4736, 288), 3);
    add_background_object(create_fdlabwall2_3525(4736, 160), 3);
    add_background_object(create_fdlabwall2_3525(4864, 288), 3);
    add_background_object(create_fdlabwall1_3524(4864, 160), 3);
    add_background_object(create_fdlabwall1_3524(4992, 288), 3);
    add_background_object(create_fdlabwall2_3525(4992, 160), 3);
    add_background_object(create_fdlabwall2_3525(5120, 288), 3);
    add_background_object(create_fdlabwall1_3524(5120, 160), 3);
    add_background_object(create_fdlabwall1_3524(5248, 288), 3);
    add_background_object(create_fdlabwall2_3525(5248, 160), 3);
    add_background_object(create_fdlabwall2_3525(5376, 288), 3);
    add_background_object(create_fdlabwall1_3524(5376, 160), 3);
    add_background_object(create_fdlabwall1_3524(5504, 288), 3);
    add_background_object(create_fdlabwall2_3525(5504, 160), 3);
    add_background_object(create_fdlabwall2_3525(5632, 288), 3);
    add_background_object(create_fdlabwall1_3524(5632, 160), 3);
    add_background_object(create_fdlabwall1_3524(5760, 288), 3);
    add_background_object(create_fdlabwall2_3525(5760, 160), 3);
    add_background_object(create_fdlabwall1_3524(5888, 160), 3);
    add_background_object(create_fdlabwall2_3525(6016, 160), 3);
    add_background_object(create_fdlabwall1_3524(4480, 288), 3);
    add_background_object(create_fdlabwall2_3525(4480, 160), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5440, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5376, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5312, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5248, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5120, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5056, 416), 3);
    add_background_object(create_fdlabfloor6_3529(5184, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4864, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4800, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 416), 3);
    add_background_object(create_fdlabfloor3_3543(4800, 416), 3);
    add_background_object(create_fdlabfloor2_3537(4800, 640), 3);
    add_background_object(create_fdlabfloor1_3530(4672, 640), 3);
    add_background_object(create_fdlabfloor5_3538(4800, 544), 3);
    add_background_object(create_fdlabfloor6_3529(4736, 416), 3);
    add_background_object(create_fdlabfloor6_3529(4672, 416), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 576), 3);
    add_background_object(create_fdlabfloor3_3543(4672, 416), 3);
    add_background_object(create_fdlabfloor3_3543(4704, 864), 3);
    add_background_object(create_fdlabfloor2_3537(4736, 864), 3);
    add_background_object(create_fdlabfloor5_3538(4736, 896), 3);
    add_background_object(create_fdlabfloor10_3535(4704, 896), 3);
    add_background_object(create_fdlabfloor11_3528(4704, 832), 3);
    add_background_object(create_fdlabfloor8_3533(4768, 416), 3);
    add_background_object(create_fdlabfloor8_3533(4768, 480), 3);
    add_background_object(create_fdlabfloor2_3537(4768, 416), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 512), 3);
    add_background_object(create_fdlabfloor4_3526(4672, 448), 3);
    add_background_object(create_fdlabfloor7_3539(4768, 544), 3);
    add_background_object(create_fdlabfloor4_3526(4352, 1344), 3);
    add_background_object(create_fdlabfloor2_3537(4352, 1344), 3);
    add_background_object(create_fdlabwall2_3525(2944, 992), 3);
    add_background_object(create_fdlabwall1_3524(2944, 1120), 3);
    add_background_object(create_fdlabwall1_3524(2944, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2944, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(3008, 1248), 3);
    add_background_object(create_fdlabfloor7_3539(2912, 1248), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1184), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(2784, 1088), 3);
    add_background_object(create_fdlabfloor2_3537(2880, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(2720, 1088), 3);
    add_background_object(create_fdlabfloor3_3543(2688, 1056), 3);
    add_background_object(create_fdlabfloor1_3530(2720, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 992), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 928), 3);
    add_background_object(create_fdlabwall2_3525(2496, 736), 3);
    add_background_object(create_fdlabwall1_3524(2496, 608), 3);
    add_background_object(create_fdlabwall2_3525(2496, 480), 3);
    add_background_object(create_fdlabwall1_3524(2624, 736), 3);
    add_background_object(create_fdlabwall2_3525(2624, 608), 3);
    add_background_object(create_fdlabwall1_3524(2624, 480), 3);
    add_background_object(create_fdlabwall2_3525(2752, 736), 3);
    add_background_object(create_fdlabwall1_3524(2752, 608), 3);
    add_background_object(create_fdlabwall2_3525(2752, 480), 3);
    add_background_object(create_fdlabwall1_3524(2880, 736), 3);
    add_background_object(create_fdlabwall2_3525(2880, 608), 3);
    add_background_object(create_fdlabwall1_3524(2880, 480), 3);
    add_background_object(create_fdlabwall2_3525(3008, 736), 3);
    add_background_object(create_fdlabwall1_3524(3008, 608), 3);
    add_background_object(create_fdlabwall2_3525(3008, 480), 3);
    add_background_object(create_fdlabwall1_3524(3136, 736), 3);
    add_background_object(create_fdlabwall2_3525(3136, 608), 3);
    add_background_object(create_fdlabwall1_3524(3136, 480), 3);
    add_background_object(create_fdlabfloor6_3529(2496, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2560, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2624, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2688, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2752, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2816, 864), 3);
    add_background_object(create_fdlabfloor6_3529(2880, 864), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 864), 3);
    add_background_object(create_fdlabfloor2_3537(2912, 864), 3);
    add_background_object(create_fdlabwall1_3524(768, 992), 3);
    add_background_object(create_fdlabwall6_3551(640, 992), 3);
    add_background_object(create_fdlabfloor4_3526(384, 1056), 3);
    add_background_object(create_fdlabfloor4_3526(384, 992), 3);
    add_background_object(create_fdlabfloor4_3526(384, 928), 3);
    add_background_object(create_fdlabfloor6_3529(384, 864), 3);
    add_background_object(create_fdlabfloor6_3529(448, 864), 3);
    add_background_object(create_fdlabfloor6_3529(512, 864), 3);
    add_background_object(create_fdlabwall1_3524(256, 992), 3);
    add_background_object(create_fdlabwall1_3524(128, 1120), 3);
    add_background_object(create_fdlabwall1_3524(256, 1248), 3);
    add_background_object(create_fdlabfloor3_3543(384, 864), 3);
    add_background_object(create_fdlabwall6_3551(768, 1120), 3);
    add_background_object(create_fdlabwall6_3551(896, 1248), 3);
    add_background_object(create_fdlabwall6_3551(1024, 1376), 3);
    add_background_object(create_fdlabwall2_3525(384, 1248), 3);
    add_background_object(create_fdlabfloor4_3526(384, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(384, 1184), 3);
    add_background_object(create_fdlabwall1_3524(512, 1248), 3);
    add_background_object(create_fdlabwall4_3532(640, 1248), 3);
    add_background_object(create_fdlabwall2_3525(512, 1376), 3);
    add_background_object(create_fdlabwall1_3524(384, 1376), 3);
    add_background_object(create_fdlabwall2_3525(256, 1376), 3);
    add_background_object(create_fdlabwall2_3525(128, 1248), 3);
    add_background_object(create_fdlabwall1_3524(128, 1376), 3);
    add_background_object(create_fdlabfloor7_3539(608, 992), 3);
    add_background_object(create_fdlabfloor15_3544(640, 992), 3);
    add_background_object(create_fdlabfloor15_3544(704, 1056), 3);
    add_background_object(create_fdlabfloor15_3544(768, 1120), 3);
    add_background_object(create_fdlabfloor15_3544(832, 1184), 3);
    add_background_object(create_fdlabfloor15_3544(896, 1248), 3);
    add_background_object(create_fdlabfloor15_3544(960, 1312), 3);
    add_background_object(create_fdlabfloor13_3541(640, 1216), 3);
    add_background_object(create_fdlabfloor13_3541(704, 1280), 3);
    add_background_object(create_fdlabwall1_3524(640, 1376), 3);
    add_background_object(create_fdlabwall2_3525(768, 1504), 3);
    add_background_object(create_fdlabwall1_3524(640, 1504), 3);
    add_background_object(create_fdlabwall2_3525(512, 1504), 3);
    add_background_object(create_fdlabwall1_3524(384, 1504), 3);
    add_background_object(create_fdlabwall4_3532(768, 1376), 3);
    add_background_object(create_fdlabwall1_3524(256, 1504), 3);
    add_background_object(create_fdlabfloor13_3541(768, 1344), 3);
    add_background_object(create_fdlabfloor13_3541(832, 1408), 3);
    add_background_object(create_fdlabfloor15_3544(1024, 1376), 3);
    add_background_object(create_fdlabfloor15_3544(1088, 1440), 3);
    add_background_object(create_fdlabfloor6_3529(1152, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(1280, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(1472, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(1600, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(1536, 1504), 3);
    add_background_object(create_fdlabfloor2_3537(1600, 1504), 3);
    add_background_object(create_fdlabfloor1_3530(1536, 1728), 3);
    add_background_object(create_fdlabfloor1_3530(1408, 1728), 3);
    add_background_object(create_fdlabfloor8_3533(1888, 1696), 3);
    add_background_object(create_fdlabfloor11_3528(1824, 1728), 3);
    add_background_object(create_fdlabfloor3_3543(1792, 1728), 3);
    add_background_object(create_fdlabfloor2_3537(1696, 1728), 3);
    add_background_object(create_fdlabwall2_3525(768, 1632), 3);
    add_background_object(create_fdlabwall4_3532(896, 1504), 3);
    add_background_object(create_fdlabfloor13_3541(896, 1472), 3);
    add_background_object(create_fdlabfloor13_3541(960, 1536), 3);
    add_background_object(create_fdlabwall2_3525(1024, 1760), 3);
    add_background_object(create_fdlabwall4_3532(1024, 1632), 3);
    add_background_object(create_fdlabfloor13_3541(1024, 1600), 3);
    add_background_object(create_fdlabfloor13_3541(1088, 1664), 3);
    add_background_object(create_fdlabwall1_3524(896, 1632), 3);
    add_background_object(create_fdlabwall1_3524(896, 1888), 3);
    add_background_object(create_fdlabwall2_3525(1024, 1888), 3);
    add_background_object(create_fdlabwall1_3524(1024, 2016), 3);
    add_background_object(create_fdlabwall2_3525(896, 2016), 3);
    add_background_object(create_fdlabwall2_3525(768, 1888), 3);
    add_background_object(create_fdlabwall1_3524(768, 1760), 3);
    add_background_object(create_fdlabwall2_3525(640, 1760), 3);
    add_background_object(create_fdlabwall2_3525(896, 1760), 3);
    add_background_object(create_fdlabwall1_3524(640, 1632), 3);
    add_background_object(create_fdlabwall2_3525(512, 1632), 3);
    add_background_object(create_fdlabfloor9_3540(1664, 1568), 3);
    add_background_object(create_fdlabfloor6_3529(1600, 1568), 3);
    add_background_object(create_fdlabfloor10_3535(1600, 1568), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 1888), 3);
    add_background_object(create_fdlabfloor1_3530(3968, 2048), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 2208), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 2208), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 2208), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 2208), 3);
    add_background_object(create_fdlabfloor4_3526(3840, 2336), 3);
    add_background_object(create_fdlabfloor4_3526(3840, 2400), 3);
    add_background_object(create_fdlabfloor4_3526(3840, 2272), 3);
    add_background_object(create_fdlabfloor4_3526(3840, 2208), 3);
    add_background_object(create_fdlabfloor3_3543(3840, 2208), 3);
    add_background_object(create_fdlabfloor8_3533(4064, 2208), 3);
    add_background_object(create_fdlabfloor2_3537(4064, 2208), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 2272), 3);
    add_background_object(create_fdlabfloor7_3539(4064, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(3840, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(4224, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(4096, 2432), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(3968, 2432), 3);
    add_background_object(create_fdlabfloor2_3537(3968, 2432), 3);
    add_background_object(create_fdlabfloor3_3543(4064, 2432), 3);
    add_background_object(create_fdlabfloor7_3539(3968, 2464), 3);
    add_background_object(create_fdlabfloor11_3528(4000, 2464), 3);
    add_background_object(create_fdlabfloor5_3538(4064, 2464), 3);
    add_background_object(create_fdlabfloor11_3528(3872, 1056), 3);
    add_background_object(create_fdlabfloor11_3528(3552, 1568), 3);
    add_background_object(create_fdlabfloor7_3539(5312, 992), 3);
    add_background_object(create_fdlabfloor11_3528(5344, 992), 3);
    add_background_object(create_fdlabfloor5_3538(5408, 992), 3);
    add_background_object(create_fdlabfloor7_3539(5440, 992), 3);
    add_background_object(create_fdlabfloor11_3528(5472, 992), 3);
    add_background_object(create_fdlabfloor5_3538(5536, 992), 3);
    add_background_object(create_fdlabfloor7_3539(5568, 992), 3);
    add_background_object(create_fdlabfloor11_3528(5600, 992), 3);
    add_background_object(create_fdlabfloor5_3538(5664, 992), 3);
    add_background_object(create_fdlabfloor1_3530(4480, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(4352, 2432), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 2272), 3);
    add_background_object(create_fdlabfloor3_3543(1504, 1088), 3);
    add_background_object(create_fdlabfloor11_3528(1440, 1088), 3);
    add_background_object(create_fdlabfloor1_3530(1280, 1728), 3);
    add_background_object(create_fdlabfloor1_3530(384, 1216), 3);
    add_background_object(create_fdlabfloor4_3526(384, 896), 3);
    add_background_object(create_fdlabfloor3_3543(608, 960), 3);
    add_background_object(create_fdlabfloor1_3530(640, 960), 3);
    add_background_object(create_fdlabfloor6_3529(576, 864), 3);
    add_background_object(create_fdlabfloor6_3529(640, 864), 3);
    add_background_object(create_fdlabfloor6_3529(704, 864), 3);
    add_background_object(create_fdlabfloor1_3530(768, 960), 3);
    add_background_object(create_fdlabfloor6_3529(768, 864), 3);
    add_background_object(create_fdlabfloor6_3529(832, 864), 3);
    add_background_object(create_fdlabfloor1_3530(896, 960), 3);
    add_background_object(create_fdlabfloor6_3529(896, 864), 3);
    add_background_object(create_fdlabfloor6_3529(960, 864), 3);
    add_background_object(create_fdlabfloor1_3530(1024, 960), 3);
    add_background_object(create_fdlabfloor6_3529(1024, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1088, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1216, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1280, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1344, 864), 3);
    add_background_object(create_fdlabfloor6_3529(1152, 864), 3);
    add_background_object(create_fdlabfloor1_3530(1152, 960), 3);
    add_background_object(create_fdlabfloor1_3530(1280, 960), 3);
    add_background_object(create_fdlabfloor2_3537(1408, 960), 3);
    add_background_object(create_fdfloorswitch_3546(2080, 1080), 3);
    add_background_object(create_fdlabfloor1_3530(2240, 1216), 3);
    add_background_object(create_fdlabfloor1_3530(2112, 1216), 3);
    add_background_object(create_fdlabfloor4_3526(2304, 992), 3);
    add_background_object(create_fdlabfloor8_3533(2272, 992), 3);
    add_background_object(create_fdlabfloor4_3526(2304, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(2272, 1056), 3);
    add_background_object(create_fdlabfloor10_3535(2272, 1120), 3);
    add_background_object(create_fdlabfloor11_3528(2560, 1216), 3);
    add_background_object(create_fdlabfloor4_3526(2528, 1088), 3);
    add_background_object(create_fdlabfloor8_3533(2432, 1088), 3);
    add_background_object(create_fdlabfloor4_3526(2528, 1152), 3);
    add_background_object(create_fdlabfloor8_3533(2432, 1152), 3);
    add_background_object(create_fdlabfloor3_3543(2432, 1056), 3);
    add_background_object(create_fdlabfloor10_3535(2688, 1088), 3);
    add_background_object(create_fdfloorswitch_3546(2848, 1048), 3);
    add_background_object(create_fdlabfloor5_3538(2304, 1120), 3);
    add_background_object(create_fdlabfloor2_3537(2528, 1056), 3);
    add_background_object(create_fdlabfloor11_3528(2464, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(2496, 1248), 3);
    add_background_object(create_fdlabfloor6_3529(2560, 1248), 3);
    add_background_object(create_fdlabfloor9_3540(2880, 1088), 3);
    add_background_object(create_fdlabfloor1_3530(3776, 640), 3);
    add_background_object(create_fdlabfloor8_3533(3648, 640), 3);
    add_background_object(create_fdlabfloor2_3537(3680, 608), 3);
    add_background_object(create_fdlabfloor9_3540(3680, 640), 3);
    add_background_object(create_fdlabwall1_3524(2240, 864), 3);
    add_background_object(create_fdlabfloor2_3537(2272, 992), 3);
    add_background_object(create_fdlabfloor3_3543(2304, 992), 3);
    add_background_object(create_fdlabfloor5_3538(2368, 992), 3);
    add_background_object(create_fdlabfloor7_3539(2208, 992), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 928), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 864), 3);
    add_background_object(create_fdlabfloor8_3533(2208, 928), 3);
    add_background_object(create_fdlabfloor8_3533(2208, 864), 3);
    add_background_object(create_fdlabfloor2_3537(2208, 864), 3);
    add_background_object(create_fdlabfloor3_3543(2368, 864), 3);
    add_background_object(create_fdlabfloor1_3530(2432, 1216), 3);
    add_background_object(create_fdlabfloor3_3543(2432, 1216), 3);
    add_background_object(create_fdlabfloor2_3537(2368, 1216), 3);
    add_background_object(create_fdlabfloor4_3526(1280, 1504), 3);
    add_background_object(create_fdlabfloor3_3543(1280, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(1216, 1504), 3);
    add_background_object(create_fdlabfloor2_3537(1216, 1504), 3);
    add_background_object(create_fdlabfloor9_3540(1280, 1568), 3);
    add_background_object(create_fdlabfloor6_3529(1216, 1568), 3);
    add_background_object(create_fdlabfloor10_3535(1216, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(1408, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(1408, 1184), 3);
    add_background_object(create_fdlabfloor1_3530(1408, 1216), 3);
    add_background_object(create_fdlabfloor9_3540(1472, 1120), 3);
    add_background_object(create_fdlabfloor10_3535(1440, 1120), 3);
    add_background_object(create_fdlabwall2_3525(1408, 1760), 3);
    add_background_object(create_fdlabwall1_3524(1536, 1760), 3);
    add_background_object(create_fdlabwall2_3525(1664, 1760), 3);
    add_background_object(create_fdlabwall1_3524(1792, 1760), 3);
    add_background_object(create_fdlabwall2_3525(1152, 1760), 3);
    add_background_object(create_fdlabwall1_3524(1280, 1760), 3);
    add_background_object(create_fdlabfloor1_3530(1152, 1728), 3);
    add_background_object(create_fdlabfloor6_3529(1344, 1504), 3);
    add_background_object(create_fdlabfloor6_3529(1408, 1504), 3);
    add_background_object(create_fdlabfloor2_3537(1408, 1728), 3);
    add_background_object(create_fdlabfloor3_3543(1504, 1728), 3);
    add_background_object(create_fdlabfloor5_3538(1504, 1760), 3);
    add_background_object(create_fdlabfloor7_3539(1408, 1760), 3);
    add_background_object(create_fdlabfloor11_3528(1440, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(0, 224), 3);
    add_background_object(create_fdlabfloor6_3529(64, 224), 3);
    add_background_object(create_fdlabfloor6_3529(128, 224), 3);
    add_background_object(create_fdlabfloor6_3529(192, 224), 3);
    add_background_object(create_fdlabfloor8_3533(224, 256), 3);
    add_background_object(create_fdlabfloor2_3537(224, 224), 3);
    add_background_object(create_fdlabfloor1_3530(128, 320), 3);
    add_background_object(create_fdlabfloor1_3530(0, 320), 3);
    add_background_object(create_fdlabfloor1_3530(128, 64), 3);
    add_background_object(create_fdlabfloor1_3530(0, 64), 3);
    add_background_object(create_fdlabfloor8_3533(352, 0), 3);
    add_background_object(create_fdlabfloor1_3530(256, 64), 3);
    add_background_object(create_fdlabfloor1_3530(384, 64), 3);
    add_background_object(create_fdlabfloor1_3530(512, 64), 3);
    add_background_object(create_fdlabfloor4_3526(384, 0), 3);
    add_background_object(create_fdlabfloor1_3530(544, 320), 3);
    add_background_object(create_fdlabfloor6_3529(384, 96), 3);
    add_background_object(create_fdlabfloor6_3529(448, 96), 3);
    add_background_object(create_fdlabfloor6_3529(512, 96), 3);
    add_background_object(create_fdlabfloor6_3529(704, 96), 3);
    add_background_object(create_fdlabfloor4_3526(384, 256), 3);
    add_background_object(create_fdlabfloor4_3526(384, 192), 3);
    add_background_object(create_fdlabfloor4_3526(384, 128), 3);
    add_background_object(create_fdlabfloor3_3543(384, 96), 3);
    add_background_object(create_fdlabfloor8_3533(736, 256), 3);
    add_background_object(create_fdlabfloor8_3533(736, 192), 3);
    add_background_object(create_fdlabfloor8_3533(736, 128), 3);
    add_background_object(create_fdlabwall1_3524(640, -32), 3);
    add_background_object(create_fdlabwall1_3524(896, -32), 3);
    add_background_object(create_fdlabwall2_3525(1024, -32), 3);
    add_background_object(create_fdlabwall1_3524(1152, -32), 3);
    add_background_object(create_fdlabfloor8_3533(608, 0), 3);
    add_background_object(create_fdlabfloor2_3537(736, 96), 3);
    add_background_object(create_fdlabfloor6_3529(576, 96), 3);
    add_background_object(create_fdlabfloor6_3529(640, 96), 3);
    add_background_object(create_fdlabfloor9_3540(736, 320), 3);
    add_background_object(create_fdlabfloor9_3540(608, 64), 3);
    add_background_object(create_fdlabfloor10_3535(384, 320), 3);
    add_background_object(create_fdlabfloor2_3537(416, 320), 3);
    add_background_object(create_fdlabfloor3_3543(512, 320), 3);
    add_background_object(create_fdlabfloor11_3528(672, 320), 3);
    add_background_object(create_fdlabfloor11_3528(448, 320), 3);
    add_background_object(create_fdlabfloor1_3530(768, 64), 3);
    add_background_object(create_fdlabfloor8_3533(864, 0), 3);
    add_background_object(create_fdlabfloor4_3526(768, 0), 3);
    add_background_object(create_fdlabfloor1_3530(1536, 1216), 3);
    add_background_object(create_fdlabfloor2_3537(1664, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(1568, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(1632, 1120), 3);
    add_background_object(create_fdlabfloor6_3529(1504, 1120), 3);
    add_background_object(create_fdlabfloor10_3535(1504, 1120), 3);
    add_background_object(create_fdlabfloor1_3530(2560, 2176), 3);
    add_background_object(create_fdlabwall2_3525(2688, 2208), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 2528), 3);
    add_background_object(create_fdlabfloor4_3526(3136, 2528), 3);
    add_background_object(create_fdlabwall1_3524(2816, 2208), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 2080), 3);
    add_background_object(create_fdlabwall1_3524(2944, 2080), 3);
    add_background_object(create_fdlabwall2_3525(2944, 2208), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2208), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2144), 3);
    add_background_object(create_fdlabfloor4_3526(3072, 2272), 3);
    add_background_object(create_fdlabfloor9_3540(2432, 2016), 3);
    add_background_object(create_fdlabwall3_3534(2304, 1952), 3);
    add_background_object(create_fdlabwall1_3524(2176, 2336), 3);
    add_background_object(create_fdlabwall2_3525(2048, 2336), 3);
    add_background_object(create_fdlabwall2_3525(2176, 2464), 3);
    add_background_object(create_fdlabwall1_3524(2048, 2464), 3);
    add_background_object(create_fdlabwall2_3525(1920, 2208), 3);
    add_background_object(create_fdlabwall1_3524(1920, 2336), 3);
    add_background_object(create_fdlabfloor6_3529(2368, 2016), 3);
    add_background_object(create_fdlabfloor6_3529(2304, 2016), 3);
    add_background_object(create_fdlabfloor4_3526(2048, 2048), 3);
    add_background_object(create_fdlabfloor6_3529(2112, 2016), 3);
    add_background_object(create_fdlabfloor6_3529(2048, 2016), 3);
    add_background_object(create_fdlabfloor4_3526(2048, 2112), 3);
    add_background_object(create_fdlabfloor1_3530(2304, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(2048, 2176), 3);
    add_background_object(create_fdlabfloor3_3543(2048, 2016), 3);
    add_background_object(create_fdlabwall3_3534(2176, 1952), 3);
    add_background_object(create_fdlabwall3_3534(2048, 1952), 3);
    add_background_object(create_fdlabfloor6_3529(2240, 2016), 3);
    add_background_object(create_fdlabfloor6_3529(2176, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(2176, 2176), 3);
    add_background_object(create_fdlabwall2_3525(1792, 2144), 3);
    add_background_object(create_fdlabwall1_3524(1792, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(2112, 1344), 3);
    add_background_object(create_fdlabfloor8_3533(2208, 1280), 3);
    add_background_object(create_fdlabfloor4_3526(2112, 1280), 3);
    add_background_object(create_fdlabfloor6_3529(2144, 1248), 3);
    add_background_object(create_fdlabfloor3_3543(2112, 1248), 3);
    add_background_object(create_fdlabfloor2_3537(2208, 1248), 3);
    add_background_object(create_fdlabfloor8_3533(2912, 2144), 3);
    add_background_object(create_fdlabfloor1_3530(4736, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(4608, 2432), 3);
    add_background_object(create_fdlabfloor6_3529(4608, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4672, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4736, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4800, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(4992, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(4864, 2432), 3);
    add_background_object(create_fdlabfloor6_3529(4864, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5056, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5120, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5184, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5248, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5312, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(5120, 2432), 3);
    add_background_object(create_fdlabfloor6_3529(5376, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5440, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 2272), 3);
    add_background_object(create_fdlabfloor1_3530(5504, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(5376, 2432), 3);
    add_background_object(create_fdlabwall2_3525(5376, 2016), 3);
    add_background_object(create_fdlabwall1_3524(5504, 2016), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5056, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5120, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5184, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5248, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5312, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5376, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5440, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 2144), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 2144), 3);
    add_background_object(create_fdlabfloor4_3526(4992, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(4992, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(5120, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(5248, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(5376, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(5504, 2240), 3);
    add_background_object(create_fdlabfloor2_3537(5344, 2400), 3);
    add_background_object(create_fdlabfloor3_3543(5248, 2400), 3);
    add_background_object(create_fdlabfloor11_3528(5280, 2400), 3);
    add_background_object(create_fdlabfloor9_3540(5248, 2432), 3);
    add_background_object(create_fdlabfloor10_3535(5344, 2432), 3);
    add_background_object(create_fdlabwall2_3525(5632, 2432), 3);
    add_background_object(create_fdlabwall1_3524(5760, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(5760, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(5632, 2432), 3);
    add_background_object(create_fdlabfloor1_3530(5312, 960), 3);
    add_background_object(create_fdlabfloor1_3530(5568, 960), 3);
    add_background_object(create_fdlabwall2_3525(5888, 2432), 3);
    add_background_object(create_fdlabwall1_3524(5888, 2304), 3);
    add_background_object(create_fdlabfloor1_3530(2688, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(2816, 2176), 3);
    add_background_object(create_fdlabfloor5_3538(5632, 2272), 3);
    add_background_object(create_fdlabfloor2_3537(5632, 2240), 3);
    add_background_object(create_fdlabwall2_3525(5376, 1760), 3);
    add_background_object(create_fdlabwall1_3524(5376, 1888), 3);
    add_background_object(create_fdlabwall1_3524(5376, 1632), 3);
    add_background_object(create_fdlabwall2_3525(5376, 1504), 3);
    add_background_object(create_fdlabwall1_3524(5376, 1376), 3);
    add_background_object(create_fdlabwall2_3525(5376, 1248), 3);
    add_background_object(create_fdlabwall2_3525(5504, 1888), 3);
    add_background_object(create_fdlabwall1_3524(5504, 1504), 3);
    add_background_object(create_fdlabwall2_3525(5504, 1376), 3);
    add_background_object(create_fdlabwall1_3524(5504, 1248), 3);
    add_background_object(create_fdlabwall2_3525(128, 992), 3);
    add_background_object(create_fdlabwall1_3524(0, 992), 3);
    add_background_object(create_fdlabfloor8_3533(5856, 2304), 3);
    add_background_object(create_fdlabfloor8_3533(5856, 2368), 3);
    add_background_object(create_fdlabwall1_3524(6016, 2432), 3);
    add_background_object(create_fdlabwall2_3525(6016, 2304), 3);
    add_background_object(create_fdlabwall1_3524(6016, 2176), 3);
    add_background_object(create_fdlabwall2_3525(6016, 2048), 3);
    add_background_object(create_fdlabfloor3_3543(5856, 2272), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 2048), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 2112), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 2176), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 2240), 3);
    add_background_object(create_fdlabfloor1_3530(5888, 2272), 3);
    add_background_object(create_fdlabfloor5_3538(5632, 2144), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 2080), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 2016), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1952), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1888), 3);
    add_background_object(create_fdlabwall1_3524(6016, 1920), 3);
    add_background_object(create_fdlabwall2_3525(6016, 1792), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1792), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1856), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1920), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1984), 3);
    add_background_object(create_fdlabwall1_3524(5888, 1664), 3);
    add_background_object(create_fdlabwall2_3525(6016, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1600), 3);
    add_background_object(create_fdlabfloor8_3533(5856, 1664), 3);
    add_background_object(create_fdlabfloor8_3533(5856, 1728), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1504), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1440), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1376), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1312), 3);
    add_background_object(create_fdlabfloor4_3526(5632, 1248), 3);
    add_background_object(create_fdlabwall1_3524(6016, 1408), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1408), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 1472), 3);
    add_background_object(create_fdlabwall3_3534(5760, 1056), 3);
    add_background_object(create_fdlabwall3_3534(5888, 1056), 3);
    add_background_object(create_fdlabwall3_3534(6016, 1056), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(6080, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 1216), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 1216), 3);
    add_background_object(create_fdlabfloor3_3543(5632, 1216), 3);
    add_background_object(create_fdlabfloor3_3543(5856, 1376), 3);
    add_background_object(create_fdlabfloor1_3530(6016, 1376), 3);
    add_background_object(create_fdlabwall2_3525(6016, 1664), 3);
    add_background_object(create_fdlabfloor3_3543(5856, 1632), 3);
    add_background_object(create_fdlabfloor2_3537(5952, 1632), 3);
    add_background_object(create_fdlabfloor10_3535(5952, 1664), 3);
    add_background_object(create_fdlabfloor9_3540(5984, 1664), 3);
    add_background_object(create_fdlabfloor10_3535(5856, 1792), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 1792), 3);
    add_background_object(create_fdlabfloor2_3537(5984, 1792), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 1792), 3);
    add_background_object(create_fdlabfloor11_3528(5888, 1632), 3);
    add_background_object(create_fdcurve3_3547(5888, 1824), 3);
    add_background_object(create_fdlabfloor4_3526(5504, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(5504, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(5504, 1632), 3);
    add_background_object(create_fdlabfloor2_3537(5632, 1856), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 1632), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 1632), 3);
    add_background_object(create_fdlabfloor3_3543(5504, 1632), 3);
    add_background_object(create_fdlabfloor9_3540(5632, 1632), 3);
    add_background_object(create_fdlabfloor1_3530(5888, 1376), 3);
    add_background_object(create_fdlabfloor7_3539(5856, 1408), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 1408), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 1408), 3);
    add_background_object(create_fdlabfloor2_3537(5984, 1408), 3);
    add_background_object(create_fdlabfloor3_3543(5600, 1856), 3);
    add_background_object(create_fdlabfloor4_3526(5504, 1824), 3);
    add_background_object(create_fdlabfloor7_3539(5504, 1888), 3);
    add_background_object(create_fdlabfloor5_3538(5600, 1888), 3);
    add_background_object(create_fdlabfloor11_3528(5536, 1888), 3);
    add_background_object(create_fdlabfloor11_3528(5536, 1856), 3);
    add_background_object(create_fdlabwall1_3524(0, 1248), 3);
    add_object(create_objecttransporterstart_3428(-112, 160), 3);
    add_object(create_objecttransporterstart_3428(1760, 768), 3);
    add_object(create_objecttransporterstart_3428(-200, 2200), 3);
    add_object(create_objecttransporterstart_3428(5032, 776), 3);
    add_object(create_objecttransporterstart_3428(4736, 496), 3);
    add_object(create_objecttransporterstart_3428(1760, 328), 3);
    add_object(create_objecttransporterstart_3428(4032, 1992), 3);
    add_object(create_objecttransporterstart_3428(640, 928), 3);
    add_object(create_objecttransporterstart_3428(640, 224), 3);
    add_object(create_objecttransporterstart_3428(832, 416), 3);
    add_object(create_objecttransporterstart_3428(2176, 2120), 3);
    add_object(create_enemysunflora_2983(1760, 1040), 3);
    add_object(create_playerstartingpoint_375(21, 157), 3);
    add_object(create_objecttransporterwave_3430(-368, 1216), 3);
    add_object(create_objecttransporternode90_3444(-200, 2136), 3);
    add_object(create_objecttransporternode180_3442(-264, 2200), 3);
    add_object(create_objecttransporternode270_3433(-200, 2264), 3);
    add_object(create_objecttransporternode0_3431(-136, 2200), 3);
    add_object(create_hazardspiralsparkmaker_3438(-56, 2164), 3);
    add_object(create_fdspiralsparktowerlight_3439(-48, 2240), 3);
    add_object(create_fdspiralsparktowerlight_3439(-48, 2272), 3);
    add_object(create_fdspiralsparktowerlight_3439(-48, 2304), 3);
    add_object(create_enemybuoybuoy_2434(3296, 2032), 3);
    add_object(create_bubblepatch_824(-304, 2343), 3);
    add_object(create_enemysleepgas_2911(-316, 1532), 3);
    add_object(create_objecttransporterstart2_3432(-202, 2206), 3);
    add_object(create_objecttransporterstart2_3432(1758, 766), 3);
    add_object(create_objecttransporternode270_3433(1760, 792), 3);
    add_object(create_objecttransporter_3360(1760, 1728), 3);
    add_object(create_laddertop_374(1860, 1559), 3);
    add_object(create_objecttransporternode0_3431(-104, 160), 3);
    add_object(create_objecttransporternode270_3433(320, 160), 3);
    add_object(create_objecttransporter_3360(320, 704), 3);
    add_object(create_enemyaxleturret_2215(512, 608), 3);
    add_object(create_enemyaxleturret2_2216(512, 608), 3);
    add_object(create_enemyaxleturret_2215(736, 608), 3);
    add_object(create_enemyaxleturret2_2216(736, 608), 3);
    add_object(create_enemyaxleturret_2215(1024, 488), 3);
    add_object(create_enemyaxleturret2_2216(1024, 488), 3);
    add_object(create_switchcorkscrewdoor_3552(2624, 1648), 3);
    add_object(create_corkscrewdoor_3553(2671, 1711), 3);
    add_object(create_corkscrewdoor_3553(2607, 1935), 3);
    add_object(create_switchcorkscrewdoor_3552(2752, 1840), 3);
    add_object(create_levelelectriccrusherbolt_3554(4064, 1600), 3);
    add_object(create_levelelectriccrusherbolt_3554(3936, 1600), 3);
    add_object(create_levelelectriccrusherbolt_3554(4192, 1568), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelfdpushplatform_3555(3424, 1952), 3);
    add_object(create_levelelectriccrusher_3556(4192, 1568), 3);
    add_object(create_levelelectriccrusher_3556(4064, 1600), 3);
    add_object(create_levelelectriccrusher_3556(3936, 1600), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelfdpushplatform_3555(3744, 1440), 3);
    add_object(create_levelelectriccrusherbolt_3554(4512, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3554(4384, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3554(4640, 1856), 3);
    add_object(create_enemylimiter_367(4133, 1970), 3);
    add_object(create_enemylimiter_367(4341, 1970), 3);
    add_object(create_levelelectriccrusher_3556(4768, 1856), 3);
    add_object(create_levelelectriccrusherbolt_3554(4768, 1856), 3);
    add_object(create_levelelectriccrusher_3556(4384, 1856), 3);
    add_object(create_levelelectriccrusher_3556(4512, 1856), 3);
    add_object(create_levelelectriccrusher_3556(4640, 1856), 3);
    add_object(create_levelelectriccrusher_3556(4768, 1536), 3);
    add_object(create_levelelectriccrusherbolt_3554(4768, 1536), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_levelfdpushplatform_3555(5024, 1888), 3);
    add_object(create_yellowspringup_451(4416, 1376), 3);
    add_object(create_switchcorkscrewdoor_3552(4608, 1328), 3);
    add_object(create_corkscrewdoor_3553(4335, 1167), 3);
    add_object(create_laddertop_374(4156, 1751), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1216), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1248), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1280), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1376), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1408), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1440), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1472), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1504), 3);
    add_object(create_hazardspiralsparkmaker_3438(4672, 1076), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1152), 3);
    add_object(create_fdspiralsparktowerlight_3439(4680, 1184), 3);
    add_object(create_monitorrings_424(1904, 352), 3);
    add_object(create_objectcrystal_296(2053, 530), 3);
    add_object(create_objectcrystal_296(2053, 498), 3);
    add_object(create_objectcrystal_296(2053, 466), 3);
    add_object(create_objectcrystal_296(2053, 434), 3);
    add_object(create_objectcrystal_296(381, 586), 3);
    add_object(create_objectcrystal_296(421, 586), 3);
    add_object(create_objectcrystal_296(381, 626), 3);
    add_object(create_objectcrystal_296(421, 626), 3);
    add_object(create_objectcrystal_296(605, 586), 3);
    add_object(create_objectcrystal_296(645, 586), 3);
    add_object(create_objectcrystal_296(605, 626), 3);
    add_object(create_objectcrystal_296(645, 626), 3);
    add_object(create_objectcrystal_296(1405, 586), 3);
    add_object(create_objectcrystal_296(1445, 586), 3);
    add_object(create_objectcrystal_296(1405, 626), 3);
    add_object(create_objectcrystal_296(1445, 626), 3);
    add_object(create_objectcrystal_296(1629, 586), 3);
    add_object(create_objectcrystal_296(1669, 586), 3);
    add_object(create_objectcrystal_296(1629, 626), 3);
    add_object(create_objectcrystal_296(1669, 626), 3);
    add_object(create_enemyslime_759(2503, 1653), 3);
    add_object(create_enemyslime_759(2423, 1653), 3);
    add_object(create_enemylimiter_367(2373, 1650), 3);
    add_object(create_enemylimiter_367(2581, 1650), 3);
    add_object(create_enemybuoybuoy_2434(4528, 1064), 3);
    add_object(create_enemybuoybuoy_2434(2656, 1848), 3);
    add_object(create_enemybuoybuoy_2434(1808, 1608), 3);
    add_object(create_enemybuoybuoy_2434(1720, 1520), 3);
    add_object(create_enemybuoybuoy_2434(4872, 1512), 3);
    add_object(create_enemybuoybuoy_2434(4952, 1608), 3);
    add_object(create_enemybuoybuoy_2434(4896, 1728), 3);
    add_object(create_monitorcrate_426(2880, 1632), 3);
    add_object(create_monitorkeystone_581(2848, 1632), 3);
    add_object(create_objecttransporter_3360(3584, 1536), 3);
    add_object(create_enemyelitespawner_3361(3583, 1535), 3);
    add_object(create_enemytankbot_2843(3583, 1497), 3);
    add_object(create_objecttransporter_3360(3904, 1024), 3);
    add_object(create_enemyelitespawner_3361(3903, 1023), 3);
    add_object(create_enemytankbot_2843(3903, 985), 3);
    add_object(create_enemysunflora_2983(4512, 1296), 3);
    add_object(create_enemylimiter_367(3493, 1522), 3);
    add_object(create_enemylimiter_367(3701, 1522), 3);
    add_object(create_enemylimiter_367(3813, 1010), 3);
    add_object(create_enemylimiter_367(4021, 1010), 3);
    add_object(create_enemybuoybuoy_2434(3264, 1848), 3);
    add_object(create_enemybuoybuoy_2434(3296, 1744), 3);
    add_object(create_enemybuoybuoy_2434(3336, 1640), 3);
    add_object(create_objectpetal_319(4729, 1649), 3);
    add_object(create_objectpetal_319(4769, 1649), 3);
    add_object(create_objectpetal_319(4809, 1649), 3);
    add_object(create_objecttransporter_3360(640, 704), 3);
    add_object(create_enemyelitespawner_3361(639, 703), 3);
    add_object(create_enemyelitemask_2527(5716, 2432), 3);
    add_object(create_enemyelite_2526(5719, 2431), 3);
    add_object(create_bossrobosquidleftarm_2771(5484, 820), 3);
    add_object(create_bossrobosquidleftarm_2771(5476, 836), 3);
    add_object(create_bossrobosquidleftarm_2771(5460, 852), 3);
    add_object(create_bossrobosquidleftarm_2771(5444, 868), 3);
    add_object(create_bossrobosquidleftarm_2771(5428, 884), 3);
    add_object(create_bossrobosquidleftarm_2771(5420, 900), 3);
    add_object(create_bossrobosquidleftarm_2771(5428, 916), 3);
    add_object(create_bossrobosquidrightarm_2772(5524, 820), 3);
    add_object(create_bossrobosquidrightarm_2772(5532, 836), 3);
    add_object(create_bossrobosquidrightarm_2772(5548, 852), 3);
    add_object(create_bossrobosquidrightarm_2772(5564, 868), 3);
    add_object(create_bossrobosquidrightarm_2772(5580, 884), 3);
    add_object(create_bossrobosquidrightarm_2772(5588, 900), 3);
    add_object(create_bossrobosquidrightarm_2772(5580, 916), 3);
    add_object(create_bossrobosquidglass_2773(5504, 783), 3);
    add_object(create_bossrobosquid_2774(5504, 783), 3);
    add_object(create_enemylimiter_367(5333, 746), 3);
    add_object(create_enemylimiter_367(5693, 754), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_levelfdpushplatform_3555(4896, 1280), 3);
    add_object(create_bossrobosquidjet_2775(-452, 1112), 3);
    add_object(create_objecttransporter_3360(5376, 576), 3);
    add_object(create_objecttransporter_3360(5568, 576), 3);
    add_object(create_objecttransporter_3360(5504, 960), 3);
    add_object(create_enemyelitespawner_3361(5375, 575), 3);
    add_object(create_enemyelitespawner_3361(5567, 575), 3);
    add_object(create_enemylimiter_367(5717, 946), 3);
    add_object(create_enemylimiter_367(5317, 946), 3);
    add_object(create_objecttransporternode180_3442(5032, 480), 3);
    add_object(create_objecttransporternode270_3433(4864, 480), 3);
    add_object(create_objecttransporter_3360(4864, 640), 3);
    add_object(create_objecttransporter_3360(4736, 832), 3);
    add_object(create_objecttransporternode270_3433(4736, 528), 3);
    add_object(create_objecttransporterstart2_3432(5030, 774), 3);
    add_object(create_objecttransporterstart2_3432(4734, 494), 3);
    add_object(create_objectcrystal_296(4933, 1234), 3);
    add_object(create_objectcrystal_296(4893, 1234), 3);
    add_object(create_objectcrystal_296(4853, 1234), 3);
    add_object(create_objectcrystal_296(4933, 1170), 3);
    add_object(create_objectcrystal_296(4893, 1170), 3);
    add_object(create_objectcrystal_296(4853, 1170), 3);
    add_object(create_objectcrystal_296(4933, 1106), 3);
    add_object(create_objectcrystal_296(4893, 1106), 3);
    add_object(create_objectcrystal_296(4853, 1106), 3);
    add_object(create_objectcrystal_296(4933, 1042), 3);
    add_object(create_objectcrystal_296(4893, 1042), 3);
    add_object(create_objectcrystal_296(4853, 1042), 3);
    add_object(create_objectcrystal_296(4933, 978), 3);
    add_object(create_objectcrystal_296(4893, 978), 3);
    add_object(create_objectcrystal_296(4853, 978), 3);
    add_object(create_objectcrystal_296(5277, 706), 3);
    add_object(create_objectcrystal_296(5293, 690), 3);
    add_object(create_objectcrystal_296(5309, 674), 3);
    add_object(create_objectcrystal_296(5325, 658), 3);
    add_object(create_objectcrystal_296(5685, 658), 3);
    add_object(create_objectcrystal_296(5701, 674), 3);
    add_object(create_objectcrystal_296(5717, 690), 3);
    add_object(create_objectcrystal_296(5733, 706), 3);
    add_object(create_objecttransporterstart2_3432(1758, 326), 3);
    add_object(create_objecttransporternode270_3433(1760, 352), 3);
    add_object(create_lockedlabdoorbarrier_3557(3880, 1920), 3);
    add_object(create_objectcrystal_296(693, 1226), 3);
    add_object(create_objectcrystal_296(725, 1258), 3);
    add_object(create_objectcrystal_296(757, 1290), 3);
    add_object(create_objectcrystal_296(789, 1322), 3);
    add_object(create_objectcrystal_296(821, 1354), 3);
    add_object(create_objectcrystal_296(853, 1386), 3);
    add_object(create_objectcrystal_296(885, 1418), 3);
    add_object(create_objectcrystal_296(917, 1450), 3);
    add_object(create_objectcrystal_296(949, 1482), 3);
    add_object(create_objectcrystal_296(981, 1514), 3);
    add_object(create_objectcrystal_296(1013, 1546), 3);
    add_object(create_objectcrystal_296(1045, 1578), 3);
    add_object(create_objectcrystal_296(1077, 1610), 3);
    add_object(create_objectcrystal_296(1109, 1642), 3);
    add_object(create_objectcrystal_296(1141, 1674), 3);
    add_object(create_objecttransporterstart2_3432(4030, 1990), 3);
    add_object(create_objecttransporternode270_3433(4032, 2016), 3);
    add_object(create_objecttransporter_3360(4032, 2432), 3);
    add_object(create_enemyslime_759(4439, 2421), 3);
    add_object(create_enemyslime_759(4319, 2421), 3);
    add_object(create_enemylimiter_367(4117, 2418), 3);
    add_object(create_enemyslime_759(4519, 2421), 3);
    add_object(create_enemyslime_759(4607, 2421), 3);
    add_object(create_enemyslime_759(4671, 2421), 3);
    add_object(create_objecttransporter_3360(1472, 1088), 3);
    add_object(create_objecttransporterstart2_3432(638, 926), 3);
    add_object(create_objecttransporternode270_3433(1472, 928), 3);
    add_object(create_switchcorkscrewdoor_3552(2112, 1072), 3);
    add_object(create_corkscrewdoor_3553(2159, 1135), 3);
    add_object(create_switchcorkscrewdoor_3552(2880, 1040), 3);
    add_object(create_corkscrewdoor_3553(2575, 1103), 3);
    add_object(create_objecttransporternode0_3431(680, 928), 3);
    add_object(create_yellowspringup_451(416, 1200), 3);
    add_object(create_monitor1up_427(3712, 608), 3);
    add_object(create_enemybuoybuoy_2434(568, 1096), 3);
    add_object(create_enemybuoybuoy_2434(504, 984), 3);
    add_object(create_monitorkeystone_581(2880, 920), 3);
    add_object(create_monitorkeystone_581(2784, 920), 3);
    add_object(create_yellowspringup_451(2400, 1216), 3);
    add_object(create_fdplatform_3558(2848, 952), 3);
    add_object(create_yellowspringup_451(4384, 1376), 3);
    add_object(create_lockedlabdoorbarrier_3557(1256, 1600), 3);
    add_object(create_lockedlabdoorbarrier_3557(2408, 2048), 3);
    add_object(create_objecttransporternode270_3433(1472, 1184), 3);
    add_object(create_objecttransporternode180_3442(1760, 1184), 3);
    add_object(create_objecttransporter_3360(1472, 1728), 3);
    add_object(create_enemybuoybuoy_2434(1352, 1624), 3);
    add_object(create_enemybuoybuoy_2434(1560, 1624), 3);
    add_object(create_enemyslime_759(1799, 1077), 3);
    add_object(create_enemyslime_759(1719, 1077), 3);
    add_object(create_enemylimiter_367(1573, 1074), 3);
    add_object(create_enemylimiter_367(2037, 1074), 3);
    add_object(create_enemyslime_759(1879, 1077), 3);
    add_object(create_enemyslime_759(1951, 1077), 3);
    add_object(create_objecttransporterstart2_3432(-106, 158), 3);
    add_object(create_objecttransporterstart2_3432(646, 222), 3);
    add_object(create_objecttransporternode270_3433(640, 248), 3);
    add_object(create_objecttransporter_3360(480, 320), 3);
    add_object(create_objecttransporternode270_3433(480, 32), 3);
    add_object(create_objecttransporternode180_3442(832, 32), 3);
    add_object(create_objecttransporterstart2_3432(838, 414), 3);
    add_object(create_monitorwoodshield_342(560, 288), 3);
    add_object(create_objectcrystal_296(565, 170), 3);
    add_object(create_objectcrystal_296(589, 170), 3);
    add_object(create_objectcrystal_296(565, 202), 3);
    add_object(create_objectcrystal_296(589, 202), 3);
    add_object(create_objectcrystal_296(565, 234), 3);
    add_object(create_objectcrystal_296(589, 234), 3);
    add_object(create_objectcrystal_296(565, 266), 3);
    add_object(create_objectcrystal_296(589, 266), 3);
    add_object(create_objecttransporternode270_3433(1760, 1312), 3);
    add_object(create_objecttransporternode180_3442(2176, 1312), 3);
    add_object(create_objecttransporterstart2_3432(2174, 2118), 3);
    add_object(create_fdplatform_3558(2848, 2072), 3);
    add_object(create_objectkeycard_2665(2808, 2048), 3);
    add_object(create_objectkeycard_2665(2864, 2048), 3);
    add_object(create_monitorcrate_426(3232, 2272), 3);
    add_object(create_monitorcrate_426(3264, 2272), 3);
    add_object(create_monitorcrate_426(3296, 2272), 3);
    add_object(create_monitorcrate_426(3328, 2272), 3);
    add_object(create_monitorcrate_426(3360, 2272), 3);
    add_object(create_monitorcrate_426(3392, 2272), 3);
    add_object(create_enemyslime_759(4807, 2421), 3);
    add_object(create_enemycoilpiece1_1766(5208, 2304), 3);
    add_object(create_enemycoilpiece3_1767(5207, 2304), 3);
    add_object(create_enemycoilpiece2_1768(5208, 2304), 3);
    add_object(create_enemycoilpiece4_1769(5207, 2304), 3);
    add_object(create_enemycoil_1770(5208, 2304), 3);
    add_object(create_enemylimiter_367(4133, 2322), 3);
    add_object(create_enemylimiter_367(4109, 2322), 3);
    add_object(create_enemycoilhead_1797(5208, 2264), 3);
    add_object(create_enemylimiter_367(5621, 2306), 3);
    add_object(create_enemylimiter_367(5597, 2306), 3);
    add_object(create_enemycoilflip_1771(5208, 2304), 3);
    add_object(create_enemycoilpiece1_1766(5496, 2432), 3);
    add_object(create_enemycoilpiece3_1767(5495, 2432), 3);
    add_object(create_enemycoilpiece2_1768(5496, 2432), 3);
    add_object(create_enemycoilpiece4_1769(5495, 2432), 3);
    add_object(create_enemycoilhead_1797(5496, 2392), 3);
    add_object(create_enemycoil_1770(5496, 2432), 3);
    add_object(create_enemylimiter_367(5429, 2418), 3);
    add_object(create_enemylimiter_367(5405, 2418), 3);
    add_object(create_enemylimiter_367(5221, 2418), 3);
    add_object(create_enemylimiter_367(5197, 2418), 3);
    add_object(create_enemycoilpiece1_1766(5104, 2432), 3);
    add_object(create_enemycoilpiece3_1767(5103, 2432), 3);
    add_object(create_enemycoilpiece2_1768(5104, 2432), 3);
    add_object(create_enemycoilpiece4_1769(5103, 2432), 3);
    add_object(create_enemycoilhead_1797(5104, 2392), 3);
    add_object(create_enemycoil_1770(5104, 2432), 3);
    add_object(create_enemyslug_1198(4223, 1972), 3);
    add_object(create_enemylimiter_367(4837, 1970), 3);
    add_object(create_enemylimiter_367(5109, 1970), 3);
    add_object(create_enemyslug_1198(4991, 1972), 3);
    add_object(create_redspringright_458(5024, 2176), 3);
    add_object(create_redspringright_458(5024, 2208), 3);
    add_object(create_objectpetal_319(5169, 2209), 3);
    add_object(create_objectpetal_319(5265, 2209), 3);
    add_object(create_objectpetal_319(5361, 2209), 3);
    add_object(create_objectpetal_319(5457, 2209), 3);
    add_object(create_enemysunflora_2983(5136, 592), 3);
    add_object(create_enemysunflora_2983(5472, 528), 3);
    add_object(create_enemysunflora_2983(5360, 912), 3);
    add_object(create_enemysunflora_2983(5648, 912), 3);
    add_object(create_enemyslime_759(2255, 1205), 3);
    add_object(create_enemyslime_759(2327, 1205), 3);
    add_object(create_enemylimiter_367(2389, 1202), 3);
    add_object(create_enemylimiter_367(2197, 1202), 3);
    add_object(create_enemyslime_759(2775, 1045), 3);
    add_object(create_enemylimiter_367(2845, 1042), 3);
    add_object(create_enemylimiter_367(2733, 1042), 3);
    add_object(create_enemysunflora_2983(2832, 2128), 3);
    add_object(create_monitorcrate_426(2832, 2040), 3);
    add_object(create_objectcrystal_296(4589, 1250), 3);
    add_object(create_objectcrystal_296(4621, 1250), 3);
    add_object(create_objectcrystal_296(4605, 1274), 3);
    add_object(create_objectcrystal_296(4621, 1298), 3);
    add_object(create_objectcrystal_296(4589, 1298), 3);
    add_object(create_objectcrystal_296(4021, 1106), 3);
    add_object(create_objectcrystal_296(4061, 1106), 3);
    add_object(create_objectcrystal_296(4101, 1106), 3);
    add_object(create_objectcrystal_296(4021, 1170), 3);
    add_object(create_objectcrystal_296(4061, 1170), 3);
    add_object(create_objectcrystal_296(4101, 1170), 3);
    add_object(create_objectcrystal_296(4021, 1234), 3);
    add_object(create_objectcrystal_296(4061, 1234), 3);
    add_object(create_objectcrystal_296(4101, 1234), 3);
    add_object(create_objectcrystal_296(4021, 1290), 3);
    add_object(create_objectcrystal_296(4061, 1290), 3);
    add_object(create_objectcrystal_296(4101, 1290), 3);
    add_object(create_levelelectriccrusher_3556(5728, 2088), 3);
    add_object(create_levelelectriccrusherbolt_3554(5728, 2088), 3);
    add_object(create_levelelectriccrusher_3556(5728, 1568), 3);
    add_object(create_levelelectriccrusherbolt_3554(5728, 1568), 3);
    add_object(create_enemyaxleturret_2215(5648, 1760), 3);
    add_object(create_enemyaxleturret2_2216(5648, 1760), 3);
    add_object(create_enemyaxleturret_2215(5872, 1536), 3);
    add_object(create_enemyaxleturret2_2216(5872, 1536), 3);
    add_object(create_redspringup_457(5952, 2256), 3);
    add_object(create_objecttransporter_3360(5568, 1856), 3);
    add_object(create_enemyelitespawner_3361(5567, 1855), 3);
    add_object(create_enemytankbot_2843(5567, 1817), 3);
    add_object(create_enemylimiter_367(5541, 1842), 3);
    add_object(create_enemylimiter_367(5685, 1842), 3);
    add_object(create_enemytankbot_2843(5911, 2233), 3);
    add_object(create_enemylimiter_367(5861, 2258), 3);
    add_object(create_enemylimiter_367(5973, 2258), 3);
    add_object(create_enemytankbot_2843(5615, 2201), 3);
    add_object(create_enemylimiter_367(5685, 2226), 3);
    add_object(create_enemylimiter_367(5573, 2226), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdlabfloor12_3536(1952, 1536), 4);
    add_background_object(create_fdlabfloor12_3536(2176, 1536), 4);
    add_background_object(create_fdlabfloor4_3526(2624, 1696), 4);
    add_background_object(create_fdlabfloor17_3559(2624, 1696), 4);
    add_background_object(create_fdlabfloor8_3533(2592, 1696), 4);
    add_background_object(create_fdlabfloor4_3526(2560, 1696), 4);
    add_background_object(create_fdlabfloor4_3526(2560, 1824), 4);
    add_background_object(create_fdlabfloor4_3526(2560, 1888), 4);
    add_background_object(create_fdlabwall1_3524(2432, 1824), 4);
    add_background_object(create_fdlabfloor17_3559(2560, 1920), 4);
    add_background_object(create_fdlabwall2_3525(2432, 1696), 4);
    add_background_object(create_fdlabfloor4_3526(2560, 1760), 4);
    add_background_object(create_fdlabfloor17_3559(4288, 1152), 4);
    add_background_object(create_fdlabfloor12_3536(3136, 1408), 4);
    add_background_object(create_fdlabfloor12_3536(3904, 2048), 4);
    add_background_object(create_fdlabfloor12_3536(1664, 1728), 4);
    add_background_object(create_fdlabwall1_3524(1984, 1120), 4);
    add_background_object(create_fdlabfloor17_3559(2112, 1120), 4);
    add_background_object(create_fdlabwall1_3524(2432, 1088), 4);
    add_background_object(create_fdlabfloor4_3526(2528, 1088), 4);
    add_background_object(create_fdlabfloor8_3533(2432, 1088), 4);
    add_background_object(create_fdlabfloor4_3526(2528, 1152), 4);
    add_background_object(create_fdlabfloor8_3533(2432, 1152), 4);
    add_background_object(create_fdlabfloor17_3559(2528, 1088), 4);
    add_background_object(create_fdlabfloor12_3536(1280, 1728), 4);
    add_background_object(create_fdlabwall1_3524(4160, 1056), 4);
    add_background_object(create_fdlabfloor12_3536(4192, 1344), 4);
    add_background_object(create_fdlabfloor12_3536(4176, 2432), 4);
    add_background_object(create_fdlabfloor12_3536(4960, 2432), 4);
    add_background_object(create_fdlabfloor12_3536(6112, 1376), 4);
    add_object(create_labdoorfront_3523(1928, 1472), 4);
    add_object(create_lockedlabdoorfront_3560(3880, 1984), 4);
    add_object(create_lockeddoorseal_2694(3884, 2000), 4);
    add_object(create_labdoorfront_3523(2152, 1472), 4);
    add_object(create_lockedlabdoorfront_3560(1256, 1664), 4);
    add_object(create_lockeddoorseal_2694(1260, 1680), 4);
    add_object(create_lockedlabdoorfront_3560(2408, 2112), 4);
    add_object(create_lockeddoorseal_2694(2412, 2128), 4);
    add_object(create_labdoorfront_3523(1640, 1664), 4);
    add_object(create_labdoorfront_3523(4152, 2368), 4);
    add_object(create_labdoorfront_3523(4168, 1280), 4);
    add_object(create_labdoorfront_3523(4936, 2368), 4);
    add_object(create_labdoorfront_3523(6088, 1312), 4);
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
    add_object(create_cameralimitbossleft_438(5504, 120), 5);
    add_object(create_cameralimitbossright_439(5823, 120), 5);
    add_object(create_cameralimitbosstop_440(5664, 96), 5);
    add_object(create_cameratriggerboss_441(5656, 32), 5);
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
    add_object(create_basementlight_3561(-200, 897), 5);
    add_object(create_cameralimitbossbottom_437(160, 735), 5);
    add_object(create_cameralimitbossbottom_437(480, 735), 5);
    add_object(create_cameralimitbossbottom_437(800, 735), 5);
    add_object(create_cameralimitbossbottom_437(1784, 1759), 5);
    add_object(create_cameralimitbossbottom_437(5664, 135), 5);
    add_object(create_cameralimitbossright_439(2151, 416), 5);
    add_object(create_cameralimitbossright_439(2151, 608), 5);
    add_object(create_cameralimitbossbottom_437(3144, 2335), 5);
    add_object(create_cameralimitbossbottom_437(3360, 2335), 5);
    add_object(create_cameralimitbossbottom_437(4296, 2015), 5);
    add_object(create_cameralimitbossbottom_437(4576, 2015), 5);
    add_object(create_cameralimitbossbottom_437(4896, 2015), 5);
    add_object(create_cameralimitbossright_439(5119, 1896), 5);
    add_object(create_cameralimitbossright_439(5119, 1656), 5);
    add_object(create_cameralimitbossbottom_437(4128, 1391), 5);
    add_object(create_cameralimitbossbottom_437(4448, 1391), 5);
    add_object(create_cameralimitbossright_439(5119, 1416), 5);
    add_object(create_cameralimitbossright_439(2151, 248), 5);
    add_object(create_cameralimitbossbottom_437(5304, 991), 5);
    add_object(create_cameralimitbossbottom_437(5624, 991), 5);
    add_object(create_cameralimitbossbottom_437(5944, 991), 5);
    add_object(create_cameralimitbossbottom_437(6080, 991), 5);
    add_object(create_cameralimitbossright_439(6143, 864), 5);
    add_object(create_cameralimitbossright_439(6143, 632), 5);
    add_object(create_cameralimitbossright_439(6143, 408), 5);
    add_object(create_cameralimitbossbottom_437(1480, 1759), 5);
    add_object(create_cameralimitbossbottom_437(1184, 1759), 5);
    add_object(create_cameralimitbosstop_440(512, 864), 5);
    add_object(create_cameralimitbossleft_438(384, 984), 5);
    add_object(create_cameralimitbossleft_438(384, 1168), 5);
    add_object(create_cameralimitbosstop_440(832, 864), 5);
    add_object(create_cameralimitbosstop_440(1152, 864), 5);
    add_object(create_cameralimitbosstop_440(2840, 864), 5);
    add_object(create_cameralimitbosstop_440(2520, 864), 5);
    add_object(create_cameralimitbossright_439(2943, 984), 5);
    add_object(create_cameralimitbossbottom_437(2456, 2239), 5);
    add_object(create_cameralimitbossbottom_437(2176, 2239), 5);
    add_object(create_cameralimitbossbottom_437(2768, 2239), 5);
    add_object(create_cameralimitbossleft_438(2048, 2120), 5);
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
    add_object(create_guikeycards_2695(38, 231), 6);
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
    loop_slug_running = false;
    loop_slug_index = 0;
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
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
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
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_67, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_67, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_67, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_67, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_67, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_67, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_67, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_67, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_67, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_67, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_67, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_67, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_67, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_67, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_67, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_67, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_67, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_67, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_67, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_67, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_67, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_67, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_67, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_67, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_67, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_67, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_67, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_67, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_67, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_67, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_67, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_67, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_67, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_67, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_67, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_67, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_67, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_67, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_67, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_67, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_67, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_67, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_67, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_67, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_67, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_67, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_67, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_67, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_67, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_67, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_67, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_2105_67 = loop_count;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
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
    not_always_1923_67 = loop_count;
    not_always_1544_67 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_1547_67 = loop_count;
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
    not_always_1505_13 = loop_count;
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
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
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
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1922_67 = loop_count;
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
    not_always_1582_65 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1924_67 = loop_count;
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
    not_always_1748_44 = loop_count;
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
    not_always_1848_14 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_1953_65 = false;
    once_condition_35_13 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_15247()
{
    // event 2384_68
    {
        if (!(group_pause_1)) goto event_2384_68_end;
        if (!((global_values->get(1)) == (5))) goto event_2384_68_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        bossmserprightclaw_3596_instances.clear_selection();
        for (ObjectIterator it(bossmserprightclaw_3596_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmserpleftclaw_3601_instances.clear_selection();
        for (ObjectIterator it(bossmserpleftclaw_3601_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossburstshot_3572_instances.clear_selection();
        for (ObjectIterator it(bossburstshot_3572_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectfireball_3573_instances.clear_selection();
        for (ObjectIterator it(effectfireball_3573_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmserplasersight_3578_instances.clear_selection();
        for (ObjectIterator it(bossmserplasersight_3578_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole1_3520_instances.clear_selection();
        for (ObjectIterator it(fdconsole1_3520_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fdconsole2_3521_instances.clear_selection();
        for (ObjectIterator it(fdconsole2_3521_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorfront_3560_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockedlabdoorback_3522_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3522_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorfront_3523_instances.clear_selection();
        for (ObjectIterator it(labdoorfront_3523_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        labdoorback_3516_instances.clear_selection();
        for (ObjectIterator it(labdoorback_3516_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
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
        switchcorkscrewdoor_3552_instances.clear_selection();
        for (ObjectIterator it(switchcorkscrewdoor_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelelectriccrusherbolt_3554_instances.clear_selection();
        for (ObjectIterator it(levelelectriccrusherbolt_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2384_68_end: ;
}
void Frames::loop_weaponpause_68()
{
    event_func_15247();
    event_func_4717();
}
void Frames::loop_spawndebris_68()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_12073();
    event_func_9983();
    event_func_9100();
}
void Frames::event_func_15248()
{
    // event 2346_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2346_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2346_68_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6_ogg_195, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2346_68_end: ;
}
void Frames::event_func_15249()
{
    // event 2347_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2347_68_end;
        bossmserphead_3600_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3600_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3600_instances.has_selection()) goto event_2347_68_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6b_ogg_237, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2347_68_end: ;
}
void Frames::loop_play_music_4_68()
{
    event_func_15248();
    event_func_15249();
}
void Frames::event_func_15250()
{
    // event 2348_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2348_68_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10b_ogg_236, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2348_68_end: ;
}
void Frames::loop_play_music_5_68()
{
    event_func_15250();
}
void Frames::loop_wrapper_sound_kick1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_sound_dig2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_unlock_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_process_call_reset_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_sound_attack1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
