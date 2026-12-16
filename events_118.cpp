#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9668()
{
    // event 1576_37
    {
        if (!(group_main_engine_1)) goto event_1576_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1576_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1576_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1576_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1576_37_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1576_37_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1576_37_end: ;
}
void Frames::event_func_9669()
{
    // event 1578_37
    {
        if (!(group_main_engine_1)) goto event_1578_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1578_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1578_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1578_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1578_37_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->values.set(1, get_min(((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)+0.5, 24));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 1);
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
        // {(2113, 2): 'switchplatform_2113_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1578_37_end: ;
}
void Frames::event_func_9670()
{
    // event 1579_37
    {
        if (!(group_main_engine_1)) goto event_1579_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1579_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1579_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1579_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1579_37_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->values.set(1, get_min(((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)+0.5, 24));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 1);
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
        // {(2113, 2): 'switchplatform_2113_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1579_37_end: ;
}
void Frames::event_func_9671()
{
    // event 1580_37
    {
        if (!(group_main_engine_1)) goto event_1580_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1580_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1580_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1580_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1580_37_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(2)))) goto event_1580_37_end;
        ((Active*)get_instance(switchdoor_756_instances))->set_y(((Active*)get_instance(switchdoor_756_instances))->get_y()-2);
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.add(2, 2);
    }
    event_1580_37_end: ;
}
void Frames::event_func_9672()
{
    // event 1581_37
    {
        if (!(group_main_engine_1)) goto event_1581_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1581_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1581_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1581_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1581_37_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(2)))) goto event_1581_37_end;
        ((Active*)get_instance(switchdoor_756_instances))->set_y(((Active*)get_instance(switchdoor_756_instances))->get_y()-2);
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.add(2, 2);
    }
    event_1581_37_end: ;
}
void Frames::event_func_9673()
{
    // event 1582_37
    {
        if (!(group_main_engine_1)) goto event_1582_37_end;
        if (!(((Active*)get_instance(switchplatform_2113_instances))->alterables->flags.is_off(1))) goto event_1582_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) >= (24))) goto event_1582_37_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->flags.enable(1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1582_37_end: ;
}
void Frames::event_func_9674()
{
    // event 1584_37
    {
        if (!(group_main_engine_1)) goto event_1584_37_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2257_instances.has_selection()) goto event_1584_37_end;
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64+sin_deg(((Active*)*it)->alterables->values.get(0))*64);
        }
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1584_37_end: ;
}
void Frames::event_func_9675()
{
    // event 1594_37
    {
        if (!(group_main_engine_1)) goto event_1594_37_end;
        gimmickspincup_2264_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
        gimmickspincupstartpoint_2283_instances.clear_selection();
        for (ObjectIterator it(gimmickspincupstartpoint_2283_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickspincup_2264_instances, it.current_index));
            if (parent == NULL) goto pos_end_1594_37_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1594_37_0: ;
        }
        for (ObjectIterator it(gimmickspincupstartpoint_2283_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmickspincup_2264_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1594_37_end: ;
}
void Frames::event_func_9676()
{
    // event 1596_37
    {
        if (!(group_main_engine_1)) goto event_1596_37_end;
        gimmickspincup_2264_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2264_instances.has_selection()) goto event_1596_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickspincup_2264_instances, default_active_instance))->get_action_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspincup_2264_instances, default_active_instance))->get_action_y());
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickspincup_2264_instances, default_active_instance))->alterables->values.get(0))*6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(gimmickspincup_2264_instances, default_active_instance))->alterables->values.get(0))*-6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1596_37_end: ;
}
void Frames::event_func_9677()
{
    // event 1597_37
    {
        if (!(group_main_engine_1)) goto event_1597_37_end;
        gimmickspincup_2264_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2264_instances.has_selection()) goto event_1597_37_end;
        gimmickspincuplandpoint_2282_instances.clear_selection();
        if (!check_overlap(gimmickspincup_2264_instances, gimmickspincuplandpoint_2282_instances)) goto event_1597_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, 60);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(2)-1);
        }
    }
    event_1597_37_end: ;
}
void Frames::event_func_9678()
{
    // event 1626_37
    bool or_result_1626_37 = false;
    bool or_temp_result_1626_37_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_37_0_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1626_37_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_7)) goto or_event_1626_37_0_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1626_37_0_end;
        or_result_1626_37 = true;
        or_temp_result_1626_37_0 = true;
    }
    or_event_1626_37_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2237_instances.clear_saved_selection();
    if (or_temp_result_1626_37_0) {
        qualifier_7.save_selection();
        enemydrone_2237_instances.save_selection();
    }
    // event 1626_37
    bool or_temp_result_1626_37_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_37_1_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1626_37_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_8)) goto or_event_1626_37_1_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1626_37_1_end;
        or_result_1626_37 = true;
        or_temp_result_1626_37_1 = true;
    }
    or_event_1626_37_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1626_37_1) {
        enemydrone_2237_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1626_37
    bool or_temp_result_1626_37_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_37_2_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1626_37_2_end;
        or_result_1626_37 = true;
        or_temp_result_1626_37_2 = true;
        or_event_1626_37_2_end: ;
        if (or_temp_result_1626_37_2) {
            enemydrone_2237_instances.save_selection();
        }
        if (!or_result_1626_37) goto or_final_or_event_1626_37_2_end;
        qualifier_8.empty_selection();
        enemydrone_2237_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1626_37_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1626_37_0 || or_temp_result_1626_37_1 || or_temp_result_1626_37_2) {
            enemydrone_2237_instances.restore_selection();
        }
        if (or_temp_result_1626_37_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1626_37_0; single_instance_1626_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_37_0 == NULL)
                    single_instance_1626_37_0 = new_obj;
            }
        }
        if (single_instance_1626_37_0 == NULL) {
            single_instance_1626_37_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1626_37_0->destroy();
        }
        FrameObject * single_instance_1626_37_1; single_instance_1626_37_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_37_1 == NULL)
                    single_instance_1626_37_1 = new_obj;
            }
        }
        if (single_instance_1626_37_1 == NULL) {
            single_instance_1626_37_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1626_37_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2237, 2): 'enemydrone_2237_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1626_37_2_end: ;
}
void Frames::event_func_9679()
{
    // event 1656_37
    {
        if (!(group_main_engine_1)) goto event_1656_37_end;
        enemylimiter_367_instances.clear_selection();
        enemydnacannon_2279_instances.clear_selection();
        if (!check_overlap(enemylimiter_367_instances, enemydnacannon_2279_instances)) goto event_1656_37_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1656_37_end: ;
}
void Frames::event_func_9680()
{
    // event 1657_37
    bool or_result_1657_37 = false;
    bool or_temp_result_1657_37_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_37_0_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto or_event_1657_37_0_end;
        or_result_1657_37 = true;
        or_temp_result_1657_37_0 = true;
    }
    or_event_1657_37_0_end: ;
    enemydnacannon_2279_instances.clear_saved_selection();
    if (or_temp_result_1657_37_0) {
        enemydnacannon_2279_instances.save_selection();
    }
    // event 1657_37
    bool or_temp_result_1657_37_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_37_1_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto or_event_1657_37_1_end;
        or_result_1657_37 = true;
        or_temp_result_1657_37_1 = true;
        or_event_1657_37_1_end: ;
        if (or_temp_result_1657_37_1) {
            enemydnacannon_2279_instances.save_selection();
        }
        if (!or_result_1657_37) goto or_final_or_event_1657_37_1_end;
        enemydnacannon_2279_instances.empty_selection();
        if (or_temp_result_1657_37_0 || or_temp_result_1657_37_1) {
            enemydnacannon_2279_instances.restore_selection();
        }
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1657_37_1_end: ;
}
void Frames::event_func_9681()
{
    // event 1658_37
    {
        if (!(group_main_engine_1)) goto event_1658_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1658_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1658_37_end: ;
}
void Frames::event_func_9682()
{
    // event 1659_37
    {
        if (!(group_main_engine_1)) goto event_1659_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1659_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1659_37_end: ;
}
void Frames::event_func_9683()
{
    // event 1660_37
    {
        if (!(group_main_engine_1)) goto event_1660_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1660_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1660_37_end: ;
}
void Frames::event_func_9684()
{
    // event 1661_37
    {
        if (!(group_main_engine_1)) goto event_1661_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (80))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1661_37_end;
        FrameObject * single_instance_1661_37_0; single_instance_1661_37_0 = pick_random(enemydnacannon_2279_instances);
        if (single_instance_1661_37_0 == NULL) goto event_1661_37_end;
        ((Active*)((Active*)single_instance_1661_37_0))->force_animation(10);
        ((Active*)((Active*)single_instance_1661_37_0))->alterables->values.set(4, 1);
        ((Active*)((Active*)single_instance_1661_37_0))->alterables->values.set(5, 0);
        FrameObject * single_instance_1661_37_1; single_instance_1661_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1661_37_0)->get_action_x() - ((Active*)single_instance_1661_37_0)->layer->off_x + 0, ((Active*)single_instance_1661_37_0)->get_action_y() - ((Active*)single_instance_1661_37_0)->layer->off_y + 0), ((Active*)single_instance_1661_37_0)->layer);
            if (single_instance_1661_37_1 == NULL)
                single_instance_1661_37_1 = new_obj;
        }
        media.play_id(SOUND_LASER_DARK_265, -1, 1);
        ((Active*)((Active*)single_instance_1661_37_1))->set_x_scale(0.6);
    }
    event_1661_37_end: ;
}
void Frames::event_func_9685()
{
    // event 1662_37
    {
        if (!(group_main_engine_1)) goto event_1662_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1662_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1662_37_end: ;
}
void Frames::event_func_9686()
{
    // event 1663_37
    {
        if (!(group_main_engine_1)) goto event_1663_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1663_37_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1663_37_end;
        {
            SavedSelection extra_enemydnacannon_2279_instances(enemydnacannon_2279_instances);
            for (SavedIterator it(extra_enemydnacannon_2279_instances); !it.end(); ++it) {
                foreach_instance_dna = ((Active*)*it);
                foreach_dna_37();
            }
        }
    }
    event_1663_37_end: ;
}
void Frames::event_func_9687()
{
    // event 1665_37
    {
        if (!(group_main_engine_1)) goto event_1665_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1665_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -40);
        }
    }
    event_1665_37_end: ;
}
void Frames::event_func_9688()
{
    // event 1666_37
    {
        if (!(group_main_engine_1)) goto event_1666_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1666_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1666_37_end: ;
}
void Frames::event_func_9689()
{
    // event 1667_37
    {
        if (!(group_main_engine_1)) goto event_1667_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1667_37_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1667_37_end;
        FrameObject * single_instance_1667_37_0; single_instance_1667_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1667_37_0 == NULL)
                    single_instance_1667_37_0 = new_obj;
            }
        }
        if (single_instance_1667_37_0 == NULL) {
            single_instance_1667_37_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1667_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1667_37_0))->set_x(((Active*)single_instance_1667_37_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1667_37_0))->set_y(((Active*)single_instance_1667_37_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1667_37_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1667_37_1_end;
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
        dynamic_1667_37_1_end: ;
        // {}
        // {(2279, 2): 'enemydnacannon_2279_instances'}
    }
    event_1667_37_end: ;
}
void Frames::event_func_9690()
{
    // event 1668_37
    {
        if (!(group_main_engine_1)) goto event_1668_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1668_37_end;
        FrameObject * single_instance_1668_37_0; single_instance_1668_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1668_37_0 == NULL)
                    single_instance_1668_37_0 = new_obj;
            }
        }
        if (single_instance_1668_37_0 == NULL) {
            single_instance_1668_37_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1668_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1668_37_0))->set_direction(2);
        FrameObject * single_instance_1668_37_1; single_instance_1668_37_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1668_37_1 == NULL)
                    single_instance_1668_37_1 = new_obj;
            }
        }
        if (single_instance_1668_37_1 == NULL) {
            single_instance_1668_37_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1668_37_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2279, 2): 'enemydnacannon_2279_instances'}
    }
    event_1668_37_end: ;
}
void Frames::event_func_9691()
{
    // event 1670_37
    {
        if (!(group_main_engine_1)) goto event_1670_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1670_37_end;
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    event_1670_37_end: ;
}
void Frames::event_func_9692()
{
    // event 1671_37
    {
        if (!(group_main_engine_1)) goto event_1671_37_end;
        enemydnacannonbase_2277_instances.clear_selection();
        enemydnacannon_2279_instances.clear_selection();
        if (!check_overlap(enemydnacannonbase_2277_instances, enemydnacannon_2279_instances)) goto event_1671_37_end;
        for (ObjectIterator it(enemydnacannonbase_2277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemydnacannon_2279_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1671_37_end: ;
}
void Frames::event_func_9693()
{
    // event 1672_37
    {
        if (!(group_main_engine_1)) goto event_1672_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_y(((Active*)get_instance(enemydnacannon_2279_instances, it.current_index, default_active_instance))->get_action_y());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemydnacannon_2279_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemydnacannon_2279_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemydnacannonbase_2277_instances.clear_selection();
        for (ObjectIterator it(enemydnacannonbase_2277_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1672_37_end: ;
}
void Frames::event_func_9694()
{
    // event 1673_37
    {
        if (!(group_main_engine_1)) goto event_1673_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1673_37_end: ;
}
void Frames::event_func_9695()
{
    // event 1674_37
    bool or_result_1674_37 = false;
    bool or_temp_result_1674_37_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1674_37_0_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto or_event_1674_37_0_end;
        or_result_1674_37 = true;
        or_temp_result_1674_37_0 = true;
    }
    or_event_1674_37_0_end: ;
    enemydnacannon_2279_instances.clear_saved_selection();
    if (or_temp_result_1674_37_0) {
        enemydnacannon_2279_instances.save_selection();
    }
    // event 1674_37
    bool or_temp_result_1674_37_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1674_37_1_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto or_event_1674_37_1_end;
        or_result_1674_37 = true;
        or_temp_result_1674_37_1 = true;
        or_event_1674_37_1_end: ;
        if (or_temp_result_1674_37_1) {
            enemydnacannon_2279_instances.save_selection();
        }
        if (!or_result_1674_37) goto or_final_or_event_1674_37_1_end;
        enemydnacannon_2279_instances.empty_selection();
        if (or_temp_result_1674_37_0 || or_temp_result_1674_37_1) {
            enemydnacannon_2279_instances.restore_selection();
        }
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    or_final_or_event_1674_37_1_end: ;
}
void Frames::event_func_9696()
{
    // event 1675_37
    {
        if (!(group_main_engine_1)) goto event_1675_37_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_1675_37_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(frame_left()-32+global_values->get(16)-(105-global_values->get(19)*53));
            ((Active*)*it)->move_front();
        }
    }
    event_1675_37_end: ;
}
void Frames::event_func_9697()
{
    // event 1676_37
    {
        if (!(group_main_engine_1)) goto event_1676_37_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_1676_37_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(frame_left()+32);
            ((Active*)*it)->move_front();
        }
    }
    event_1676_37_end: ;
}
void Frames::event_func_9698()
{
    // event 1677_37
    {
        if (!(group_main_engine_1)) goto event_1677_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1677_37_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1677_37_end: ;
}
void Frames::event_func_9699()
{
    // event 1678_37
    {
        if (!(group_main_engine_1)) goto event_1678_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1678_37_end;
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1678_37_end: ;
}
void Frames::event_func_9700()
{
    // event 1680_37
    {
        if (!(group_main_engine_1)) goto event_1680_37_end;
        enemydnalaser_2251_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemydnalaser_2251_instances, playercharactersensor_400_instances)) goto event_1680_37_end;
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1680_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1680_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1680_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 2);
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 30);
        }
    }
    event_1680_37_end: ;
}
void Frames::event_func_9701()
{
    // event 1681_37
    {
        if (!(group_main_engine_1)) goto event_1681_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1681_37_end;
        qualifier_20.clear_selection();
        if (!check_overlap(enemydnalaser_2251_instances, qualifier_20)) goto event_1681_37_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1681_37_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
    }
    event_1681_37_end: ;
}
void Frames::event_func_9702()
{
    // event 1682_37
    {
        if (!(group_main_engine_1)) goto event_1682_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1682_37_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1682_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1682_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1682_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) < (1))) goto event_1682_37_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_1682_37_end: ;
}
void Frames::event_func_9703()
{
    // event 1683_37
    {
        if (!(group_main_engine_1)) goto event_1683_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1683_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1683_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1683_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->get_y()))) goto event_1683_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) < (1))) goto event_1683_37_end;
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-2, ((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->alterables->values.get(0)*0.2);
    }
    event_1683_37_end: ;
}
void Frames::event_func_9704()
{
    // event 1684_37
    {
        if (!(group_main_engine_1)) goto event_1684_37_end;
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!enemydnalaser_2251_instances.has_selection()) goto event_1684_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1684_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1684_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->get_y()))) goto event_1684_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) < (1))) goto event_1684_37_end;
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2, ((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(enemydnalaser_2251_instances, default_active_instance))->alterables->values.get(0)*0.2);
    }
    event_1684_37_end: ;
}
void Frames::event_func_9705()
{
    // event 1696_37
    bool or_result_1696_37 = false;
    bool or_temp_result_1696_37_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_37_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1696_37_0_end;
        or_result_1696_37 = true;
        or_temp_result_1696_37_0 = true;
    }
    or_event_1696_37_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    if (or_temp_result_1696_37_0) {
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1696_37
    bool or_temp_result_1696_37_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_37_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1696_37_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, qualifier_7)) goto or_event_1696_37_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1696_37_1_end;
        or_result_1696_37 = true;
        or_temp_result_1696_37_1 = true;
    }
    or_event_1696_37_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1696_37_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1696_37
    bool or_temp_result_1696_37_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_37_2_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1696_37_2_end;
        or_result_1696_37 = true;
        or_temp_result_1696_37_2 = true;
        or_event_1696_37_2_end: ;
        if (or_temp_result_1696_37_2) {
            enemyhoppermkii_2214_instances.save_selection();
        }
        if (!or_result_1696_37) goto or_final_or_event_1696_37_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1696_37_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1696_37_0 || or_temp_result_1696_37_1 || or_temp_result_1696_37_2) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        FrameObject * single_instance_1696_37_0; single_instance_1696_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1696_37_0 == NULL)
                    single_instance_1696_37_0 = new_obj;
            }
        }
        if (single_instance_1696_37_0 == NULL) {
            single_instance_1696_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1696_37_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1696_37_2_end: ;
}
void Frames::event_func_9706()
{
    // event 1709_37
    {
        if (!(group_main_engine_1)) goto event_1709_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1709_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1709_37_end;
        if (not_always_1709_37 > loop_count) {
            not_always_1709_37 = loop_count + 2;
            goto event_1709_37_end;
        }
        not_always_1709_37 = loop_count + 2;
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
    }
    event_1709_37_end: ;
}
void Frames::event_func_9707()
{
    // event 1722_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1722_37_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1722_37_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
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
        ((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.set(0, 1);
    }
    event_1722_37_end: ;
}
void Frames::event_func_9708()
{
    // event 1723_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1723_37_end;
        levelsbbgplatform_2148_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->get_y()+242);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1723_37_end: ;
}
void Frames::event_func_9709()
{
    // event 1724_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1724_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (1))) goto event_1724_37_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1724_37_end;
        ((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.add(1, 1);
    }
    event_1724_37_end: ;
}
void Frames::event_func_9710()
{
    // event 1725_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1725_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (1))) goto event_1725_37_end;
        levelsbbgplatform_2148_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelsbbgplatform_2148_instances.has_selection()) goto event_1725_37_end;
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1725_37_0; single_instance_1725_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelsbbgplatform_2148_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_37_0 == NULL)
                    single_instance_1725_37_0 = new_obj;
            }
        }
        if (single_instance_1725_37_0 == NULL) {
            single_instance_1725_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1725_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1725_37_0))->set_scale(0.5);
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -8);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1725_37_end: ;
}
void Frames::event_func_9711()
{
    // event 1726_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1726_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (1))) goto event_1726_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(1)) > (7))) goto event_1726_37_end;
        ((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.set(0, 2);
    }
    event_1726_37_end: ;
}
void Frames::event_func_9712()
{
    // event 1727_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1727_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (2))) goto event_1727_37_end;
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2109_instances.has_selection()) goto event_1727_37_end;
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1727_37_end: ;
}
void Frames::event_func_9713()
{
    // event 1728_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1728_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (2))) goto event_1728_37_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1728_37_end: ;
}
void Frames::event_func_9714()
{
    // event 1729_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1729_37_end;
        if (!((((SystemBox*)get_instance(levelparallaxzaoship_2134_instances))->alterables->values.get(0)) == (2))) goto event_1729_37_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1729_37_end;
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1729_37_end: ;
}
void Frames::event_func_9715()
{
    // event 1733_37
    {
        if (!(group_main_engine_1)) goto event_1733_37_end;
        if (!((global_values->get(4)) < (2))) goto event_1733_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5920))) goto event_1733_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1733_37_end;
        global_values->set(4, 2);
        global_values->set(5, 5920);
        global_values->set(6, 580);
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
    event_1733_37_end: ;
}
void Frames::event_func_9716()
{
    // event 1734_37
    {
        if (!(group_main_engine_1)) goto event_1734_37_end;
        if (!((global_values->get(4)) < (3))) goto event_1734_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10100))) goto event_1734_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1734_37_end;
        global_values->set(4, 3);
        global_values->set(5, 10290);
        global_values->set(6, 710);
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
    event_1734_37_end: ;
}
void Frames::event_func_9717()
{
    // event 1736_37
    {
        if (!(group_main_engine_1)) goto event_1736_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1736_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1736_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1736_37_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1736_37_end;
        if (not_always_1736_37 > loop_count) {
            not_always_1736_37 = loop_count + 2;
            goto event_1736_37_end;
        }
        not_always_1736_37 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_satellite_1) {
            group_main_engine_level_specific_methods_bosses_boss_satellite_1 = true;
        }
    }
    event_1736_37_end: ;
}
void Frames::event_func_9718()
{
    // event 1737_37
    {
        if (!(group_main_engine_1)) goto event_1737_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+40))) goto event_1737_37_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-100))) goto event_1737_37_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1737_37_end;
        if (not_always_1737_37 > loop_count) {
            not_always_1737_37 = loop_count + 2;
            goto event_1737_37_end;
        }
        not_always_1737_37 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
            group_main_engine_level_specific_methods_bosses_boss_satellite_1 = false;
    
    }
    event_1737_37_end: ;
}
void Frames::event_func_9719()
{
    // event 1738_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1738_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1738_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_x()-80))) goto event_1738_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1738_37_end: ;
}
void Frames::event_func_9720()
{
    // event 1739_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1739_37_end;
        ((Active*)get_instance(bosssatellitetop_2261_instances))->move_back();
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->move_back();
    }
    event_1739_37_end: ;
}
void Frames::event_func_9721()
{
    // event 1740_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1740_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1740_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1740_37_end: ;
}
void Frames::event_func_9722()
{
    // event 1741_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1741_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1741_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1741_37_end: ;
}
void Frames::event_func_9723()
{
    // event 1742_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1742_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1742_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+18)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.1, 0));
        }
    }
    event_1742_37_end: ;
}
void Frames::event_func_9724()
{
    // event 1743_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1743_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1743_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
            ((Active*)*it)->move_back();
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->set_layer(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->move_back();
        ((Active*)get_instance(bosssatellitetop_2261_instances))->set_layer(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(bosssatellitetop_2261_instances))->move_back();
    }
    event_1743_37_end: ;
}
void Frames::event_func_9725()
{
    // event 1744_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1744_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1744_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+5)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(9)*3);
        }
    }
    event_1744_37_end: ;
}
void Frames::event_func_9726()
{
    // event 1745_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1745_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(10)-((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1745_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1745_37_end: ;
}
void Frames::event_func_9727()
{
    // event 1746_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1746_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(10)+((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1746_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
    }
    event_1746_37_end: ;
}
void Frames::event_func_9728()
{
    // event 1747_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1747_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1747_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1747_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1747_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1747_37_end: ;
}
void Frames::event_func_9729()
{
    // event 1748_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1748_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (250))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1748_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1748_37_end: ;
}
void Frames::event_func_9730()
{
    // event 1749_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1749_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (20))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1749_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (((Active*)*it)->alterables->values.get(5)-40)*0.1);
        }
    }
    event_1749_37_end: ;
}
void Frames::event_func_9731()
{
    // event 1750_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1750_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (20))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1750_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1750_37_end: ;
}
void Frames::event_func_9732()
{
    // event 1751_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1751_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (80))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1751_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 16), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        // select single: false true true
        for (ObjectIterator p_it(bosssatellite_2266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 40), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1751_37_end: ;
}
void Frames::event_func_9733()
{
    // event 1752_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1752_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1752_37_end;
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 5));
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)+0.5, 5));
    }
    event_1752_37_end: ;
}
void Frames::event_func_9734()
{
    // event 1753_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1753_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1753_37_end;
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+24))) { it.deselect(); continue; }
        }
        if (!minibossufobeam2_2268_instances.has_selection()) goto event_1753_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1753_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1753_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1753_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1753_37_end: ;
}
void Frames::event_func_9735()
{
    // event 1754_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1754_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1754_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()+30))) goto event_1754_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()-30))) goto event_1754_37_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bosssatellitearm_2267_instances, default_active_instance))->get_y()-24))) goto event_1754_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1754_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1754_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1754_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1754_37_end: ;
}
void Frames::event_func_9736()
{
    // event 1755_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1755_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1755_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(0);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1755_37_end: ;
}
void Frames::event_func_9737()
{
    // event 1756_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1756_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1756_37_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)-0.5, 1));
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)-0.5, 1));
        }
    }
    event_1756_37_end: ;
}
void Frames::event_func_9738()
{
    // event 1757_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1757_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1757_37_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) == (1))) goto event_1757_37_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
    }
    event_1757_37_end: ;
}
void Frames::event_func_9739()
{
    // event 1758_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1758_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1758_37_end;
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufobeam2_2268_instances.has_selection()) goto event_1758_37_end;
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1758_37_end: ;
}
void Frames::event_func_9740()
{
    // event 1759_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1759_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (200-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (200))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1759_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (((Active*)*it)->alterables->values.get(5)-40)*-0.1);
        }
    }
    event_1759_37_end: ;
}
void Frames::event_func_9741()
{
    // event 1760_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1760_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (200))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1760_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1760_37_end: ;
}
void Frames::event_func_9742()
{
    // event 1761_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1761_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1761_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1761_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1761_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1761_37_end: ;
}
void Frames::event_func_9743()
{
    // event 1762_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1762_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1762_37_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1762_37_end;
        FrameObject * single_instance_1762_37_0; single_instance_1762_37_0 = NULL;
        // select single: true false false
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1762_37_0 == NULL)
                    single_instance_1762_37_0 = new_obj;
            }
        }
        if (single_instance_1762_37_0 == NULL) {
            single_instance_1762_37_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1762_37_0->destroy();
        }
    }
    event_1762_37_end: ;
}
void Frames::event_func_9744()
{
    // event 1763_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1763_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1763_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+12)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1763_37_end: ;
}
void Frames::event_func_9745()
{
    // event 1764_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1764_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1764_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, ((Active*)*it)->alterables->values.get(8)+120));
        }
    }
    event_1764_37_end: ;
}
void Frames::event_func_9746()
{
    // event 1765_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1765_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (70))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1765_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1765_37_end: ;
}
void Frames::event_func_9747()
{
    // event 1766_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1766_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1766_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
    }
    event_1766_37_end: ;
}
void Frames::event_func_9748()
{
    // event 1767_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1767_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1767_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(9)*5);
        }
    }
    event_1767_37_end: ;
}
void Frames::event_func_9749()
{
    // event 1768_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1768_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1768_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-6, ((Active*)*it)->alterables->values.get(8)));
        }
    }
    event_1768_37_end: ;
}
void Frames::event_func_9750()
{
    // event 1769_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1769_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1769_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1769_37_end: ;
}
void Frames::event_func_9751()
{
    // event 1770_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1770_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1770_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1770_37_end: ;
}
void Frames::event_func_9752()
{
    // event 1771_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1771_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1771_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1771_37_end: ;
}
void Frames::event_func_9753()
{
    // event 1772_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1772_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (10))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1772_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1772_37_end;
        FrameObject * single_instance_1772_37_0; single_instance_1772_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_37_0 == NULL)
                    single_instance_1772_37_0 = new_obj;
            }
        }
        if (single_instance_1772_37_0 == NULL) {
            single_instance_1772_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1772_37_0->destroy();
        }
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1772_37_end: ;
}
void Frames::event_func_9754()
{
    // event 1773_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1773_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (30))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1773_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (104))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1773_37_end;
        FrameObject * single_instance_1773_37_0; single_instance_1773_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1773_37_0 == NULL)
                    single_instance_1773_37_0 = new_obj;
            }
        }
        if (single_instance_1773_37_0 == NULL) {
            single_instance_1773_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1773_37_0->destroy();
        }
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1773_37_end: ;
}
void Frames::event_func_9755()
{
    // event 1774_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1774_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (50))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1774_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1774_37_end;
        FrameObject * single_instance_1774_37_0; single_instance_1774_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1774_37_0 == NULL)
                    single_instance_1774_37_0 = new_obj;
            }
        }
        if (single_instance_1774_37_0 == NULL) {
            single_instance_1774_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1774_37_0->destroy();
        }
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1774_37_end: ;
}
void Frames::event_func_9756()
{
    // event 1775_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1775_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (70))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1775_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1775_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        FrameObject * single_instance_1775_37_0; single_instance_1775_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellitearm_2267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1775_37_0 == NULL)
                    single_instance_1775_37_0 = new_obj;
            }
        }
        if (single_instance_1775_37_0 == NULL) {
            single_instance_1775_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1775_37_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1775_37_end: ;
}
void Frames::event_func_9757()
{
    // event 1776_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1776_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(bosssatellite_2266_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1776_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(5)*0.1);
        }
    }
    event_1776_37_end: ;
}
void Frames::event_func_9758()
{
    // event 1777_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1777_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1777_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(5)*-0.1);
        }
    }
    event_1777_37_end: ;
}
void Frames::event_func_9759()
{
    // event 1778_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1778_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1778_37_end;
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
        }
    }
    event_1778_37_end: ;
}
void Frames::event_func_9760()
{
    // event 1779_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1779_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (90))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1779_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->flags.enable(6);
        ((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.set(24, -3);
        ((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.set(23, 2);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1779_37_0; single_instance_1779_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellite_2266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1779_37_0 == NULL)
                    single_instance_1779_37_0 = new_obj;
            }
        }
        if (single_instance_1779_37_0 == NULL) {
            single_instance_1779_37_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1779_37_0->destroy();
        }
        FrameObject * single_instance_1779_37_1; single_instance_1779_37_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellite_2266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1779_37_1 == NULL)
                    single_instance_1779_37_1 = new_obj;
            }
        }
        if (single_instance_1779_37_1 == NULL) {
            single_instance_1779_37_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1779_37_1->destroy();
        }
    }
    event_1779_37_end: ;
}
void Frames::event_func_9761()
{
    // event 1780_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1780_37_end;
        if (!(((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->flags.is_on(6))) goto event_1780_37_end;
        if (!(((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->flags.is_off(16))) goto event_1780_37_end;
        ((Active*)get_instance(bosssatellitetop_2261_instances))->set_x(((Active*)get_instance(bosssatellitetop_2261_instances))->get_x()+((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosssatellitetop_2261_instances))->set_y(((Active*)get_instance(bosssatellitetop_2261_instances))->get_y()+((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.add(25, 1);
        ((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.set(24, get_min(((Active*)get_instance(bosssatellitetop_2261_instances))->alterables->values.get(24)+0.4, 15));
    }
    event_1780_37_end: ;
}
void Frames::event_func_9762()
{
    // event 1781_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1781_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (45))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1781_37_end;
        FrameObject * single_instance_1781_37_0; single_instance_1781_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssatellite_2266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1781_37_0 == NULL)
                    single_instance_1781_37_0 = new_obj;
            }
        }
        if (single_instance_1781_37_0 == NULL) {
            single_instance_1781_37_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1781_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1781_37_0))->set_x(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(17)*132)*(8+sin_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(17)*2)*40));
        ((Active*)((Active*)single_instance_1781_37_0))->set_y(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(17)*5)*80);
        ((Active*)((Active*)single_instance_1781_37_0))->force_speed(30+cos_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(17)*143)*10);
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
    }
    event_1781_37_end: ;
}
void Frames::event_func_9763()
{
    // event 1782_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1782_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1782_37_end;
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->set_y(((Active*)get_instance(bosssatellitethrusters_2265_instances))->get_y()-((Active*)get_instance(bosssatellitethrusters_2265_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->alterables->values.add(0, 0.2);
    }
    event_1782_37_end: ;
}
void Frames::event_func_9764()
{
    // event 1783_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1783_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1783_37_end;
        if (!((minibossbarrier_942_instances.size()) > (0))) goto event_1783_37_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(5);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(guicompass_1286_instances))->set_visible(true);
    }
    event_1783_37_end: ;
}
void Frames::event_func_9765()
{
    // event 1784_37
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_satellite_1)) goto event_1784_37_end;
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2267_instances.has_selection()) goto event_1784_37_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosssatellitearm_2267_instances, playercharactersensor_400_instances)) goto event_1784_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1784_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1784_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1784_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1784_37_end: ;
}
void Frames::event_func_9766()
{
    // event 1785_37
    {
        if (!(group_main_engine_1)) goto event_1785_37_end;
        bosssatellite_2266_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2266_instances.has_selection()) goto event_1785_37_end;
        for (ObjectIterator it(bosssatellite_2266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+10)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(7))*3);
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3));
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2266_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*0.2);
            ((Active*)*it)->set_scale(1.0+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*-0.002);
        }
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->set_y(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(7))*3);
        ((Active*)get_instance(bosssatellitetop_2261_instances))->set_y(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->alterables->values.get(7))*3);
        ((Active*)get_instance(bosssatellitethrusters_2265_instances))->set_x(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssatellitetop_2261_instances))->set_x(((Active*)get_single(bosssatellite_2266_instances, default_active_instance))->get_x());
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssatellitearm_2267_instances, it.current_index));
            if (parent == NULL) goto pos_end_1785_37_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1785_37_0: ;
        }
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(((Active*)*it)->alterables->values.get(0));
        }
        {
            FrameObject * parent = ((Active*)get_single(bosssatellite_2266_instances));
            if (parent == NULL) goto pos_end_1785_37_1;
            ((Active*)get_instance(minibossufobeam_1736_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 32);
            pos_end_1785_37_1: ;
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0));
    }
    event_1785_37_end: ;
}
void Frames::event_func_9767()
{
    // event 1794_37
    {
        if (!(group_main_engine_1)) goto event_1794_37_end;
        if (!((((Active*)get_instance(playerassist_2043_instances))->alterables->values.get(6)) == (3))) goto event_1794_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (43))) goto event_1794_37_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerassistcopilot_2234_instances))->set_visible(true);
        ((Active*)get_instance(playerassistcopilot_2234_instances))->move_front();
    }
    event_1794_37_end: ;
}
