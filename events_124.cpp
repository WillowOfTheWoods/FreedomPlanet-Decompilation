#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10116()
{
    // event 1668_39
    {
        if (!(group_main_engine_1)) goto event_1668_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1668_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1668_39_end: ;
}
void Frames::event_func_10117()
{
    // event 1669_39
    {
        if (!(group_main_engine_1)) goto event_1669_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1669_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%360);
        }
    }
    event_1669_39_end: ;
}
void Frames::event_func_10118()
{
    // event 1670_39
    {
        if (!(group_main_engine_1)) goto event_1670_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1670_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1670_39_end: ;
}
void Frames::event_func_10119()
{
    // event 1671_39
    {
        if (!(group_main_engine_1)) goto event_1671_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (20))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1671_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1671_39_end: ;
}
void Frames::event_func_10120()
{
    // event 1672_39
    {
        if (!(group_main_engine_1)) goto event_1672_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1672_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1672_39_end: ;
}
void Frames::event_func_10121()
{
    // event 1673_39
    {
        if (!(group_main_engine_1)) goto event_1673_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1673_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        FrameObject * single_instance_1673_39_0; single_instance_1673_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybuoybullet_2340(parent->x + 10, parent->y + -10), parent->layer);
                if (single_instance_1673_39_0 == NULL)
                    single_instance_1673_39_0 = new_obj;
            }
        }
        if (single_instance_1673_39_0 == NULL) {
            single_instance_1673_39_0 = add_object(create_enemybuoybullet_2340(0, 0), 0);
            single_instance_1673_39_0->destroy();
        }
        media.play_id(SOUND_ZAPPER_60, -1, 1);
        FrameObject * single_instance_1673_39_1; single_instance_1673_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybuoybullet2_2341(parent->x + -10, parent->y + -10), parent->layer);
                if (single_instance_1673_39_1 == NULL)
                    single_instance_1673_39_1 = new_obj;
            }
        }
        if (single_instance_1673_39_1 == NULL) {
            single_instance_1673_39_1 = add_object(create_enemybuoybullet2_2341(0, 0), 0);
            single_instance_1673_39_1->destroy();
        }
    }
    event_1673_39_end: ;
}
void Frames::event_func_10122()
{
    // event 1674_39
    {
        if (!(group_main_engine_1)) goto event_1674_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1674_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1674_39_end: ;
}
void Frames::event_func_10123()
{
    // event 1675_39
    {
        if (!(group_main_engine_1)) goto event_1675_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (80))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1675_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(8, -60);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1675_39_end: ;
}
void Frames::event_func_10124()
{
    // event 1676_39
    {
        if (!(group_main_engine_1)) goto event_1676_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (4))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1676_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1676_39_end: ;
}
void Frames::event_func_10125()
{
    // event 1677_39
    {
        if (!(group_main_engine_1)) goto event_1677_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1677_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1677_39_end: ;
}
void Frames::event_func_10126()
{
    // event 1678_39
    {
        if (!(group_main_engine_1)) goto event_1678_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1678_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1678_39_end: ;
}
void Frames::event_func_10127()
{
    // event 1679_39
    bool or_result_1679_39 = false;
    bool or_temp_result_1679_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1679_39_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1679_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1679_39_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1679_39_0_end;
        or_result_1679_39 = true;
        or_temp_result_1679_39_0 = true;
    }
    or_event_1679_39_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1679_39_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1679_39
    bool or_temp_result_1679_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1679_39_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1679_39_1_end;
        or_result_1679_39 = true;
        or_temp_result_1679_39_1 = true;
        or_event_1679_39_1_end: ;
        if (or_temp_result_1679_39_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1679_39) goto or_final_or_event_1679_39_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1679_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1679_39_0 || or_temp_result_1679_39_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1679_39_0; single_instance_1679_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_39_0 == NULL)
                    single_instance_1679_39_0 = new_obj;
            }
        }
        if (single_instance_1679_39_0 == NULL) {
            single_instance_1679_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1679_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1679_39_0))->set_direction(2);
        FrameObject * single_instance_1679_39_1; single_instance_1679_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_39_1 == NULL)
                    single_instance_1679_39_1 = new_obj;
            }
        }
        if (single_instance_1679_39_1 == NULL) {
            single_instance_1679_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1679_39_1->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1679_39_1_end: ;
}
void Frames::event_func_10128()
{
    // event 1681_39
    {
        if (!(group_main_engine_1)) goto event_1681_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1681_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1681_39_end: ;
}
void Frames::event_func_10129()
{
    // event 1682_39
    {
        if (!(group_main_engine_1)) goto event_1682_39_end;
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1682_39_end: ;
}
void Frames::event_func_10130()
{
    // event 1683_39
    {
        if (!(group_main_engine_1)) goto event_1683_39_end;
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2340_instances.has_selection()) goto event_1683_39_end;
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1683_39_end: ;
}
void Frames::event_func_10131()
{
    // event 1684_39
    {
        if (!(group_main_engine_1)) goto event_1684_39_end;
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!enemybuoybullet2_2341_instances.has_selection()) goto event_1684_39_end;
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1684_39_end: ;
}
void Frames::event_func_10132()
{
    // event 1685_39
    {
        if (!(group_main_engine_1)) goto event_1685_39_end;
        enemybuoybullet_2340_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybuoybullet_2340_instances, playercharactersensor_400_instances)) goto event_1685_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1685_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1685_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1685_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1685_39_end: ;
}
void Frames::event_func_10133()
{
    // event 1686_39
    {
        if (!(group_main_engine_1)) goto event_1686_39_end;
        enemybuoybullet2_2341_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybuoybullet2_2341_instances, playercharactersensor_400_instances)) goto event_1686_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1686_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1686_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1686_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1686_39_end: ;
}
void Frames::event_func_10134()
{
    // event 1687_39
    {
        if (!(group_main_engine_1)) goto event_1687_39_end;
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2340_instances.has_selection()) goto event_1687_39_end;
        {
            SavedSelection extra_enemybuoybullet_2340_instances(enemybuoybullet_2340_instances);
            for (SavedIterator it(extra_enemybuoybullet_2340_instances); !it.end(); ++it) {
                foreach_instance_buoy = ((Active*)*it);
                foreach_buoy_39();
            }
        }
    }
    event_1687_39_end: ;
}
void Frames::event_func_10135()
{
    // event 1689_39
    {
        if (!(group_main_engine_1)) goto event_1689_39_end;
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet2_2341_instances.has_selection()) goto event_1689_39_end;
        {
            SavedSelection extra_enemybuoybullet2_2341_instances(enemybuoybullet2_2341_instances);
            for (SavedIterator it(extra_enemybuoybullet2_2341_instances); !it.end(); ++it) {
                foreach_instance_buoy = ((Active*)*it);
                foreach_buoy_39();
            }
        }
    }
    event_1689_39_end: ;
}
void Frames::event_func_10136()
{
    // event 1692_39
    {
        if (!(group_main_engine_1)) goto event_1692_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1692_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1692_39_end: ;
}
void Frames::event_func_10137()
{
    // event 1693_39
    {
        if (!(group_main_engine_1)) goto event_1693_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1693_39_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemysharktorpedo_2439_instances, enemylimiter_367_instances)) goto event_1693_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1693_39_end: ;
}
void Frames::event_func_10138()
{
    // event 1694_39
    {
        if (!(group_main_engine_1)) goto event_1694_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1694_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1694_39_end: ;
}
void Frames::event_func_10139()
{
    // event 1695_39
    {
        if (!(group_main_engine_1)) goto event_1695_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1695_39_end;
        FrameObject * single_instance_1695_39_0; single_instance_1695_39_0 = pick_random(enemysharktorpedo_2439_instances);
        if (single_instance_1695_39_0 == NULL) goto event_1695_39_end;
        ((Active*)((Active*)single_instance_1695_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1695_39_1; single_instance_1695_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2343(((Active*)single_instance_1695_39_0)->x + 0, ((Active*)single_instance_1695_39_0)->y + 0), ((Active*)single_instance_1695_39_0)->layer);
            if (single_instance_1695_39_1 == NULL)
                single_instance_1695_39_1 = new_obj;
        }
        ((Active*)single_instance_1695_39_1)->move_back(((Active*)single_instance_1695_39_0));
        ((Active*)((Active*)single_instance_1695_39_1))->alterables->values.set(0, -4);
        ((Active*)((Active*)single_instance_1695_39_0))->alterables->values.set(3, -60);
    }
    event_1695_39_end: ;
}
void Frames::event_func_10140()
{
    // event 1696_39
    {
        if (!(group_main_engine_1)) goto event_1696_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1696_39_end;
        FrameObject * single_instance_1696_39_0; single_instance_1696_39_0 = pick_random(enemysharktorpedo_2439_instances);
        if (single_instance_1696_39_0 == NULL) goto event_1696_39_end;
        ((Active*)((Active*)single_instance_1696_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1696_39_1; single_instance_1696_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2343(((Active*)single_instance_1696_39_0)->x + 0, ((Active*)single_instance_1696_39_0)->y + 0), ((Active*)single_instance_1696_39_0)->layer);
            if (single_instance_1696_39_1 == NULL)
                single_instance_1696_39_1 = new_obj;
        }
        ((Active*)single_instance_1696_39_1)->move_back(((Active*)single_instance_1696_39_0));
        ((Active*)((Active*)single_instance_1696_39_1))->alterables->values.set(0, 4);
        ((Active*)((Active*)single_instance_1696_39_0))->alterables->values.set(3, -60);
    }
    event_1696_39_end: ;
}
void Frames::event_func_10141()
{
    // event 1697_39
    {
        if (!(group_main_engine_1)) goto event_1697_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1697_39_end;
        FrameObject * single_instance_1697_39_0; single_instance_1697_39_0 = pick_random(enemysharktorpedo_2439_instances);
        if (single_instance_1697_39_0 == NULL) goto event_1697_39_end;
        ((Active*)((Active*)single_instance_1697_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1697_39_1; single_instance_1697_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2343(((Active*)single_instance_1697_39_0)->x + 0, ((Active*)single_instance_1697_39_0)->y + 0), ((Active*)single_instance_1697_39_0)->layer);
            if (single_instance_1697_39_1 == NULL)
                single_instance_1697_39_1 = new_obj;
        }
        ((Active*)single_instance_1697_39_1)->move_back(((Active*)single_instance_1697_39_0));
        ((Active*)((Active*)single_instance_1697_39_1))->alterables->values.set(0, -4);
        ((Active*)((Active*)single_instance_1697_39_0))->alterables->values.set(3, -60);
    }
    event_1697_39_end: ;
}
void Frames::event_func_10142()
{
    // event 1698_39
    {
        if (!(group_main_engine_1)) goto event_1698_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1698_39_end;
        FrameObject * single_instance_1698_39_0; single_instance_1698_39_0 = pick_random(enemysharktorpedo_2439_instances);
        if (single_instance_1698_39_0 == NULL) goto event_1698_39_end;
        ((Active*)((Active*)single_instance_1698_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1698_39_1; single_instance_1698_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2343(((Active*)single_instance_1698_39_0)->x + 0, ((Active*)single_instance_1698_39_0)->y + 0), ((Active*)single_instance_1698_39_0)->layer);
            if (single_instance_1698_39_1 == NULL)
                single_instance_1698_39_1 = new_obj;
        }
        ((Active*)single_instance_1698_39_1)->move_back(((Active*)single_instance_1698_39_0));
        ((Active*)((Active*)single_instance_1698_39_1))->alterables->values.set(0, 4);
        ((Active*)((Active*)single_instance_1698_39_0))->alterables->values.set(3, -60);
    }
    event_1698_39_end: ;
}
void Frames::event_func_10143()
{
    // event 1699_39
    {
        if (!(group_main_engine_1)) goto event_1699_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1699_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 6);
            ((Active*)*it)->alterables->values.set(3, -60);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1699_39_end: ;
}
void Frames::event_func_10144()
{
    // event 1700_39
    {
        if (!(group_main_engine_1)) goto event_1700_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1700_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, -60);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1700_39_end: ;
}
void Frames::event_func_10145()
{
    // event 1701_39
    {
        if (!(group_main_engine_1)) goto event_1701_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1701_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1701_39_end: ;
}
void Frames::event_func_10146()
{
    // event 1702_39
    {
        if (!(group_main_engine_1)) goto event_1702_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1702_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1702_39_end: ;
}
void Frames::event_func_10147()
{
    // event 1703_39
    {
        if (!(group_main_engine_1)) goto event_1703_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1703_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_single(enemysharktorpedo_2439_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1703_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1703_39_end: ;
}
void Frames::event_func_10148()
{
    // event 1704_39
    {
        if (!(group_main_engine_1)) goto event_1704_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1704_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_single(enemysharktorpedo_2439_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1704_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1704_39_end: ;
}
void Frames::event_func_10149()
{
    // event 1705_39
    {
        if (!(group_main_engine_1)) goto event_1705_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1705_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    event_1705_39_end: ;
}
void Frames::event_func_10150()
{
    // event 1706_39
    {
        if (!(group_main_engine_1)) goto event_1706_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1706_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_direction((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1706_39_end: ;
}
void Frames::event_func_10151()
{
    // event 1707_39
    {
        if (!(group_main_engine_1)) goto event_1707_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1707_39_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1707_39_end;
        FrameObject * single_instance_1707_39_0; single_instance_1707_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_39_0 == NULL)
                    single_instance_1707_39_0 = new_obj;
            }
        }
        if (single_instance_1707_39_0 == NULL) {
            single_instance_1707_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1707_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1707_39_0))->set_x(((Active*)single_instance_1707_39_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1707_39_0))->set_y(((Active*)single_instance_1707_39_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1707_39_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1707_39_1_end;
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
        dynamic_1707_39_1_end: ;
        // {}
        // {(2439, 2): 'enemysharktorpedo_2439_instances'}
    }
    event_1707_39_end: ;
}
void Frames::event_func_10152()
{
    // event 1708_39
    {
        if (!(group_main_engine_1)) goto event_1708_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1708_39_end;
        FrameObject * single_instance_1708_39_0; single_instance_1708_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_39_0 == NULL)
                    single_instance_1708_39_0 = new_obj;
            }
        }
        if (single_instance_1708_39_0 == NULL) {
            single_instance_1708_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1708_39_0->destroy();
        }
        FrameObject * single_instance_1708_39_1; single_instance_1708_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_39_1 == NULL)
                    single_instance_1708_39_1 = new_obj;
            }
        }
        if (single_instance_1708_39_1 == NULL) {
            single_instance_1708_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1708_39_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2439, 2): 'enemysharktorpedo_2439_instances'}
    }
    event_1708_39_end: ;
}
void Frames::event_func_10153()
{
    // event 1710_39
    {
        if (!(group_main_engine_1)) goto event_1710_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1710_39_end;
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1710_39_end: ;
}
void Frames::event_func_10154()
{
    // event 1711_39
    {
        if (!(group_main_engine_1)) goto event_1711_39_end;
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1711_39_end: ;
}
void Frames::event_func_10155()
{
    // event 1712_39
    {
        if (!(group_main_engine_1)) goto event_1712_39_end;
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo2_2343_instances.has_selection()) goto event_1712_39_end;
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        FrameObject * single_instance_1712_39_0; single_instance_1712_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo2_2343_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1712_39_0 == NULL)
                    single_instance_1712_39_0 = new_obj;
            }
        }
        if (single_instance_1712_39_0 == NULL) {
            single_instance_1712_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1712_39_0->destroy();
        }
    }
    event_1712_39_end: ;
}
void Frames::event_func_10156()
{
    // event 1713_39
    {
        if (!(group_main_engine_1)) goto event_1713_39_end;
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo2_2343_instances.has_selection()) goto event_1713_39_end;
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1713_39_end: ;
}
void Frames::event_func_10157()
{
    // event 1726_39
    {
        if (!(group_main_engine_1)) goto event_1726_39_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1726_39_end;
        if (!((frame_top()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1726_39_end;
        if (!((lightspark2_596_instances.size()) < (50))) goto event_1726_39_end;
        lightspark2_596_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_596(-50, 0), 1);
            lightspark2_596_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50+randrange_event(global_values->get(16)+100));
            ((Active*)*it)->set_y(height-50-randrange_event(600));
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1726_39_end: ;
}
void Frames::event_func_10158()
{
    // event 1727_39
    {
        if (!(group_main_engine_1)) goto event_1727_39_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1727_39_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1727_39_end: ;
}
void Frames::event_func_10159()
{
    // event 1728_39
    {
        if (!(group_main_engine_1)) goto event_1728_39_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1728_39_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1728_39_end: ;
}
void Frames::event_func_10160()
{
    // event 1729_39
    {
        if (!(group_main_engine_1)) goto event_1729_39_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1729_39_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1729_39_end: ;
}
void Frames::event_func_10161()
{
    // event 1730_39
    {
        if (!(group_main_engine_1)) goto event_1730_39_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1730_39_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1730_39_end: ;
}
void Frames::event_func_10162()
{
    // event 1731_39
    {
        if (!(group_main_engine_1)) goto event_1731_39_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1731_39_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1731_39_end: ;
}
void Frames::event_func_10163()
{
    // event 1756_39
    {
        if (!(group_main_engine_1)) goto event_1756_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1756_39_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1756_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1756_39_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1756_39_end: ;
}
void Frames::event_func_10164()
{
    // event 1763_39
    {
        if (!(group_main_engine_1)) goto event_1763_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1763_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1763_39_end;
        if (once_condition_1763_39) goto event_1763_39_end;
        once_condition_1763_39 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1) {
            group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = true;
        }
    }
    event_1763_39_end: ;
}
void Frames::event_func_10165()
{
    // event 1764_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1764_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.5+((Active*)get_instance(cameratriggerboss_441_instances, it.current_index, default_active_instance))->get_x()*0.5-100+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 4);
            ((Active*)*it)->set_y((((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(3))*0.5-32);
        }
    }
    event_1764_39_end: ;
}
void Frames::event_func_10166()
{
    // event 1765_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1765_39_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -26, parent->get_y() + -16);
            pos_end_1765_39_0: ;
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 14, parent->get_y() + -16);
            pos_end_1765_39_1: ;
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + -9);
            pos_end_1765_39_2: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -4, parent->get_y() + -9);
            pos_end_1765_39_3: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_4;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + -9);
            pos_end_1765_39_4: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_5;
            ((Active*)*it)->set_global_position(parent->get_x() + 4, parent->get_y() + -9);
            pos_end_1765_39_5: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1765_39_6: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_39_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1765_39_7: ;
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        bossmeteor_2353_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)*it)->alterables->values.get(1)-8);
            ((Active*)*it)->alterables->values.add(1, 5);
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1765_39_end: ;
}
void Frames::event_func_10167()
{
    // event 1766_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1766_39_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index, default_active_instance))->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1766_39_end: ;
}
void Frames::event_func_10168()
{
    // event 1767_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1767_39_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1767_39_end;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1767_39_end: ;
}
void Frames::event_func_10169()
{
    // event 1768_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1768_39_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1768_39_end;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1768_39_end: ;
}
void Frames::event_func_10170()
{
    // event 1769_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1769_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1769_39_end;
        if (once_condition_1769_39) goto event_1769_39_end;
        once_condition_1769_39 = true;
        media.play_id(SOUND_POLICE_ECHO_276, -1, 1);
    }
    event_1769_39_end: ;
}
void Frames::event_func_10171()
{
    // event 1770_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1770_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1770_39_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1770_39_end: ;
}
void Frames::event_func_10172()
{
    // event 1771_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1771_39_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1771_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1771_39_end;
        FrameObject * single_instance_1771_39_0; single_instance_1771_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmeteor_2353(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1771_39_0 == NULL)
                    single_instance_1771_39_0 = new_obj;
            }
        }
        if (single_instance_1771_39_0 == NULL) {
            single_instance_1771_39_0 = add_object(create_bossmeteor_2353(0, 0), 0);
            single_instance_1771_39_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        FrameObject * single_instance_1771_39_1; single_instance_1771_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1771_39_1 == NULL)
                    single_instance_1771_39_1 = new_obj;
            }
        }
        if (single_instance_1771_39_1 == NULL) {
            single_instance_1771_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1771_39_1->destroy();
        }
        ((Active*)((Active*)single_instance_1771_39_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1771_39_1))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1771_39_1))->force_speed(100);
    }
    event_1771_39_end: ;
}
void Frames::event_func_10173()
{
    // event 1772_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1772_39_end;
        bossmeteor_2353_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-40))) { it.deselect(); continue; }
        }
        if (!bossmeteor_2353_instances.has_selection()) goto event_1772_39_end;
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1772_39_end: ;
}
void Frames::event_func_10174()
{
    // event 1773_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1773_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1773_39_end;
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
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
        bossmeteor_2353_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = false;
    
    }
    event_1773_39_end: ;
}
void Frames::event_func_10175()
{
    // event 1774_39
    {
        if (!(group_main_engine_1)) goto event_1774_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1774_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_x(frame_left()*0.5+((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_y(frame_top()*0.5+((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(3));
    }
    event_1774_39_end: ;
}
void Frames::event_func_10176()
{
    // event 1775_39
    {
        if (!(group_main_engine_1)) goto event_1775_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1775_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (0))) goto event_1775_39_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(2)*2))) goto event_1775_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1775_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(true);
    }
    event_1775_39_end: ;
}
void Frames::event_func_10177()
{
    // event 1776_39
    {
        if (!(group_main_engine_1)) goto event_1776_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (1))) goto event_1776_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(2, 4);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.sub(3, 4);
    }
    event_1776_39_end: ;
}
void Frames::event_func_10178()
{
    // event 1777_39
    {
        if (!(group_main_engine_1)) goto event_1777_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (1))) goto event_1777_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (100))) goto event_1777_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(1, 0);
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
    }
    event_1777_39_end: ;
}
void Frames::event_func_10179()
{
    // event 1778_39
    {
        if (!(group_main_engine_1)) goto event_1778_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (2))) goto event_1778_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.add(2, 40);
    }
    event_1778_39_end: ;
}
void Frames::event_func_10180()
{
    // event 1779_39
    {
        if (!(group_main_engine_1)) goto event_1779_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(0)) == (2))) goto event_1779_39_end;
        if (!((((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.get(1)) > (60))) goto event_1779_39_end;
        ((Active*)get_instance(brevonmechbackground_2355_instances))->set_visible(false);
    }
    event_1779_39_end: ;
}
void Frames::event_func_10181()
{
    // event 1780_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1780_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1780_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-3, frame_bottom()), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1780_39_end: ;
}
void Frames::event_func_10182()
{
    // event 1781_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1781_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1781_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)+3, height));
    }
    event_1781_39_end: ;
}
void Frames::event_func_10183()
{
    // event 1782_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1782_39_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto event_1782_39_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_1) goto event_1782_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_1) {
            group_main_engine_level_specific_methods_bosses_boss_1 = true;
        }
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, (1-((SystemBox*)*it)->alterables->values.get(3))*-5);
        }
    }
    event_1782_39_end: ;
}
void Frames::event_func_10184()
{
    // event 1783_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1783_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1783_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (frame_bottom()-8))) goto event_1783_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, frame_bottom()-8);
    }
    event_1783_39_end: ;
}
void Frames::event_func_10185()
{
    // event 1784_39
    {
        if (!(group_main_engine_1)) goto event_1784_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (1))) goto event_1784_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.sub(5, 384);
    }
    event_1784_39_end: ;
}
void Frames::event_func_10186()
{
    // event 1938_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1938_39_end;
        if (!((global_values->get(4)) == (1))) goto event_1938_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1938_39_end: ;
}
void Frames::event_func_10187()
{
    // event 1945_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1945_39_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (10))) goto event_1945_39_end;
        if (!((global_values->get(4)) != (0))) goto event_1945_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1945_39_end;
        if (once_condition_1945_39) goto event_1945_39_end;
        once_condition_1945_39 = true;
        FrameObject * single_instance_1945_39_0; single_instance_1945_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_547(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1945_39_0 == NULL)
                    single_instance_1945_39_0 = new_obj;
            }
        }
        if (single_instance_1945_39_0 == NULL) {
            single_instance_1945_39_0 = add_object(create_objectfuel_547(0, 0), 0);
            single_instance_1945_39_0->destroy();
        }
    }
    event_1945_39_end: ;
}
void Frames::event_func_10188()
{
    // event 1946_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1946_39_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1946_39_end;
        if (!((global_values->get(4)) != (0))) goto event_1946_39_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1946_39_end: ;
}
void Frames::event_func_10189()
{
    // event 2014_39
    {
        if (!(group_main_engine_1)) goto event_2014_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.set(2, (((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->get_y()+270-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1))/MathHelper()/70.0001);
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x(frame_left());
    }
    event_2014_39_end: ;
}
void Frames::event_func_10190()
{
    // event 2015_39
    {
        if (!(group_main_engine_1)) goto event_2015_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_2015_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->get_x(), ((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_y());
        {
            ((Active*)get_instance(levelparalaxwatersurface_7_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_direction(0);
    }
    event_2015_39_end: ;
}
void Frames::event_func_10191()
{
    // event 2016_39
    {
        if (!(group_main_engine_1)) goto event_2016_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) >= (0))) goto event_2016_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->get_x(), ((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_action_y());
        {
            ((Active*)get_instance(levelparalaxwatersurface_7_instances))->blend_color.set_semi_transparency(64);
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_direction(1);
    }
    event_2016_39_end: ;
}
void Frames::event_func_10192()
{
    // event 2017_39
    {
        if (!(group_main_engine_1)) goto event_2017_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) >= (0))) goto event_2017_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))*0.5);
    }
    event_2017_39_end: ;
}
void Frames::event_func_10193()
{
    // event 2018_39
    {
        if (!(group_main_engine_1)) goto event_2018_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) > (-1))) goto event_2018_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_2018_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)));
    }
    event_2018_39_end: ;
}
void Frames::event_func_10194()
{
    // event 2019_39
    {
        if (!(group_main_engine_1)) goto event_2019_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) <= (-1))) goto event_2019_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)+1)*70);
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_min(1, get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))));
    }
    event_2019_39_end: ;
}
void Frames::event_func_10195()
{
    // event 2020_39
    {
        if (!(group_main_engine_1)) goto event_2020_39_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_1)) goto event_2020_39_end;
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-((frame_left()+((Active*)*it)->alterables->values.get(1))%MathHelper()%64));
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+5)%MathHelper()%64);
        }
    }
    event_2020_39_end: ;
}
void Frames::event_func_10196()
{
    // event 2021_39
    {
        if (!(group_pause_1)) goto event_2021_39_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2021_39_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2021_39_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2021_39_end;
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
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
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
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmeteor_2353_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2021_39_end: ;
}
void Frames::event_func_10197()
{
    // event 2023_39
    bool or_result_2023_39 = false;
    bool or_temp_result_2023_39_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2023_39_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2023_39_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2023_39_0_end;
        or_result_2023_39 = true;
        or_temp_result_2023_39_0 = true;
    }
    or_event_2023_39_0_end: ;
    // event 2023_39
    bool or_temp_result_2023_39_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2023_39_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2023_39_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2023_39_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2023_39_1_end;
        or_result_2023_39 = true;
        or_temp_result_2023_39_1 = true;
        or_event_2023_39_1_end: ;
        if (!or_result_2023_39) goto or_final_or_event_2023_39_1_end;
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
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmeteor_2353_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2023_39_1_end: ;
}
void Frames::event_func_10198()
{
    // event 2032_39
    {
        if (!(group_pause_1)) goto event_2032_39_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2032_39_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2032_39_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2032_39_end;
        if (!((global_values->get(1)) == (5))) goto event_2032_39_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_39();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2032_39_end: ;
}
void Frames::handle_frame_40_events()
{
    test_collisions_39();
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
    event_func_1957();
    event_func_1958();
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
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_9996();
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
    event_func_9997();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_9998();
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
    event_func_9999();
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
    event_func_10000();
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
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    event_func_10001();
    event_func_10002();
    event_func_10003();
    event_func_10004();
    event_func_10005();
    event_func_10006();
    event_func_10007();
    event_func_10008();
    event_func_10009();
    event_func_10010();
    event_func_10011();
    event_func_10012();
    event_func_10013();
    event_func_10014();
    event_func_10015();
    event_func_10016();
    event_func_10017();
    event_func_10018();
    event_func_10019();
    event_func_10020();
    event_func_10021();
    event_func_10022();
    event_func_10023();
    event_func_10024();
    event_func_10025();
    event_func_10026();
    event_func_10027();
    event_func_10028();
    event_func_10029();
    event_func_10030();
    event_func_10031();
    event_func_10032();
    event_func_10033();
    event_func_10034();
    event_func_10035();
    event_func_10036();
    event_func_10037();
    event_func_10038();
    event_func_10039();
    event_func_10040();
    event_func_10041();
    event_func_10042();
    event_func_10043();
    event_func_10044();
    event_func_10045();
    event_func_10046();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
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
    event_func_10062();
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
    event_func_10072();
    event_func_10073();
    event_func_10074();
    event_func_10075();
    event_func_10076();
    event_func_10077();
    event_func_10078();
    event_func_10079();
    event_func_10080();
    event_func_10081();
    event_func_10082();
    event_func_10083();
    event_func_10084();
    event_func_10085();
    event_func_10086();
    event_func_10087();
    event_func_10088();
    event_func_10089();
    event_func_10090();
    event_func_10091();
    event_func_10092();
    event_func_10093();
    event_func_10094();
    event_func_10095();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
    event_func_10106();
    event_func_10107();
    event_func_10108();
    event_func_10109();
    event_func_10110();
    event_func_10111();
    event_func_10112();
    event_func_10113();
    event_func_10114();
    event_func_10115();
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
    event_func_10127();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
    event_func_10136();
    event_func_10137();
    event_func_10138();
    event_func_10139();
    event_func_10140();
    event_func_10141();
    event_func_10142();
    event_func_10143();
    event_func_10144();
    event_func_10145();
    event_func_10146();
    event_func_10147();
    event_func_10148();
    event_func_10149();
    event_func_10150();
    event_func_10151();
    event_func_10152();
    event_func_10153();
    event_func_10154();
    event_func_10155();
    event_func_10156();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    event_func_10157();
    event_func_10158();
    event_func_10159();
    event_func_10160();
    event_func_10161();
    event_func_10162();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_3338();
    event_func_10163();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_10164();
    if (!group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1) goto group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1_end;
    event_func_10165();
    event_func_10166();
    event_func_10167();
    event_func_10168();
    event_func_10169();
    event_func_10170();
    event_func_10171();
    event_func_10172();
    event_func_10173();
    event_func_10174();
    group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1_end: ;
    event_func_10175();
    event_func_10176();
    event_func_10177();
    event_func_10178();
    event_func_10179();
    event_func_10180();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_10181();
    event_func_10182();
    event_func_10183();
    event_func_10184();
    if (!group_main_engine_level_specific_methods_bosses_boss_1) goto group_main_engine_level_specific_methods_bosses_boss_1_end;
    group_main_engine_level_specific_methods_bosses_boss_1_end: ;
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_10185();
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
    event_func_10186();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_10187();
    event_func_10188();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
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
    event_func_10189();
    event_func_10190();
    event_func_10191();
    event_func_10192();
    event_func_10193();
    event_func_10194();
    event_func_10195();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10196();
    event_func_10197();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_10198();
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
void Frames::handle_frame_40_pre_events()
{
    event_func_2962();
}
void Frames::event_func_10199()
{
    // event 3_39
    {
        if (!(group_main_engine_1)) goto event_3_39_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 51);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 21);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_3_39_end: ;
}
void Frames::event_func_10200()
{
    // event 20_39
    {
        if (!(group_main_engine_1)) goto event_20_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0);
    }
    event_20_39_end: ;
}
void Frames::event_func_10201()
{
    // event 1513_39
    {
        if (!(group_main_engine_1)) goto event_1513_39_end;
        gimmickbridgelog_429_instances.empty_selection();
        // select single: false true false
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator p_it(gimmickbridge12logs_370_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 176, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 160, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 144, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 128, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 112, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 96, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 80, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 64, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 48, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 32, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 16, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 0, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
        }
    }
    event_1513_39_end: ;
}
void Frames::event_func_10202()
{
    // event 1526_39
    {
        if (!(group_main_engine_1)) goto event_1526_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        spread_value(gimmickleafplatformback_2374_instances, 8, 0);
    }
    event_1526_39_end: ;
}
void Frames::event_func_10203()
{
    // event 1527_39
    {
        if (!(group_main_engine_1)) goto event_1527_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1527_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 120);
        }
    }
    event_1527_39_end: ;
}
void Frames::event_func_10204()
{
    // event 1528_39
    {
        if (!(group_main_engine_1)) goto event_1528_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1528_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
        }
    }
    event_1528_39_end: ;
}
void Frames::event_func_10205()
{
    // event 1529_39
    {
        if (!(group_main_engine_1)) goto event_1529_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1529_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 120);
        }
    }
    event_1529_39_end: ;
}
void Frames::event_func_10206()
{
    // event 1530_39
    {
        if (!(group_main_engine_1)) goto event_1530_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (7))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1530_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
        }
    }
    event_1530_39_end: ;
}
void Frames::event_func_10207()
{
    // event 1531_39
    {
        if (!(group_main_engine_1)) goto event_1531_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_action_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_action_y());
            ((Active*)*it)->alterables->values.sub(1, 128);
        }
    }
    event_1531_39_end: ;
}
void Frames::event_func_10208()
{
    // event 1613_39
    {
        if (!(group_main_engine_1)) goto event_1613_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->layer->index+1);
        }
    }
    event_1613_39_end: ;
}
void Frames::event_func_10209()
{
    // event 1643_39
    {
        if (!(group_main_engine_1)) goto event_1643_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        enemybullfragmask_2435_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybullfrag_2433_instances, it.current_index));
            if (parent == NULL) goto pos_end_1643_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1643_39_0: ;
        }
    }
    event_1643_39_end: ;
}
void Frames::event_func_10210()
{
    // event 1691_39
    {
        if (!(group_main_engine_1)) goto event_1691_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1691_39_end: ;
}
void Frames::event_func_10211()
{
    // event 1762_39
    {
        if (!(group_main_engine_1)) goto event_1762_39_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(2, ((Active*)get_instance(brevonmechbackground_2355_instances))->get_x());
        ((Active*)get_instance(brevonmechbackground_2355_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechbackground_2355_instances))->get_y());
    }
    event_1762_39_end: ;
}
void Frames::event_func_10212()
{
    // event 1937_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1937_39_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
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
    }
    event_1937_39_end: ;
}
void Frames::on_frame_40_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_10199();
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
    event_func_10200();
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
    event_func_10201();
    event_func_3616();
    event_func_10202();
    event_func_10203();
    event_func_10204();
    event_func_10205();
    event_func_10206();
    event_func_10207();
    event_func_10208();
    event_func_10209();
    event_func_10210();
    event_func_2998();
    event_func_2999();
    event_func_10211();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_10212();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
