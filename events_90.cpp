#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7483()
{
    // event 1740_30
    {
        if (!(group_main_engine_1)) goto event_1740_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1740_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1740_30_end: ;
}
void Frames::event_func_7484()
{
    // event 1741_30
    {
        if (!(group_main_engine_1)) goto event_1741_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1741_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1741_30_end: ;
}
void Frames::event_func_7485()
{
    // event 1742_30
    {
        if (!(group_main_engine_1)) goto event_1742_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1742_30_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1742_30_0; single_instance_1742_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1742_30_0 == NULL)
                    single_instance_1742_30_0 = new_obj;
            }
        }
        if (single_instance_1742_30_0 == NULL) {
            single_instance_1742_30_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1742_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1742_30_0))->set_direction(((Active*)get_single(enemysuperturretus_1843_instances, default_active_instance))->get_direction()+16);
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1742_30_end: ;
}
void Frames::event_func_7486()
{
    // event 1743_30
    {
        if (!(group_main_engine_1)) goto event_1743_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1743_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1743_30_end: ;
}
void Frames::event_func_7487()
{
    // event 1744_30
    {
        if (!(group_main_engine_1)) goto event_1744_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1744_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1744_30_end: ;
}
void Frames::event_func_7488()
{
    // event 1745_30
    {
        if (!(group_main_engine_1)) goto event_1745_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1745_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1745_30_end: ;
}
void Frames::event_func_7489()
{
    // event 1746_30
    {
        if (!(group_main_engine_1)) goto event_1746_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1746_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, -12));
        }
    }
    event_1746_30_end: ;
}
void Frames::event_func_7490()
{
    // event 1747_30
    {
        if (!(group_main_engine_1)) goto event_1747_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1747_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 12));
        }
    }
    event_1747_30_end: ;
}
void Frames::event_func_7491()
{
    // event 1748_30
    {
        if (!(group_main_engine_1)) goto event_1748_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-400))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1748_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1748_30_end: ;
}
void Frames::event_func_7492()
{
    // event 1749_30
    {
        if (!(group_main_engine_1)) goto event_1749_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1749_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1749_30_end: ;
}
void Frames::event_func_7493()
{
    // event 1750_30
    {
        if (!(group_main_engine_1)) goto event_1750_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1750_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1750_30_end: ;
}
void Frames::event_func_7494()
{
    // event 1751_30
    bool or_result_1751_30 = false;
    bool or_temp_result_1751_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1751_30_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1751_30_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1751_30_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1751_30_0_end;
        or_result_1751_30 = true;
        or_temp_result_1751_30_0 = true;
    }
    or_event_1751_30_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1751_30_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1751_30
    bool or_temp_result_1751_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1751_30_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1751_30_1_end;
        or_result_1751_30 = true;
        or_temp_result_1751_30_1 = true;
        or_event_1751_30_1_end: ;
        if (or_temp_result_1751_30_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1751_30) goto or_final_or_event_1751_30_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1751_30_0 || or_temp_result_1751_30_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1751_30_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1751_30_0; single_instance_1751_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1751_30_0 == NULL)
                    single_instance_1751_30_0 = new_obj;
            }
        }
        if (single_instance_1751_30_0 == NULL) {
            single_instance_1751_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1751_30_0->destroy();
        }
        FrameObject * single_instance_1751_30_1; single_instance_1751_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1751_30_1 == NULL)
                    single_instance_1751_30_1 = new_obj;
            }
        }
        if (single_instance_1751_30_1 == NULL) {
            single_instance_1751_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1751_30_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1751_30_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1751_30_1_end: ;
}
void Frames::event_func_7495()
{
    // event 1753_30
    {
        if (!(group_main_engine_1)) goto event_1753_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1753_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1753_30_end: ;
}
void Frames::event_func_7496()
{
    // event 1789_30
    {
        if (!(group_main_engine_1)) goto event_1789_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8060))) goto event_1789_30_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1) goto event_1789_30_end;
        if (!group_main_engine_level_specific_methods_floating_lanterns_1) {
            group_main_engine_level_specific_methods_floating_lanterns_1 = true;
        }
    }
    event_1789_30_end: ;
}
void Frames::event_func_7497()
{
    // event 1790_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1790_30_end;
        if (once_condition_1790_30) goto event_1790_30_end;
        once_condition_1790_30 = true;
        floatinglantern_1844_instances.clear_selection();
        spread_value(floatinglantern_1844_instances, 1, 0);
        static FlatObjectList swap_1790_30;
        swap_1790_30.clear();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            swap_1790_30.push_back(((Active*)*it));
        }
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0.5+(((Active*)*it)->alterables->values.get(1)%MathHelper()%10)*0.05);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x()*(((Active*)*it)->alterables->values.get(0))+2000);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_layer(get_max(3, get_min((((Active*)*it)->alterables->values.get(0)-0.05)*6.25, 5))-1);
        }
        swap_position(swap_1790_30);
    }
    event_1790_30_end: ;
}
void Frames::event_func_7498()
{
    // event 1791_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1791_30_end;
        if (!((((Active*)get_instance(floatinglantern_1844_instances, default_active_instance))->layer->index+1) == (4))) goto event_1791_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1791_30_end: ;
}
void Frames::event_func_7499()
{
    // event 1792_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1792_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.5))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1792_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1792_30_end: ;
}
void Frames::event_func_7500()
{
    // event 1793_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1793_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.55))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1793_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1793_30_end: ;
}
void Frames::event_func_7501()
{
    // event 1794_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1794_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.6))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1794_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1794_30_end: ;
}
void Frames::event_func_7502()
{
    // event 1795_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1795_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.65))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1795_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1795_30_end: ;
}
void Frames::event_func_7503()
{
    // event 1796_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1796_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.7))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1796_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1796_30_end: ;
}
void Frames::event_func_7504()
{
    // event 1797_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1797_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.75))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1797_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1797_30_end: ;
}
void Frames::event_func_7505()
{
    // event 1798_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1798_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.8))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1798_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1798_30_end: ;
}
void Frames::event_func_7506()
{
    // event 1799_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1799_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.85))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1799_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1799_30_end: ;
}
void Frames::event_func_7507()
{
    // event 1800_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1800_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.9))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1800_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1800_30_end: ;
}
void Frames::event_func_7508()
{
    // event 1801_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1801_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.95))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1801_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1801_30_end: ;
}
void Frames::event_func_7509()
{
    // event 1802_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1802_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1802_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1802_30_end: ;
}
void Frames::event_func_7510()
{
    // event 1803_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1803_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+frame_left()*(0.8-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+frame_top()*(0.8-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.sub(3, ((Active*)*it)->alterables->values.get(0)*2);
        }
    }
    event_1803_30_end: ;
}
void Frames::event_func_7511()
{
    // event 1804_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1804_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-60))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1804_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 350);
        }
    }
    event_1804_30_end: ;
}
void Frames::event_func_7512()
{
    // event 1805_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1805_30_end;
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1844_instances.has_selection()) goto event_1805_30_end;
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 350);
        }
    }
    event_1805_30_end: ;
}
void Frames::event_func_7513()
{
    // event 1806_30
    {
        if (!(group_main_engine_1)) goto event_1806_30_end;
        if (!((global_values->get(4)) < (2))) goto event_1806_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6520))) goto event_1806_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1806_30_end;
        global_values->set(4, 2);
        global_values->set(5, 6520);
        global_values->set(6, 490);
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
    event_1806_30_end: ;
}
void Frames::event_func_7514()
{
    // event 1831_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1831_30_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1831_30_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1831_30_end: ;
}
void Frames::event_func_7515()
{
    // event 2077_30
    {
        if (!(group_pause_1)) goto event_2077_30_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2077_30_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2077_30_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2077_30_end;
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2077_30_end: ;
}
void Frames::event_func_7516()
{
    // event 2079_30
    bool or_result_2079_30 = false;
    bool or_temp_result_2079_30_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2079_30_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2079_30_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2079_30_0_end;
        or_result_2079_30 = true;
        or_temp_result_2079_30_0 = true;
    }
    or_event_2079_30_0_end: ;
    // event 2079_30
    bool or_temp_result_2079_30_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2079_30_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2079_30_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2079_30_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2079_30_1_end;
        or_result_2079_30 = true;
        or_temp_result_2079_30_1 = true;
        or_event_2079_30_1_end: ;
        if (!or_result_2079_30) goto or_final_or_event_2079_30_1_end;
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(largesign2_1651_instances))->start_animation();
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2079_30_1_end: ;
}
void Frames::event_func_7517()
{
    // event 2088_30
    {
        if (!(group_pause_1)) goto event_2088_30_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2088_30_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2088_30_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2088_30_end;
        if (!((global_values->get(1)) == (5))) goto event_2088_30_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_30();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2088_30_end: ;
}
void Frames::handle_frame_31_events()
{
    test_collisions_30();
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
    event_func_7201();
    event_func_7204();
    event_func_7287();
    event_func_7365();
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
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_3099();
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
    event_func_7413();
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
    event_func_7414();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_7415();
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
    event_func_7416();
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
    event_func_7417();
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
    event_func_3298();
    event_func_3299();
    event_func_3300();
    event_func_3301();
    event_func_3302();
    event_func_3303();
    event_func_3304();
    event_func_3305();
    event_func_3306();
    event_func_7418();
    event_func_7419();
    event_func_7420();
    event_func_7421();
    event_func_7422();
    event_func_7423();
    event_func_7424();
    event_func_7425();
    event_func_7426();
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
    event_func_7116();
    event_func_7124();
    event_func_7125();
    event_func_7126();
    event_func_7127();
    event_func_7128();
    event_func_7129();
    event_func_7130();
    event_func_7131();
    event_func_7132();
    event_func_7133();
    event_func_7134();
    event_func_7135();
    event_func_7136();
    event_func_7137();
    event_func_7138();
    event_func_7139();
    event_func_7140();
    event_func_7141();
    event_func_7142();
    event_func_7427();
    event_func_7428();
    event_func_7429();
    event_func_7430();
    event_func_7431();
    event_func_7432();
    event_func_7433();
    event_func_7434();
    event_func_7435();
    event_func_7436();
    event_func_7153();
    event_func_7161();
    event_func_7162();
    event_func_7163();
    event_func_7164();
    event_func_7165();
    event_func_7166();
    event_func_7167();
    event_func_7168();
    event_func_7169();
    event_func_7170();
    event_func_7171();
    event_func_7172();
    event_func_7173();
    event_func_7174();
    event_func_7175();
    event_func_7176();
    event_func_7177();
    event_func_7178();
    event_func_7179();
    event_func_7180();
    event_func_7181();
    event_func_7182();
    event_func_7183();
    event_func_7184();
    event_func_7185();
    event_func_7186();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_7437();
    event_func_7438();
    event_func_7439();
    event_func_7440();
    event_func_7441();
    event_func_7442();
    event_func_7443();
    event_func_7444();
    event_func_7445();
    event_func_7446();
    event_func_7447();
    event_func_7448();
    event_func_7449();
    event_func_7450();
    event_func_7451();
    event_func_7452();
    event_func_7453();
    event_func_7454();
    event_func_7455();
    event_func_7456();
    event_func_7191();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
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
    event_func_7457();
    event_func_7221();
    event_func_7222();
    event_func_7223();
    event_func_7224();
    event_func_7225();
    event_func_7226();
    event_func_7227();
    event_func_7228();
    event_func_7229();
    event_func_7230();
    event_func_7231();
    event_func_7232();
    event_func_7233();
    event_func_7234();
    event_func_7235();
    event_func_7236();
    event_func_7237();
    event_func_7238();
    event_func_7239();
    event_func_7240();
    event_func_7241();
    event_func_7242();
    event_func_7243();
    event_func_7244();
    event_func_7245();
    event_func_7246();
    event_func_7247();
    event_func_7248();
    event_func_7249();
    event_func_7250();
    event_func_7251();
    event_func_7252();
    event_func_7253();
    event_func_7254();
    event_func_7255();
    event_func_7256();
    event_func_7257();
    event_func_7258();
    event_func_7259();
    event_func_7260();
    event_func_7261();
    event_func_7262();
    event_func_7263();
    event_func_7264();
    event_func_7458();
    event_func_7459();
    event_func_7460();
    event_func_7461();
    event_func_7462();
    event_func_7463();
    event_func_7464();
    event_func_7465();
    event_func_7466();
    event_func_7467();
    event_func_7468();
    event_func_7469();
    event_func_7470();
    event_func_7471();
    event_func_7472();
    event_func_7473();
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
    event_func_7494();
    event_func_7495();
    event_func_5049();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_7271();
    event_func_7272();
    event_func_7273();
    event_func_7274();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7496();
    if (!group_main_engine_level_specific_methods_floating_lanterns_1) goto group_main_engine_level_specific_methods_floating_lanterns_1_end;
    event_func_7497();
    event_func_7498();
    event_func_7499();
    event_func_7500();
    event_func_7501();
    event_func_7502();
    event_func_7503();
    event_func_7504();
    event_func_7505();
    event_func_7506();
    event_func_7507();
    event_func_7508();
    event_func_7509();
    event_func_7510();
    event_func_7511();
    event_func_7512();
    group_main_engine_level_specific_methods_floating_lanterns_1_end: ;
    event_func_7513();
    event_func_7326();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end;
    event_func_7327();
    event_func_7328();
    event_func_7329();
    event_func_7330();
    event_func_7331();
    event_func_7332();
    event_func_7333();
    event_func_7334();
    event_func_7335();
    event_func_7336();
    event_func_7337();
    event_func_7338();
    event_func_7339();
    event_func_7340();
    event_func_7341();
    event_func_7342();
    event_func_7343();
    event_func_7344();
    event_func_7345();
    event_func_7346();
    event_func_7347();
    event_func_7348();
    event_func_7514();
    event_func_7350();
    event_func_7351();
    event_func_7352();
    event_func_7353();
    event_func_7354();
    event_func_7355();
    event_func_7356();
    event_func_7357();
    event_func_7358();
    event_func_7359();
    event_func_7360();
    event_func_7361();
    event_func_7362();
    event_func_7363();
    event_func_7364();
    event_func_7366();
    event_func_7367();
    event_func_7368();
    event_func_7369();
    event_func_7370();
    event_func_7371();
    event_func_7372();
    event_func_7373();
    event_func_7374();
    event_func_7375();
    event_func_7376();
    event_func_7377();
    event_func_7378();
    event_func_7379();
    event_func_7380();
    event_func_7381();
    event_func_7382();
    event_func_7383();
    event_func_7384();
    event_func_7385();
    event_func_7386();
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end: ;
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
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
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
    event_func_7387();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7515();
    event_func_7516();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_7517();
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
void Frames::handle_frame_31_pre_events()
{
    event_func_2962();
}
void Frames::event_func_7518()
{
    // event 2_30
    {
        if (!(group_main_engine_1)) goto event_2_30_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 33);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 13);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->set_visible(false);
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.set(0, ((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x());
    }
    event_2_30_end: ;
}
void Frames::event_func_7519()
{
    // event 1556_30
    {
        if (!(group_main_engine_1)) goto event_1556_30_end;
        ((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.enable(0);
    }
    event_1556_30_end: ;
}
void Frames::event_func_7520()
{
    // event 1603_30
    {
        if (!(group_main_engine_1)) goto event_1603_30_end;
        ((Active*)get_instance(leveltrollycarlight_1807_instances))->set_x_scale(6);
        ((Active*)get_instance(leveltrollycarlight2_1808_instances))->set_x_scale(6);
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.set(3, 6420);
        media.lock(28-1);
    }
    event_1603_30_end: ;
}
void Frames::event_func_7521()
{
    // event 1708_30
    {
        if (!(group_main_engine_1)) goto event_1708_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1708_30_end: ;
}
void Frames::event_func_7522()
{
    // event 1730_30
    {
        if (!(group_main_engine_1)) goto event_1730_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1730_30_end: ;
}
void Frames::event_func_7523()
{
    // event 2024_30
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2024_30_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    event_2024_30_end: ;
}
void Frames::on_frame_31_start_events()
{
    event_func_4522();
    event_func_7518();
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
    event_func_7392();
    event_func_7393();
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
    event_func_3613();
    event_func_3614();
    event_func_7394();
    event_func_7519();
    event_func_7397();
    event_func_7520();
    event_func_7398();
    event_func_7521();
    event_func_7522();
    event_func_2998();
    event_func_2999();
    event_func_7400();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_7523();
    event_func_5120();
    event_func_4535();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_31_init()
{
    index = 30;
    width = 11624;
    height = 1864;
    virtual_width = 11624;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_31_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &leveltrolleyplatform_1833_instances, &leveltrolleyplatform2_1834_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &hazardspikesup_577_instances, &leveltrolleyplatform_1833_instances, &leveltrolleyplatform2_1834_instances, NULL};
    qualifier_9.set(41, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossbulldozerdoor_1733_instances, &minibossbulldozer_1734_instances, &gimmickboostblock_1762_instances, &enemytrafficle1_1772_instances, &enemytrafficle2_1773_instances, &enemytrafficle3_1774_instances, &lamppostfront_1793_instances, &enemycoilhead_1797_instances, &enemyflarecannon_1835_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1627_instances, &levelparallaxboat1_1628_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxcar_1634_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickrollingarchbase_1740_instances, &breakablewall_1763_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &hazardspikesup_577_instances, &minibossbulldozerhitbox_1791_instances, &gimmickverticalhalfpipe1_1836_instances, &gimmickverticalhalfpipe4_1837_instances, &gimmickverticalhalfpipe3_1838_instances, &gimmickverticalhalfpipe6_1839_instances, &gimmickverticalhalfpipe2_1840_instances, &gimmickverticalhalfpipe5_1841_instances, &gimmickteetertotter_1842_instances, NULL};
    qualifier_7.set(38, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0a_1627(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1628(0, 120), 0);
    add_background_object(create_levelparallaxpiece1_1629(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1630(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1631(0, 208), 0);
    add_background_object(create_levelparallaxpiece4_1632(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1801(0, 352), 0);
    add_background_object(create_levelparallaxcar_1634(0, 688), 0);
    add_background_object(create_levelparallaxpiece2_1635(0, 696), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_fnwall11_1642(4800, 968), 1);
    add_background_object(create_fnwall11_1642(4800, 1096), 1);
    add_background_object(create_fnwall11_1642(4720, 1032), 1);
    add_background_object(create_fnwall11_1642(4720, 1224), 1);
    add_background_object(create_fnwall11_1642(4880, 1032), 1);
    add_background_object(create_fnwall11_1642(4880, 1224), 1);
    add_background_object(create_fnwall11_1642(1392, 1168), 1);
    add_background_object(create_fnwall11_1642(1328, 1168), 1);
    add_background_object(create_fnwall11_1642(1328, 1296), 1);
    add_background_object(create_fnwall10_1643(680, 1360), 1);
    add_background_object(create_fnwall10_1643(840, 1360), 1);
    add_background_object(create_fnwall10_1643(760, 1424), 1);
    add_background_object(create_fnwall10_1643(760, 1296), 1);
    add_background_object(create_fnwall10_1643(760, 1488), 1);
    add_background_object(create_fnwall11_1642(760, 1360), 1);
    add_background_object(create_fnwall11_1642(760, 1168), 1);
    add_background_object(create_fnwall11_1642(680, 1424), 1);
    add_background_object(create_fnwall11_1642(840, 1424), 1);
    add_background_object(create_fnwall11_1642(680, 1232), 1);
    add_background_object(create_fnwall11_1642(840, 1232), 1);
    add_background_object(create_fnwall11_1642(680, 1168), 1);
    add_background_object(create_fnwall11_1642(840, 1168), 1);
    add_background_object(create_fnwall12_1644(664, 1424), 1);
    add_background_object(create_fnwall12_1644(824, 1424), 1);
    add_background_object(create_fnwall12_1644(664, 1296), 1);
    add_background_object(create_fnwall12_1644(824, 1296), 1);
    add_background_object(create_fnwall12_1644(664, 1168), 1);
    add_background_object(create_fnwall12_1644(824, 1168), 1);
    add_background_object(create_fnwall13_1645(728, 1424), 1);
    add_background_object(create_fnwall13_1645(888, 1424), 1);
    add_background_object(create_fnwall13_1645(728, 1296), 1);
    add_background_object(create_fnwall13_1645(888, 1296), 1);
    add_background_object(create_fnwall13_1645(728, 1168), 1);
    add_background_object(create_fnwall13_1645(888, 1168), 1);
    add_background_object(create_fnwall15_1646(680, 1168), 1);
    add_background_object(create_fnwall15_1646(760, 1168), 1);
    add_background_object(create_fnwall15_1646(840, 1168), 1);
    add_background_object(create_fngreenroof_1647(856, 1104), 1);
    add_background_object(create_fngreenroof_1647(792, 1104), 1);
    add_background_object(create_fngreenroof_1647(728, 1104), 1);
    add_background_object(create_fngreenroof_1647(664, 1104), 1);
    add_background_object(create_fnwall10_1643(1184, 1360), 1);
    add_background_object(create_fnwall10_1643(1472, 1360), 1);
    add_background_object(create_fnwall10_1643(1264, 1424), 1);
    add_background_object(create_fnwall10_1643(1264, 1296), 1);
    add_background_object(create_fnwall10_1643(1264, 1488), 1);
    add_background_object(create_fnwall11_1642(1264, 1360), 1);
    add_background_object(create_fnwall11_1642(1264, 1168), 1);
    add_background_object(create_fnwall11_1642(1184, 1424), 1);
    add_background_object(create_fnwall11_1642(1472, 1424), 1);
    add_background_object(create_fnwall11_1642(1184, 1232), 1);
    add_background_object(create_fnwall11_1642(1472, 1232), 1);
    add_background_object(create_fnwall11_1642(1184, 1168), 1);
    add_background_object(create_fnwall11_1642(1472, 1168), 1);
    add_background_object(create_fnwall12_1644(1168, 1424), 1);
    add_background_object(create_fnwall12_1644(1456, 1424), 1);
    add_background_object(create_fnwall12_1644(1168, 1296), 1);
    add_background_object(create_fnwall12_1644(1456, 1296), 1);
    add_background_object(create_fnwall12_1644(1168, 1168), 1);
    add_background_object(create_fnwall12_1644(1456, 1168), 1);
    add_background_object(create_fnwall13_1645(1232, 1424), 1);
    add_background_object(create_fnwall13_1645(1520, 1424), 1);
    add_background_object(create_fnwall13_1645(1232, 1296), 1);
    add_background_object(create_fnwall13_1645(1520, 1296), 1);
    add_background_object(create_fnwall13_1645(1232, 1168), 1);
    add_background_object(create_fnwall13_1645(1520, 1168), 1);
    add_background_object(create_fnwall15_1646(1184, 1168), 1);
    add_background_object(create_fnwall15_1646(1264, 1168), 1);
    add_background_object(create_fnwall15_1646(1472, 1168), 1);
    add_background_object(create_fngreenroof_1647(1488, 1104), 1);
    add_background_object(create_fngreenroof_1647(1232, 1104), 1);
    add_background_object(create_fngreenroof_1647(1168, 1104), 1);
    add_background_object(create_fnwall10_1643(1392, 1296), 1);
    add_background_object(create_fnwall10_1643(1392, 1488), 1);
    add_background_object(create_fnwall11_1642(1392, 1360), 1);
    add_background_object(create_fnwall10_1643(1328, 1360), 1);
    add_background_object(create_fnwall10_1643(1328, 1232), 1);
    add_background_object(create_fnwall11_1642(1328, 1424), 1);
    add_background_object(create_fnwall15_1646(1328, 1168), 1);
    add_background_object(create_fnwall15_1646(1392, 1168), 1);
    add_background_object(create_fngreenroof_1647(1424, 1104), 1);
    add_background_object(create_fngreenroof_1647(1360, 1104), 1);
    add_background_object(create_fngreenroof_1647(1296, 1104), 1);
    add_background_object(create_fnwall10_1643(3152, 1416), 1);
    add_background_object(create_fnwall10_1643(3312, 1416), 1);
    add_background_object(create_fnwall10_1643(3232, 1480), 1);
    add_background_object(create_fnwall10_1643(3232, 1352), 1);
    add_background_object(create_fnwall10_1643(3232, 1544), 1);
    add_background_object(create_fnwall11_1642(3232, 1416), 1);
    add_background_object(create_fnwall11_1642(3232, 1224), 1);
    add_background_object(create_fnwall11_1642(3152, 1480), 1);
    add_background_object(create_fnwall11_1642(3312, 1480), 1);
    add_background_object(create_fnwall11_1642(3152, 1288), 1);
    add_background_object(create_fnwall11_1642(3312, 1288), 1);
    add_background_object(create_fnwall11_1642(3152, 1224), 1);
    add_background_object(create_fnwall11_1642(3312, 1224), 1);
    add_background_object(create_fnwall12_1644(3136, 1480), 1);
    add_background_object(create_fnwall12_1644(3296, 1480), 1);
    add_background_object(create_fnwall12_1644(3136, 1352), 1);
    add_background_object(create_fnwall12_1644(3296, 1352), 1);
    add_background_object(create_fnwall12_1644(3136, 1224), 1);
    add_background_object(create_fnwall12_1644(3296, 1224), 1);
    add_background_object(create_fnwall13_1645(3200, 1480), 1);
    add_background_object(create_fnwall13_1645(3360, 1480), 1);
    add_background_object(create_fnwall13_1645(3200, 1352), 1);
    add_background_object(create_fnwall13_1645(3360, 1352), 1);
    add_background_object(create_fnwall13_1645(3200, 1224), 1);
    add_background_object(create_fnwall13_1645(3360, 1224), 1);
    add_background_object(create_fnwall15_1646(3152, 1224), 1);
    add_background_object(create_fnwall15_1646(3232, 1224), 1);
    add_background_object(create_fnwall15_1646(3312, 1224), 1);
    add_background_object(create_fngreenroof_1647(3328, 1160), 1);
    add_background_object(create_fngreenroof_1647(3264, 1160), 1);
    add_background_object(create_fngreenroof_1647(3200, 1160), 1);
    add_background_object(create_fngreenroof_1647(3136, 1160), 1);
    add_background_object(create_fnwall10_1643(3536, 1496), 1);
    add_background_object(create_fnwall10_1643(3696, 1496), 1);
    add_background_object(create_fnwall10_1643(3616, 1560), 1);
    add_background_object(create_fnwall10_1643(3616, 1432), 1);
    add_background_object(create_fnwall10_1643(3616, 1624), 1);
    add_background_object(create_fnwall11_1642(3616, 1496), 1);
    add_background_object(create_fnwall11_1642(3616, 1304), 1);
    add_background_object(create_fnwall11_1642(3536, 1560), 1);
    add_background_object(create_fnwall11_1642(3696, 1560), 1);
    add_background_object(create_fnwall11_1642(3536, 1368), 1);
    add_background_object(create_fnwall11_1642(3696, 1368), 1);
    add_background_object(create_fnwall11_1642(3536, 1304), 1);
    add_background_object(create_fnwall11_1642(3696, 1304), 1);
    add_background_object(create_fnwall12_1644(3520, 1560), 1);
    add_background_object(create_fnwall12_1644(3680, 1560), 1);
    add_background_object(create_fnwall12_1644(3520, 1432), 1);
    add_background_object(create_fnwall12_1644(3680, 1432), 1);
    add_background_object(create_fnwall12_1644(3520, 1304), 1);
    add_background_object(create_fnwall12_1644(3680, 1304), 1);
    add_background_object(create_fnwall13_1645(3584, 1560), 1);
    add_background_object(create_fnwall13_1645(3744, 1560), 1);
    add_background_object(create_fnwall13_1645(3584, 1432), 1);
    add_background_object(create_fnwall13_1645(3744, 1432), 1);
    add_background_object(create_fnwall13_1645(3584, 1304), 1);
    add_background_object(create_fnwall13_1645(3744, 1304), 1);
    add_background_object(create_fnwall15_1646(3536, 1304), 1);
    add_background_object(create_fnwall15_1646(3616, 1304), 1);
    add_background_object(create_fnwall15_1646(3696, 1304), 1);
    add_background_object(create_fngreenroof_1647(3712, 1240), 1);
    add_background_object(create_fngreenroof_1647(3648, 1240), 1);
    add_background_object(create_fngreenroof_1647(3584, 1240), 1);
    add_background_object(create_fngreenroof_1647(3520, 1240), 1);
    add_background_object(create_fnwall10_1643(4000, 1312), 1);
    add_background_object(create_fnwall10_1643(4160, 1312), 1);
    add_background_object(create_fnwall10_1643(4080, 1376), 1);
    add_background_object(create_fnwall10_1643(4080, 1248), 1);
    add_background_object(create_fnwall10_1643(4080, 1440), 1);
    add_background_object(create_fnwall11_1642(4080, 1312), 1);
    add_background_object(create_fnwall11_1642(4080, 1120), 1);
    add_background_object(create_fnwall11_1642(4000, 1376), 1);
    add_background_object(create_fnwall11_1642(4160, 1376), 1);
    add_background_object(create_fnwall11_1642(4000, 1184), 1);
    add_background_object(create_fnwall11_1642(4160, 1184), 1);
    add_background_object(create_fnwall11_1642(4000, 1120), 1);
    add_background_object(create_fnwall11_1642(4160, 1120), 1);
    add_background_object(create_fnwall12_1644(3984, 1376), 1);
    add_background_object(create_fnwall12_1644(4144, 1376), 1);
    add_background_object(create_fnwall12_1644(3984, 1248), 1);
    add_background_object(create_fnwall12_1644(4144, 1248), 1);
    add_background_object(create_fnwall12_1644(3984, 1120), 1);
    add_background_object(create_fnwall12_1644(4144, 1120), 1);
    add_background_object(create_fnwall13_1645(4048, 1376), 1);
    add_background_object(create_fnwall13_1645(4208, 1376), 1);
    add_background_object(create_fnwall13_1645(4048, 1248), 1);
    add_background_object(create_fnwall13_1645(4208, 1248), 1);
    add_background_object(create_fnwall13_1645(4048, 1120), 1);
    add_background_object(create_fnwall13_1645(4208, 1120), 1);
    add_background_object(create_fnwall15_1646(4000, 1120), 1);
    add_background_object(create_fnwall15_1646(4080, 1120), 1);
    add_background_object(create_fnwall15_1646(4160, 1120), 1);
    add_background_object(create_fngreenroof_1647(4176, 1056), 1);
    add_background_object(create_fngreenroof_1647(4112, 1056), 1);
    add_background_object(create_fngreenroof_1647(4048, 1056), 1);
    add_background_object(create_fngreenroof_1647(3984, 1056), 1);
    add_background_object(create_fnwall10_1643(4376, 1360), 1);
    add_background_object(create_fnwall10_1643(4536, 1360), 1);
    add_background_object(create_fnwall10_1643(4456, 1424), 1);
    add_background_object(create_fnwall10_1643(4456, 1296), 1);
    add_background_object(create_fnwall10_1643(4456, 1488), 1);
    add_background_object(create_fnwall11_1642(4456, 1360), 1);
    add_background_object(create_fnwall11_1642(4456, 1168), 1);
    add_background_object(create_fnwall11_1642(4376, 1424), 1);
    add_background_object(create_fnwall11_1642(4536, 1424), 1);
    add_background_object(create_fnwall11_1642(4376, 1232), 1);
    add_background_object(create_fnwall11_1642(4536, 1232), 1);
    add_background_object(create_fnwall11_1642(4376, 1168), 1);
    add_background_object(create_fnwall11_1642(4536, 1168), 1);
    add_background_object(create_fnwall12_1644(4360, 1424), 1);
    add_background_object(create_fnwall12_1644(4520, 1424), 1);
    add_background_object(create_fnwall12_1644(4360, 1296), 1);
    add_background_object(create_fnwall12_1644(4520, 1296), 1);
    add_background_object(create_fnwall12_1644(4360, 1168), 1);
    add_background_object(create_fnwall12_1644(4520, 1168), 1);
    add_background_object(create_fnwall13_1645(4424, 1424), 1);
    add_background_object(create_fnwall13_1645(4584, 1424), 1);
    add_background_object(create_fnwall13_1645(4424, 1296), 1);
    add_background_object(create_fnwall13_1645(4584, 1296), 1);
    add_background_object(create_fnwall13_1645(4424, 1168), 1);
    add_background_object(create_fnwall13_1645(4584, 1168), 1);
    add_background_object(create_fnwall15_1646(4376, 1168), 1);
    add_background_object(create_fnwall15_1646(4456, 1168), 1);
    add_background_object(create_fnwall15_1646(4536, 1168), 1);
    add_background_object(create_fngreenroof_1647(4552, 1104), 1);
    add_background_object(create_fngreenroof_1647(4488, 1104), 1);
    add_background_object(create_fngreenroof_1647(4424, 1104), 1);
    add_background_object(create_fngreenroof_1647(4360, 1104), 1);
    add_background_object(create_fnwall10_1643(4720, 1032), 1);
    add_background_object(create_fnwall10_1643(4880, 1032), 1);
    add_background_object(create_fnwall10_1643(4800, 1352), 1);
    add_background_object(create_fnwall10_1643(4800, 968), 1);
    add_background_object(create_fnwall10_1643(4800, 1416), 1);
    add_background_object(create_fnwall11_1642(4800, 1288), 1);
    add_background_object(create_fnwall11_1642(4800, 840), 1);
    add_background_object(create_fnwall11_1642(4720, 1352), 1);
    add_background_object(create_fnwall11_1642(4880, 1352), 1);
    add_background_object(create_fnwall11_1642(4720, 904), 1);
    add_background_object(create_fnwall11_1642(4880, 904), 1);
    add_background_object(create_fnwall11_1642(4720, 840), 1);
    add_background_object(create_fnwall11_1642(4880, 840), 1);
    add_background_object(create_fnwall12_1644(4704, 1352), 1);
    add_background_object(create_fnwall12_1644(4864, 1352), 1);
    add_background_object(create_fnwall12_1644(4704, 968), 1);
    add_background_object(create_fnwall12_1644(4864, 968), 1);
    add_background_object(create_fnwall12_1644(4704, 840), 1);
    add_background_object(create_fnwall12_1644(4864, 840), 1);
    add_background_object(create_fnwall13_1645(4768, 1352), 1);
    add_background_object(create_fnwall13_1645(4928, 1352), 1);
    add_background_object(create_fnwall13_1645(4768, 968), 1);
    add_background_object(create_fnwall13_1645(4928, 968), 1);
    add_background_object(create_fnwall13_1645(4768, 840), 1);
    add_background_object(create_fnwall13_1645(4928, 840), 1);
    add_background_object(create_fnwall15_1646(4720, 840), 1);
    add_background_object(create_fnwall15_1646(4800, 840), 1);
    add_background_object(create_fnwall15_1646(4880, 840), 1);
    add_background_object(create_fngreenroof_1647(4896, 776), 1);
    add_background_object(create_fngreenroof_1647(4832, 776), 1);
    add_background_object(create_fngreenroof_1647(4768, 776), 1);
    add_background_object(create_fngreenroof_1647(4704, 776), 1);
    add_background_object(create_fnwall10_1643(4800, 1224), 1);
    add_background_object(create_fnwall10_1643(4720, 1160), 1);
    add_background_object(create_fnwall10_1643(4880, 1160), 1);
    add_background_object(create_fnwall10_1643(4800, 1096), 1);
    add_background_object(create_fnwall12_1644(4704, 1096), 1);
    add_background_object(create_fnwall12_1644(4864, 1096), 1);
    add_background_object(create_fnwall13_1645(4768, 1096), 1);
    add_background_object(create_fnwall13_1645(4928, 1096), 1);
    add_background_object(create_fnwall12_1644(4704, 1224), 1);
    add_background_object(create_fnwall12_1644(4864, 1224), 1);
    add_background_object(create_fnwall13_1645(4768, 1224), 1);
    add_background_object(create_fnwall13_1645(4928, 1224), 1);
    add_object(create_fireworklauncher_1648(5496, 601), 1);
    add_object(create_fireworklauncher_1648(5632, 689), 1);
    add_object(create_fireworklauncher_1648(5800, 649), 1);
    add_object(create_fireworklauncher_1648(6568, 737), 1);
    add_object(create_fireworklauncher_1648(6464, 809), 1);
    add_object(create_fireworklauncher_1648(5984, 769), 1);
    add_object(create_fireworklauncher_1648(6088, 713), 1);
    add_object(create_fireworklauncher_1648(6336, 649), 1);
    add_object(create_fireworklauncher_1648(6392, 705), 1);
    add_background_object(create_railroad2_1804(-32, 1624), 2);
    add_background_object(create_railroad1_1805(-32, 1560), 2);
    add_background_object(create_leveltrollycar_1806(152, 1432), 2);
    add_background_object(create_fnwall16_1684(5440, 1136), 2);
    add_background_object(create_fnwall16_1684(5568, 1136), 2);
    add_background_object(create_fnwall14_1683(5376, 1136), 2);
    add_background_object(create_fnwall14_1683(5696, 1136), 2);
    add_object(create_leveltrollycarlight_1807(-208, 1434), 2);
    add_object(create_leveltrollycarlight2_1808(-215, 1434), 2);
    add_object(create_paperlantern_546(3000, 1064), 2);
    add_object(create_paperlantern_546(3064, 1064), 2);
    add_object(create_paperlantern_546(5424, 1128), 2);
    add_object(create_paperlantern_546(5680, 1128), 2);
    add_object(create_largesign3_1809(5072, 600), 2);
    add_background_object(create_fnclothesline_1656(5760, 840), 3);
    add_background_object(create_fnclothesline_1656(5824, 840), 3);
    add_background_object(create_fnclothesline_1656(5888, 840), 3);
    add_background_object(create_fnclothesline_1656(5952, 840), 3);
    add_background_object(create_fnbackwall6_1663(10000, 1672), 3);
    add_background_object(create_fnbackwall6_1663(9872, 1672), 3);
    add_background_object(create_fnbackwall6_1663(10128, 1672), 3);
    add_background_object(create_fnbackwall6_1663(10000, 1768), 3);
    add_background_object(create_fnbackwall6_1663(9872, 1768), 3);
    add_background_object(create_fnbackwall6_1663(10128, 1768), 3);
    add_background_object(create_fnbackwall6_1663(9304, 1672), 3);
    add_background_object(create_fnbackwall6_1663(9176, 1672), 3);
    add_background_object(create_fnbackwall6_1663(9432, 1672), 3);
    add_background_object(create_fnbackwall6_1663(9304, 1768), 3);
    add_background_object(create_fnbackwall6_1663(9176, 1768), 3);
    add_background_object(create_fnbackwall6_1663(9432, 1768), 3);
    add_background_object(create_fnbackwall6_1663(7296, 1760), 3);
    add_background_object(create_rooftop5_1666(11416, 1152), 3);
    add_background_object(create_fnredcolumnback_1661(11560, 1168), 3);
    add_background_object(create_fnredcolumnback_1661(11480, 1168), 3);
    add_background_object(create_fnbackhedge_1681(8704, 1600), 3);
    add_background_object(create_fnbackwall4_1662(8408, 1408), 3);
    add_background_object(create_fnbackwall4_1662(8536, 1504), 3);
    add_background_object(create_fnbackwall4_1662(8664, 1600), 3);
    add_background_object(create_fnbackwall6_1663(8280, 1408), 3);
    add_background_object(create_fnbackwall6_1663(8408, 1504), 3);
    add_background_object(create_fnbackwall6_1663(8536, 1600), 3);
    add_background_object(create_fnbackhedge_1681(7432, 1312), 3);
    add_background_object(create_backwall2_1657(7768, 1312), 3);
    add_background_object(create_fnbackhedge_1681(7680, 1312), 3);
    add_background_object(create_fnbackhedge_1681(7560, 1312), 3);
    add_background_object(create_fnredcolumnback_1661(7360, 1608), 3);
    add_background_object(create_fnfloor20_1682(6520, 280), 3);
    add_background_object(create_fnfloor12_1674(6520, 280), 3);
    add_background_object(create_fnbackwall5_1658(8776, 600), 3);
    add_background_object(create_fnbackwall5_1658(8648, 504), 3);
    add_background_object(create_fnbackwall1_1660(8776, 504), 3);
    add_background_object(create_backwall2_1657(7640, 1024), 3);
    add_background_object(create_fnbackwall4_1662(8280, 1312), 3);
    add_background_object(create_fnbackwall6_1663(8024, 1312), 3);
    add_background_object(create_fnbackwall6_1663(7896, 1312), 3);
    add_background_object(create_fnbackwall6_1663(8152, 1312), 3);
    add_background_object(create_fnbackwall6_1663(7896, 1216), 3);
    add_background_object(create_fnbackwall6_1663(8152, 1216), 3);
    add_background_object(create_fnbackwall5_1658(7768, 1216), 3);
    add_background_object(create_fnbackwall3_1678(8280, 1216), 3);
    add_background_object(create_fnbackwall6_1663(7768, 1120), 3);
    add_background_object(create_fnbackwall6_1663(8280, 1120), 3);
    add_background_object(create_fnbackwall6_1663(8024, 1120), 3);
    add_background_object(create_fnbackwall6_1663(7896, 1120), 3);
    add_background_object(create_fnbackwall6_1663(8152, 1120), 3);
    add_background_object(create_fnbackwall5_1658(7640, 1120), 3);
    add_background_object(create_floor34_1672(8888, 664), 3);
    add_background_object(create_floor34_1672(8792, 664), 3);
    add_background_object(create_fnbackwall6_1663(7768, 1024), 3);
    add_background_object(create_fnbackwall6_1663(8280, 1024), 3);
    add_background_object(create_fnbackwall6_1663(8024, 1024), 3);
    add_background_object(create_fnbackwall6_1663(7896, 1024), 3);
    add_background_object(create_fnbackwall6_1663(8152, 1024), 3);
    add_background_object(create_backwall2_1657(7768, 928), 3);
    add_background_object(create_fnbackwall4_1662(8280, 928), 3);
    add_background_object(create_fnredcolumnback_1661(8224, 808), 3);
    add_background_object(create_fnredcolumnback_1661(7896, 808), 3);
    add_background_object(create_fnbackwall6_1663(8024, 928), 3);
    add_background_object(create_fnbackwall6_1663(7896, 928), 3);
    add_background_object(create_fnbackwall6_1663(8152, 928), 3);
    add_background_object(create_fnredcolumnback_1661(8064, 800), 3);
    add_background_object(create_floor19_1712(7224, 688), 3);
    add_background_object(create_fnredcolumnback_1661(6496, 400), 3);
    add_background_object(create_fnredcolumnback_1661(6328, 408), 3);
    add_background_object(create_fnredcolumnback_1661(6656, 400), 3);
    add_background_object(create_fnbackwall4_1662(6400, 464), 3);
    add_background_object(create_backwall2_1657(6272, 464), 3);
    add_background_object(create_fnredcolumnback_1661(6400, 648), 3);
    add_background_object(create_fnredcolumnback_1661(6480, 648), 3);
    add_background_object(create_fnbackwall6_1663(6528, 560), 3);
    add_background_object(create_fnbackwall6_1663(6400, 560), 3);
    add_background_object(create_backwall2_1657(6576, 1032), 3);
    add_background_object(create_fnbackwall5_1658(6528, 608), 3);
    add_background_object(create_fnbackwall5_1658(6656, 704), 3);
    add_background_object(create_fnbackwall6_1663(6656, 608), 3);
    add_background_object(create_fnapartmentwall1_1670(6272, 1104), 3);
    add_background_object(create_fnapartmentwindow_1671(6336, 1104), 3);
    add_background_object(create_fnapartmentwindow_1671(6400, 1104), 3);
    add_background_object(create_fnapartmentwall1_1670(6464, 1104), 3);
    add_background_object(create_fnapartmentwall1_1670(6272, 1008), 3);
    add_background_object(create_fnapartmentwindow_1671(6336, 1008), 3);
    add_background_object(create_fnapartmentwindow_1671(6400, 1008), 3);
    add_background_object(create_fnapartmentwall1_1670(6464, 1008), 3);
    add_background_object(create_fnwall21_1680(6272, 1056), 3);
    add_background_object(create_fnwall21_1680(6512, 1056), 3);
    add_background_object(create_fnapartmentwall1_1670(6272, 912), 3);
    add_background_object(create_fnapartmentwindow_1671(6336, 912), 3);
    add_background_object(create_fnapartmentwindow_1671(6400, 912), 3);
    add_background_object(create_fnapartmentwall1_1670(6464, 912), 3);
    add_background_object(create_fnwall14_1683(6208, 1184), 3);
    add_background_object(create_fnwall16_1684(6080, 1184), 3);
    add_background_object(create_fnbackhedge_1681(4992, 1168), 3);
    add_background_object(create_fnbackhedge_1681(5120, 1168), 3);
    add_background_object(create_fnbackhedge_1681(6400, 1120), 3);
    add_background_object(create_fnbackhedge_1681(6656, 1120), 3);
    add_background_object(create_fnbackhedge_1681(6528, 1120), 3);
    add_background_object(create_fnsoil_1693(6144, 1632), 3);
    add_background_object(create_dragonslope2_1810(4944, 256), 3);
    add_background_object(create_floor33_1689(4992, 184), 3);
    add_background_object(create_fnbackwall6_1663(5120, 1664), 3);
    add_background_object(create_fnbackwall6_1663(4992, 1664), 3);
    add_background_object(create_fnfloor15_1708(5120, 1664), 3);
    add_background_object(create_fnbackwall4_1662(3000, 1144), 3);
    add_background_object(create_fnbackwall6_1663(4864, 1136), 3);
    add_background_object(create_fnbackwall5_1658(4224, 1040), 3);
    add_background_object(create_backwall2_1657(4152, 848), 3);
    add_background_object(create_fnbackwall4_1662(3520, 464), 3);
    add_background_object(create_backwall2_1657(3392, 464), 3);
    add_background_object(create_fnbackwall3_1678(3520, 464), 3);
    add_background_object(create_fnredcolumnback_1661(4624, 328), 3);
    add_background_object(create_fnbackwall3_1678(5016, 752), 3);
    add_background_object(create_fnbackwall4_1662(4976, 648), 3);
    add_background_object(create_fnbackwall6_1663(4848, 552), 3);
    add_background_object(create_fnbackwall6_1663(4848, 648), 3);
    add_background_object(create_rooftop4_1667(4944, 312), 3);
    add_background_object(create_fnredcolumnback_1661(4904, 328), 3);
    add_background_object(create_fnbackwall6_1663(4848, 456), 3);
    add_background_object(create_fnbackwall6_1663(4592, 552), 3);
    add_background_object(create_fnbackwall6_1663(4592, 456), 3);
    add_background_object(create_fnbackwall6_1663(4720, 456), 3);
    add_background_object(create_fnredcolumnback_1661(4760, 328), 3);
    add_background_object(create_fnredcolumnback_1661(4488, 448), 3);
    add_background_object(create_fnredcolumnback_1661(4488, 328), 3);
    add_background_object(create_fnbackwall6_1663(4336, 456), 3);
    add_background_object(create_fnbackwall5_1658(4208, 552), 3);
    add_background_object(create_fnbackwall6_1663(4336, 552), 3);
    add_background_object(create_fnbackwall6_1663(4464, 552), 3);
    add_background_object(create_rooftop5_1666(4272, 312), 3);
    add_background_object(create_fnredcolumnback_1661(4336, 328), 3);
    add_background_object(create_floor33_1689(4512, 128), 3);
    add_background_object(create_floor19_1712(4648, 128), 3);
    add_background_object(create_fnbackwall6_1663(4888, 752), 3);
    add_background_object(create_fnbackwall6_1663(4632, 752), 3);
    add_background_object(create_fnbackwall6_1663(4760, 752), 3);
    add_background_object(create_fnbackwall1_1660(4792, 848), 3);
    add_background_object(create_rooftop5_1666(4264, 712), 3);
    add_background_object(create_fnredcolumnback_1661(4328, 728), 3);
    add_background_object(create_fnredcolumnback_1661(4472, 728), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 880), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 816), 3);
    add_background_object(create_fnredcolumnback_1661(3096, 1064), 3);
    add_background_object(create_rooftop5_1666(2888, 1056), 3);
    add_background_object(create_fnredcolumnback_1661(2952, 1064), 3);
    add_background_object(create_fnsoil_1693(3712, 1520), 3);
    add_background_object(create_fnsoil_1693(3840, 1520), 3);
    add_background_object(create_fnbackwall5_1658(3392, 944), 3);
    add_background_object(create_backwall2_1657(3392, 944), 3);
    add_background_object(create_verticalhalfpipe1_1811(3264, 944), 3);
    add_background_object(create_verticalhalfpipe3_1812(3264, 464), 3);
    add_background_object(create_verticalhalfpipe2_1813(3264, 848), 3);
    add_background_object(create_fnbackwall6_1663(3776, 848), 3);
    add_background_object(create_fnbackwall6_1663(3776, 1136), 3);
    add_background_object(create_fnbackwall1_1660(3648, 1136), 3);
    add_background_object(create_fnbackwall1_1660(3712, 1232), 3);
    add_background_object(create_fnbackwall5_1658(3584, 1232), 3);
    add_background_object(create_fnbackwall6_1663(3712, 1328), 3);
    add_background_object(create_backwall2_1657(3584, 1328), 3);
    add_background_object(create_fnfloor10_1707(3600, 1392), 3);
    add_background_object(create_fnfloor9_1703(3584, 1392), 3);
    add_background_object(create_rooftop4_1667(9880, 1504), 3);
    add_background_object(create_rooftop5_1666(9464, 1504), 3);
    add_background_object(create_fnredcolumnback_1661(9688, 1520), 3);
    add_background_object(create_fnredcolumnback_1661(9856, 1520), 3);
    add_background_object(create_fnredcolumnback_1661(9520, 1520), 3);
    add_background_object(create_riverbridge2_1814(9680, 1568), 3);
    add_background_object(create_riverbridge2_1814(9552, 1568), 3);
    add_background_object(create_riverbridge8_1815(10128, 1568), 3);
    add_background_object(create_riverbridge7_1816(10144, 1576), 3);
    add_background_object(create_riverbridge6_1817(9168, 1576), 3);
    add_background_object(create_riverbridge2_1814(9296, 1568), 3);
    add_background_object(create_riverbridge2_1814(9424, 1568), 3);
    add_background_object(create_riverbridge2_1814(9872, 1568), 3);
    add_background_object(create_riverbridge2_1814(10000, 1568), 3);
    add_background_object(create_ferriswheelbase2_1659(224, 1200), 3);
    add_background_object(create_ferriswheelbase2_1659(224, 1264), 3);
    add_background_object(create_ferriswheelbase2_1659(2560, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(2656, 1424), 3);
    add_background_object(create_fnredcolumnback_1661(2216, 1184), 3);
    add_background_object(create_fnredcolumnback_1661(2344, 1184), 3);
    add_background_object(create_rooftop4_1667(2504, 1168), 3);
    add_background_object(create_rooftop5_1666(2024, 1168), 3);
    add_background_object(create_fnredcolumnback_1661(2096, 1184), 3);
    add_background_object(create_fnredcolumnback_1661(2464, 1184), 3);
    add_background_object(create_fnfloor6_1665(2240, 1304), 3);
    add_background_object(create_fnfloor6_1665(2368, 1304), 3);
    add_background_object(create_floor7_1695(2496, 1304), 3);
    add_background_object(create_fnfloor6_1665(2112, 1304), 3);
    add_background_object(create_floor5_1694(2080, 1304), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 656), 3);
    add_background_object(create_ferriswheelbase_1679(3920, 600), 3);
    add_background_object(create_gimmickrollingarchback_1704(4736, 472), 3);
    add_background_object(create_hangingclothes1_1818(5824, 856), 3);
    add_background_object(create_hangingclothes2_1819(5896, 856), 3);
    add_background_object(create_fnfloor8_1664(0, 1328), 3);
    add_background_object(create_fnfloor8_1664(0, 1424), 3);
    add_background_object(create_fnfloor8_1664(0, 1520), 3);
    add_background_object(create_fnfloor8_1664(0, 1616), 3);
    add_background_object(create_fnfloor8_1664(0, 1712), 3);
    add_background_object(create_fnfloor8_1664(0, 1808), 3);
    add_background_object(create_fnfloor8_1664(0, 1136), 3);
    add_background_object(create_fnfloor12_1674(0, 1328), 3);
    add_background_object(create_fnfloor12_1674(0, 1136), 3);
    add_background_object(create_fnfloor20_1682(128, 1328), 3);
    add_background_object(create_fnfloor20_1682(256, 1328), 3);
    add_background_object(create_fnfloor8_1664(384, 1520), 3);
    add_background_object(create_fnfloor8_1664(384, 1616), 3);
    add_background_object(create_fnfloor8_1664(384, 1712), 3);
    add_background_object(create_fnfloor8_1664(384, 1808), 3);
    add_background_object(create_fnfloor12_1674(128, 1328), 3);
    add_background_object(create_fnfloor12_1674(256, 1328), 3);
    add_background_object(create_fnfloor27_1699(128, 1376), 3);
    add_background_object(create_fnfloor28_1700(304, 1376), 3);
    add_background_object(create_fnfloor8_1664(384, 1424), 3);
    add_background_object(create_fnfloor15_1708(384, 1328), 3);
    add_background_object(create_fnfloor16_1709(384, 1328), 3);
    add_background_object(create_fnfloor8_1664(512, 1520), 3);
    add_background_object(create_fnfloor15_1708(512, 1424), 3);
    add_background_object(create_fnfloor16_1709(512, 1424), 3);
    add_background_object(create_fnfloor15_1708(640, 1520), 3);
    add_background_object(create_fnfloor20_1682(512, 1616), 3);
    add_background_object(create_fnfloor20_1682(640, 1616), 3);
    add_background_object(create_fnfloor16_1709(640, 1520), 3);
    add_background_object(create_fnfloor27_1699(512, 1664), 3);
    add_background_object(create_fnfloor28_1700(688, 1664), 3);
    add_background_object(create_fnfloor8_1664(768, 1616), 3);
    add_background_object(create_fnfloor8_1664(768, 1712), 3);
    add_background_object(create_fnfloor8_1664(768, 1808), 3);
    add_background_object(create_fnfloor12_1674(768, 1616), 3);
    add_background_object(create_fnfloor8_1664(896, 1616), 3);
    add_background_object(create_fnfloor12_1674(896, 1616), 3);
    add_background_object(create_fnfloor8_1664(1024, 1616), 3);
    add_background_object(create_fnfloor12_1674(1024, 1616), 3);
    add_background_object(create_fnfloor8_1664(1152, 1616), 3);
    add_background_object(create_fnfloor8_1664(1280, 1616), 3);
    add_background_object(create_fnfloor8_1664(1280, 1520), 3);
    add_background_object(create_fnfloor11_1705(1200, 1520), 3);
    add_background_object(create_fnfloor9_1703(1280, 1520), 3);
    add_background_object(create_fnfloor12_1674(1280, 1520), 3);
    add_background_object(create_fnfloor13_1706(1280, 1520), 3);
    add_background_object(create_fnfloor8_1664(1408, 1616), 3);
    add_background_object(create_fnfloor8_1664(1408, 1520), 3);
    add_background_object(create_fnfloor12_1674(1408, 1520), 3);
    add_background_object(create_fnfloor12_1674(1152, 1616), 3);
    add_background_object(create_fnfloor10_1707(1520, 1520), 3);
    add_background_object(create_fnfloor14_1675(1520, 1520), 3);
    add_background_object(create_fnfloor8_1664(1536, 1616), 3);
    add_background_object(create_fnfloor12_1674(1536, 1616), 3);
    add_background_object(create_fnfloor8_1664(1664, 1616), 3);
    add_background_object(create_fnfloor12_1674(1664, 1616), 3);
    add_background_object(create_fnfloor8_1664(1792, 1616), 3);
    add_background_object(create_fnfloor8_1664(1920, 1616), 3);
    add_background_object(create_fnfloor8_1664(1920, 1520), 3);
    add_background_object(create_fnfloor9_1703(1920, 1520), 3);
    add_background_object(create_fnfloor12_1674(1920, 1520), 3);
    add_background_object(create_fnfloor13_1706(1920, 1520), 3);
    add_background_object(create_fnfloor12_1674(1792, 1616), 3);
    add_background_object(create_fnfloor8_1664(2048, 1616), 3);
    add_background_object(create_fnfloor8_1664(2048, 1328), 3);
    add_background_object(create_fnfloor8_1664(2048, 1424), 3);
    add_background_object(create_fnfloor8_1664(2048, 1520), 3);
    add_background_object(create_fnfloor9_1703(2048, 1424), 3);
    add_background_object(create_fnfloor9_1703(2048, 1328), 3);
    add_background_object(create_fnfloor12_1674(2048, 1328), 3);
    add_background_object(create_fnfloor13_1706(2048, 1328), 3);
    add_background_object(create_fnfloor8_1664(2176, 1616), 3);
    add_background_object(create_fnfloor8_1664(2176, 1328), 3);
    add_background_object(create_fnfloor12_1674(2176, 1328), 3);
    add_background_object(create_fnfloor8_1664(2304, 1616), 3);
    add_background_object(create_fnfloor8_1664(2304, 1328), 3);
    add_background_object(create_fnfloor12_1674(2304, 1328), 3);
    add_background_object(create_fnrooftop3_1673(1992, 1056), 3);
    add_background_object(create_fnrooftop2_1702(2336, 1056), 3);
    add_background_object(create_fnrooftop1_1701(2272, 1056), 3);
    add_background_object(create_fnfloor8_1664(2432, 1616), 3);
    add_background_object(create_fnfloor8_1664(2432, 1328), 3);
    add_background_object(create_fnfloor12_1674(2432, 1328), 3);
    add_background_object(create_lamppostback_1724(352, 1248), 3);
    add_background_object(create_lamppostback_1724(224, 1248), 3);
    add_background_object(create_lamppostback_1724(96, 1248), 3);
    add_background_object(create_lamppostback_1724(1312, 1440), 3);
    add_background_object(create_lamppostback_1724(1472, 1440), 3);
    add_background_object(create_lamppostback_1724(1952, 1440), 3);
    add_background_object(create_edgeoverlay_1820(280, 1304), 3);
    add_background_object(create_edgeoverlay_1820(1544, 1592), 3);
    add_background_object(create_edgeoverlay_1820(1872, 1592), 3);
    add_background_object(create_fnfloor10_1707(112, 1136), 3);
    add_background_object(create_fnfloor14_1675(112, 1136), 3);
    add_background_object(create_fnfloor17_1676(0, 1216), 3);
    add_background_object(create_fnfloor12_1674(2560, 1424), 3);
    add_background_object(create_fnfloor10_1707(2544, 1328), 3);
    add_background_object(create_fnfloor14_1675(2544, 1328), 3);
    add_background_object(create_fnfloor8_1664(2560, 1616), 3);
    add_background_object(create_fnfloor8_1664(2688, 1616), 3);
    add_background_object(create_fnfloor8_1664(2816, 1616), 3);
    add_background_object(create_fnfloor12_1674(2688, 1616), 3);
    add_background_object(create_fnfloor12_1674(2816, 1616), 3);
    add_background_object(create_fnfloor14_1675(2672, 1424), 3);
    add_background_object(create_fnfloor12_1674(2560, 1616), 3);
    add_background_object(create_fnfloor17_1676(2560, 1440), 3);
    add_background_object(create_ferriswheelbase2_1659(2656, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(2656, 1552), 3);
    add_background_object(create_fnwall6_1685(2360, 1488), 3);
    add_background_object(create_fnwall7_1686(2424, 1488), 3);
    add_background_object(create_fnredcolumn_1688(2480, 1488), 3);
    add_background_object(create_fnfloor20_1682(2432, 1424), 3);
    add_background_object(create_fnwall6_1685(2200, 1488), 3);
    add_background_object(create_fnwall7_1686(2264, 1488), 3);
    add_background_object(create_fnredcolumn_1688(2160, 1488), 3);
    add_background_object(create_fnredcolumn_1688(2320, 1488), 3);
    add_background_object(create_fnfloor20_1682(2304, 1424), 3);
    add_background_object(create_fnfloor20_1682(2176, 1424), 3);
    add_background_object(create_fnfloor12_1674(2176, 1616), 3);
    add_background_object(create_fnfloor12_1674(2304, 1616), 3);
    add_background_object(create_fnfloor12_1674(2432, 1616), 3);
    add_background_object(create_fnfloor17_1676(2432, 1464), 3);
    add_background_object(create_fnfloor17_1676(2304, 1464), 3);
    add_background_object(create_fnfloor17_1676(2176, 1464), 3);
    add_background_object(create_fnfloor17_1676(2160, 1472), 3);
    add_background_object(create_fnfloor17_1676(2288, 1472), 3);
    add_background_object(create_fnfloor17_1676(2416, 1472), 3);
    add_background_object(create_fnfloor13_1706(2560, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(2560, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(2560, 1552), 3);
    add_background_object(create_fnfloor10_1707(2544, 1376), 3);
    add_background_object(create_fnfloor8_1664(2944, 1616), 3);
    add_background_object(create_fnfloor8_1664(3200, 1616), 3);
    add_background_object(create_fnfloor12_1674(2944, 1616), 3);
    add_background_object(create_fnfloor8_1664(3072, 1616), 3);
    add_background_object(create_fnfloor12_1674(3072, 1616), 3);
    add_background_object(create_fnfloor8_1664(3328, 1520), 3);
    add_background_object(create_fnfloor8_1664(3456, 1520), 3);
    add_background_object(create_fnfloor12_1674(3328, 1520), 3);
    add_background_object(create_fnfloor12_1674(3456, 1520), 3);
    add_background_object(create_fnfloor8_1664(3584, 1520), 3);
    add_background_object(create_fnfloor8_1664(3584, 1616), 3);
    add_background_object(create_fnfloor8_1664(3584, 1424), 3);
    add_background_object(create_fnfloor8_1664(3712, 1424), 3);
    add_background_object(create_fnfloor12_1674(3584, 1424), 3);
    add_background_object(create_fnfloor12_1674(3712, 1424), 3);
    add_background_object(create_riverbridgebase1_1821(9192, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9448, 1608), 3);
    add_background_object(create_riverbridgebase3_1823(10128, 1608), 3);
    add_background_object(create_fnfloor8_1664(8960, 1760), 3);
    add_background_object(create_fnfloor8_1664(9088, 1760), 3);
    add_background_object(create_fnfloor8_1664(8960, 1664), 3);
    add_background_object(create_fnfloor8_1664(9088, 1664), 3);
    add_background_object(create_fnfloor12_1674(8960, 1664), 3);
    add_background_object(create_fnfloor12_1674(9088, 1664), 3);
    add_background_object(create_lamppostback_1724(2608, 1344), 3);
    add_background_object(create_ferriswheelbase2_1659(128, 1200), 3);
    add_background_object(create_fnfloor12_1674(128, 1200), 3);
    add_background_object(create_fnfloor14_1675(240, 1200), 3);
    add_background_object(create_fnfloor17_1676(128, 1216), 3);
    add_background_object(create_fnfloor13_1706(128, 1200), 3);
    add_background_object(create_ferriswheelbase2_1659(128, 1264), 3);
    add_background_object(create_fnfloor35_1725(3200, 1520), 3);
    add_background_object(create_fnfloor36_1726(3200, 1520), 3);
    add_background_object(create_fnfloor8_1664(3328, 1616), 3);
    add_background_object(create_fnfloor8_1664(3456, 1616), 3);
    add_background_object(create_fnfloor9_1703(3584, 1424), 3);
    add_background_object(create_fnfloor13_1706(3584, 1392), 3);
    add_background_object(create_fnfloor10_1707(9200, 1664), 3);
    add_background_object(create_fnfloor10_1707(9200, 1760), 3);
    add_background_object(create_fnfloor8_1664(10224, 1664), 3);
    add_background_object(create_fnfloor9_1703(10224, 1664), 3);
    add_background_object(create_fnfloor12_1674(10224, 1664), 3);
    add_background_object(create_fnfloor8_1664(10352, 1664), 3);
    add_background_object(create_fnfloor12_1674(10352, 1664), 3);
    add_background_object(create_fnfloor8_1664(10224, 1760), 3);
    add_background_object(create_fnfloor9_1703(10224, 1760), 3);
    add_background_object(create_fnfloor8_1664(10352, 1760), 3);
    add_background_object(create_riverbridgebase2_1822(9512, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9576, 1608), 3);
    add_background_object(create_riverbridge2_1814(9744, 1568), 3);
    add_background_object(create_riverbridgebase2_1822(9640, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9704, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9768, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9832, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9896, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(10064, 1608), 3);
    add_background_object(create_fnfloor8_1664(9520, 1664), 3);
    add_background_object(create_fnfloor8_1664(9648, 1664), 3);
    add_background_object(create_fnfloor8_1664(9520, 1760), 3);
    add_background_object(create_fnfloor8_1664(9648, 1760), 3);
    add_background_object(create_floor7_1695(9872, 1640), 3);
    add_background_object(create_fnfloor6_1665(9552, 1640), 3);
    add_background_object(create_floor5_1694(9520, 1640), 3);
    add_background_object(create_fnrooftop3_1673(9432, 1392), 3);
    add_background_object(create_fnrooftop2_1702(9712, 1392), 3);
    add_background_object(create_fnfloor6_1665(9744, 1640), 3);
    add_background_object(create_fnfloor12_1674(9520, 1664), 3);
    add_background_object(create_fnfloor8_1664(9776, 1664), 3);
    add_background_object(create_fnfloor8_1664(9776, 1760), 3);
    add_background_object(create_fnfloor12_1674(9776, 1664), 3);
    add_background_object(create_fnfloor6_1665(9648, 1640), 3);
    add_background_object(create_fnfloor12_1674(9648, 1664), 3);
    add_background_object(create_fnfloor9_1703(9520, 1664), 3);
    add_background_object(create_fnfloor9_1703(9520, 1760), 3);
    add_background_object(create_fnfloor10_1707(9888, 1664), 3);
    add_background_object(create_fnfloor10_1707(9888, 1760), 3);
    add_background_object(create_fnfloor14_1675(9888, 1664), 3);
    add_background_object(create_fnfloor13_1706(9520, 1664), 3);
    add_background_object(create_edgeoverlay_1820(2568, 1400), 3);
    add_background_object(create_fnfloor8_1664(3840, 1424), 3);
    add_background_object(create_fnfloor8_1664(3840, 1328), 3);
    add_background_object(create_fnfloor9_1703(3840, 1328), 3);
    add_background_object(create_fnfloor8_1664(3840, 1232), 3);
    add_background_object(create_fnfloor9_1703(3840, 1232), 3);
    add_background_object(create_fnfloor9_1703(3808, 1328), 3);
    add_background_object(create_fnfloor10_1707(3824, 1328), 3);
    add_background_object(create_fnfloor14_1675(3824, 1328), 3);
    add_background_object(create_fnfloor13_1706(3808, 1328), 3);
    add_background_object(create_fnfloor8_1664(3840, 1136), 3);
    add_background_object(create_fnfloor9_1703(3840, 1136), 3);
    add_background_object(create_fnfloor8_1664(3840, 1040), 3);
    add_background_object(create_fnfloor9_1703(3840, 1040), 3);
    add_background_object(create_fnfloor8_1664(3520, 1136), 3);
    add_background_object(create_fnfloor10_1707(3632, 1136), 3);
    add_background_object(create_fnfloor17_1676(3520, 1224), 3);
    add_background_object(create_fnfloor8_1664(3520, 1040), 3);
    add_background_object(create_fnfloor10_1707(3632, 1040), 3);
    add_background_object(create_fnfloor8_1664(3840, 944), 3);
    add_background_object(create_fnfloor9_1703(3840, 944), 3);
    add_background_object(create_fnfloor8_1664(3840, 848), 3);
    add_background_object(create_fnfloor9_1703(3840, 848), 3);
    add_background_object(create_fnfloor8_1664(3520, 848), 3);
    add_background_object(create_fnfloor10_1707(3632, 848), 3);
    add_background_object(create_fnfloor8_1664(3520, 752), 3);
    add_background_object(create_fnfloor10_1707(3632, 752), 3);
    add_background_object(create_fnfloor17_1676(3552, 1224), 3);
    add_background_object(create_fnfloor12_1674(3840, 848), 3);
    add_background_object(create_fnfloor13_1706(3840, 848), 3);
    add_background_object(create_fnfloor14_1675(3600, 1392), 3);
    add_background_object(create_fnfloor8_1664(3968, 1424), 3);
    add_background_object(create_fnfloor8_1664(3968, 1328), 3);
    add_background_object(create_fnfloor8_1664(3968, 1232), 3);
    add_background_object(create_fnfloor8_1664(3968, 1136), 3);
    add_background_object(create_fnfloor8_1664(3968, 1040), 3);
    add_background_object(create_fnfloor8_1664(3968, 944), 3);
    add_background_object(create_fnfloor8_1664(3520, 656), 3);
    add_background_object(create_fnfloor10_1707(3632, 656), 3);
    add_background_object(create_fnfloor8_1664(3520, 560), 3);
    add_background_object(create_fnfloor10_1707(3632, 560), 3);
    add_background_object(create_fnfloor15_1708(3968, 848), 3);
    add_background_object(create_fnfloor16_1709(3968, 848), 3);
    add_background_object(create_fnfloor8_1664(4096, 944), 3);
    add_background_object(create_fnfloor12_1674(4096, 944), 3);
    add_background_object(create_fnrooftop3_1673(4232, 600), 3);
    add_background_object(create_fnfloor8_1664(4512, 600), 3);
    add_background_object(create_fnfloor9_1703(4512, 600), 3);
    add_background_object(create_fnfloor12_1674(4512, 600), 3);
    add_background_object(create_fnfloor13_1706(4512, 600), 3);
    add_background_object(create_fnfloor11_1705(4560, 504), 3);
    add_background_object(create_fnfloor8_1664(4512, 696), 3);
    add_background_object(create_fnfloor9_1703(4512, 696), 3);
    add_background_object(create_fnfloor8_1664(4640, 600), 3);
    add_background_object(create_fnfloor8_1664(4640, 504), 3);
    add_background_object(create_fnfloor12_1674(4640, 504), 3);
    add_background_object(create_fnfloor8_1664(4768, 600), 3);
    add_background_object(create_fnfloor8_1664(4768, 504), 3);
    add_background_object(create_fnfloor12_1674(4768, 504), 3);
    add_background_object(create_fnfloor8_1664(4640, 696), 3);
    add_background_object(create_fnfloor8_1664(4768, 696), 3);
    add_background_object(create_fnfloor8_1664(4896, 696), 3);
    add_background_object(create_fnfloor29_1721(4896, 600), 3);
    add_background_object(create_fnbackwall1_1660(3544, 1944), 3);
    add_background_object(create_backwall2_1657(3672, 1944), 3);
    add_background_object(create_fnbackwall3_1678(3800, 1944), 3);
    add_background_object(create_fnbackwall4_1662(3800, 2040), 3);
    add_background_object(create_fnbackwall5_1658(3544, 2040), 3);
    add_background_object(create_fnbackwall6_1663(3672, 2040), 3);
    add_background_object(create_fnfloor8_1664(3392, 1136), 3);
    add_background_object(create_fnfloor17_1676(3392, 1224), 3);
    add_background_object(create_fnfloor8_1664(3392, 1040), 3);
    add_background_object(create_fnfloor8_1664(3392, 848), 3);
    add_background_object(create_fnfloor8_1664(3392, 752), 3);
    add_background_object(create_fnfloor8_1664(3392, 656), 3);
    add_background_object(create_fnfloor8_1664(3392, 560), 3);
    add_background_object(create_fnbackwall4_1662(3648, 1040), 3);
    add_background_object(create_fnbackwall3_1678(3648, 944), 3);
    add_background_object(create_fnbackwall1_1660(3648, 848), 3);
    add_background_object(create_fnbackwall4_1662(3776, 752), 3);
    add_background_object(create_fnbackwall6_1663(3648, 752), 3);
    add_background_object(create_fnbackwall4_1662(3648, 656), 3);
    add_background_object(create_lamppostback_1724(3392, 1440), 3);
    add_background_object(create_lamppostback_1724(3488, 1440), 3);
    add_background_object(create_fnfloor12_1674(3520, 1040), 3);
    add_background_object(create_fnfloor14_1675(3632, 1040), 3);
    add_background_object(create_fnfloor12_1674(3392, 1040), 3);
    add_background_object(create_fnfloor8_1664(3264, 1136), 3);
    add_background_object(create_fnfloor17_1676(3264, 1224), 3);
    add_background_object(create_fnfloor8_1664(3264, 1040), 3);
    add_background_object(create_fnfloor12_1674(3264, 1040), 3);
    add_background_object(create_fnfloor17_1676(3552, 928), 3);
    add_background_object(create_fnbackwall6_1663(3520, 944), 3);
    add_background_object(create_fnfloor8_1664(3136, 1136), 3);
    add_background_object(create_fnfloor8_1664(3136, 1040), 3);
    add_background_object(create_fnfloor8_1664(3136, 944), 3);
    add_background_object(create_fnfloor29_1721(3264, 944), 3);
    add_background_object(create_fnfloor10_1707(3248, 944), 3);
    add_background_object(create_fnfloor8_1664(3136, 752), 3);
    add_background_object(create_fnfloor10_1707(3248, 752), 3);
    add_background_object(create_verticalhalfpipe2_1813(3264, 752), 3);
    add_background_object(create_verticalhalfpipe2_1813(3264, 656), 3);
    add_background_object(create_verticalhalfpipe2_1813(3264, 560), 3);
    add_background_object(create_fnfloor8_1664(3136, 656), 3);
    add_background_object(create_fnfloor10_1707(3248, 656), 3);
    add_background_object(create_fnfloor8_1664(3136, 560), 3);
    add_background_object(create_fnfloor10_1707(3248, 560), 3);
    add_background_object(create_fnfloor12_1674(3136, 944), 3);
    add_background_object(create_fnfloor14_1675(3248, 944), 3);
    add_background_object(create_fnfloor9_1703(3392, 560), 3);
    add_background_object(create_fnfloor9_1703(3392, 656), 3);
    add_background_object(create_fnfloor9_1703(3392, 752), 3);
    add_background_object(create_fnfloor9_1703(3392, 848), 3);
    add_background_object(create_fnfloor17_1676(3424, 928), 3);
    add_background_object(create_fnrooftop3_1673(2856, 944), 3);
    add_background_object(create_fnfloor9_1703(3136, 944), 3);
    add_background_object(create_fnfloor13_1706(3136, 944), 3);
    add_background_object(create_fnfloor9_1703(3136, 1040), 3);
    add_background_object(create_fnfloor9_1703(3136, 1088), 3);
    add_background_object(create_fnfloor17_1676(3136, 1224), 3);
    add_background_object(create_fnbackwall5_1658(3136, 848), 3);
    add_background_object(create_backwall2_1657(3136, 848), 3);
    add_background_object(create_fnfloor9_1703(3136, 752), 3);
    add_background_object(create_fnfloor17_1676(3136, 832), 3);
    add_background_object(create_fnfloor17_1676(3392, 928), 3);
    add_background_object(create_fnfloor9_1703(3136, 656), 3);
    add_background_object(create_fnfloor9_1703(3136, 560), 3);
    add_background_object(create_fnfloor27_1699(3264, 464), 3);
    add_background_object(create_fnfloor8_1664(3136, 464), 3);
    add_background_object(create_fnfloor10_1707(3248, 464), 3);
    add_background_object(create_fnfloor9_1703(3136, 464), 3);
    add_background_object(create_fnfloor8_1664(3264, 368), 3);
    add_background_object(create_fnfloor8_1664(3136, 368), 3);
    add_background_object(create_fnfloor9_1703(3136, 368), 3);
    add_background_object(create_fnfloor8_1664(3392, 368), 3);
    add_background_object(create_fnfloor8_1664(3520, 368), 3);
    add_background_object(create_fnfloor17_1676(3520, 448), 3);
    add_background_object(create_fnfloor17_1676(3392, 448), 3);
    add_background_object(create_fnfloor17_1676(3264, 448), 3);
    add_background_object(create_fnsoil_1693(896, 1664), 3);
    add_background_object(create_fnsoil_1693(896, 1792), 3);
    add_background_object(create_fnsoil_1693(1024, 1664), 3);
    add_background_object(create_fnsoil_1693(1024, 1792), 3);
    add_background_object(create_fnsoil_1693(1152, 1664), 3);
    add_background_object(create_fnsoil_1693(1152, 1792), 3);
    add_background_object(create_fnsoil_1693(1280, 1664), 3);
    add_background_object(create_fnsoil_1693(1280, 1792), 3);
    add_background_object(create_fnsoil_1693(1408, 1664), 3);
    add_background_object(create_fnsoil_1693(1408, 1792), 3);
    add_background_object(create_fnsoil_1693(1536, 1664), 3);
    add_background_object(create_fnsoil_1693(1536, 1792), 3);
    add_background_object(create_fnsoil_1693(1664, 1664), 3);
    add_background_object(create_fnsoil_1693(1664, 1792), 3);
    add_background_object(create_fnsoil_1693(1792, 1664), 3);
    add_background_object(create_fnsoil_1693(1792, 1792), 3);
    add_background_object(create_fnsoil_1693(1920, 1664), 3);
    add_background_object(create_fnsoil_1693(1920, 1792), 3);
    add_background_object(create_fnsoil_1693(2048, 1664), 3);
    add_background_object(create_fnsoil_1693(2048, 1792), 3);
    add_background_object(create_fnsoil_1693(2176, 1664), 3);
    add_background_object(create_fnsoil_1693(2176, 1792), 3);
    add_background_object(create_fnsoil_1693(2304, 1664), 3);
    add_background_object(create_fnsoil_1693(2304, 1792), 3);
    add_background_object(create_fnsoil_1693(2432, 1664), 3);
    add_background_object(create_fnsoil_1693(2432, 1792), 3);
    add_background_object(create_fnsoil_1693(2560, 1664), 3);
    add_background_object(create_fnsoil_1693(2560, 1792), 3);
    add_background_object(create_fnsoil_1693(2688, 1664), 3);
    add_background_object(create_fnsoil_1693(2688, 1792), 3);
    add_background_object(create_fnsoil_1693(2816, 1664), 3);
    add_background_object(create_fnsoil_1693(2816, 1792), 3);
    add_background_object(create_fnsoil_1693(2944, 1664), 3);
    add_background_object(create_fnsoil_1693(2944, 1792), 3);
    add_background_object(create_fnsoil_1693(3072, 1664), 3);
    add_background_object(create_fnsoil_1693(3072, 1792), 3);
    add_background_object(create_fnsoil_1693(3200, 1664), 3);
    add_background_object(create_fnsoil_1693(3200, 1792), 3);
    add_background_object(create_fnsoil_1693(3328, 1664), 3);
    add_background_object(create_fnsoil_1693(3328, 1792), 3);
    add_background_object(create_fnsoil_1693(3456, 1664), 3);
    add_background_object(create_fnsoil_1693(3456, 1792), 3);
    add_background_object(create_fnsoil_1693(3584, 1664), 3);
    add_background_object(create_fnsoil_1693(3584, 1792), 3);
    add_background_object(create_fnsoil_1693(3712, 1648), 3);
    add_background_object(create_fnsoil_1693(3712, 1776), 3);
    add_background_object(create_fnsoil_1693(3840, 1648), 3);
    add_background_object(create_fnsoil_1693(3840, 1776), 3);
    add_background_object(create_fnsoil_1693(3968, 1776), 3);
    add_background_object(create_fnsoil_1693(3968, 1648), 3);
    add_background_object(create_fnsoil_1693(4096, 1648), 3);
    add_background_object(create_fnsoil_1693(4096, 1776), 3);
    add_background_object(create_fnfloor10_1707(3696, 1568), 3);
    add_background_object(create_fnfloor10_1707(3696, 1520), 3);
    add_background_object(create_fnfloor12_1674(3392, 560), 3);
    add_background_object(create_fnfloor13_1706(3392, 560), 3);
    add_background_object(create_fnfloor12_1674(3520, 560), 3);
    add_background_object(create_fnfloor14_1675(3632, 560), 3);
    add_background_object(create_fnfloor17_1676(3008, 1224), 3);
    add_background_object(create_fnfloor20_1682(3008, 1184), 3);
    add_background_object(create_fnfloor12_1674(3008, 1184), 3);
    add_background_object(create_fnfloor13_1706(3008, 1184), 3);
    add_background_object(create_fnfloor8_1664(3264, 272), 3);
    add_background_object(create_fnfloor8_1664(3136, 272), 3);
    add_background_object(create_fnfloor9_1703(3136, 272), 3);
    add_background_object(create_fnfloor8_1664(3392, 272), 3);
    add_background_object(create_fnfloor8_1664(3520, 272), 3);
    add_background_object(create_fnfloor8_1664(3264, 176), 3);
    add_background_object(create_fnfloor8_1664(3136, 176), 3);
    add_background_object(create_fnfloor9_1703(3136, 176), 3);
    add_background_object(create_fnfloor8_1664(3392, 176), 3);
    add_background_object(create_fnfloor8_1664(3520, 176), 3);
    add_background_object(create_fnfloor8_1664(3264, 80), 3);
    add_background_object(create_fnfloor8_1664(3136, 80), 3);
    add_background_object(create_fnfloor9_1703(3136, 80), 3);
    add_background_object(create_fnfloor8_1664(3392, 80), 3);
    add_background_object(create_fnfloor8_1664(3520, 80), 3);
    add_background_object(create_fnfloor8_1664(3264, -16), 3);
    add_background_object(create_fnfloor8_1664(3136, -16), 3);
    add_background_object(create_fnfloor9_1703(3136, -16), 3);
    add_background_object(create_fnfloor8_1664(3392, -16), 3);
    add_background_object(create_fnfloor8_1664(3520, -16), 3);
    add_background_object(create_fnfloor8_1664(3648, 368), 3);
    add_background_object(create_fnfloor8_1664(3776, 272), 3);
    add_background_object(create_fnfloor10_1707(3760, 368), 3);
    add_background_object(create_fnfloor10_1707(3888, 272), 3);
    add_background_object(create_fnfloor17_1676(3648, 448), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 784), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 720), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 752), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 688), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 624), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 560), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 496), 3);
    add_background_object(create_ferriswheelbase2_1659(4064, 432), 3);
    add_background_object(create_ferriswheelbase_1679(4048, 376), 3);
    add_background_object(create_fnfloor8_1664(3648, 272), 3);
    add_background_object(create_fnfloor17_1676(3776, 360), 3);
    add_background_object(create_fnfloor12_1674(3648, 272), 3);
    add_background_object(create_fnfloor12_1674(3776, 272), 3);
    add_background_object(create_fnfloor14_1675(3888, 272), 3);
    add_background_object(create_fnfloor10_1707(3632, -16), 3);
    add_background_object(create_fnfloor10_1707(3632, 80), 3);
    add_background_object(create_fnfloor10_1707(3632, 176), 3);
    add_background_object(create_fnbackhedge_1681(3648, 208), 3);
    add_background_object(create_fnbackhedge_1681(3776, 208), 3);
    add_background_object(create_fnbackwall6_1663(4408, 848), 3);
    add_background_object(create_fnbackwall6_1663(4280, 848), 3);
    add_background_object(create_fnbackwall5_1658(4504, 800), 3);
    add_background_object(create_fnfloor17_1676(4512, 784), 3);
    add_background_object(create_fnfloor17_1676(4640, 784), 3);
    add_background_object(create_fnbackwall1_1660(4536, 848), 3);
    add_background_object(create_fnbackwall6_1663(4664, 848), 3);
    add_background_object(create_fnfloor17_1676(4768, 784), 3);
    add_background_object(create_fnfloor17_1676(4896, 784), 3);
    add_background_object(create_fnbackwall6_1663(4920, 848), 3);
    add_background_object(create_fnbackwall4_1662(5048, 848), 3);
    add_background_object(create_fnfloor8_1664(4224, 944), 3);
    add_background_object(create_fnfloor12_1674(4224, 944), 3);
    add_background_object(create_fnrooftop2_1702(4776, 200), 3);
    add_background_object(create_fnrooftop3_1673(4240, 200), 3);
    add_background_object(create_fnrooftop1_1701(4520, 200), 3);
    add_background_object(create_fnrooftop1_1701(4584, 200), 3);
    add_background_object(create_fnrooftop1_1701(4648, 200), 3);
    add_background_object(create_fnrooftop1_1701(4712, 200), 3);
    add_background_object(create_backwall2_1657(4208, 456), 3);
    add_background_object(create_fnbackwall1_1660(4464, 456), 3);
    add_background_object(create_fnbackwall4_1662(4976, 456), 3);
    add_background_object(create_fnbackwall3_1678(4976, 552), 3);
    add_background_object(create_ferriswheelbase2_1659(3424, 464), 3);
    add_background_object(create_ferriswheelbase2_1659(3424, 496), 3);
    add_background_object(create_ferriswheelbase2_1659(3584, 464), 3);
    add_background_object(create_ferriswheelbase2_1659(3584, 496), 3);
    add_background_object(create_ferriswheelbase2_1659(3424, 944), 3);
    add_background_object(create_ferriswheelbase2_1659(3424, 976), 3);
    add_background_object(create_ferriswheelbase2_1659(3584, 944), 3);
    add_background_object(create_ferriswheelbase2_1659(3584, 976), 3);
    add_background_object(create_ferriswheelbase2_1659(3152, 848), 3);
    add_background_object(create_ferriswheelbase2_1659(3152, 880), 3);
    add_background_object(create_ferriswheelbase2_1659(3216, 848), 3);
    add_background_object(create_ferriswheelbase2_1659(3216, 880), 3);
    add_background_object(create_fnfloor12_1674(4896, 696), 3);
    add_background_object(create_poster1_1727(2144, 1344), 3);
    add_background_object(create_poster2_1728(3544, 160), 3);
    add_background_object(create_fnbackwall6_1663(4352, 944), 3);
    add_background_object(create_fnbackwall6_1663(4480, 944), 3);
    add_background_object(create_fnbackwall6_1663(4608, 944), 3);
    add_background_object(create_fnbackwall6_1663(4736, 944), 3);
    add_background_object(create_fnbackwall6_1663(4864, 944), 3);
    add_background_object(create_fnbackwall6_1663(4992, 944), 3);
    add_background_object(create_fnfloor10_1707(4336, 944), 3);
    add_background_object(create_fnfloor14_1675(4336, 944), 3);
    add_background_object(create_fnfloor17_1676(4096, 1032), 3);
    add_background_object(create_fnfloor8_1664(4352, 1136), 3);
    add_background_object(create_fnfloor8_1664(4480, 1136), 3);
    add_background_object(create_fnfloor8_1664(4608, 1136), 3);
    add_background_object(create_fnfloor8_1664(4736, 1136), 3);
    add_background_object(create_fnfloor12_1674(4352, 1136), 3);
    add_background_object(create_fnfloor12_1674(4480, 1136), 3);
    add_background_object(create_fnfloor12_1674(4608, 1136), 3);
    add_background_object(create_fnfloor12_1674(4736, 1136), 3);
    add_background_object(create_fnbackwall6_1663(4352, 1040), 3);
    add_background_object(create_fnbackwall6_1663(4480, 1040), 3);
    add_background_object(create_fnbackwall6_1663(4608, 1040), 3);
    add_background_object(create_fnbackwall6_1663(4736, 1040), 3);
    add_background_object(create_fnbackwall6_1663(4864, 1040), 3);
    add_background_object(create_fnbackwall6_1663(4992, 1040), 3);
    add_background_object(create_ferriswheelbase2_1659(2944, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(3040, 1424), 3);
    add_background_object(create_fnfloor12_1674(2944, 1424), 3);
    add_background_object(create_fnfloor14_1675(3056, 1424), 3);
    add_background_object(create_fnfloor17_1676(2944, 1440), 3);
    add_background_object(create_ferriswheelbase2_1659(3040, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(3040, 1552), 3);
    add_background_object(create_fnfloor13_1706(2944, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(2944, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(2944, 1552), 3);
    add_background_object(create_fnfloor9_1703(4352, 1136), 3);
    add_background_object(create_fnfloor13_1706(4352, 1136), 3);
    add_background_object(create_fnfloor15_1708(4864, 1136), 3);
    add_background_object(create_fnbackwall1_1660(4992, 1136), 3);
    add_background_object(create_fnbackwall4_1662(5120, 944), 3);
    add_background_object(create_fnbackwall3_1678(5120, 1040), 3);
    add_background_object(create_fnbackwall4_1662(5120, 1136), 3);
    add_background_object(create_fnfloor8_1664(4864, 1232), 3);
    add_background_object(create_fnfloor16_1709(4864, 1136), 3);
    add_background_object(create_fnfloor8_1664(4736, 1232), 3);
    add_background_object(create_fnfloor8_1664(4352, 1232), 3);
    add_background_object(create_fnfloor8_1664(4480, 1232), 3);
    add_background_object(create_fnfloor8_1664(4608, 1232), 3);
    add_background_object(create_fnfloor8_1664(4992, 1232), 3);
    add_background_object(create_fnfloor8_1664(5120, 1232), 3);
    add_background_object(create_fnfloor12_1674(4992, 1232), 3);
    add_background_object(create_fnfloor12_1674(5120, 1232), 3);
    add_background_object(create_fnfloor8_1664(5248, 1232), 3);
    add_background_object(create_fnfloor12_1674(5248, 1232), 3);
    add_background_object(create_fnfloor8_1664(5024, 696), 3);
    add_background_object(create_fnfloor10_1707(4080, 1040), 3);
    add_background_object(create_fnfloor10_1707(4080, 1136), 3);
    add_background_object(create_fnfloor10_1707(4080, 1232), 3);
    add_background_object(create_fnfloor8_1664(4232, 1232), 3);
    add_background_object(create_fnfloor8_1664(4136, 1232), 3);
    add_background_object(create_fnladder_1677(4096, 1232), 3);
    add_background_object(create_fnladder_1677(4096, 1264), 3);
    add_background_object(create_fnladder_1677(4096, 1296), 3);
    add_background_object(create_fnfloor24_1718(4248, 1232), 3);
    add_background_object(create_fnfloor24_1718(4248, 1280), 3);
    add_background_object(create_fnfloor12_1674(4136, 1232), 3);
    add_background_object(create_fnfloor9_1703(4136, 1232), 3);
    add_background_object(create_fnfloor13_1706(4136, 1232), 3);
    add_background_object(create_fnfloor12_1674(4232, 1232), 3);
    add_background_object(create_fnfloor10_1707(4080, 1328), 3);
    add_background_object(create_fnfloor10_1707(4080, 1424), 3);
    add_background_object(create_fnfloor8_1664(3968, 1520), 3);
    add_background_object(create_fnfloor10_1707(4080, 1520), 3);
    add_background_object(create_fnfloor8_1664(3968, 1616), 3);
    add_background_object(create_fnfloor8_1664(4096, 1616), 3);
    add_background_object(create_fnfloor12_1674(4096, 1616), 3);
    add_background_object(create_fnapartmentwall1_1670(5504, 992), 3);
    add_background_object(create_fnapartmentwall1_1670(5568, 992), 3);
    add_background_object(create_fnapartmentwall1_1670(5376, 992), 3);
    add_background_object(create_fnapartmentwall1_1670(5696, 992), 3);
    add_background_object(create_fnapartmentwall2_1692(5376, 1088), 3);
    add_background_object(create_fnapartmentwall2_1692(5632, 1088), 3);
    add_background_object(create_fnapartmentwall2_1692(5504, 1088), 3);
    add_background_object(create_fnapartmentwall3_1691(5376, 752), 3);
    add_background_object(create_fnapartmentwall3_1691(5504, 752), 3);
    add_background_object(create_fnapartmentwall3_1691(5632, 752), 3);
    add_background_object(create_fnapartmentwindow_1671(5440, 992), 3);
    add_background_object(create_fnapartmentwindow_1671(5632, 992), 3);
    add_background_object(create_fnwall21_1680(5376, 1040), 3);
    add_background_object(create_fnwall21_1680(5744, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(5504, 896), 3);
    add_background_object(create_fnapartmentwall1_1670(5568, 896), 3);
    add_background_object(create_fnapartmentwall1_1670(5376, 896), 3);
    add_background_object(create_fnapartmentwall1_1670(5696, 896), 3);
    add_background_object(create_fnapartmentwindow_1671(5440, 896), 3);
    add_background_object(create_fnapartmentwindow_1671(5632, 896), 3);
    add_background_object(create_fnapartmentwall1_1670(5504, 800), 3);
    add_background_object(create_fnapartmentwall1_1670(5568, 800), 3);
    add_background_object(create_fnapartmentwall1_1670(5376, 800), 3);
    add_background_object(create_fnapartmentwall1_1670(5696, 800), 3);
    add_background_object(create_fnapartmentwindow_1671(5440, 800), 3);
    add_background_object(create_fnapartmentwindow_1671(5632, 800), 3);
    add_background_object(create_fnwall21_1680(5744, 944), 3);
    add_background_object(create_fnwall21_1680(5376, 944), 3);
    add_background_object(create_fnwall21_1680(5744, 848), 3);
    add_background_object(create_fnwall21_1680(5376, 848), 3);
    add_background_object(create_fnwall21_1680(5744, 752), 3);
    add_background_object(create_fnwall21_1680(5376, 752), 3);
    add_background_object(create_fnfloor10_1707(5136, 696), 3);
    add_background_object(create_fnfloor12_1674(5024, 696), 3);
    add_background_object(create_fnfloor17_1676(5024, 784), 3);
    add_background_object(create_fnfloor14_1675(5136, 696), 3);
    add_background_object(create_fnfloor12_1674(5152, 696), 3);
    add_background_object(create_fnfloor14_1675(5264, 696), 3);
    add_background_object(create_fnfloor13_1706(5152, 696), 3);
    add_background_object(create_fnfloor17_1676(5152, 712), 3);
    add_background_object(create_fnfloor17_1676(4136, 1320), 3);
    add_background_object(create_fnfloor17_1676(4232, 1320), 3);
    add_background_object(create_fnfloor17_1676(4352, 1320), 3);
    add_background_object(create_fnfloor17_1676(4480, 1320), 3);
    add_background_object(create_fnfloor17_1676(4608, 1320), 3);
    add_background_object(create_fnfloor17_1676(4736, 1320), 3);
    add_background_object(create_fnfloor17_1676(4864, 1320), 3);
    add_background_object(create_fnfloor17_1676(4992, 1320), 3);
    add_background_object(create_fnfloor17_1676(5120, 1320), 3);
    add_background_object(create_fnfloor17_1676(5248, 1320), 3);
    add_background_object(create_fnfloor8_1664(5376, 1232), 3);
    add_background_object(create_fnfloor12_1674(5376, 1232), 3);
    add_background_object(create_fnfloor8_1664(5504, 1232), 3);
    add_background_object(create_fnfloor12_1674(5504, 1232), 3);
    add_background_object(create_fnfloor17_1676(5376, 1320), 3);
    add_background_object(create_fnfloor17_1676(5504, 1320), 3);
    add_background_object(create_fnfloor8_1664(5632, 1232), 3);
    add_background_object(create_fnfloor12_1674(5632, 1232), 3);
    add_background_object(create_fnfloor17_1676(5632, 1320), 3);
    add_background_object(create_fnladder_1677(4096, 1328), 3);
    add_background_object(create_fnladder_1677(4096, 1360), 3);
    add_background_object(create_ferriswheelbase2_1659(4096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(4192, 1424), 3);
    add_background_object(create_fnfloor12_1674(4096, 1424), 3);
    add_background_object(create_fnfloor14_1675(4208, 1424), 3);
    add_background_object(create_fnfloor17_1676(4096, 1440), 3);
    add_background_object(create_ferriswheelbase2_1659(4192, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(4192, 1552), 3);
    add_background_object(create_fnfloor13_1706(4096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(4096, 1488), 3);
    add_background_object(create_ferriswheelbase2_1659(4096, 1552), 3);
    add_background_object(create_fnsoil_1693(4224, 1648), 3);
    add_background_object(create_fnsoil_1693(4224, 1776), 3);
    add_background_object(create_fnfloor8_1664(4224, 1616), 3);
    add_background_object(create_fnfloor12_1674(4224, 1616), 3);
    add_background_object(create_ferriswheelbase2_1659(4320, 1040), 3);
    add_background_object(create_fnfloor17_1676(4224, 1032), 3);
    add_background_object(create_ferriswheelbase2_1659(4320, 1104), 3);
    add_background_object(create_ferriswheelbase2_1659(4320, 1168), 3);
    add_background_object(create_backwall2_1657(2872, 1144), 3);
    add_background_object(create_fnbackwall5_1658(2872, 1240), 3);
    add_background_object(create_fnbackwall3_1678(3256, 1240), 3);
    add_background_object(create_fnbackwall1_1660(3128, 1240), 3);
    add_background_object(create_fnbackwall6_1663(3000, 1240), 3);
    add_background_object(create_fnladder_1677(4352, 944), 3);
    add_background_object(create_fnladder_1677(4352, 976), 3);
    add_background_object(create_fnladder_1677(4352, 1008), 3);
    add_background_object(create_fnfloor8_1664(4352, 1568), 3);
    add_background_object(create_fnfloor12_1674(4352, 1568), 3);
    add_background_object(create_fnfloor13_1706(4352, 1568), 3);
    add_background_object(create_fnfloor8_1664(4352, 1664), 3);
    add_background_object(create_fnfloor10_1707(4464, 1568), 3);
    add_background_object(create_fnfloor14_1675(4464, 1568), 3);
    add_background_object(create_fnfloor8_1664(4352, 1760), 3);
    add_background_object(create_fnfloor8_1664(4352, 1856), 3);
    add_background_object(create_fnfloor8_1664(4480, 1760), 3);
    add_background_object(create_fnfloor8_1664(4480, 1856), 3);
    add_background_object(create_fnfloor8_1664(4608, 1760), 3);
    add_background_object(create_fnfloor8_1664(4608, 1856), 3);
    add_background_object(create_fnfloor10_1707(4464, 1664), 3);
    add_background_object(create_fnbackwall6_1663(4480, 1664), 3);
    add_background_object(create_fnbackwall6_1663(4608, 1664), 3);
    add_background_object(create_fnbackwall4_1662(4480, 1568), 3);
    add_background_object(create_fnbackwall1_1660(4736, 1664), 3);
    add_background_object(create_fnbackwall6_1663(4864, 1664), 3);
    add_background_object(create_backwall2_1657(4864, 1568), 3);
    add_background_object(create_fnbackwall1_1660(4992, 1568), 3);
    add_background_object(create_fnbackwall6_1663(5248, 1664), 3);
    add_background_object(create_fnbackwall4_1662(5120, 1568), 3);
    add_background_object(create_fnbackwall1_1660(5376, 1664), 3);
    add_background_object(create_fnbackwall6_1663(5504, 1664), 3);
    add_background_object(create_backwall2_1657(5504, 1568), 3);
    add_background_object(create_fnbackwall1_1660(5632, 1568), 3);
    add_background_object(create_fnbackwall6_1663(5632, 1664), 3);
    add_background_object(create_fnfloor12_1674(4608, 1760), 3);
    add_background_object(create_fnfloor12_1674(4480, 1760), 3);
    add_background_object(create_fnfloor8_1664(4736, 1760), 3);
    add_background_object(create_fnfloor8_1664(4736, 1856), 3);
    add_background_object(create_fnfloor8_1664(4864, 1760), 3);
    add_background_object(create_fnfloor8_1664(4864, 1856), 3);
    add_background_object(create_fnfloor12_1674(4864, 1760), 3);
    add_background_object(create_fnfloor12_1674(4736, 1760), 3);
    add_background_object(create_fnfloor8_1664(5120, 1760), 3);
    add_background_object(create_fnfloor8_1664(5120, 1856), 3);
    add_background_object(create_fnfloor8_1664(4992, 1760), 3);
    add_background_object(create_fnfloor8_1664(4992, 1856), 3);
    add_background_object(create_fnfloor12_1674(4992, 1760), 3);
    add_background_object(create_fnfloor16_1709(5120, 1664), 3);
    add_background_object(create_fnfloor29_1721(4480, 1664), 3);
    add_background_object(create_fnbackwall4_1662(5760, 1568), 3);
    add_background_object(create_backwall2_1657(5888, 1568), 3);
    add_background_object(create_fnbackwall6_1663(5760, 1664), 3);
    add_background_object(create_fnbackwall6_1663(5888, 1664), 3);
    add_background_object(create_fnfloor8_1664(5248, 1760), 3);
    add_background_object(create_fnfloor8_1664(5248, 1856), 3);
    add_background_object(create_fnfloor8_1664(5376, 1760), 3);
    add_background_object(create_fnfloor8_1664(5376, 1856), 3);
    add_background_object(create_fnfloor12_1674(5376, 1760), 3);
    add_background_object(create_fnfloor12_1674(5248, 1760), 3);
    add_background_object(create_fnfloor8_1664(5504, 1760), 3);
    add_background_object(create_fnfloor8_1664(5504, 1856), 3);
    add_background_object(create_fnfloor12_1674(5504, 1760), 3);
    add_background_object(create_fnfloor8_1664(5632, 1760), 3);
    add_background_object(create_fnfloor8_1664(5632, 1856), 3);
    add_background_object(create_fnfloor8_1664(5760, 1760), 3);
    add_background_object(create_fnfloor8_1664(5760, 1856), 3);
    add_background_object(create_fnfloor12_1674(5760, 1760), 3);
    add_background_object(create_fnfloor12_1674(5632, 1760), 3);
    add_background_object(create_fnfloor8_1664(5888, 1664), 3);
    add_background_object(create_fnfloor8_1664(5888, 1856), 3);
    add_background_object(create_fnfloor12_1674(5888, 1664), 3);
    add_background_object(create_fnfloor8_1664(6016, 1568), 3);
    add_background_object(create_fnfloor8_1664(6016, 1664), 3);
    add_background_object(create_fnfloor9_1703(5888, 1664), 3);
    add_background_object(create_fnfloor9_1703(6016, 1568), 3);
    add_background_object(create_fnfloor8_1664(5888, 1760), 3);
    add_background_object(create_fnfloor13_1706(5888, 1664), 3);
    add_background_object(create_fnfloor8_1664(6016, 1472), 3);
    add_background_object(create_fnfloor9_1703(6016, 1472), 3);
    add_background_object(create_fnfloor8_1664(6144, 1568), 3);
    add_background_object(create_fnfloor8_1664(6144, 1472), 3);
    add_background_object(create_fnsoil_1693(6016, 1760), 3);
    add_background_object(create_fnsoil_1693(6144, 1760), 3);
    add_background_object(create_fnfloor8_1664(6016, 1376), 3);
    add_background_object(create_fnfloor9_1703(6016, 1376), 3);
    add_background_object(create_fnfloor8_1664(6016, 1280), 3);
    add_background_object(create_fnfloor9_1703(6016, 1280), 3);
    add_background_object(create_fnfloor8_1664(6144, 1376), 3);
    add_background_object(create_fnfloor8_1664(6144, 1280), 3);
    add_background_object(create_fnfloor12_1674(6016, 1280), 3);
    add_background_object(create_fnfloor13_1706(6016, 1280), 3);
    add_background_object(create_fnfloor35_1725(6144, 1184), 3);
    add_background_object(create_fnfloor36_1726(6144, 1184), 3);
    add_background_object(create_fnfloor8_1664(6272, 1280), 3);
    add_background_object(create_fnfloor8_1664(6272, 1184), 3);
    add_background_object(create_fnfloor12_1674(6272, 1184), 3);
    add_background_object(create_fnfloor8_1664(6400, 1280), 3);
    add_background_object(create_fnfloor8_1664(6400, 1136), 3);
    add_background_object(create_fnfloor12_1674(6400, 1136), 3);
    add_background_object(create_fnfloor8_1664(5760, 1232), 3);
    add_background_object(create_fnfloor12_1674(5760, 1232), 3);
    add_background_object(create_fnfloor17_1676(5760, 1320), 3);
    add_background_object(create_fnfloor10_1707(5872, 1232), 3);
    add_background_object(create_fnfloor14_1675(5872, 1232), 3);
    add_background_object(create_fnfloor10_1707(4880, 600), 3);
    add_background_object(create_fnfloor10_1707(6128, 1664), 3);
    add_background_object(create_fnsoil_1693(6272, 1632), 3);
    add_background_object(create_fnsoil_1693(6272, 1760), 3);
    add_background_object(create_fnsoil_1693(6272, 1376), 3);
    add_background_object(create_fnsoil_1693(6272, 1504), 3);
    add_background_object(create_fnfloor10_1707(6256, 1568), 3);
    add_background_object(create_fnfloor10_1707(6256, 1472), 3);
    add_background_object(create_fnfloor10_1707(6256, 1376), 3);
    add_background_object(create_fnsoil_1693(6400, 1632), 3);
    add_background_object(create_fnsoil_1693(6400, 1760), 3);
    add_background_object(create_fnsoil_1693(6400, 1376), 3);
    add_background_object(create_fnsoil_1693(6400, 1504), 3);
    add_background_object(create_fnfloor9_1703(6400, 1136), 3);
    add_background_object(create_fnfloor13_1706(6400, 1136), 3);
    add_background_object(create_fnfloor8_1664(6528, 1280), 3);
    add_background_object(create_fnfloor8_1664(6528, 1184), 3);
    add_background_object(create_fnfloor12_1674(6528, 1184), 3);
    add_background_object(create_fnsoil_1693(6528, 1632), 3);
    add_background_object(create_fnsoil_1693(6528, 1760), 3);
    add_background_object(create_fnsoil_1693(6528, 1376), 3);
    add_background_object(create_fnsoil_1693(6528, 1504), 3);
    add_background_object(create_fnsoil_1693(6656, 1632), 3);
    add_background_object(create_fnsoil_1693(6656, 1760), 3);
    add_background_object(create_fnsoil_1693(6656, 1376), 3);
    add_background_object(create_fnsoil_1693(6656, 1504), 3);
    add_background_object(create_fnsoil_1693(6784, 1632), 3);
    add_background_object(create_fnsoil_1693(6784, 1760), 3);
    add_background_object(create_fnsoil_1693(6784, 1376), 3);
    add_background_object(create_fnsoil_1693(6784, 1504), 3);
    add_background_object(create_fnfloor8_1664(6656, 1280), 3);
    add_background_object(create_fnfloor8_1664(6656, 1184), 3);
    add_background_object(create_fnfloor12_1674(6656, 1184), 3);
    add_background_object(create_fnfloor8_1664(6784, 1280), 3);
    add_background_object(create_fnfloor8_1664(6784, 1184), 3);
    add_background_object(create_fnfloor10_1707(6512, 1136), 3);
    add_background_object(create_fnfloor8_1664(6400, 1184), 3);
    add_background_object(create_fnfloor14_1675(6512, 1136), 3);
    add_background_object(create_fnfloor8_1664(6784, 1088), 3);
    add_background_object(create_fnfloor8_1664(6784, 992), 3);
    add_background_object(create_fnsoil_1693(6912, 1632), 3);
    add_background_object(create_fnsoil_1693(6912, 1760), 3);
    add_background_object(create_fnsoil_1693(6912, 1376), 3);
    add_background_object(create_fnsoil_1693(6912, 1504), 3);
    add_background_object(create_fnfloor8_1664(6912, 1280), 3);
    add_background_object(create_fnfloor8_1664(6912, 1184), 3);
    add_background_object(create_fnfloor8_1664(6912, 1088), 3);
    add_background_object(create_fnfloor8_1664(6912, 992), 3);
    add_background_object(create_fnfloor9_1703(6784, 1088), 3);
    add_background_object(create_fnfloor9_1703(6784, 992), 3);
    add_background_object(create_verticalhalfpipe4_1824(6624, 1088), 3);
    add_background_object(create_verticalhalfpipe5_1825(6704, 992), 3);
    add_background_object(create_verticalhalfpipe6_1826(6624, 608), 3);
    add_background_object(create_fnfloor11_1705(6704, 1088), 3);
    add_background_object(create_fnfloor8_1664(6784, 896), 3);
    add_background_object(create_fnfloor8_1664(6784, 800), 3);
    add_background_object(create_fnfloor8_1664(6912, 896), 3);
    add_background_object(create_fnfloor8_1664(6912, 800), 3);
    add_background_object(create_fnfloor9_1703(6784, 896), 3);
    add_background_object(create_fnfloor9_1703(6784, 800), 3);
    add_background_object(create_verticalhalfpipe5_1825(6704, 896), 3);
    add_background_object(create_verticalhalfpipe5_1825(6704, 800), 3);
    add_background_object(create_fnfloor8_1664(6784, 704), 3);
    add_background_object(create_fnfloor8_1664(6912, 704), 3);
    add_background_object(create_fnfloor9_1703(6784, 704), 3);
    add_background_object(create_verticalhalfpipe5_1825(6704, 704), 3);
    add_background_object(create_fnfloor8_1664(6784, 608), 3);
    add_background_object(create_fnfloor8_1664(6912, 608), 3);
    add_background_object(create_fnfloor28_1700(6704, 608), 3);
    add_background_object(create_fnfloor8_1664(6784, 512), 3);
    add_background_object(create_fnfloor8_1664(6912, 512), 3);
    add_background_object(create_fnfloor8_1664(6528, 512), 3);
    add_background_object(create_fnfloor8_1664(6656, 512), 3);
    add_background_object(create_fnbackhedge_1681(6272, 1120), 3);
    add_background_object(create_fnbackhedge_1681(5760, 1168), 3);
    add_background_object(create_fnbackhedge_1681(5248, 1168), 3);
    add_background_object(create_fnfloor17_1676(6528, 592), 3);
    add_background_object(create_fnwall14_1683(6016, 1184), 3);
    add_background_object(create_fnapartmentwall2_1692(6016, 1136), 3);
    add_background_object(create_fnapartmentwall2_1692(6144, 1136), 3);
    add_background_object(create_fnapartmentwall1_1670(6016, 1040), 3);
    add_background_object(create_fnapartmentwindow_1671(6080, 1040), 3);
    add_background_object(create_fnapartmentwindow_1671(6144, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(6208, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(6016, 944), 3);
    add_background_object(create_fnapartmentwindow_1671(6080, 944), 3);
    add_background_object(create_fnapartmentwindow_1671(6144, 944), 3);
    add_background_object(create_fnapartmentwall1_1670(6208, 944), 3);
    add_background_object(create_fnapartmentwall1_1670(6016, 848), 3);
    add_background_object(create_fnapartmentwindow_1671(6080, 848), 3);
    add_background_object(create_fnapartmentwindow_1671(6144, 848), 3);
    add_background_object(create_fnapartmentwall1_1670(6208, 848), 3);
    add_background_object(create_fnapartmentwall3_1691(6016, 704), 3);
    add_background_object(create_fnapartmentwall1_1670(6016, 752), 3);
    add_background_object(create_fnapartmentwindow_1671(6080, 752), 3);
    add_background_object(create_fnapartmentwindow_1671(6144, 752), 3);
    add_background_object(create_fnapartmentwall1_1670(6208, 752), 3);
    add_background_object(create_fnapartmentwall3_1691(6144, 704), 3);
    add_background_object(create_fnwall21_1680(6016, 704), 3);
    add_background_object(create_fnwall21_1680(6016, 800), 3);
    add_background_object(create_fnwall21_1680(6016, 896), 3);
    add_background_object(create_fnwall21_1680(6016, 992), 3);
    add_background_object(create_fnwall21_1680(6016, 1088), 3);
    add_background_object(create_fnwall21_1680(6256, 704), 3);
    add_background_object(create_fnwall21_1680(6256, 800), 3);
    add_background_object(create_fnwall21_1680(6256, 896), 3);
    add_background_object(create_fnwall21_1680(6256, 992), 3);
    add_background_object(create_fnwall21_1680(6256, 1088), 3);
    add_background_object(create_fnapartmentwall3_1691(6272, 768), 3);
    add_background_object(create_fnapartmentwall1_1670(6272, 816), 3);
    add_background_object(create_fnapartmentwindow_1671(6336, 816), 3);
    add_background_object(create_fnapartmentwindow_1671(6400, 816), 3);
    add_background_object(create_fnapartmentwall1_1670(6464, 816), 3);
    add_background_object(create_fnapartmentwall3_1691(6400, 768), 3);
    add_background_object(create_fnwall21_1680(6272, 768), 3);
    add_background_object(create_fnwall21_1680(6272, 864), 3);
    add_background_object(create_fnwall21_1680(6512, 768), 3);
    add_background_object(create_fnwall21_1680(6512, 864), 3);
    add_background_object(create_fnwall21_1680(6272, 960), 3);
    add_background_object(create_fnwall21_1680(6512, 960), 3);
    add_background_object(create_fnlockedbike_1827(5376, 1200), 3);
    add_background_object(create_fnfloor8_1664(6400, 512), 3);
    add_background_object(create_fnfloor9_1703(6400, 512), 3);
    add_background_object(create_fnfloor17_1676(6400, 592), 3);
    add_background_object(create_fnbackwall5_1658(6272, 560), 3);
    add_background_object(create_floor19_1712(5128, 184), 3);
    add_background_object(create_dragonslope1_1717(5208, 256), 3);
    add_background_object(create_dragonslope1_1717(5256, 304), 3);
    add_background_object(create_floor22_1713(5304, 352), 3);
    add_background_object(create_floor37_1828(5872, 352), 3);
    add_background_object(create_floor33_1689(5952, 280), 3);
    add_background_object(create_floor19_1712(6088, 280), 3);
    add_background_object(create_floor22_1713(6168, 352), 3);
    add_background_object(create_lamppostback_1724(6400, 1056), 3);
    add_background_object(create_lamppostback_1724(6496, 1056), 3);
    add_background_object(create_lamppostback_1724(5152, 1152), 3);
    add_background_object(create_lamppostback_1724(5312, 1152), 3);
    add_background_object(create_fnfloor20_1682(6376, 364), 3);
    add_background_object(create_floor33_1689(6384, 280), 3);
    add_background_object(create_floor37_1828(6304, 352), 3);
    add_background_object(create_fnfloor20_1682(6504, 364), 3);
    add_background_object(create_fnrooftop2_1702(6520, 280), 3);
    add_background_object(create_fnfloor12_1674(6400, 512), 3);
    add_background_object(create_fnfloor13_1706(6400, 512), 3);
    add_background_object(create_fnfloor12_1674(6528, 512), 3);
    add_background_object(create_floor37_1828(5440, 352), 3);
    add_background_object(create_floor33_1689(5520, 280), 3);
    add_background_object(create_floor19_1712(5656, 280), 3);
    add_background_object(create_floor22_1713(5736, 352), 3);
    add_background_object(create_fnfloor12_1674(6656, 512), 3);
    add_background_object(create_fnfloor12_1674(6784, 512), 3);
    add_background_object(create_fnfloor12_1674(6912, 512), 3);
    add_background_object(create_fnfloor15_1708(7040, 512), 3);
    add_background_object(create_fnfloor8_1664(7040, 608), 3);
    add_background_object(create_fnfloor16_1709(7040, 512), 3);
    add_background_object(create_fnfloor15_1708(7168, 608), 3);
    add_background_object(create_fnfloor8_1664(7168, 704), 3);
    add_background_object(create_fnfloor16_1709(7168, 608), 3);
    add_background_object(create_fnfloor8_1664(7040, 704), 3);
    add_background_object(create_floor37_1828(7440, 760), 3);
    add_background_object(create_floor33_1689(7520, 688), 3);
    add_background_object(create_floor22_1713(7304, 760), 3);
    add_background_object(create_floor19_1712(7656, 688), 3);
    add_background_object(create_floor37_1828(7872, 760), 3);
    add_background_object(create_floor33_1689(7952, 688), 3);
    add_background_object(create_floor22_1713(7736, 760), 3);
    add_background_object(create_fnfloor8_1664(7168, 800), 3);
    add_background_object(create_fnfloor8_1664(7040, 800), 3);
    add_background_object(create_fnfloor10_1707(7280, 800), 3);
    add_background_object(create_fnfloor10_1707(7280, 704), 3);
    add_background_object(create_fnfloor8_1664(7168, 896), 3);
    add_background_object(create_fnfloor8_1664(7040, 896), 3);
    add_background_object(create_fnfloor10_1707(7280, 896), 3);
    add_background_object(create_fnfloor8_1664(7168, 992), 3);
    add_background_object(create_fnfloor8_1664(7040, 992), 3);
    add_background_object(create_fnfloor10_1707(7280, 992), 3);
    add_background_object(create_fnfloor8_1664(7040, 1088), 3);
    add_background_object(create_fnrooftop2_1702(8088, 688), 3);
    add_background_object(create_floor30_1722(8304, 944), 3);
    add_background_object(create_floor19_1712(7656, 936), 3);
    add_background_object(create_floor37_1828(7872, 1008), 3);
    add_background_object(create_floor33_1689(7952, 936), 3);
    add_background_object(create_floor22_1713(7736, 1008), 3);
    add_background_object(create_floor19_1712(8088, 936), 3);
    add_background_object(create_floor22_1713(8168, 1008), 3);
    add_background_object(create_floor26_1668(8392, 818), 3);
    add_background_object(create_fnfloor8_1664(8520, 408), 3);
    add_background_object(create_fnfloor9_1703(8520, 408), 3);
    add_background_object(create_fnfloor17_1676(8520, 496), 3);
    add_background_object(create_fnfloor8_1664(8520, 312), 3);
    add_background_object(create_fnfloor9_1703(8520, 312), 3);
    add_background_object(create_fnfloor8_1664(8648, 408), 3);
    add_background_object(create_fnfloor17_1676(8648, 496), 3);
    add_background_object(create_fnfloor8_1664(8648, 312), 3);
    add_background_object(create_fnfloor8_1664(8520, 216), 3);
    add_background_object(create_fnfloor9_1703(8520, 216), 3);
    add_background_object(create_fnfloor8_1664(8520, 120), 3);
    add_background_object(create_fnfloor9_1703(8520, 120), 3);
    add_background_object(create_fnfloor8_1664(8648, 216), 3);
    add_background_object(create_fnfloor8_1664(8648, 120), 3);
    add_background_object(create_fnfloor8_1664(8520, 24), 3);
    add_background_object(create_fnfloor9_1703(8520, 24), 3);
    add_background_object(create_fnfloor8_1664(8648, 24), 3);
    add_background_object(create_fnfloor8_1664(8520, -72), 3);
    add_background_object(create_fnfloor9_1703(8520, -72), 3);
    add_background_object(create_fnfloor8_1664(8648, -72), 3);
    add_background_object(create_fnfloor8_1664(8776, 408), 3);
    add_background_object(create_fnfloor17_1676(8776, 496), 3);
    add_background_object(create_fnfloor8_1664(8776, 312), 3);
    add_background_object(create_fnfloor8_1664(8776, 216), 3);
    add_background_object(create_fnfloor8_1664(8776, 120), 3);
    add_background_object(create_fnfloor8_1664(8776, 24), 3);
    add_background_object(create_fnfloor8_1664(8776, -72), 3);
    add_background_object(create_fnfloor8_1664(8904, 600), 3);
    add_background_object(create_fnfloor8_1664(8904, 312), 3);
    add_background_object(create_fnfloor8_1664(8904, 216), 3);
    add_background_object(create_fnfloor8_1664(8904, 120), 3);
    add_background_object(create_fnfloor8_1664(8904, 24), 3);
    add_background_object(create_fnfloor8_1664(8904, -72), 3);
    add_background_object(create_floor26_1668(7520, 936), 3);
    add_background_object(create_floor31_1723(7520, 1062), 3);
    add_background_object(create_fnfloor8_1664(7040, 1184), 3);
    add_background_object(create_fnfloor8_1664(7040, 1280), 3);
    add_background_object(create_fnfloor15_1708(7296, 1184), 3);
    add_background_object(create_fnfloor8_1664(7296, 1280), 3);
    add_background_object(create_fnfloor16_1709(7296, 1184), 3);
    add_background_object(create_fnfloor15_1708(7424, 1280), 3);
    add_background_object(create_fnfloor8_1664(7296, 1376), 3);
    add_background_object(create_fnfloor8_1664(7424, 1376), 3);
    add_background_object(create_fnfloor16_1709(7424, 1280), 3);
    add_background_object(create_floor25_1669(7656, 1152), 3);
    add_background_object(create_floor30_1722(7664, 1280), 3);
    add_background_object(create_fnfloor8_1664(7936, 1376), 3);
    add_background_object(create_fnfloor12_1674(7936, 1376), 3);
    add_background_object(create_fnfloor9_1703(7296, 1376), 3);
    add_background_object(create_fnfloor8_1664(8904, 408), 3);
    add_background_object(create_fnfloor8_1664(8904, 504), 3);
    add_background_object(create_fnfloor9_1703(8904, 504), 3);
    add_background_object(create_fnfloor9_1703(8904, 600), 3);
    add_background_object(create_fnfloor17_1676(8904, 688), 3);
    add_background_object(create_floor37_1828(8528, 784), 3);
    add_background_object(create_dragonslope2_1810(8608, 736), 3);
    add_background_object(create_floor33_1689(8656, 664), 3);
    add_background_object(create_floor34_1672(8824, 664), 3);
    add_background_object(create_floor34_1672(8856, 664), 3);
    add_background_object(create_fnbackwall4_1662(8408, 1024), 3);
    add_background_object(create_fnbackwall3_1678(8408, 1120), 3);
    add_background_object(create_fnbackwall1_1660(8024, 1216), 3);
    add_background_object(create_fnfloor10_1707(7152, 1088), 3);
    add_background_object(create_fnbackwall3_1678(7168, 1088), 3);
    add_background_object(create_fnbackwall4_1662(7168, 1088), 3);
    add_background_object(create_fnfloor17_1676(7168, 1080), 3);
    add_background_object(create_fnsignholder_1649(7296, 856), 3);
    add_background_object(create_fnsignholder_1649(7296, 1016), 3);
    add_background_object(create_fnfloor8_1664(7680, 1376), 3);
    add_background_object(create_fnfloor8_1664(7552, 1376), 3);
    add_background_object(create_fnfloor12_1674(7552, 1376), 3);
    add_background_object(create_fnfloor12_1674(7680, 1376), 3);
    add_background_object(create_poster1_1727(6432, 544), 3);
    add_background_object(create_fnfloor8_1664(9032, 600), 3);
    add_background_object(create_fnfloor8_1664(9032, 312), 3);
    add_background_object(create_fnfloor8_1664(9032, 216), 3);
    add_background_object(create_fnfloor8_1664(9032, 120), 3);
    add_background_object(create_fnfloor8_1664(9032, 24), 3);
    add_background_object(create_fnfloor8_1664(9032, -72), 3);
    add_background_object(create_fnfloor8_1664(9032, 408), 3);
    add_background_object(create_fnfloor8_1664(9032, 504), 3);
    add_background_object(create_fnfloor17_1676(9032, 688), 3);
    add_background_object(create_fnfloor8_1664(9160, 600), 3);
    add_background_object(create_fnfloor8_1664(9160, 312), 3);
    add_background_object(create_fnfloor8_1664(9160, 216), 3);
    add_background_object(create_fnfloor8_1664(9160, 120), 3);
    add_background_object(create_fnfloor8_1664(9160, 24), 3);
    add_background_object(create_fnfloor8_1664(9160, -72), 3);
    add_background_object(create_fnfloor8_1664(9160, 408), 3);
    add_background_object(create_fnfloor8_1664(9160, 504), 3);
    add_background_object(create_fnladder_1677(6360, 512), 3);
    add_background_object(create_fnladder_1677(6360, 544), 3);
    add_background_object(create_fnladder_1677(6360, 576), 3);
    add_background_object(create_fnladder_1677(6360, 608), 3);
    add_background_object(create_fnladder_1677(6360, 640), 3);
    add_background_object(create_fnladder_1677(6360, 672), 3);
    add_background_object(create_edgeoverlay_1820(6848, 488), 3);
    add_background_object(create_fnfloor14_1675(6632, 280), 3);
    add_background_object(create_edgeoverlay_1820(6600, 256), 3);
    add_background_object(create_fnbigsign1_1829(5496, 648), 3);
    add_background_object(create_fnbigsign2_1830(6064, 600), 3);
    add_background_object(create_fnbackwall1_1660(7168, 1184), 3);
    add_background_object(create_fnfloor10_1707(7152, 1184), 3);
    add_background_object(create_fnbackwall5_1658(7168, 1280), 3);
    add_background_object(create_fnfloor9_1703(7296, 1280), 3);
    add_background_object(create_fnfloor10_1707(7152, 1280), 3);
    add_background_object(create_fnfloor8_1664(7040, 1376), 3);
    add_background_object(create_fnfloor10_1707(7152, 1376), 3);
    add_background_object(create_fnfloor8_1664(7040, 1472), 3);
    add_background_object(create_fnfloor10_1707(7152, 1472), 3);
    add_background_object(create_fnfloor8_1664(7296, 1472), 3);
    add_background_object(create_fnfloor9_1703(7296, 1472), 3);
    add_background_object(create_fnfloor8_1664(7040, 1568), 3);
    add_background_object(create_fnfloor10_1707(7152, 1568), 3);
    add_background_object(create_fnfloor8_1664(7040, 1664), 3);
    add_background_object(create_fnfloor10_1707(7152, 1664), 3);
    add_background_object(create_fnfloor8_1664(7040, 1760), 3);
    add_background_object(create_fnfloor8_1664(7040, 1856), 3);
    add_background_object(create_fnfloor8_1664(7168, 1760), 3);
    add_background_object(create_fnfloor8_1664(7168, 1856), 3);
    add_background_object(create_fnfloor8_1664(7280, 1784), 3);
    add_background_object(create_fnfloor8_1664(7296, 1856), 3);
    add_background_object(create_fnfloor8_1664(7424, 1760), 3);
    add_background_object(create_fnfloor8_1664(7424, 1856), 3);
    add_background_object(create_fnfloor8_1664(7552, 1760), 3);
    add_background_object(create_fnfloor8_1664(7552, 1856), 3);
    add_background_object(create_fnfloor8_1664(7680, 1760), 3);
    add_background_object(create_fnfloor8_1664(7680, 1856), 3);
    add_background_object(create_fnfloor29_1721(7168, 1664), 3);
    add_background_object(create_fnfloor12_1674(7168, 1760), 3);
    add_background_object(create_fnfloor12_1674(7424, 1760), 3);
    add_background_object(create_fnfloor12_1674(7552, 1760), 3);
    add_background_object(create_fnfloor12_1674(7680, 1760), 3);
    add_background_object(create_fnfloor8_1664(7424, 1472), 3);
    add_background_object(create_fnfloor8_1664(7936, 1472), 3);
    add_background_object(create_fnfloor8_1664(7680, 1472), 3);
    add_background_object(create_fnfloor8_1664(7552, 1472), 3);
    add_background_object(create_fnbackwall5_1658(7296, 1568), 3);
    add_background_object(create_backwall2_1657(7296, 1664), 3);
    add_background_object(create_fnbackwall6_1663(7424, 1568), 3);
    add_background_object(create_fnbackwall6_1663(7424, 1664), 3);
    add_background_object(create_fnbackwall6_1663(7552, 1568), 3);
    add_background_object(create_fnbackwall6_1663(7552, 1664), 3);
    add_background_object(create_fnbackwall6_1663(7680, 1568), 3);
    add_background_object(create_fnbackwall6_1663(7680, 1664), 3);
    add_background_object(create_fnfloor8_1664(8192, 1568), 3);
    add_background_object(create_fnfloor8_1664(8192, 1664), 3);
    add_background_object(create_fnfloor8_1664(7936, 1760), 3);
    add_background_object(create_fnfloor8_1664(7936, 1856), 3);
    add_background_object(create_fnfloor8_1664(7808, 1760), 3);
    add_background_object(create_fnfloor8_1664(7808, 1856), 3);
    add_background_object(create_fnfloor12_1674(7808, 1760), 3);
    add_background_object(create_fnfloor9_1703(8192, 1664), 3);
    add_background_object(create_fnfloor9_1703(8192, 1568), 3);
    add_background_object(create_fnfloor9_1703(7936, 1472), 3);
    add_background_object(create_fnfloor9_1703(7936, 1376), 3);
    add_background_object(create_fnfloor13_1706(7936, 1376), 3);
    add_background_object(create_fnbackwall6_1663(7808, 1664), 3);
    add_background_object(create_fnbackwall4_1662(7808, 1568), 3);
    add_background_object(create_fnfloor10_1707(7792, 1472), 3);
    add_background_object(create_fnfloor10_1707(7792, 1376), 3);
    add_background_object(create_fnfloor14_1675(7792, 1376), 3);
    add_background_object(create_fnfloor17_1676(7296, 1560), 3);
    add_background_object(create_fnfloor17_1676(7424, 1560), 3);
    add_background_object(create_fnfloor17_1676(7552, 1560), 3);
    add_background_object(create_fnfloor17_1676(7680, 1560), 3);
    add_background_object(create_fnbackwall5_1658(7808, 1408), 3);
    add_background_object(create_fnladder_1677(7896, 1376), 3);
    add_background_object(create_fnladder_1677(7896, 1408), 3);
    add_background_object(create_fnladder_1677(7896, 1440), 3);
    add_background_object(create_fnladder_1677(7896, 1472), 3);
    add_background_object(create_fnladder_1677(7896, 1504), 3);
    add_background_object(create_fnladder_1677(7896, 1536), 3);
    add_background_object(create_fnladder_1677(7896, 1568), 3);
    add_background_object(create_fnladder_1677(7896, 1600), 3);
    add_background_object(create_fnladder_1677(7896, 1632), 3);
    add_background_object(create_fnladder_1677(7896, 1664), 3);
    add_background_object(create_fnfloor8_1664(8064, 1376), 3);
    add_background_object(create_fnfloor12_1674(8064, 1376), 3);
    add_background_object(create_fnfloor8_1664(8192, 1376), 3);
    add_background_object(create_fnfloor12_1674(8192, 1376), 3);
    add_background_object(create_fnfloor8_1664(8064, 1472), 3);
    add_background_object(create_fnfloor8_1664(8320, 1568), 3);
    add_background_object(create_fnfloor8_1664(8320, 1664), 3);
    add_background_object(create_fnfloor8_1664(8064, 1760), 3);
    add_background_object(create_fnfloor8_1664(8064, 1856), 3);
    add_background_object(create_fnfloor8_1664(8192, 1472), 3);
    add_background_object(create_fnfloor8_1664(8320, 1472), 3);
    add_background_object(create_fnfloor8_1664(8192, 1760), 3);
    add_background_object(create_fnfloor8_1664(8192, 1856), 3);
    add_background_object(create_fnfloor8_1664(8320, 1760), 3);
    add_background_object(create_fnfloor8_1664(8320, 1856), 3);
    add_background_object(create_fnfloor12_1674(7936, 1760), 3);
    add_background_object(create_fnfloor12_1674(8064, 1760), 3);
    add_background_object(create_fnbackwall6_1663(7936, 1664), 3);
    add_background_object(create_fnbackwall6_1663(8064, 1664), 3);
    add_background_object(create_backwall2_1657(7936, 1568), 3);
    add_background_object(create_fnbackwall6_1663(8064, 1568), 3);
    add_background_object(create_fnfloor17_1676(8064, 1560), 3);
    add_background_object(create_fnfloor17_1676(7936, 1560), 3);
    add_background_object(create_fnfloor9_1703(7296, 1232), 3);
    add_background_object(create_lamppostback_1724(7568, 1296), 3);
    add_background_object(create_fnlockedbike_1827(5352, 1200), 3);
    add_background_object(create_fnlockedbike_1827(5336, 1200), 3);
    add_background_object(create_fnfloor15_1708(8320, 1376), 3);
    add_background_object(create_fnfloor16_1709(8320, 1376), 3);
    add_background_object(create_fnfloor8_1664(8448, 1664), 3);
    add_background_object(create_fnfloor8_1664(8448, 1760), 3);
    add_background_object(create_fnfloor8_1664(8448, 1568), 3);
    add_background_object(create_fnfloor8_1664(8448, 1856), 3);
    add_background_object(create_fnfloor15_1708(8448, 1472), 3);
    add_background_object(create_fnfloor16_1709(8448, 1472), 3);
    add_background_object(create_fnfloor8_1664(8576, 1760), 3);
    add_background_object(create_fnfloor8_1664(8576, 1856), 3);
    add_background_object(create_fnfloor8_1664(8576, 1664), 3);
    add_background_object(create_fnfloor15_1708(8576, 1568), 3);
    add_background_object(create_fnfloor16_1709(8576, 1568), 3);
    add_background_object(create_fnfloor8_1664(8960, 1856), 3);
    add_background_object(create_fnfloor8_1664(9088, 1856), 3);
    add_background_object(create_fnfloor10_1707(9200, 1856), 3);
    add_background_object(create_fnfloor8_1664(10224, 1856), 3);
    add_background_object(create_fnfloor9_1703(10224, 1856), 3);
    add_background_object(create_fnfloor8_1664(10352, 1856), 3);
    add_background_object(create_fnfloor8_1664(9520, 1856), 3);
    add_background_object(create_fnfloor8_1664(9648, 1856), 3);
    add_background_object(create_fnfloor8_1664(9776, 1856), 3);
    add_background_object(create_fnfloor9_1703(9520, 1856), 3);
    add_background_object(create_fnfloor10_1707(9888, 1856), 3);
    add_background_object(create_fnfloor8_1664(8704, 1760), 3);
    add_background_object(create_fnfloor8_1664(8704, 1664), 3);
    add_background_object(create_fnfloor12_1674(8704, 1664), 3);
    add_background_object(create_fnfloor8_1664(8704, 1856), 3);
    add_background_object(create_fnfloor8_1664(8832, 1760), 3);
    add_background_object(create_fnfloor8_1664(8832, 1664), 3);
    add_background_object(create_fnfloor12_1674(8832, 1664), 3);
    add_background_object(create_fnfloor8_1664(8832, 1856), 3);
    add_background_object(create_riverbridgebase2_1822(9320, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9384, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(9960, 1608), 3);
    add_background_object(create_riverbridgebase2_1822(10024, 1608), 3);
    add_background_object(create_fnbackhedge_1681(8832, 1600), 3);
    add_background_object(create_fnbackhedge_1681(8960, 1600), 3);
    add_background_object(create_fnbackhedge_1681(10352, 1600), 3);
    add_background_object(create_fnfloor8_1664(10480, 1664), 3);
    add_background_object(create_fnfloor12_1674(10480, 1664), 3);
    add_background_object(create_fnfloor8_1664(10480, 1760), 3);
    add_background_object(create_fnfloor8_1664(10480, 1856), 3);
    add_background_object(create_fnbackhedge_1681(10480, 1600), 3);
    add_background_object(create_fnfloor8_1664(10608, 1616), 3);
    add_background_object(create_fnfloor12_1674(10608, 1616), 3);
    add_background_object(create_fnfloor8_1664(10608, 1712), 3);
    add_background_object(create_fnfloor8_1664(10608, 1808), 3);
    add_background_object(create_fnbackhedge_1681(10608, 1552), 3);
    add_background_object(create_fnfloor8_1664(10736, 1568), 3);
    add_background_object(create_fnfloor12_1674(10736, 1568), 3);
    add_background_object(create_fnfloor8_1664(10736, 1664), 3);
    add_background_object(create_fnfloor8_1664(10736, 1760), 3);
    add_background_object(create_fnbackhedge_1681(10736, 1504), 3);
    add_background_object(create_fnfloor8_1664(10864, 1520), 3);
    add_background_object(create_fnfloor12_1674(10864, 1520), 3);
    add_background_object(create_fnfloor8_1664(10864, 1616), 3);
    add_background_object(create_fnfloor8_1664(10864, 1712), 3);
    add_background_object(create_fnbackhedge_1681(10864, 1456), 3);
    add_background_object(create_fnfloor8_1664(10992, 1472), 3);
    add_background_object(create_fnfloor12_1674(10992, 1472), 3);
    add_background_object(create_fnfloor8_1664(10992, 1568), 3);
    add_background_object(create_fnfloor8_1664(10992, 1664), 3);
    add_background_object(create_fnbackhedge_1681(10992, 1408), 3);
    add_background_object(create_fnfloor8_1664(10736, 1856), 3);
    add_background_object(create_fnfloor8_1664(10864, 1808), 3);
    add_background_object(create_fnfloor8_1664(10992, 1760), 3);
    add_background_object(create_fnfloor8_1664(10992, 1856), 3);
    add_background_object(create_fnfloor8_1664(11120, 1424), 3);
    add_background_object(create_fnfloor12_1674(11120, 1424), 3);
    add_background_object(create_fnfloor8_1664(11120, 1520), 3);
    add_background_object(create_fnfloor8_1664(11120, 1616), 3);
    add_background_object(create_fnbackhedge_1681(11120, 1360), 3);
    add_background_object(create_fnfloor8_1664(11120, 1712), 3);
    add_background_object(create_fnfloor8_1664(11120, 1808), 3);
    add_background_object(create_fnfloor8_1664(11248, 1376), 3);
    add_background_object(create_fnfloor12_1674(11248, 1376), 3);
    add_background_object(create_fnfloor8_1664(11248, 1424), 3);
    add_background_object(create_fnbackhedge_1681(11248, 1312), 3);
    add_background_object(create_fnfloor8_1664(11376, 1328), 3);
    add_background_object(create_fnfloor12_1674(11376, 1328), 3);
    add_background_object(create_fnfloor8_1664(11376, 1424), 3);
    add_background_object(create_fnbackhedge_1681(11376, 1264), 3);
    add_background_object(create_fnfloor8_1664(11504, 1328), 3);
    add_background_object(create_fnfloor12_1674(11504, 1328), 3);
    add_background_object(create_fnfloor8_1664(11504, 1424), 3);
    add_background_object(create_fnbackhedge_1681(11504, 1264), 3);
    add_background_object(create_fnfloor12_1674(11632, 1328), 3);
    add_background_object(create_fnstatue_1729(11400, 1216), 3);
    add_background_object(create_lamppostback_1724(10608, 1536), 3);
    add_background_object(create_lamppostback_1724(10736, 1488), 3);
    add_background_object(create_fnfloor13_1706(10608, 1616), 3);
    add_background_object(create_fnfloor13_1706(10736, 1568), 3);
    add_background_object(create_lamppostback_1724(10864, 1440), 3);
    add_background_object(create_lamppostback_1724(10992, 1392), 3);
    add_background_object(create_lamppostback_1724(11120, 1344), 3);
    add_background_object(create_lamppostback_1724(11248, 1296), 3);
    add_background_object(create_edgeoverlay_1820(10944, 1496), 3);
    add_background_object(create_edgeoverlay_1820(11200, 1400), 3);
    add_background_object(create_fnrooftop3_1673(11384, 1040), 3);
    add_background_object(create_fnfloor13_1706(10864, 1520), 3);
    add_background_object(create_fnfloor13_1706(10992, 1472), 3);
    add_background_object(create_fnfloor13_1706(11120, 1424), 3);
    add_background_object(create_fnfloor13_1706(11248, 1376), 3);
    add_background_object(create_fnfloor13_1706(11376, 1328), 3);
    add_background_object(create_bigsign3_1831(8032, 1280), 3);
    add_background_object(create_bigsign4_1832(3440, 584), 3);
    add_background_object(create_lamppostback_1724(7984, 1296), 3);
    add_background_object(create_lamppostback_1724(8208, 1296), 3);
    add_background_object(create_fnsoil_1693(11248, 1520), 3);
    add_background_object(create_fnsoil_1693(11376, 1520), 3);
    add_background_object(create_fnsoil_1693(11504, 1520), 3);
    add_background_object(create_fnsoil_1693(11248, 1648), 3);
    add_background_object(create_fnsoil_1693(11376, 1648), 3);
    add_background_object(create_fnsoil_1693(11504, 1648), 3);
    add_background_object(create_fnsoil_1693(11248, 1776), 3);
    add_background_object(create_fnsoil_1693(11376, 1776), 3);
    add_background_object(create_fnsoil_1693(11504, 1776), 3);
    add_background_object(create_fnfloor10_1707(9272, -72), 3);
    add_background_object(create_fnfloor10_1707(9272, 24), 3);
    add_background_object(create_fnfloor10_1707(9272, 120), 3);
    add_background_object(create_fnfloor10_1707(9272, 216), 3);
    add_background_object(create_fnfloor10_1707(9272, 312), 3);
    add_background_object(create_fnfloor10_1707(9272, 408), 3);
    add_background_object(create_fnfloor10_1707(9272, 504), 3);
    add_background_object(create_fnfloor10_1707(9272, 600), 3);
    add_background_object(create_fnfloor17_1676(9160, 688), 3);
    add_background_object(create_fnfloor8_1664(9160, 832), 3);
    add_background_object(create_fnfloor8_1664(9032, 832), 3);
    add_background_object(create_fnfloor9_1703(9032, 832), 3);
    add_background_object(create_fnfloor10_1707(9272, 832), 3);
    add_background_object(create_fnfloor12_1674(9032, 832), 3);
    add_background_object(create_fnfloor12_1674(9160, 832), 3);
    add_background_object(create_fnfloor13_1706(9032, 832), 3);
    add_background_object(create_fnfloor14_1675(9272, 832), 3);
    add_background_object(create_fnfloor17_1676(9032, 920), 3);
    add_background_object(create_fnfloor17_1676(9160, 920), 3);
    add_background_object(create_fnredcolumnback_1661(9040, 704), 3);
    add_background_object(create_fnredcolumnback_1661(9232, 704), 3);
    add_background_object(create_poster2_1728(8224, 1616), 3);
    add_background_object(create_fnfloor8_1664(7408, 1784), 3);
    add_background_object(create_fnfloor17_1676(7296, 1768), 3);
    add_background_object(create_fnfloor12_1674(7360, 1760), 3);
    add_object(create_minibossbulldozerdoor_1733(7643, 1747), 3);
    add_object(create_minibossbulldozer_1734(7639, 1744), 3);
    add_object(create_redspringupleft_456(5864, 1640), 3);
    add_object(create_lamppostfront_1793(1328, 1458), 3);
    add_object(create_enemytrafficle_1732(3012, 1536), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1735(3952, 632), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(11992, -51), 3);
    add_object(create_playerstartingpoint_375(61, 1117), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1763(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_581(-216, 168), 3);
    add_object(create_objectjumppad_1526(-296, 168), 3);
    add_object(create_gimmickrollingarchbase_1740(4640, 376), 3);
    add_object(create_gimmickrollingarch_1730(4768, 504), 3);
    add_object(create_gimmickclothesline2_1755(5832, 856), 3);
    add_object(create_gimmickhanginglongsensor2_1756(6008, 864), 3);
    add_object(create_gimmickhanginglongsensor2_1756(5752, 864), 3);
    add_object(create_enemycoilpiece1_1766(2240, 1328), 3);
    add_object(create_enemycoilpiece3_1767(2239, 1328), 3);
    add_object(create_enemycoilpiece2_1768(2240, 1328), 3);
    add_object(create_enemycoilpiece4_1769(2239, 1328), 3);
    add_object(create_enemycoil_1770(2240, 1328), 3);
    add_object(create_breakablefloor1_1775(7560, -104), 3);
    add_object(create_breakablefloor2_1776(7560, -152), 3);
    add_object(create_levelferriswheel1_1780(3952, 632), 3);
    add_object(create_levelferriswheel2_1781(3952, 632), 3);
    add_object(create_levelferriswheel3_1782(3952, 632), 3);
    add_object(create_levelferriswheel4_1783(3952, 632), 3);
    add_object(create_enemytrafficle1_1772(3012, 1515), 3);
    add_object(create_enemytrafficle2_1773(3012, 1539), 3);
    add_object(create_enemytrafficle3_1774(3012, 1563), 3);
    add_object(create_cameratriggerboss_441(6928, -384), 3);
    add_object(create_leveltrolleyplatform_1833(-432, 1456), 3);
    add_object(create_leveltrolleyplatform2_1834(-304, 1432), 3);
    add_object(create_yellowspringup_451(2016, 1504), 3);
    add_object(create_gimmickrollingarch2_1741(4864, 504), 3);
    add_object(create_objectfuel_547(-152, 1392), 3);
    add_object(create_lamppostfront_1793(1488, 1458), 3);
    add_object(create_lamppostfront_1793(368, 1266), 3);
    add_object(create_lamppostfront_1793(240, 1266), 3);
    add_object(create_lamppostfront_1793(112, 1266), 3);
    add_object(create_lamppostfront_1793(1968, 1458), 3);
    add_object(create_enemyflarecannon_1835(300, 1304), 3);
    add_object(create_enemyflarecannon_1835(1564, 1592), 3);
    add_object(create_effectflareburst_1803(-216, 1136), 3);
    add_object(create_enemyflarecannon_1835(1892, 1592), 3);
    add_object(create_monitorfireshield_345(1808, 1584), 3);
    add_object(create_objectpetal_319(1777, 1409), 3);
    add_object(create_objectpetal_319(1721, 1409), 3);
    add_object(create_objectpetal_319(1665, 1409), 3);
    add_object(create_pigeon_1739(2468, 1104), 3);
    add_object(create_pigeon_1739(2100, 1112), 3);
    add_object(create_pigeon_1739(2508, 1112), 3);
    add_object(create_pigeon_1739(2164, 1096), 3);
    add_object(create_lamppostfront_1793(2624, 1362), 3);
    add_object(create_signyield_1753(1440, 1520), 3);
    add_object(create_signyield_1753(2752, 1616), 3);
    add_object(create_signstop_1731(240, 1200), 3);
    add_object(create_enemyflarecannon_1835(2588, 1400), 3);
    add_object(create_redspringupleft_456(3808, 1296), 3);
    add_object(create_redspringupleft_456(3808, 1264), 3);
    add_object(create_redspringupleft_456(3808, 1232), 3);
    add_object(create_redspringupleft_456(3808, 1200), 3);
    add_object(create_redspringupleft_456(3808, 1168), 3);
    add_object(create_redspringupleft_456(3808, 1136), 3);
    add_object(create_redspringupright_455(3648, 1200), 3);
    add_object(create_redspringupright_455(3648, 1168), 3);
    add_object(create_redspringupright_455(3648, 1136), 3);
    add_object(create_redspringupright_455(3648, 1104), 3);
    add_object(create_redspringupright_455(3648, 1072), 3);
    add_object(create_redspringupright_455(3648, 1040), 3);
    add_object(create_redspringupright_455(3648, 904), 3);
    add_object(create_redspringupright_455(3648, 872), 3);
    add_object(create_redspringupright_455(3648, 840), 3);
    add_object(create_redspringupleft_456(3808, 1104), 3);
    add_object(create_redspringupleft_456(3808, 1072), 3);
    add_object(create_redspringupleft_456(3808, 1040), 3);
    add_object(create_redspringupleft_456(3808, 1008), 3);
    add_object(create_redspringupleft_456(3808, 976), 3);
    add_object(create_redspringupleft_456(3808, 944), 3);
    add_object(create_redspringupleft_456(3808, 912), 3);
    add_object(create_redspringupleft_456(3808, 880), 3);
    add_object(create_redspringupleft_456(3808, 848), 3);
    add_object(create_redspringupright_455(3648, 808), 3);
    add_object(create_redspringupright_455(3648, 776), 3);
    add_object(create_redspringupright_455(3648, 744), 3);
    add_object(create_redspringupright_455(3648, 712), 3);
    add_object(create_yellowspringup_451(3552, 1504), 3);
    add_object(create_enemylimiter_367(2109, 1330), 3);
    add_object(create_enemylimiter_367(2133, 1330), 3);
    add_object(create_enemylimiter_367(2501, 1330), 3);
    add_object(create_enemylimiter_367(2477, 1330), 3);
    add_object(create_enemycoilpiece1_1766(2424, 1192), 3);
    add_object(create_enemycoilpiece3_1767(2423, 1192), 3);
    add_object(create_enemycoilpiece2_1768(2424, 1192), 3);
    add_object(create_enemycoilpiece4_1769(2423, 1192), 3);
    add_object(create_enemycoil_1770(2424, 1188), 3);
    add_object(create_enemycoilflip_1771(2424, 1188), 3);
    add_object(create_enemylimiter_367(2509, 1202), 3);
    add_object(create_enemylimiter_367(2485, 1202), 3);
    add_object(create_enemylimiter_367(2157, 1202), 3);
    add_object(create_enemylimiter_367(2133, 1202), 3);
    add_object(create_enemycoilhead_1797(2240, 1288), 3);
    add_object(create_enemycoilhead_1797(2424, 1152), 3);
    add_object(create_lamppostfront_1793(3408, 1458), 3);
    add_object(create_lamppostfront_1793(3504, 1458), 3);
    add_object(create_gimmickverticalhalfpipe1_1836(3264, 944), 3);
    add_object(create_gimmickverticalhalfpipe4_1837(6688, 1088), 3);
    add_object(create_gimmickverticalhalfpipe3_1838(3264, 464), 3);
    add_object(create_gimmickverticalhalfpipe6_1839(6688, 608), 3);
    add_object(create_gimmickverticalhalfpipe2_1840(3264, 848), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(6768, 992), 3);
    add_object(create_gimmickverticalhalfpipe2_1840(3264, 752), 3);
    add_object(create_gimmickverticalhalfpipe2_1840(3264, 656), 3);
    add_object(create_gimmickverticalhalfpipe2_1840(3264, 560), 3);
    add_object(create_objectcodec_371(2304, 981), 3);
    add_object(create_monitorwoodshield_342(3064, 1152), 3);
    add_object(create_objectcrystal_296(2277, 970), 3);
    add_object(create_objectcrystal_296(2333, 970), 3);
    add_object(create_objectcrystal_296(2293, 954), 3);
    add_object(create_objectcrystal_296(2317, 954), 3);
    add_object(create_objectcrystal_296(2277, 994), 3);
    add_object(create_objectcrystal_296(2333, 994), 3);
    add_object(create_objectcrystal_296(2293, 1010), 3);
    add_object(create_objectcrystal_296(2317, 1010), 3);
    add_object(create_pigeon_1739(3592, 1392), 3);
    add_object(create_pigeon_1739(3605, 1392), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1735(4080, 408), 3);
    add_object(create_levelferriswheel1_1780(4080, 408), 3);
    add_object(create_levelferriswheel2_1781(4080, 408), 3);
    add_object(create_levelferriswheel3_1782(4080, 408), 3);
    add_object(create_levelferriswheel4_1783(4080, 408), 3);
    add_object(create_monitorcrystals_341(3744, 240), 3);
    add_object(create_monitorearthshield_343(3776, 240), 3);
    add_object(create_objectcrystal_296(4621, 498), 3);
    add_object(create_objectcrystal_296(4629, 450), 3);
    add_object(create_objectcrystal_296(4653, 410), 3);
    add_object(create_objectcrystal_296(4685, 378), 3);
    add_object(create_objectcrystal_296(4725, 362), 3);
    add_object(create_enemytrafficle_1732(3884, 424), 3);
    add_object(create_enemytrafficle1_1772(3884, 403), 3);
    add_object(create_enemytrafficle2_1773(3884, 427), 3);
    add_object(create_enemytrafficle3_1774(3884, 451), 3);
    add_object(create_objectpetal_319(3497, 537), 3);
    add_object(create_objectpetal_319(3545, 537), 3);
    add_object(create_gimmickteetertotter_1842(4640, 1008), 3);
    add_object(create_gimmickteetertotter_1842(2816, 1328), 3);
    add_object(create_gimmickteetertotter_1842(5168, 936), 3);
    add_object(create_objectcodec_371(5474, 1389), 3);
    add_object(create_objectcrystal_296(4325, 922), 3);
    add_object(create_objectcrystal_296(4285, 922), 3);
    add_object(create_objectcrystal_296(4245, 922), 3);
    add_object(create_laddertop_374(4116, 1255), 3);
    add_object(create_goldplatform3_1752(5696, 744), 3);
    add_object(create_goldplatform3_1752(5632, 744), 3);
    add_object(create_goldplatform3_1752(5568, 744), 3);
    add_object(create_goldplatform3_1752(5504, 744), 3);
    add_object(create_goldplatform3_1752(5440, 744), 3);
    add_object(create_goldplatform3_1752(5376, 744), 3);
    add_object(create_goldplatform1_1750(5440, 888), 3);
    add_object(create_goldplatform1_1750(5632, 824), 3);
    add_object(create_goldplatform2_1751(5504, 856), 3);
    add_object(create_goldplatform2_1751(5568, 824), 3);
    add_object(create_gimmickboostblock_1762(4320, 1080), 3);
    add_object(create_gimmickboostblockturn_1764(4304, 1064), 3);
    add_object(create_gimmickboostblockflame_1765(4322, 1074), 3);
    add_object(create_gimmickboostblock_1762(4192, 1192), 3);
    add_object(create_gimmickboostblockturn_1764(4176, 1176), 3);
    add_object(create_gimmickboostblockflame_1765(4194, 1194), 3);
    add_object(create_objectcrystal_296(4877, 826), 3);
    add_object(create_objectcrystal_296(4909, 826), 3);
    add_object(create_objectcrystal_296(4877, 858), 3);
    add_object(create_objectcrystal_296(4909, 858), 3);
    add_object(create_objectcrystal_296(4877, 890), 3);
    add_object(create_objectcrystal_296(4909, 890), 3);
    add_object(create_monitorrings_424(4624, 1104), 3);
    add_object(create_monitorcrystals_341(2624, 1584), 3);
    add_object(create_monitorcrystals_341(2592, 1584), 3);
    add_object(create_laddertop_374(4372, 967), 3);
    add_object(create_objectcrystal_296(1413, 1250), 3);
    add_object(create_objectcrystal_296(1397, 1282), 3);
    add_object(create_objectcrystal_296(1429, 1282), 3);
    add_object(create_objectcrystal_296(1413, 1314), 3);
    add_object(create_objectcrystal_296(1357, 1250), 3);
    add_object(create_objectcrystal_296(1341, 1282), 3);
    add_object(create_objectcrystal_296(1373, 1282), 3);
    add_object(create_objectcrystal_296(1357, 1314), 3);
    add_object(create_yellowspringup_451(4320, 1600), 3);
    add_object(create_yellowspringup_451(4288, 1600), 3);
    add_object(create_redspringleft_459(5104, 1728), 3);
    add_object(create_redspringleft_459(5104, 1696), 3);
    add_object(create_redspringleft_459(5104, 1664), 3);
    add_object(create_redspringleft_459(5872, 1728), 3);
    add_object(create_redspringleft_459(5872, 1696), 3);
    add_object(create_redspringleft_459(5872, 1664), 3);
    add_object(create_enemysuperturretus_1843(4931, 1160), 3);
    add_object(create_signstop_1731(5808, 1232), 3);
    add_object(create_signstop_1731(6096, 1280), 3);
    add_object(create_enemysuperturretus_1843(4723, 648), 3);
    add_object(create_enemysuperturretus_1843(443, 1400), 3);
    add_object(create_redspringup_457(5888, 1648), 3);
    add_object(create_redspringup_457(5920, 1648), 3);
    add_object(create_redspringup_457(5952, 1648), 3);
    add_object(create_redspringup_457(5984, 1648), 3);
    add_object(create_enemysuperturretus_1843(4395, 1408), 3);
    add_object(create_enemysuperturretus_1843(4667, 1360), 3);
    add_object(create_enemysuperturretus_1843(5211, 720), 3);
    add_object(create_objectcrystal_296(4509, 178), 3);
    add_object(create_objectcrystal_296(4533, 154), 3);
    add_object(create_objectcrystal_296(4557, 130), 3);
    add_object(create_objectcrystal_296(4741, 130), 3);
    add_object(create_objectcrystal_296(4765, 154), 3);
    add_object(create_objectcrystal_296(4789, 178), 3);
    add_object(create_redspringright_458(6528, 1136), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(6768, 896), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(6768, 800), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(6768, 704), 3);
    add_object(create_goldplatform3_1752(6016, 696), 3);
    add_object(create_goldplatform3_1752(6080, 696), 3);
    add_object(create_goldplatform3_1752(6144, 696), 3);
    add_object(create_goldplatform3_1752(6208, 696), 3);
    add_object(create_goldplatform1_1750(6080, 1032), 3);
    add_object(create_goldplatform1_1750(6144, 1032), 3);
    add_object(create_goldplatform1_1750(6080, 936), 3);
    add_object(create_goldplatform1_1750(6144, 936), 3);
    add_object(create_goldplatform1_1750(6080, 840), 3);
    add_object(create_goldplatform1_1750(6144, 840), 3);
    add_object(create_goldplatform3_1752(6272, 760), 3);
    add_object(create_goldplatform3_1752(6336, 760), 3);
    add_object(create_goldplatform3_1752(6400, 760), 3);
    add_object(create_goldplatform3_1752(6464, 760), 3);
    add_object(create_goldplatform1_1750(6336, 904), 3);
    add_object(create_goldplatform1_1750(6400, 904), 3);
    add_object(create_monitorcrystals_341(6128, 904), 3);
    add_object(create_monitorcrystals_341(6128, 808), 3);
    add_object(create_objectcrystal_296(5813, 658), 3);
    add_object(create_objectcrystal_296(5861, 634), 3);
    add_object(create_objectcrystal_296(5909, 626), 3);
    add_object(create_objectcrystal_296(5957, 626), 3);
    add_object(create_gimmickclothesline2_1755(5904, 856), 3);
    add_object(create_gimmickclothesline2_1755(5976, 856), 3);
    add_object(create_gimmickclothesline2_1755(6000, 856), 3);
    add_object(create_paperlantern_546(5768, 856), 3);
    add_object(create_paperlantern_546(3472, 936), 3);
    add_object(create_enemysuperturretus_1843(5243, 248), 3);
    add_object(create_lamppostfront_1793(6416, 1074), 3);
    add_object(create_lamppostfront_1793(6512, 1074), 3);
    add_object(create_lamppostfront_1793(5168, 1170), 3);
    add_object(create_lamppostfront_1793(5328, 1170), 3);
    add_object(create_goldplatform1_1750(5952, 1280), 3);
    add_object(create_goldplatform1_1750(5888, 1280), 3);
    add_object(create_yellowspringup_451(6272, 744), 3);
    add_object(create_yellowspringup_451(6304, 744), 3);
    add_object(create_enemysuperturretus_1843(7243, 640), 3);
    add_object(create_enemysuperturretus_1843(7387, 672), 3);
    add_object(create_redspringleft_459(8888, 632), 3);
    add_object(create_monitorcrate_426(6384, 872), 3);
    add_object(create_largesign2_1651(7320, 832), 3);
    add_object(create_laddertop_374(6380, 535), 3);
    add_object(create_enemyflarecannon_1835(6868, 488), 3);
    add_object(create_enemyflarecannon_1835(6620, 256), 3);
    add_object(create_objectcrystal_296(5757, 290), 3);
    add_object(create_objectcrystal_296(5789, 322), 3);
    add_object(create_objectcrystal_296(5821, 354), 3);
    add_object(create_objectcrystal_296(5853, 370), 3);
    add_object(create_objectcrystal_296(5893, 370), 3);
    add_object(create_objectcrystal_296(5925, 354), 3);
    add_object(create_objectcrystal_296(5957, 322), 3);
    add_object(create_objectcrystal_296(5989, 290), 3);
    add_object(create_objectcrystal_296(5325, 290), 3);
    add_object(create_objectcrystal_296(5357, 322), 3);
    add_object(create_objectcrystal_296(5389, 354), 3);
    add_object(create_objectcrystal_296(5421, 370), 3);
    add_object(create_objectcrystal_296(5461, 370), 3);
    add_object(create_objectcrystal_296(5493, 354), 3);
    add_object(create_objectcrystal_296(5525, 322), 3);
    add_object(create_objectcrystal_296(5557, 290), 3);
    add_object(create_objectcrystal_296(5845, 250), 3);
    add_object(create_objectcrystal_296(5877, 250), 3);
    add_object(create_objectcrystal_296(5909, 250), 3);
    add_object(create_yellowspringdown_454(7264, 1096), 3);
    add_object(create_yellowspringdown_454(7232, 1096), 3);
    add_object(create_yellowspringdown_454(7200, 1096), 3);
    add_object(create_yellowspringdown_454(7168, 1096), 3);
    add_object(create_laddertop_374(7916, 1399), 3);
    add_object(create_minibossbulldozerarm_1787(7647, 1720), 3);
    add_object(create_minibossbulldozerwheel1_1788(7603, 1747), 3);
    add_object(create_minibossbulldozerwheel2_1789(7680, 1752), 3);
    add_object(create_minibossbulldozerclaw_1790(7647, 1720), 3);
    add_object(create_minibosslimiter_1786(7776, 1696), 3);
    add_object(create_minibossbulldozerhitbox_1791(7647, 2064), 3);
    add_object(create_minibosslimiter_1786(7400, 1696), 3);
    add_object(create_objectchair_1794(5853, 1209), 3);
    add_object(create_objectchair_1794(4165, 1593), 3);
    add_object(create_objectchair_1794(3461, 1497), 3);
    add_object(create_objectchair_1794(165, 1177), 3);
    add_object(create_objectchair_1794(1373, 1497), 3);
    add_object(create_objectchair_1794(2565, 1593), 3);
    add_object(create_objectchair_1794(6469, 1113), 3);
    add_object(create_objectchair_1794(6341, 1161), 3);
    add_object(create_objectchair_1794(3869, 249), 3);
    add_object(create_objectchair_1794(3693, 249), 3);
    add_object(create_objectchair_1794(6605, 489), 3);
    add_object(create_objectchair_1794(6445, 489), 3);
    add_object(create_objectchair_1794(7637, 1353), 3);
    add_object(create_lamppostfront_1793(7584, 1314), 3);
    add_object(create_floatinglantern_1844(10032, 996), 3);
    add_object(create_floatinglantern_1844(10288, 996), 3);
    add_object(create_floatinglantern_1844(9064, 996), 3);
    add_object(create_floatinglantern_1844(9312, 1100), 3);
    add_object(create_floatinglantern_1844(9560, 1100), 3);
    add_object(create_floatinglantern_1844(9816, 1100), 3);
    add_object(create_floatinglantern_1844(9944, 1100), 3);
    add_object(create_floatinglantern_1844(10080, 1100), 3);
    add_object(create_floatinglantern_1844(10352, 1100), 3);
    add_object(create_floatinglantern_1844(10256, 1196), 3);
    add_object(create_floatinglantern_1844(9232, 1196), 3);
    add_object(create_floatinglantern_1844(9488, 1196), 3);
    add_object(create_floatinglantern_1844(9688, 1100), 3);
    add_object(create_floatinglantern_1844(9864, 1196), 3);
    add_object(create_floatinglantern_1844(10464, 1196), 3);
    add_object(create_floatinglantern_1844(10544, 1084), 3);
    add_object(create_floatinglantern_1844(10128, 1196), 3);
    add_object(create_floatinglantern_1844(9640, 996), 3);
    add_object(create_floatinglantern_1844(9736, 1196), 3);
    add_object(create_floatinglantern_1844(9440, 1100), 3);
    add_object(create_floatinglantern_1844(9608, 1196), 3);
    add_object(create_floatinglantern_1844(8928, 1076), 3);
    add_object(create_floatinglantern_1844(9392, 996), 3);
    add_object(create_floatinglantern_1844(10208, 1100), 3);
    add_object(create_floatinglantern_1844(10160, 996), 3);
    add_object(create_floatinglantern_1844(9896, 996), 3);
    add_object(create_floatinglantern_1844(9144, 1100), 3);
    add_object(create_floatinglantern_1844(9360, 1196), 3);
    add_object(create_floatinglantern_1844(9768, 996), 3);
    add_object(create_floatinglantern_1844(9264, 996), 3);
    add_object(create_lamppostfront_1793(10624, 1554), 3);
    add_object(create_lamppostfront_1793(10752, 1506), 3);
    add_object(create_lamppostfront_1793(10880, 1458), 3);
    add_object(create_lamppostfront_1793(11008, 1410), 3);
    add_object(create_lamppostfront_1793(11136, 1362), 3);
    add_object(create_lamppostfront_1793(11264, 1314), 3);
    add_object(create_enemyflarecannon_1835(10964, 1496), 3);
    add_object(create_enemyflarecannon_1835(11220, 1400), 3);
    add_object(create_objectcrystal_296(9533, 1530), 3);
    add_object(create_objectcrystal_296(9597, 1530), 3);
    add_object(create_objectcrystal_296(9661, 1530), 3);
    add_object(create_objectcrystal_296(9725, 1530), 3);
    add_object(create_objectcrystal_296(9789, 1530), 3);
    add_object(create_objectcrystal_296(9853, 1530), 3);
    add_object(create_objectcrystal_296(9565, 1562), 3);
    add_object(create_objectcrystal_296(9629, 1562), 3);
    add_object(create_objectcrystal_296(9693, 1562), 3);
    add_object(create_objectcrystal_296(9757, 1562), 3);
    add_object(create_objectcrystal_296(9821, 1562), 3);
    add_object(create_objectcrystal_296(9885, 1562), 3);
    add_object(create_objectcrystal_296(9533, 1594), 3);
    add_object(create_objectcrystal_296(9597, 1594), 3);
    add_object(create_objectcrystal_296(9661, 1594), 3);
    add_object(create_objectcrystal_296(9725, 1594), 3);
    add_object(create_objectcrystal_296(9789, 1594), 3);
    add_object(create_objectcrystal_296(9853, 1594), 3);
    add_object(create_floatinglantern_1844(10784, 988), 3);
    add_object(create_floatinglantern_1844(10864, 1124), 3);
    add_object(create_floatinglantern_1844(10744, 1204), 3);
    add_object(create_floatinglantern_1844(11056, 1180), 3);
    add_object(create_floatinglantern_1844(11248, 1108), 3);
    add_object(create_floatinglantern_1844(11024, 1020), 3);
    add_object(create_enemysuperturretus_1843(10211, 1528), 3);
    add_object(create_lamppostfront_1793(8000, 1314), 3);
    add_object(create_lamppostfront_1793(8224, 1314), 3);
    add_object(create_objectpetal_319(7985, 705), 3);
    add_object(create_objectpetal_319(8081, 665), 3);
    add_object(create_objectpetal_319(8193, 705), 3);
    add_object(create_objectcrystal_296(7581, 930), 3);
    add_object(create_objectcrystal_296(7549, 954), 3);
    add_object(create_objectcrystal_296(7525, 986), 3);
    add_object(create_objectcrystal_296(7509, 1026), 3);
    add_object(create_objectcrystal_296(7509, 1066), 3);
    add_object(create_objectcrystal_296(7509, 1106), 3);
    add_object(create_objectcrystal_296(7525, 1138), 3);
    add_object(create_objectcrystal_296(7549, 1170), 3);
    add_object(create_objectcrystal_296(7581, 1194), 3);
    add_object(create_floatinglantern_1844(11200, 972), 3);
    add_object(create_floatinglantern_1844(10424, 1020), 3);
    add_object(create_floatinglantern_1844(11120, 1068), 3);
    add_object(create_floatinglantern_1844(11336, 1012), 3);
    add_object(create_floatinglantern_1844(11544, 1052), 3);
    add_object(create_floatinglantern_1844(11472, 1164), 3);
    add_object(create_floatinglantern_1844(11424, 1068), 3);
    add_object(create_floatinglantern_1844(11592, 1164), 3);
    add_object(create_floatinglantern_1844(11640, 1084), 3);
    add_object(create_floatinglantern_1844(11896, 1084), 3);
    add_object(create_floatinglantern_1844(11768, 1084), 3);
    add_object(create_floatinglantern_1844(11704, 980), 3);
    add_object(create_floatinglantern_1844(11960, 980), 3);
    add_object(create_floatinglantern_1844(11816, 980), 3);
    add_object(create_floatinglantern_1844(12000, 1140), 3);
    add_object(create_floatinglantern_1844(12096, 1012), 3);
    add_object(create_floatinglantern_1844(12240, 1052), 3);
    add_object(create_floatinglantern_1844(12160, 1116), 3);
    add_object(create_floatinglantern_1844(10952, 1092), 3);
    add_object(create_floatinglantern_1844(11352, 1164), 3);
    add_object(create_floatinglantern_1844(10688, 1060), 3);
    add_object(create_floatinglantern_1844(9992, 1196), 3);
    add_object(create_floatinglantern_1844(9512, 996), 3);
    add_object(create_floatinglantern_1844(10608, 1164), 3);
    add_object(create_yellowspringupright_450(3616, 1392), 3);
    add_object(create_yellowspringupright_450(3648, 1392), 3);
    add_object(create_yellowspringupright_450(3680, 1392), 3);
    add_object(create_objectcrystal_296(8157, 1714), 3);
    add_object(create_objectcrystal_296(8157, 1666), 3);
    add_object(create_objectcrystal_296(8157, 1618), 3);
    add_object(create_objectcrystal_296(8109, 1714), 3);
    add_object(create_objectcrystal_296(8109, 1666), 3);
    add_object(create_objectcrystal_296(8109, 1618), 3);
    add_object(create_objectcrystal_296(8061, 1714), 3);
    add_object(create_objectcrystal_296(8061, 1666), 3);
    add_object(create_objectcrystal_296(8061, 1618), 3);
    add_object(create_monitor1up_427(9144, 800), 3);
    add_object(create_objectcrystal_296(9077, 778), 3);
    add_object(create_objectcrystal_296(9077, 762), 3);
    add_object(create_objectcrystal_296(9077, 746), 3);
    add_object(create_objectcrystal_296(9077, 730), 3);
    add_object(create_objectcrystal_296(9109, 778), 3);
    add_object(create_objectcrystal_296(9109, 762), 3);
    add_object(create_objectcrystal_296(9109, 746), 3);
    add_object(create_objectcrystal_296(9109, 730), 3);
    add_object(create_objectcrystal_296(9085, 746), 3);
    add_object(create_objectcrystal_296(9093, 762), 3);
    add_object(create_objectcrystal_296(9101, 770), 3);
    add_object(create_objectcrystal_296(9133, 778), 3);
    add_object(create_objectcrystal_296(9133, 762), 3);
    add_object(create_objectcrystal_296(9133, 746), 3);
    add_object(create_objectcrystal_296(9133, 730), 3);
    add_object(create_objectcrystal_296(9165, 730), 3);
    add_object(create_objectcrystal_296(9165, 778), 3);
    add_object(create_objectcrystal_296(9157, 762), 3);
    add_object(create_objectcrystal_296(9157, 746), 3);
    add_object(create_objectcrystal_296(9181, 730), 3);
    add_object(create_objectcrystal_296(9181, 778), 3);
    add_object(create_objectcrystal_296(9205, 730), 3);
    add_object(create_objectcrystal_296(9205, 778), 3);
    add_object(create_objectcrystal_296(9205, 762), 3);
    add_object(create_objectcrystal_296(9205, 746), 3);
    add_object(create_objectcrystal_296(9221, 730), 3);
    add_object(create_objectcrystal_296(9221, 778), 3);
    add_object(create_objectcrystal_296(9221, 754), 3);
    add_object(create_objectcrystal_296(9237, 730), 3);
    add_object(create_objectcrystal_296(9237, 778), 3);
    add_object(create_objectfuel_547(5444, 1220), 3);
    add_object(create_yellowspringup_451(7296, 1760), 3);
    add_object(create_yellowspringup_451(7328, 1760), 3);
    add_object(create_objectcodec_371(9714, 1357), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_riverbridge3_1845(9200, 1576), 4);
    add_background_object(create_riverbridge4_1846(10112, 1576), 4);
    add_background_object(create_riverbridge1_1847(9456, 1568), 4);
    add_background_object(create_fnfloor14_1675(9200, 1664), 4);
    add_background_object(create_fnfloor13_1706(10224, 1664), 4);
    add_background_object(create_riverbridge5_1848(10096, 1568), 4);
    add_background_object(create_riverbridge1_1847(9968, 1568), 4);
    add_background_object(create_riverbridge1_1847(9584, 1568), 4);
    add_background_object(create_riverbridge1_1847(9712, 1568), 4);
    add_background_object(create_fnfloor8_1664(4640, 504), 4);
    add_background_object(create_fnfloor12_1674(4640, 504), 4);
    add_background_object(create_fnfloor8_1664(4768, 504), 4);
    add_background_object(create_fnfloor12_1674(4768, 504), 4);
    add_background_object(create_fnfloor10_1707(4880, 504), 4);
    add_background_object(create_fnfloor14_1675(4880, 504), 4);
    add_background_object(create_teetertotteraxle_842(4624, 992), 4);
    add_background_object(create_teetertotteraxle_842(5152, 920), 4);
    add_background_object(create_fnrailing_1799(5440, 864), 4);
    add_background_object(create_fnrailingslope_1800(5504, 832), 4);
    add_background_object(create_fnrailingslope_1800(5568, 800), 4);
    add_background_object(create_fnrailing_1799(5632, 800), 4);
    add_background_object(create_fnrailing_1799(6080, 1008), 4);
    add_background_object(create_fnrailing_1799(6080, 912), 4);
    add_background_object(create_fnrailing_1799(6144, 912), 4);
    add_background_object(create_fnrailing_1799(6080, 816), 4);
    add_background_object(create_fnrailing_1799(6144, 816), 4);
    add_background_object(create_fnrailing_1799(6336, 880), 4);
    add_background_object(create_fnrailing_1799(6400, 880), 4);
    add_background_object(create_fnrailing_1799(6144, 1008), 4);
    add_background_object(create_teetertotteraxle_842(2800, 1312), 4);
    add_background_object(create_fnrooftop3_1673(6240, 280), 4);
    add_background_object(create_fnrailing_1799(5888, 1256), 4);
    add_background_object(create_fnrailing_1799(5952, 1256), 4);
    add_background_object(create_fnrooftop3_1673(7808, 688), 4);
    add_background_object(create_riverbridge1_1847(9840, 1568), 4);
    add_background_object(create_riverbridge1_1847(9328, 1568), 4);
    add_object(create_paperlantern_546(6608, 600), 4);
    add_object(create_paperlantern_546(6544, 600), 4);
    add_object(create_paperlantern_546(6416, 600), 4);
    add_object(create_pigeon_1739(6292, 320), 4);
    add_object(create_pigeon_1739(6316, 329), 4);
    add_object(create_pigeon_1739(6348, 334), 4);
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
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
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
    add_object(create_hazardspikesup_1784(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(7232, -113), 5);
    add_object(create_cameralimitbossleft_438(7032, -248), 5);
    add_object(create_cameralimitbossright_439(7383, -248), 5);
    add_object(create_cameralimitbosstop_440(7216, -368), 5);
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
    add_object(create_layerchangeswitch2_1255(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_30, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_30, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_30, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_30, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_30, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_30, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_30, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_30, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_30, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_30, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_30, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_30, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_30, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_30, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_30, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_30, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_30, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_30, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_30, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_30, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_30, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_30, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_30, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_30, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_30, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_30, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_30, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_30, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_30, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_30, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_30, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_30, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_30, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_30, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_30, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_30, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_30, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_30, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_30, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_30, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_30, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_30, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_30, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_30, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_30, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1512_30 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1516_30 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1514_30 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1570_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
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
    not_always_1517_30 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1519_30 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1756_21 = loop_count;
    not_always_1513_30 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1515_30 = loop_count;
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
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1520_30 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    once_condition_1790_30 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_1518_30 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    group_main_engine_level_specific_methods_floating_lanterns_1 = false;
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
    not_always_1473_14 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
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
void Frames::event_func_7524()
{
    // event 2428_31
    {
        if (!(group_pause_1)) goto event_2428_31_end;
        if (!((global_values->get(1)) == (5))) goto event_2428_31_end;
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufobeam_1736_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam_1736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign3_1809_instances.clear_selection();
        for (ObjectIterator it(largesign3_1809_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2428_31_end: ;
}
void Frames::loop_weaponpause_31()
{
    event_func_7524();
    event_func_4717();
}
void Frames::event_func_7525()
{
    // event 1648_31
    {
        if (!(group_main_engine_1)) goto event_1648_31_end;
        if (!((((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->alterables->values.get(1)) == (loop_dt_index))) goto event_1648_31_end;
        gimmickdragontunnel1_1860_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1860_instances.has_selection()) goto event_1648_31_end;
        {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel1_1860_instances));
            if (parent == NULL) goto pos_end_1648_31_0;
            ((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1648_31_0: ;
        }
        ((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel1_1860_instances, default_active_instance))->alterables->values.get(4)-90)*30, 0);
    }
    event_1648_31_end: ;
}
void Frames::event_func_7526()
{
    // event 1649_31
    {
        if (!(group_main_engine_1)) goto event_1649_31_end;
        if (!((((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->alterables->values.get(1)) == (loop_dt_index))) goto event_1649_31_end;
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1654_instances.has_selection()) goto event_1649_31_end;
        {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel2_1654_instances));
            if (parent == NULL) goto pos_end_1649_31_0;
            ((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1649_31_0: ;
        }
        ((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel2_1654_instances, default_active_instance))->alterables->values.get(4)-90)*-30, 0);
    }
    event_1649_31_end: ;
}
void Frames::loop_dt_31()
{
    event_func_7525();
    event_func_7526();
}
void Frames::event_func_7527()
{
    // event 1944_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1944_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1944_31_end: ;
}
void Frames::event_func_7528()
{
    // event 1950_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1950_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1950_31_end: ;
}
void Frames::loop_trigger_deactivate_boss_31()
{
    event_func_7527();
    event_func_7528();
}
void Frames::event_func_7529()
{
    // event 2390_31
    {
        if (!(group_main_engine_1)) goto event_2390_31_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3c_ogg_156, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2390_31_end: ;
}
void Frames::loop_play_music_6_31()
{
    event_func_7529();
}
void Frames::event_func_7530()
{
    // event 1839_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1839_31_end;
        if (!((global_values->get(26)) == (0))) goto event_1839_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1839_31_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1839_31_end: ;
}
void Frames::event_func_7531()
{
    // event 1840_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1840_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1840_31_end: ;
}
void Frames::event_func_7532()
{
    // event 1841_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1841_31_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1841_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1841_31_end: ;
}
void Frames::event_func_7533()
{
    // event 1877_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1877_31_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1877_31_end: ;
}
void Frames::loop_voice_31()
{
    event_func_7530();
    event_func_7531();
    event_func_7532();
    event_func_7533();
}
void Frames::event_func_7534()
{
    // event 2181_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2181_31_end;
        FrameObject * single_instance_2181_31_0; single_instance_2181_31_0 = NULL;
        // select single: true false false
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamu_1891_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosssamudebris_1852(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2181_31_0 == NULL)
                    single_instance_2181_31_0 = new_obj;
            }
        }
        if (single_instance_2181_31_0 == NULL) {
            single_instance_2181_31_0 = add_object(create_minibosssamudebris_1852(0, 0), 0);
            single_instance_2181_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2181_31_0))->force_frame(loop_samu_index);
        ((Active*)((Active*)single_instance_2181_31_0))->set_direction(12-loop_samu_index*2);
    }
    event_2181_31_end: ;
}
void Frames::loop_samu_31()
{
    event_func_7534();
}
void Frames::event_func_7535()
{
    // event 1955_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1955_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1955_31_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
    }
    event_1955_31_end: ;
}
void Frames::loop_boss_action_31()
{
    event_func_7535();
}
void Frames::loop_wrapper_sound_hurt1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
