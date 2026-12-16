#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9887()
{
    // event 1694_38
    {
        if (!(group_main_engine_1)) goto event_1694_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2316_instances))->is_near_border(-120)) goto event_1694_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (0))) goto event_1694_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2316_instances))->overlaps_background()) goto event_1694_38_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        if (!check_not_overlap(enemymagnetizercrate_2316_instances, qualifier_8)) goto event_1694_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->set_y(((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_y()+1);
    }
    event_1694_38_end: ;
}
void Frames::event_func_9888()
{
    // event 1695_38
    bool or_result_1695_38 = false;
    bool or_temp_result_1695_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_38_0_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1695_38_0_end;
        or_result_1695_38 = true;
        or_temp_result_1695_38_0 = true;
    }
    or_event_1695_38_0_end: ;
    enemymagnetizercrate_2316_instances.clear_saved_selection();
    if (or_temp_result_1695_38_0) {
        enemymagnetizercrate_2316_instances.save_selection();
    }
    // event 1695_38
    bool or_temp_result_1695_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1695_38_1_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1695_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizercrate_2316_instances, qualifier_8)) goto or_event_1695_38_1_end;
        or_result_1695_38 = true;
        or_temp_result_1695_38_1 = true;
        or_event_1695_38_1_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1695_38_1) {
            enemymagnetizercrate_2316_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1695_38) goto or_final_or_event_1695_38_1_end;
        enemymagnetizercrate_2316_instances.empty_selection();
        qualifier_8.empty_selection();
        if (or_temp_result_1695_38_0 || or_temp_result_1695_38_1) {
            enemymagnetizercrate_2316_instances.restore_selection();
        }
        if (or_temp_result_1695_38_1) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    or_final_or_event_1695_38_1_end: ;
}
void Frames::event_func_9889()
{
    // event 1696_38
    {
        if (!(group_main_engine_1)) goto event_1696_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (0))) goto event_1696_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->flags.disable(0);
    }
    event_1696_38_end: ;
}
void Frames::event_func_9890()
{
    // event 1697_38
    {
        if (!(group_main_engine_1)) goto event_1697_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (2))) goto event_1697_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->flags.enable(0);
    }
    event_1697_38_end: ;
}
void Frames::event_func_9891()
{
    // event 1698_38
    {
        if (!(group_main_engine_1)) goto event_1698_38_end;
        playersensortopbig_412_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, enemymagnetizercrate_2316_instances)) goto event_1698_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_1698_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) != (0))) goto event_1698_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1698_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1698_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1698_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1698_38_end: ;
}
void Frames::event_func_9892()
{
    // event 1749_38
    {
        if (!(group_main_engine_1)) goto event_1749_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1749_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(global_values->get_int(3)%MathHelper()%360)*20);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1749_38_end: ;
}
void Frames::event_func_9893()
{
    // event 1750_38
    {
        if (!(group_main_engine_1)) goto event_1750_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1750_38_end;
        FrameObject * single_instance_1750_38_0; single_instance_1750_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + -17, parent->y + 13), parent->layer);
                if (single_instance_1750_38_0 == NULL)
                    single_instance_1750_38_0 = new_obj;
            }
        }
        if (single_instance_1750_38_0 == NULL) {
            single_instance_1750_38_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1750_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1750_38_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1750_38_0))->get_movement()->set_gravity(0);
        FrameObject * single_instance_1750_38_1; single_instance_1750_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + -17, parent->y + 13), parent->layer);
                if (single_instance_1750_38_1 == NULL)
                    single_instance_1750_38_1 = new_obj;
            }
        }
        if (single_instance_1750_38_1 == NULL) {
            single_instance_1750_38_1 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1750_38_1->destroy();
        }
    }
    event_1750_38_end: ;
}
void Frames::event_func_9894()
{
    // event 1751_38
    {
        if (!(group_main_engine_1)) goto event_1751_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1751_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        FrameObject * single_instance_1751_38_0; single_instance_1751_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + 17, parent->y + 13), parent->layer);
                if (single_instance_1751_38_0 == NULL)
                    single_instance_1751_38_0 = new_obj;
            }
        }
        if (single_instance_1751_38_0 == NULL) {
            single_instance_1751_38_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1751_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1751_38_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1751_38_0))->get_movement()->set_gravity(0);
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER3_438, -1, 1);
        FrameObject * single_instance_1751_38_1; single_instance_1751_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 17, parent->y + 13), parent->layer);
                if (single_instance_1751_38_1 == NULL)
                    single_instance_1751_38_1 = new_obj;
            }
        }
        if (single_instance_1751_38_1 == NULL) {
            single_instance_1751_38_1 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1751_38_1->destroy();
        }
    }
    event_1751_38_end: ;
}
void Frames::event_func_9895()
{
    // event 1752_38
    {
        if (!(group_main_engine_1)) goto event_1752_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1752_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1752_38_end: ;
}
void Frames::event_func_9896()
{
    // event 1753_38
    {
        if (!(group_main_engine_1)) goto event_1753_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (80))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1753_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1753_38_end: ;
}
void Frames::event_func_9897()
{
    // event 1754_38
    {
        if (!(group_main_engine_1)) goto event_1754_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (100))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1754_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1754_38_end: ;
}
void Frames::event_func_9898()
{
    // event 1755_38
    {
        if (!(group_main_engine_1)) goto event_1755_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1755_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1755_38_end: ;
}
void Frames::event_func_9899()
{
    // event 1756_38
    bool or_result_1756_38 = false;
    bool or_temp_result_1756_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1756_38_0_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1756_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypelletizer_2319_instances, qualifier_7)) goto or_event_1756_38_0_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1756_38_0_end;
        or_result_1756_38 = true;
        or_temp_result_1756_38_0 = true;
    }
    or_event_1756_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemypelletizer_2319_instances.clear_saved_selection();
    if (or_temp_result_1756_38_0) {
        qualifier_7.save_selection();
        enemypelletizer_2319_instances.save_selection();
    }
    // event 1756_38
    bool or_temp_result_1756_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1756_38_1_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1756_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemypelletizer_2319_instances, qualifier_8)) goto or_event_1756_38_1_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1756_38_1_end;
        or_result_1756_38 = true;
        or_temp_result_1756_38_1 = true;
    }
    or_event_1756_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1756_38_1) {
        enemypelletizer_2319_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1756_38
    bool or_temp_result_1756_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1756_38_2_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1756_38_2_end;
        or_result_1756_38 = true;
        or_temp_result_1756_38_2 = true;
        or_event_1756_38_2_end: ;
        if (or_temp_result_1756_38_2) {
            enemypelletizer_2319_instances.save_selection();
        }
        if (!or_result_1756_38) goto or_final_or_event_1756_38_2_end;
        enemypelletizer_2319_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1756_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1756_38_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1756_38_0 || or_temp_result_1756_38_1 || or_temp_result_1756_38_2) {
            enemypelletizer_2319_instances.restore_selection();
        }
        FrameObject * single_instance_1756_38_0; single_instance_1756_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1756_38_0 == NULL)
                    single_instance_1756_38_0 = new_obj;
            }
        }
        if (single_instance_1756_38_0 == NULL) {
            single_instance_1756_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1756_38_0->destroy();
        }
        FrameObject * single_instance_1756_38_1; single_instance_1756_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1756_38_1 == NULL)
                    single_instance_1756_38_1 = new_obj;
            }
        }
        if (single_instance_1756_38_1 == NULL) {
            single_instance_1756_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1756_38_1->destroy();
        }
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2319, 2): 'enemypelletizer_2319_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1756_38_2_end: ;
}
void Frames::event_func_9900()
{
    // event 1758_38
    {
        if (!(group_main_engine_1)) goto event_1758_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto event_1758_38_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1758_38_end: ;
}
void Frames::event_func_9901()
{
    // event 1775_38
    bool or_result_1775_38 = false;
    bool or_temp_result_1775_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1775_38_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1775_38_0_end;
        or_result_1775_38 = true;
        or_temp_result_1775_38_0 = true;
    }
    or_event_1775_38_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    if (or_temp_result_1775_38_0) {
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1775_38
    bool or_temp_result_1775_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1775_38_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1775_38_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, qualifier_7)) goto or_event_1775_38_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1775_38_1_end;
        or_result_1775_38 = true;
        or_temp_result_1775_38_1 = true;
    }
    or_event_1775_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1775_38_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1775_38
    bool or_temp_result_1775_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1775_38_2_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1775_38_2_end;
        or_result_1775_38 = true;
        or_temp_result_1775_38_2 = true;
        or_event_1775_38_2_end: ;
        if (or_temp_result_1775_38_2) {
            enemyhoppermkii_2214_instances.save_selection();
        }
        if (!or_result_1775_38) goto or_final_or_event_1775_38_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1775_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1775_38_0 || or_temp_result_1775_38_1 || or_temp_result_1775_38_2) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        FrameObject * single_instance_1775_38_0; single_instance_1775_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1775_38_0 == NULL)
                    single_instance_1775_38_0 = new_obj;
            }
        }
        if (single_instance_1775_38_0 == NULL) {
            single_instance_1775_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1775_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1775_38_2_end: ;
}
void Frames::event_func_9902()
{
    // event 1812_38
    {
        if (!(group_main_engine_1)) goto event_1812_38_end;
        if (!((global_values->get(4)) < (2))) goto event_1812_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5980))) goto event_1812_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1812_38_end;
        global_values->set(4, 2);
        global_values->set(5, 5980);
        global_values->set(6, 266);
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
    event_1812_38_end: ;
}
void Frames::event_func_9903()
{
    // event 1813_38
    {
        if (!(group_main_engine_1)) goto event_1813_38_end;
        if (!((global_values->get(4)) < (3))) goto event_1813_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (12090))) goto event_1813_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (830))) goto event_1813_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1813_38_end;
        global_values->set(4, 3);
        global_values->set(5, 12090);
        global_values->set(6, 1160);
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
    event_1813_38_end: ;
}
void Frames::event_func_9904()
{
    // event 1814_38
    {
        if (!(group_main_engine_1)) goto event_1814_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+80))) goto event_1814_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1814_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1814_38_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1814_38_end;
        if (once_condition_1814_38) goto event_1814_38_end;
        once_condition_1814_38 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1814_38_end: ;
}
void Frames::event_func_9905()
{
    // event 1815_38
    {
        if (!(group_main_engine_1)) goto event_1815_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1815_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-100))) goto event_1815_38_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1815_38_end;
        if (not_always_1815_38 > loop_count) {
            not_always_1815_38 = loop_count + 2;
            goto event_1815_38_end;
        }
        not_always_1815_38 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1815_38_end: ;
}
void Frames::event_func_9906()
{
    // event 1816_38
    {
        if (!(group_main_engine_1)) goto event_1816_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1816_38_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1816_38_end;
        if (once_condition_1816_38) goto event_1816_38_end;
        once_condition_1816_38 = true;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_grappler_1) {
            group_main_engine_level_specific_methods_bosses_boss_grappler_1 = true;
        }
    }
    event_1816_38_end: ;
}
void Frames::event_func_9907()
{
    // event 1818_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1818_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (-50))) goto event_1818_38_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, -50));
    }
    event_1818_38_end: ;
}
void Frames::event_func_9908()
{
    // event 1819_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1819_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1819_38_end: ;
}
void Frames::event_func_9909()
{
    // event 1820_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1820_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (176*2-((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->alterables->values.get(4)*88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1820_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_1820_38_end: ;
}
void Frames::event_func_9910()
{
    // event 1821_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1821_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (176*2-((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->alterables->values.get(4)*88-88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1821_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -4);
        }
    }
    event_1821_38_end: ;
}
void Frames::event_func_9911()
{
    // event 1822_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1822_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (176*2-((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->alterables->values.get(4)*88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1822_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -4);
        }
    }
    event_1822_38_end: ;
}
void Frames::event_func_9912()
{
    // event 1823_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1823_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1823_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1823_38_end: ;
}
void Frames::event_func_9913()
{
    // event 1824_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1824_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1824_38_end;
        FrameObject * single_instance_1824_38_0; single_instance_1824_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2331_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshomingspark_2293(parent->x + -20, parent->y + -20), parent->layer);
                if (single_instance_1824_38_0 == NULL)
                    single_instance_1824_38_0 = new_obj;
            }
        }
        if (single_instance_1824_38_0 == NULL) {
            single_instance_1824_38_0 = add_object(create_bosshomingspark_2293(0, 0), 0);
            single_instance_1824_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1824_38_0))->alterables->values.set(0, ((Active*)single_instance_1824_38_0)->get_x());
        ((Active*)((Active*)single_instance_1824_38_0))->alterables->values.set(1, ((Active*)single_instance_1824_38_0)->get_y());
        ((Active*)((Active*)single_instance_1824_38_0))->alterables->values.set(2, -6);
        ((Active*)((Active*)single_instance_1824_38_0))->alterables->values.set(3, -6);
    }
    event_1824_38_end: ;
}
void Frames::event_func_9914()
{
    // event 1825_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1825_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1825_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(9));
        }
        FrameObject * single_instance_1825_38_0; single_instance_1825_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2331_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshomingspark_2293(parent->x + 20, parent->y + -20), parent->layer);
                if (single_instance_1825_38_0 == NULL)
                    single_instance_1825_38_0 = new_obj;
            }
        }
        if (single_instance_1825_38_0 == NULL) {
            single_instance_1825_38_0 = add_object(create_bosshomingspark_2293(0, 0), 0);
            single_instance_1825_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1825_38_0))->alterables->values.set(0, ((Active*)single_instance_1825_38_0)->get_x());
        ((Active*)((Active*)single_instance_1825_38_0))->alterables->values.set(1, ((Active*)single_instance_1825_38_0)->get_y());
        ((Active*)((Active*)single_instance_1825_38_0))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_1825_38_0))->alterables->values.set(3, -6);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_1825_38_end: ;
}
void Frames::event_func_9915()
{
    // event 1826_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1826_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1826_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1826_38_end: ;
}
void Frames::event_func_9916()
{
    // event 1827_38
    bool or_result_1827_38 = false;
    bool or_temp_result_1827_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto or_event_1827_38_0_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (80))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1827_38_0_end;
        or_result_1827_38 = true;
        or_temp_result_1827_38_0 = true;
    }
    or_event_1827_38_0_end: ;
    bossgrappler_2331_instances.clear_saved_selection();
    if (or_temp_result_1827_38_0) {
        bossgrappler_2331_instances.save_selection();
    }
    // event 1827_38
    bool or_temp_result_1827_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto or_event_1827_38_1_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1827_38_1_end;
        or_result_1827_38 = true;
        or_temp_result_1827_38_1 = true;
        or_event_1827_38_1_end: ;
        if (or_temp_result_1827_38_1) {
            bossgrappler_2331_instances.save_selection();
        }
        if (!or_result_1827_38) goto or_final_or_event_1827_38_1_end;
        bossgrappler_2331_instances.empty_selection();
        if (or_temp_result_1827_38_0 || or_temp_result_1827_38_1) {
            bossgrappler_2331_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    or_final_or_event_1827_38_1_end: ;
}
void Frames::event_func_9917()
{
    // event 1828_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1828_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (10))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1828_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1828_38_end: ;
}
void Frames::event_func_9918()
{
    // event 1829_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1829_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (40))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1829_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
        ((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.set(0, 1);
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1829_38_end: ;
}
void Frames::event_func_9919()
{
    // event 1830_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1830_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1830_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1830_38_end: ;
}
void Frames::event_func_9920()
{
    // event 1831_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1831_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1831_38_end;
        ((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.set(0, 3);
    }
    event_1831_38_end: ;
}
void Frames::event_func_9921()
{
    // event 1832_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1832_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1832_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (0))) goto event_1832_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1832_38_end: ;
}
void Frames::event_func_9922()
{
    // event 1833_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1833_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1833_38_end;
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2);
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1833_38_end: ;
}
void Frames::event_func_9923()
{
    // event 1834_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1834_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1834_38_end;
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2);
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1834_38_end: ;
}
void Frames::event_func_9924()
{
    // event 1835_38
    bool or_result_1835_38 = false;
    bool or_temp_result_1835_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1835_38_0_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1835_38_0_end;
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2330_instances.has_selection()) goto or_event_1835_38_0_end;
        or_result_1835_38 = true;
        or_temp_result_1835_38_0 = true;
    }
    or_event_1835_38_0_end: ;
    bossgrappler_2331_instances.clear_saved_selection();
    bossgrapplerhandleft_2330_instances.clear_saved_selection();
    if (or_temp_result_1835_38_0) {
        bossgrappler_2331_instances.save_selection();
        bossgrapplerhandleft_2330_instances.save_selection();
    }
    // event 1835_38
    bool or_temp_result_1835_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1835_38_1_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1835_38_1_end;
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2329_instances.has_selection()) goto or_event_1835_38_1_end;
        or_result_1835_38 = true;
        or_temp_result_1835_38_1 = true;
        or_event_1835_38_1_end: ;
        bossgrapplerhandright_2329_instances.clear_saved_selection();
        if (or_temp_result_1835_38_1) {
            bossgrapplerhandright_2329_instances.save_selection();
            bossgrappler_2331_instances.save_selection();
        }
        if (!or_result_1835_38) goto or_final_or_event_1835_38_1_end;
        bossgrapplerhandleft_2330_instances.empty_selection();
        bossgrappler_2331_instances.empty_selection();
        bossgrapplerhandright_2329_instances.empty_selection();
        if (or_temp_result_1835_38_1) {
            bossgrapplerhandright_2329_instances.restore_selection();
        }
        if (or_temp_result_1835_38_0 || or_temp_result_1835_38_1) {
            bossgrappler_2331_instances.restore_selection();
        }
        if (or_temp_result_1835_38_0) {
            bossgrapplerhandleft_2330_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_GRAPPLE_266, -1, 1);
    }
    or_final_or_event_1835_38_1_end: ;
}
void Frames::event_func_9925()
{
    // event 1836_38
    bool or_result_1836_38 = false;
    bool or_temp_result_1836_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1836_38_0_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1836_38_0_end;
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2330_instances.has_selection()) goto or_event_1836_38_0_end;
        or_result_1836_38 = true;
        or_temp_result_1836_38_0 = true;
    }
    or_event_1836_38_0_end: ;
    bossgrappler_2331_instances.clear_saved_selection();
    bossgrapplerhandleft_2330_instances.clear_saved_selection();
    if (or_temp_result_1836_38_0) {
        bossgrappler_2331_instances.save_selection();
        bossgrapplerhandleft_2330_instances.save_selection();
    }
    // event 1836_38
    bool or_temp_result_1836_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1836_38_1_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto or_event_1836_38_1_end;
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(bossgrappler_2331_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2329_instances.has_selection()) goto or_event_1836_38_1_end;
        or_result_1836_38 = true;
        or_temp_result_1836_38_1 = true;
        or_event_1836_38_1_end: ;
        bossgrapplerhandright_2329_instances.clear_saved_selection();
        if (or_temp_result_1836_38_1) {
            bossgrapplerhandright_2329_instances.save_selection();
            bossgrappler_2331_instances.save_selection();
        }
        if (!or_result_1836_38) goto or_final_or_event_1836_38_1_end;
        bossgrapplerhandleft_2330_instances.empty_selection();
        bossgrappler_2331_instances.empty_selection();
        bossgrapplerhandright_2329_instances.empty_selection();
        if (or_temp_result_1836_38_1) {
            bossgrapplerhandright_2329_instances.restore_selection();
        }
        if (or_temp_result_1836_38_0 || or_temp_result_1836_38_1) {
            bossgrappler_2331_instances.restore_selection();
        }
        if (or_temp_result_1836_38_0) {
            bossgrapplerhandleft_2330_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_GRAPPLE_266, -1, 1);
    }
    or_final_or_event_1836_38_1_end: ;
}
void Frames::event_func_9926()
{
    // event 1837_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1837_38_end;
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_instance(bossgrapplerhandleft_2330_instances, it.current_index, default_active_instance))->get_x()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_box_index(0)*(bossgrapplerarmleft_2327_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2327_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_instance(bossgrapplerhandleft_2330_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmleft_2327_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2327_instances.size());
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_instance(bossgrapplerhandright_2329_instances, it.current_index, default_active_instance))->get_x()*((Active*)get_single(bossgrapplerarmleft_2327_instances, it.current_index, default_active_instance))->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_box_index(2)*(bossgrapplerarmright_2328_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2328_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_instance(bossgrapplerhandright_2329_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmright_2328_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2328_instances.size());
        }
        crystalplatform_2332_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2332_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspire_2308_instances));
            if (parent == NULL) goto pos_end_1837_38_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1837_38_0: ;
        }
    }
    event_1837_38_end: ;
}
void Frames::event_func_9927()
{
    // event 1838_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1838_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1838_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(2, 60);
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(6);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1838_38_end: ;
}
void Frames::event_func_9928()
{
    // event 1839_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1839_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1839_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1839_38_end: ;
}
void Frames::event_func_9929()
{
    // event 1840_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1840_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1840_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(8);
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1840_38_end: ;
}
void Frames::event_func_9930()
{
    // event 1841_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1841_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1841_38_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1841_38_end;
        FrameObject * single_instance_1841_38_0; single_instance_1841_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2331_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1841_38_0 == NULL)
                    single_instance_1841_38_0 = new_obj;
            }
        }
        if (single_instance_1841_38_0 == NULL) {
            single_instance_1841_38_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1841_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1841_38_0))->set_x(((Active*)single_instance_1841_38_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1841_38_0))->set_y(((Active*)single_instance_1841_38_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            if (loops == NULL) goto dynamic_1841_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1841_38_1_end;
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
        dynamic_1841_38_1_end: ;
        // {}
        // {(2331, 2): 'bossgrappler_2331_instances'}
    }
    event_1841_38_end: ;
}
void Frames::event_func_9931()
{
    // event 1842_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1842_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (7))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1842_38_end;
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(10));
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.7);
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->alterables->values.get(10)*1.3);
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_single(bossgrapplerhandleft_2330_instances, it.current_index, default_active_instance))->get_x()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_box_index(0)*(bossgrapplerarmleft_2327_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2327_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_single(bossgrapplerhandleft_2330_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmleft_2327_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2327_instances.size());
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_single(bossgrapplerhandright_2329_instances, it.current_index, default_active_instance))->get_x()*((Active*)get_single(bossgrapplerarmleft_2327_instances, it.current_index, default_active_instance))->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_box_index(2)*(bossgrapplerarmright_2328_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2328_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_single(bossgrapplerhandright_2329_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2331_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmright_2328_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2328_instances.size());
        }
    }
    event_1842_38_end: ;
}
void Frames::event_func_9932()
{
    // event 1843_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1843_38_end;
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2330_instances.has_selection()) goto event_1843_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1843_38_end;
        FrameObject * single_instance_1843_38_0; single_instance_1843_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerhandleft_2330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1843_38_0 == NULL)
                    single_instance_1843_38_0 = new_obj;
            }
        }
        if (single_instance_1843_38_0 == NULL) {
            single_instance_1843_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1843_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1843_38_end: ;
}
void Frames::event_func_9933()
{
    // event 1844_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1844_38_end;
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerarmleft_2327_instances.has_selection()) goto event_1844_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1844_38_end;
        FrameObject * single_instance_1844_38_0; single_instance_1844_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerarmleft_2327_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1844_38_0 == NULL)
                    single_instance_1844_38_0 = new_obj;
            }
        }
        if (single_instance_1844_38_0 == NULL) {
            single_instance_1844_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1844_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1844_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1844_38_1_end;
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
        dynamic_1844_38_1_end: ;
        // {}
        // {(2331, 2): 'bossgrappler_2331_instances', (2327, 2): 'bossgrapplerarmleft_2327_instances'}
    }
    event_1844_38_end: ;
}
void Frames::event_func_9934()
{
    // event 1845_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1845_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1845_38_end;
        FrameObject * single_instance_1845_38_0; single_instance_1845_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2331_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1845_38_0 == NULL)
                    single_instance_1845_38_0 = new_obj;
            }
        }
        if (single_instance_1845_38_0 == NULL) {
            single_instance_1845_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1845_38_0->destroy();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1845_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1845_38_1_end;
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
        dynamic_1845_38_1_end: ;
        // {}
        // {(2331, 2): 'bossgrappler_2331_instances'}
    }
    event_1845_38_end: ;
}
void Frames::event_func_9935()
{
    // event 1846_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1846_38_end;
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerarmright_2328_instances.has_selection()) goto event_1846_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1846_38_end;
        FrameObject * single_instance_1846_38_0; single_instance_1846_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerarmright_2328_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1846_38_0 == NULL)
                    single_instance_1846_38_0 = new_obj;
            }
        }
        if (single_instance_1846_38_0 == NULL) {
            single_instance_1846_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1846_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1846_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1846_38_1_end;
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
        dynamic_1846_38_1_end: ;
        // {}
        // {(2331, 2): 'bossgrappler_2331_instances', (2328, 2): 'bossgrapplerarmright_2328_instances'}
    }
    event_1846_38_end: ;
}
void Frames::event_func_9936()
{
    // event 1847_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1847_38_end;
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2329_instances.has_selection()) goto event_1847_38_end;
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2331_instances.has_selection()) goto event_1847_38_end;
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1847_38_0; single_instance_1847_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerhandright_2329_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1847_38_0 == NULL)
                    single_instance_1847_38_0 = new_obj;
            }
        }
        if (single_instance_1847_38_0 == NULL) {
            single_instance_1847_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1847_38_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1847_38_end: ;
}
void Frames::event_func_9937()
{
    // event 1848_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1848_38_end;
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2330_instances.has_selection()) goto event_1848_38_end;
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1848_38_end: ;
}
void Frames::event_func_9938()
{
    // event 1849_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1849_38_end;
        if (!((bossgrapplerhandleft_2330_instances.size()) == (0))) goto event_1849_38_end;
        if (!((minibossbarrier_942_instances.size()) > (0))) goto event_1849_38_end;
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
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(6);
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
        crystalplatform_2332_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2332_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guicompass_1286_instances))->set_visible(true);
    }
    event_1849_38_end: ;
}
void Frames::event_func_9939()
{
    // event 1850_38
    {
        if (!(group_main_engine_1)) goto event_1850_38_end;
        if (!((minibossbarrier_942_instances.size()) == (0))) goto event_1850_38_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+3, 0));
    }
    event_1850_38_end: ;
}
void Frames::event_func_9940()
{
    // event 1851_38
    {
        if (!(group_main_engine_1)) goto event_1851_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1851_38_end: ;
}
void Frames::event_func_9941()
{
    // event 1852_38
    {
        if (!(group_main_engine_1)) goto event_1852_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (-4))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1852_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -0.25);
        }
    }
    event_1852_38_end: ;
}
void Frames::event_func_9942()
{
    // event 1853_38
    {
        if (!(group_main_engine_1)) goto event_1853_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (4))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1853_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.25);
        }
    }
    event_1853_38_end: ;
}
void Frames::event_func_9943()
{
    // event 1855_38
    {
        if (!(group_main_engine_1)) goto event_1855_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1855_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1855_38_0; single_instance_1855_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshomingspark_2293_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1855_38_0 == NULL)
                    single_instance_1855_38_0 = new_obj;
            }
        }
        if (single_instance_1855_38_0 == NULL) {
            single_instance_1855_38_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1855_38_0->destroy();
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1855_38_end: ;
}
void Frames::event_func_9944()
{
    // event 1858_38
    {
        if (!(group_main_engine_1)) goto event_1858_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1858_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1858_38_end: ;
}
void Frames::event_func_9945()
{
    // event 1859_38
    {
        if (!(group_main_engine_1)) goto event_1859_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1859_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1859_38_end: ;
}
void Frames::event_func_9946()
{
    // event 1860_38
    {
        if (!(group_main_engine_1)) goto event_1860_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1860_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.5, 6));
        }
    }
    event_1860_38_end: ;
}
void Frames::event_func_9947()
{
    // event 1861_38
    {
        if (!(group_main_engine_1)) goto event_1861_38_end;
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2293_instances.has_selection()) goto event_1861_38_end;
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.5, -6));
        }
    }
    event_1861_38_end: ;
}
void Frames::event_func_9948()
{
    // event 1862_38
    {
        if (!(group_main_engine_1)) goto event_1862_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (0))) goto event_1862_38_end;
        ((Active*)get_instance(bosscrystalspire_2308_instances))->set_y(((Active*)get_instance(bossgrappler_2331_instances, default_active_instance))->get_y());
        crystalplatform_2332_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1862_38_end: ;
}
void Frames::event_func_9949()
{
    // event 1863_38
    {
        if (!(group_main_engine_1)) goto event_1863_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (1))) goto event_1863_38_end;
        ((Active*)get_instance(bosscrystalspire_2308_instances))->set_y(((Active*)get_instance(bosscrystalspire_2308_instances))->get_y()+10);
        ((Active*)get_instance(effectwarning_1081_instances))->set_visible(true);
    }
    event_1863_38_end: ;
}
void Frames::event_func_9950()
{
    // event 1864_38
    {
        if (!(group_main_engine_1)) goto event_1864_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (1))) goto event_1864_38_end;
        if (((Active*)get_instance(bosscrystalspire_2308_instances))->is_near_border(0)) goto event_1864_38_end;
        ((Active*)get_instance(effectwarning_1081_instances))->set_visible(false);
    }
    event_1864_38_end: ;
}
void Frames::event_func_9951()
{
    // event 1866_38
    {
        if (!(group_main_engine_1)) goto event_1866_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (3))) goto event_1866_38_end;
        ((Active*)get_instance(bosscrystalspire_2308_instances))->set_y(((Active*)get_instance(bosscrystalspire_2308_instances))->get_y()-10);
        crystalplatform_2332_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosscrystalspire_2308_instances))->get_action_y()-10);
        }
    }
    event_1866_38_end: ;
}
void Frames::event_func_9952()
{
    // event 1867_38
    {
        if (!(group_main_engine_1)) goto event_1867_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (3))) goto event_1867_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1867_38_end;
        playersensorbottombig_414_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, crystalplatform_2332_instances)) goto event_1867_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 10);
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
        // {(2332, 2): 'crystalplatform_2332_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1867_38_end: ;
}
void Frames::event_func_9953()
{
    // event 1868_38
    {
        if (!(group_main_engine_1)) goto event_1868_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.get(0)) == (3))) goto event_1868_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2308_instances))->get_y()) <= (((Active*)get_instance(bossgrappler_2331_instances, default_active_instance))->get_y()))) goto event_1868_38_end;
        ((Active*)get_instance(bosscrystalspire_2308_instances))->alterables->values.set(0, 0);
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(9, -10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1868_38_end: ;
}
void Frames::event_func_9954()
{
    // event 1870_38
    {
        if (!(group_main_engine_1)) goto event_1870_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_on(1))) goto event_1870_38_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1870_38_end;
        if (not_always_1870_38 > loop_count) {
            not_always_1870_38 = loop_count + 2;
            goto event_1870_38_end;
        }
        not_always_1870_38 = loop_count + 2;
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1870_38_end: ;
}
void Frames::event_func_9955()
{
    // event 1871_38
    {
        if (!(group_main_engine_1)) goto event_1871_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_on(1))) goto event_1871_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.add(2, 1);
    }
    event_1871_38_end: ;
}
void Frames::event_func_9956()
{
    // event 1872_38
    {
        if (!(group_main_engine_1)) goto event_1872_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.get(2)) > (0))) goto event_1872_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_off(2))) goto event_1872_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1872_38_0; single_instance_1872_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner1_2309_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2294(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1872_38_0 == NULL)
                    single_instance_1872_38_0 = new_obj;
            }
        }
        if (single_instance_1872_38_0 == NULL) {
            single_instance_1872_38_0 = add_object(create_bosscrystalspike_2294(0, 0), 0);
            single_instance_1872_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_38_0))->set_angle(0-30+randrange_event(61), 0);
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->set_x(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->get_x()-24);
        ((Active*)((Active*)single_instance_1872_38_0))->set_y(((Active*)single_instance_1872_38_0)->get_y()+randrange_event(10));
    }
    event_1872_38_end: ;
}
void Frames::event_func_9957()
{
    // event 1874_38
    {
        if (!(group_main_engine_1)) goto event_1874_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.get(2)) > (0))) goto event_1874_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_on(2))) goto event_1874_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1874_38_0; single_instance_1874_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner1_2309_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2294(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1874_38_0 == NULL)
                    single_instance_1874_38_0 = new_obj;
            }
        }
        if (single_instance_1874_38_0 == NULL) {
            single_instance_1874_38_0 = add_object(create_bosscrystalspike_2294(0, 0), 0);
            single_instance_1874_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1874_38_0))->set_angle(270-30+randrange_event(61), 0);
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->set_y(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->get_y()-24);
        ((Active*)((Active*)single_instance_1874_38_0))->set_x(((Active*)single_instance_1874_38_0)->get_x()-randrange_event(10));
    }
    event_1874_38_end: ;
}
void Frames::event_func_9958()
{
    // event 1875_38
    {
        if (!(group_main_engine_1)) goto event_1875_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_on(2))) goto event_1875_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.is_off(3))) goto event_1875_38_end;
        bosscrystalspikespawner1_2309_instances.clear_selection();
        if (!check_not_overlap(bosscrystalspikespawner1_2309_instances, enemylimiter_367_instances)) goto event_1875_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.enable(3);
    }
    event_1875_38_end: ;
}
void Frames::event_func_9959()
{
    // event 1877_38
    {
        if (!(group_main_engine_1)) goto event_1877_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.is_on(1))) goto event_1877_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.add(2, 1);
    }
    event_1877_38_end: ;
}
void Frames::event_func_9960()
{
    // event 1878_38
    {
        if (!(group_main_engine_1)) goto event_1878_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.get(2)) > (0))) goto event_1878_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.is_off(2))) goto event_1878_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1878_38_0; single_instance_1878_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner2_2310_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2294(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1878_38_0 == NULL)
                    single_instance_1878_38_0 = new_obj;
            }
        }
        if (single_instance_1878_38_0 == NULL) {
            single_instance_1878_38_0 = add_object(create_bosscrystalspike_2294(0, 0), 0);
            single_instance_1878_38_0->destroy();
        }
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->set_x(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->get_x()+24);
        ((Active*)((Active*)single_instance_1878_38_0))->set_angle(0-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1878_38_0))->set_y(((Active*)single_instance_1878_38_0)->get_y()+randrange_event(10));
    }
    event_1878_38_end: ;
}
void Frames::event_func_9961()
{
    // event 1880_38
    {
        if (!(group_main_engine_1)) goto event_1880_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.get(2)) > (0))) goto event_1880_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.is_on(2))) goto event_1880_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1880_38_0; single_instance_1880_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner2_2310_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2294(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1880_38_0 == NULL)
                    single_instance_1880_38_0 = new_obj;
            }
        }
        if (single_instance_1880_38_0 == NULL) {
            single_instance_1880_38_0 = add_object(create_bosscrystalspike_2294(0, 0), 0);
            single_instance_1880_38_0->destroy();
        }
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->set_y(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->get_y()-24);
        ((Active*)((Active*)single_instance_1880_38_0))->set_angle(90-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1880_38_0))->set_x(((Active*)single_instance_1880_38_0)->get_x()+randrange_event(10));
    }
    event_1880_38_end: ;
}
void Frames::event_func_9962()
{
    // event 1881_38
    {
        if (!(group_main_engine_1)) goto event_1881_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.is_on(2))) goto event_1881_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.is_off(3))) goto event_1881_38_end;
        bosscrystalspikespawner2_2310_instances.clear_selection();
        if (!check_not_overlap(bosscrystalspikespawner2_2310_instances, enemylimiter_367_instances)) goto event_1881_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.enable(3);
    }
    event_1881_38_end: ;
}
void Frames::event_func_9963()
{
    // event 1883_38
    {
        if (!(group_main_engine_1)) goto event_1883_38_end;
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
        }
    }
    event_1883_38_end: ;
}
void Frames::event_func_9964()
{
    // event 1884_38
    {
        if (!(group_main_engine_1)) goto event_1884_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1884_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1884_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1884_38_end;
        bosscrystalspike_2294_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bosscrystalspike_2294_instances, player_406_instances)) goto event_1884_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1884_38_end: ;
}
void Frames::event_func_9965()
{
    // event 1885_38
    {
        if (!(group_main_engine_1)) goto event_1885_38_end;
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1-1-1);
        }
    }
    event_1885_38_end: ;
}
void Frames::event_func_9966()
{
    // event 1886_38
    {
        if (!(group_main_engine_1)) goto event_1886_38_end;
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 0)) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_2294_instances.has_selection()) goto event_1886_38_end;
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1886_38_0; single_instance_1886_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_2294_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1886_38_0 == NULL)
                    single_instance_1886_38_0 = new_obj;
            }
        }
        if (single_instance_1886_38_0 == NULL) {
            single_instance_1886_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1886_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1886_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1886_38_0))->force_frame(36+randrange_event(5));
        {
            ((Active*)single_instance_1886_38_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1886_38_end: ;
}
void Frames::event_func_9967()
{
    // event 2117_38
    {
        if (!(group_pause_1)) goto event_2117_38_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2117_38_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2117_38_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2117_38_end;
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
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksbbar_2323_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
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
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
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
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2117_38_end: ;
}
void Frames::event_func_9968()
{
    // event 2119_38
    bool or_result_2119_38 = false;
    bool or_temp_result_2119_38_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2119_38_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2119_38_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2119_38_0_end;
        or_result_2119_38 = true;
        or_temp_result_2119_38_0 = true;
    }
    or_event_2119_38_0_end: ;
    // event 2119_38
    bool or_temp_result_2119_38_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2119_38_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2119_38_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2119_38_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2119_38_1_end;
        or_result_2119_38 = true;
        or_temp_result_2119_38_1 = true;
        or_event_2119_38_1_end: ;
        if (!or_result_2119_38) goto or_final_or_event_2119_38_1_end;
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
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassistcopilot_2234_instances))->start_animation();
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksbbar_2323_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassist_2043_instances))->start_animation();
        bosscrystalspike_2294_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2294_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning_1081_instances))->start_animation();
        bosshomingspark_2293_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2293_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerhandleft_2330_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerhandright_2329_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerarmright_2328_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerarmleft_2327_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2119_38_1_end: ;
}
void Frames::event_func_9969()
{
    // event 2128_38
    {
        if (!(group_pause_1)) goto event_2128_38_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2128_38_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2128_38_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2128_38_end;
        if (!((global_values->get(1)) == (5))) goto event_2128_38_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_38();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2128_38_end: ;
}
void Frames::handle_frame_39_events()
{
    test_collisions_38();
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
    event_func_9219();
    event_func_4195();
    event_func_9269();
    event_func_9270();
    event_func_9278();
    event_func_9966();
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
    event_func_9809();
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
    event_func_9810();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_9811();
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
    event_func_9812();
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
    event_func_9813();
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
    event_func_4942();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_4945();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5164();
    event_func_5165();
    event_func_9814();
    event_func_9815();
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
    event_func_4401();
    event_func_4402();
    event_func_4403();
    event_func_4404();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_9816();
    event_func_9817();
    event_func_9818();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_9163();
    event_func_9164();
    event_func_9165();
    event_func_9166();
    event_func_9658();
    event_func_9659();
    event_func_9660();
    event_func_9170();
    event_func_9171();
    event_func_9172();
    event_func_9173();
    event_func_9819();
    event_func_9175();
    event_func_9176();
    event_func_9666();
    event_func_9667();
    event_func_9668();
    event_func_8743();
    event_func_9669();
    event_func_9670();
    event_func_9671();
    event_func_9672();
    event_func_9820();
    event_func_9821();
    event_func_9673();
    event_func_9822();
    event_func_9823();
    event_func_9824();
    event_func_9825();
    event_func_9826();
    event_func_6316();
    event_func_9827();
    event_func_6318();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_9838();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_9847();
    event_func_9198();
    event_func_9199();
    event_func_9200();
    event_func_9201();
    event_func_9202();
    event_func_9203();
    event_func_9204();
    event_func_9848();
    event_func_9849();
    event_func_9850();
    event_func_9851();
    event_func_9852();
    event_func_9205();
    event_func_9206();
    event_func_7138();
    event_func_9207();
    event_func_9208();
    event_func_9209();
    event_func_9210();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_9211();
    event_func_9212();
    event_func_9213();
    event_func_9214();
    event_func_9215();
    event_func_9216();
    event_func_9217();
    event_func_9218();
    event_func_9220();
    event_func_9221();
    event_func_9222();
    event_func_9223();
    event_func_9224();
    event_func_9225();
    event_func_9853();
    event_func_9227();
    event_func_9854();
    event_func_9855();
    event_func_9856();
    event_func_9857();
    event_func_9858();
    event_func_9859();
    event_func_9860();
    event_func_9861();
    event_func_9862();
    event_func_9863();
    event_func_9864();
    event_func_9865();
    event_func_9866();
    event_func_9867();
    event_func_9868();
    event_func_9869();
    event_func_9870();
    event_func_9871();
    event_func_9872();
    event_func_9873();
    event_func_9874();
    event_func_9875();
    event_func_9876();
    event_func_9877();
    event_func_9878();
    event_func_9879();
    event_func_9880();
    event_func_9881();
    event_func_9882();
    event_func_9883();
    event_func_9884();
    event_func_9885();
    event_func_9886();
    event_func_9887();
    event_func_9888();
    event_func_9889();
    event_func_9890();
    event_func_9891();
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
    event_func_9242();
    event_func_9243();
    event_func_9244();
    event_func_9245();
    event_func_9246();
    event_func_9247();
    event_func_9248();
    event_func_9249();
    event_func_9250();
    event_func_9251();
    event_func_9252();
    event_func_9253();
    event_func_9254();
    event_func_9255();
    event_func_9256();
    event_func_9257();
    event_func_9258();
    event_func_9259();
    event_func_9260();
    event_func_9892();
    event_func_9893();
    event_func_9894();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_9899();
    event_func_9900();
    event_func_9261();
    event_func_9262();
    event_func_9263();
    event_func_9264();
    event_func_9265();
    event_func_9266();
    event_func_9267();
    event_func_9268();
    event_func_9901();
    event_func_9272();
    event_func_9273();
    event_func_9274();
    event_func_9275();
    event_func_9276();
    event_func_9277();
    event_func_9706();
    event_func_3334();
    event_func_9308();
    event_func_9309();
    event_func_9310();
    event_func_6153();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_fly_in_1) goto group_main_engine_level_specific_methods_cutscenes_fly_in_1_end;
    event_func_9312();
    event_func_9313();
    event_func_9314();
    event_func_9707();
    event_func_9708();
    event_func_9709();
    event_func_9710();
    event_func_9711();
    event_func_9712();
    event_func_9713();
    event_func_9714();
    group_main_engine_level_specific_methods_cutscenes_fly_in_1_end: ;
    event_func_9050();
    event_func_9400();
    event_func_9401();
    event_func_9902();
    event_func_9903();
    event_func_9904();
    event_func_9905();
    event_func_9906();
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_1_end;
    event_func_9907();
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1_end;
    event_func_9908();
    event_func_9909();
    event_func_9910();
    event_func_9911();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1_end;
    event_func_9912();
    event_func_9913();
    event_func_9914();
    event_func_9915();
    event_func_9916();
    event_func_9917();
    event_func_9918();
    event_func_9919();
    event_func_9920();
    event_func_9921();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1_end;
    event_func_9922();
    event_func_9923();
    event_func_9924();
    event_func_9925();
    event_func_9926();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1_end: ;
    event_func_9927();
    event_func_9928();
    event_func_9929();
    event_func_9930();
    event_func_9931();
    event_func_9932();
    event_func_9933();
    event_func_9934();
    event_func_9935();
    event_func_9936();
    event_func_9937();
    event_func_9938();
    group_main_engine_level_specific_methods_bosses_boss_grappler_1_end: ;
    event_func_9939();
    event_func_9940();
    event_func_9941();
    event_func_9942();
    event_func_9943();
    event_func_9944();
    event_func_9945();
    event_func_9946();
    event_func_9947();
    event_func_9948();
    event_func_9949();
    event_func_9950();
    event_func_9951();
    event_func_9952();
    event_func_9953();
    event_func_9954();
    event_func_9955();
    event_func_9956();
    event_func_9957();
    event_func_9958();
    event_func_9959();
    event_func_9960();
    event_func_9961();
    event_func_9962();
    event_func_9963();
    event_func_9964();
    event_func_9965();
    event_func_9589();
    event_func_9590();
    event_func_9591();
    event_func_9592();
    event_func_9593();
    event_func_9594();
    event_func_9595();
    event_func_9767();
    event_func_9597();
    event_func_9598();
    event_func_9599();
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
    event_func_9063();
    event_func_9768();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_9967();
    event_func_9968();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_9969();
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
void Frames::handle_frame_39_pre_events()
{
    event_func_2962();
}
void Frames::event_func_9970()
{
    // event 2_38
    {
        if (!(group_main_engine_1)) goto event_2_38_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 48);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 20);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_2_38_end: ;
}
void Frames::event_func_9971()
{
    // event 1529_38
    {
        if (!(group_main_engine_1)) goto event_1529_38_end;
        {
            loop_spawn_swing_running = true;
            int times = int(qualifier_26.size());
            loop_spawn_swing_index = 0;
            while (loop_spawn_swing_index < times) {
                loop_spawn_swing_38();
                if (!loop_spawn_swing_running) break;
                loop_spawn_swing_index++;
            }
        }
        // {}
        // {}
        {
            loop_order_swing_running = true;
            int times = int(1);
            loop_order_swing_index = 0;
            while (loop_order_swing_index < times) {
                loop_order_swing_38();
                if (!loop_order_swing_running) break;
                loop_order_swing_index++;
            }
        }
        // {}
        // {}
    }
    event_1529_38_end: ;
}
void Frames::event_func_9972()
{
    // event 1574_38
    {
        if (!(group_main_engine_1)) goto event_1574_38_end;
        levelsbplatform1_2109_instances.clear_selection();
        spread_value(levelsbplatform1_2109_instances, 4, 0);
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(4)*180);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*180);
        }
        gimmickchainwallmaskup_2322_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskup_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskdown_2320_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        levelscrollingchainup_2303_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchainup_2303_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        levelscrollingchaindown_2304_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchaindown_2304_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(gimmickchainwallmaskup_2322_instances, 1, 0);
        spread_value(gimmickchainwallmaskdown_2320_instances, 1, 0);
        for (ObjectIterator it(gimmickchainwallmaskup_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%2)*-300);
        }
        for (ObjectIterator it(gimmickchainwallmaskdown_2320_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%2)*-300);
        }
    }
    event_1574_38_end: ;
}
void Frames::event_func_9973()
{
    // event 1585_38
    {
        if (!(group_main_engine_1)) goto event_1585_38_end;
        gimmicksbbarmask_2324_instances.clear_selection();
        spread_value(gimmicksbbarmask_2324_instances, 4, 0);
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*36);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmicksbbar_2323_instances.clear_selection();
        spread_value(gimmicksbbar_2323_instances, 4, 0);
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*36);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1585_38_end: ;
}
void Frames::event_func_9974()
{
    // event 1593_38
    {
        if (!(group_main_engine_1)) goto event_1593_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1593_38_end: ;
}
void Frames::event_func_9975()
{
    // event 1653_38
    {
        if (!(group_main_engine_1)) goto event_1653_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemymagnetizer_2315_instances, it.current_index))->get_fixed());
        }
        enemymagnetizerline_2314_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemymagnetizer_2315_instances, it.current_index))->get_fixed());
        }
    }
    event_1653_38_end: ;
}
void Frames::event_func_9976()
{
    // event 1748_38
    {
        if (!(group_main_engine_1)) goto event_1748_38_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1748_38_end: ;
}
void Frames::event_func_9977()
{
    // event 1817_38
    {
        if (!(group_main_engine_1)) goto event_1817_38_end;
        bossgrapplerarmleft_2327_instances.clear_selection();
        spread_value(bossgrapplerarmleft_2327_instances, 0, 0);
        bossgrapplerarmright_2328_instances.clear_selection();
        spread_value(bossgrapplerarmright_2328_instances, 0, 0);
        bossgrappler_2331_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1817_38_end: ;
}
void Frames::event_func_9978()
{
    // event 1869_38
    {
        if (!(group_main_engine_1)) goto event_1869_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.set(0, ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->get_x());
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->values.set(1, ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->get_y());
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.set(0, ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->get_x());
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->values.set(1, ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->get_y());
    }
    event_1869_38_end: ;
}
void Frames::on_frame_39_start_events()
{
    event_func_4522();
    event_func_9970();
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
    event_func_9773();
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
    event_func_4525();
    event_func_9971();
    event_func_4527();
    event_func_4374();
    event_func_4375();
    event_func_9775();
    event_func_9972();
    event_func_9973();
    event_func_9974();
    event_func_9619();
    event_func_9620();
    event_func_9975();
    event_func_9976();
    event_func_9621();
    event_func_2998();
    event_func_2999();
    event_func_9977();
    event_func_9978();
    event_func_9626();
    event_func_9627();
    event_func_9628();
    event_func_9629();
    event_func_9630();
    event_func_9631();
    event_func_9632();
    event_func_9633();
    event_func_9634();
    event_func_9635();
    event_func_9636();
    event_func_9637();
    event_func_9638();
    event_func_9639();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_9780();
    event_func_5120();
    event_func_9641();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_39_init()
{
    index = 38;
    width = 15624;
    height = 2400;
    virtual_width = 15624;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_39_images();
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
    static ObjectList* qualifier_25_instances[] = {&gimmickswingplatform_786_instances, NULL};
    qualifier_25.set(1, &qualifier_25_instances[0]);
    static ObjectList* qualifier_24_instances[] = {&gimmickswingchain_785_instances, &gimmickswingplatform_786_instances, NULL};
    qualifier_24.set(2, &qualifier_24_instances[0]);
    static ObjectList* qualifier_26_instances[] = {&gimmickswingspawner1_835_instances, &gimmickswingspawner2_849_instances, NULL};
    qualifier_26.set(2, &qualifier_26_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyrotorbladedeath_2140_instances, &gimmickcannonbase_2212_instances, &enemyhoppermkii_2214_instances, &enemyrotorblade_2219_instances, &enemydrone_2237_instances, &enemymagnetizer_2315_instances, &enemypelletizer_2319_instances, &bossgrappler_2331_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmicksbbarmask_2324_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, &gimmickswingplatform_786_instances, &crystalplatform_2332_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickswingplatform_786_instances, &enemymagnetizercrate_2316_instances, &crystalplatform_2332_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &switchdoor_756_instances, &switchplatform_2113_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickcannonbase_2212_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, &levelcrystalspike_2263_instances, &gimmickchainwallup_2306_instances, &gimmickchainwalldown_2307_instances, &bosscrystalspire_2308_instances, &enemymagnetizercrate_2316_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &gimmickchainwallmaskdown_2320_instances, &gimmickcrusherplatform_2321_instances, &gimmickchainwallmaskup_2322_instances, &levelsbmovingblock1_2325_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2109_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2109_instances, &gimmicksbbar_2323_instances, &gimmicksbbarmask_2324_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2054(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2056(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2058(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2059(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2060(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2061(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2062(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2134(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2063(0, 0), 0);
    add_background_object(create_sbgreenshipbg_2295(2984, 48), 1);
    add_background_object(create_sbgreenshipbg2_2296(2952, 48), 1);
    add_background_object(create_sbgreenshipbg3_2297(2984, 48), 1);
    add_background_object(create_sbgreenshipbg_2295(4264, 48), 1);
    add_background_object(create_sbgreenshipbg_2295(4520, 48), 1);
    add_background_object(create_sbgreenshipbg2_2296(5832, 48), 1);
    add_background_object(create_sbgreenshipbg3_2297(5800, 48), 1);
    add_background_object(create_sbgreenshipbg_2295(7528, 48), 1);
    add_background_object(create_sbgreenshipbg2_2296(7496, 48), 1);
    add_background_object(create_sbgreenshipbg3_2297(7528, 48), 1);
    add_background_object(create_sbgreenshipbg_2295(8808, 48), 1);
    add_background_object(create_sbgreenshipbg2_2296(10120, 48), 1);
    add_background_object(create_sbgreenshipbg3_2297(10088, 48), 1);
    add_object(create_levelfanblade_2298(3336, 720), 1);
    add_object(create_levelfanblade_2298(3336, 720), 1);
    add_object(create_levelfanblade_2298(3336, 720), 1);
    add_object(create_levelfanblade_2298(3336, 720), 1);
    add_object(create_levelfanblade_2298(3336, 536), 1);
    add_object(create_levelfanblade_2298(3336, 536), 1);
    add_object(create_levelfanblade_2298(3336, 536), 1);
    add_object(create_levelfanblade_2298(3336, 536), 1);
    add_object(create_levelfanblade_2298(3336, 376), 1);
    add_object(create_levelfanblade_2298(3336, 376), 1);
    add_object(create_levelfanblade_2298(3336, 376), 1);
    add_object(create_levelfanblade_2298(3336, 376), 1);
    add_object(create_levelsbbgplatform_2148(375, 356), 1);
    add_object(create_levelsbbgplatform_2148(343, 356), 1);
    add_object(create_levelsbbgplatform_2148(311, 356), 1);
    add_object(create_levelsbbgplatform_2148(279, 356), 1);
    add_background_object(create_sbgreensupportbeam1_2299(12936, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13016, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13096, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13176, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13256, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12856, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12936, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13016, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13096, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13176, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13256, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12856, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12840, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12824, 824), 2);
    add_background_object(create_blimpcable2_2149(13848, 568), 2);
    add_background_object(create_sbironwall2_2300(10400, 32), 2);
    add_background_object(create_sbironwall2_2300(10400, 160), 2);
    add_background_object(create_sbironwall2_2300(10400, 288), 2);
    add_background_object(create_sbironwall2_2300(10400, 416), 2);
    add_background_object(create_blimpcable2_2149(14088, 504), 2);
    add_background_object(create_blimpcable2_2149(13832, 504), 2);
    add_background_object(create_sbironwall_2152(13824, 592), 2);
    add_background_object(create_sbironwall_2152(13568, 592), 2);
    add_background_object(create_sbironwall_2152(13824, 752), 2);
    add_background_object(create_sbironwall_2152(13568, 752), 2);
    add_background_object(create_blimpcable2_2149(13816, 440), 2);
    add_background_object(create_blimpcable3_2157(13712, 376), 2);
    add_background_object(create_blimpcable3_2157(13712, 440), 2);
    add_background_object(create_blimpcable3_2157(13712, 504), 2);
    add_background_object(create_blimpcable2_2149(13800, 376), 2);
    add_background_object(create_blimpcable2_2149(14056, 376), 2);
    add_background_object(create_blimpcable3_2157(13968, 376), 2);
    add_background_object(create_blimpcable3_2157(13968, 440), 2);
    add_background_object(create_blimpcable3_2157(13968, 504), 2);
    add_background_object(create_blimpcable2_2149(14072, 440), 2);
    add_background_object(create_sbironwall_2152(13312, 752), 2);
    add_background_object(create_sbironwall_2152(3840, 112), 2);
    add_background_object(create_sbironwall_2152(4096, 112), 2);
    add_background_object(create_sbironwall_2152(3840, 272), 2);
    add_background_object(create_sbironwall_2152(4096, 272), 2);
    add_background_object(create_sbironwall_2152(4352, 112), 2);
    add_background_object(create_sbbrokenfloor_2164(4480, 272), 2);
    add_background_object(create_sbbrokenfloor_2164(4352, 272), 2);
    add_background_object(create_sbironwall_2152(4608, 112), 2);
    add_background_object(create_sbbrokenfloor_2164(4608, 272), 2);
    add_background_object(create_sbbrokenfloor_2164(4736, 272), 2);
    add_background_object(create_sbironwall_2152(4864, 112), 2);
    add_background_object(create_sbbrokenfloor_2164(4864, 272), 2);
    add_background_object(create_sbbrokenfloor_2164(4992, 272), 2);
    add_background_object(create_sbironwall_2152(6768, 648), 2);
    add_background_object(create_sbbrokenfloor_2164(3968, 432), 2);
    add_background_object(create_sbbrokenfloor_2164(3840, 432), 2);
    add_background_object(create_sbironwall_2152(5136, 184), 2);
    add_background_object(create_sbironwall_2152(5552, 704), 2);
    add_background_object(create_sbironwall_2152(5552, 864), 2);
    add_background_object(create_sbironwall_2152(5136, 24), 2);
    add_background_object(create_sbironwall_2152(5888, 304), 2);
    add_background_object(create_sbironwall_2152(5888, 464), 2);
    add_background_object(create_sbironwall_2152(5888, 624), 2);
    add_background_object(create_sbironwall_2152(6144, 464), 2);
    add_background_object(create_sbironwall_2152(3312, 1264), 2);
    add_background_object(create_sbironwall_2152(3312, 1424), 2);
    add_background_object(create_sbironwall_2152(5632, 400), 2);
    add_background_object(create_sbironwall_2152(5632, 560), 2);
    add_background_object(create_sbironwall_2152(7024, 648), 2);
    add_background_object(create_sbironwall_2152(6512, 800), 2);
    add_background_object(create_sbironwall_2152(6160, 752), 2);
    add_background_object(create_sbironwall_2152(6768, 800), 2);
    add_background_object(create_sbironwall_2152(7024, 800), 2);
    add_background_object(create_sbironwall_2152(6512, 960), 2);
    add_background_object(create_sbironwall_2152(6768, 960), 2);
    add_background_object(create_sbironwall_2152(7024, 960), 2);
    add_background_object(create_sbironwall_2152(9472, 696), 2);
    add_background_object(create_sbironwall_2152(9728, 696), 2);
    add_background_object(create_sbironwall_2152(9984, 696), 2);
    add_background_object(create_sbironwall_2152(9216, 696), 2);
    add_background_object(create_sbironwall_2152(8448, 912), 2);
    add_background_object(create_sbironwall_2152(8704, 912), 2);
    add_background_object(create_sbironwall_2152(9728, 536), 2);
    add_background_object(create_sbironwall_2152(9984, 536), 2);
    add_background_object(create_sbhangingwheel2_2301(10472, 120), 2);
    add_background_object(create_sbhangingwheel2_2301(10472, 440), 2);
    add_background_object(create_sbironwall2_2300(10048, 304), 2);
    add_background_object(create_sbironwall2_2300(9856, 304), 2);
    add_background_object(create_sbironwall2_2300(9664, 304), 2);
    add_background_object(create_sbironwall2_2300(9536, 304), 2);
    add_background_object(create_sbironwall2_2300(10592, 416), 2);
    add_background_object(create_sbironwall2_2300(10592, 288), 2);
    add_background_object(create_sbironwall2_2300(10592, 8), 2);
    add_background_object(create_sbironwall2_2300(10592, 136), 2);
    add_background_object(create_sbironwall2_2300(10784, 96), 2);
    add_background_object(create_sbironwall2_2300(10976, 120), 2);
    add_background_object(create_sbironwall2_2300(10976, 248), 2);
    add_background_object(create_sbironwall2_2300(10976, 376), 2);
    add_background_object(create_sbwallshadow_2156(9216, 696), 2);
    add_background_object(create_sbwallshadow_2156(9344, 696), 2);
    add_background_object(create_sbwallshadow_2156(9472, 696), 2);
    add_background_object(create_sbwallshadow_2156(9600, 696), 2);
    add_background_object(create_sbwallshadow_2156(9728, 568), 2);
    add_background_object(create_sbwallshadow_2156(9856, 568), 2);
    add_background_object(create_sbwallshadow_2156(9984, 568), 2);
    add_background_object(create_sbwallshadow_2156(10112, 568), 2);
    add_background_object(create_sbwallshadow_2156(6768, 648), 2);
    add_background_object(create_sbwallshadow_2156(6896, 656), 2);
    add_background_object(create_sbwallshadow_2156(7024, 656), 2);
    add_background_object(create_sbwallshadow_2156(7152, 656), 2);
    add_background_object(create_sbwallshadow_2156(7056, 928), 2);
    add_background_object(create_sbwallshadow_2156(6928, 928), 2);
    add_background_object(create_sbwallshadow_2156(6800, 928), 2);
    add_background_object(create_sbwallshadow_2156(6512, 800), 2);
    add_background_object(create_sbwallshadow_2156(6640, 800), 2);
    add_background_object(create_sbwallshadow_2156(6288, 752), 2);
    add_background_object(create_sbwallshadow_2156(5888, 304), 2);
    add_background_object(create_sbwallshadow_2156(6016, 304), 2);
    add_background_object(create_sbwallshadow_2156(6064, 496), 2);
    add_background_object(create_sbwallshadow_2156(5552, 704), 2);
    add_background_object(create_sbwallshadow_2156(5264, 144), 2);
    add_background_object(create_sbwallshadow_2156(4992, 112), 2);
    add_background_object(create_sbwallshadow_2156(4864, 112), 2);
    add_background_object(create_sbwallshadow_2156(4736, 112), 2);
    add_background_object(create_sbwallshadow_2156(4608, 112), 2);
    add_background_object(create_sbwallshadow_2156(4480, 112), 2);
    add_background_object(create_sbwallshadow_2156(4352, 112), 2);
    add_background_object(create_sbwallshadow_2156(4560, 224), 2);
    add_background_object(create_sbwallshadow_2156(4224, 112), 2);
    add_background_object(create_sbwallshadow_2156(4096, 112), 2);
    add_background_object(create_sbwallshadow_2156(3968, 112), 2);
    add_background_object(create_sbwallshadow_2156(3840, 112), 2);
    add_background_object(create_sbwallshadow_2156(4016, 368), 2);
    add_background_object(create_sbwallshadow_2156(3792, 368), 2);
    add_background_object(create_sbwallshadow_2156(3312, 1264), 2);
    add_background_object(create_sbwallshadow_2156(3440, 1264), 2);
    add_background_object(create_sbbrokenfloor_2164(12416, 872), 2);
    add_background_object(create_sbironwall_2152(12000, 1016), 2);
    add_background_object(create_sbbrokenfloor_2164(12352, 856), 2);
    add_background_object(create_sbbrokenfloor_2164(12416, 840), 2);
    add_background_object(create_sbbrokenfloor_2164(12480, 856), 2);
    add_background_object(create_sbbrokenfloor_2164(12352, 824), 2);
    add_background_object(create_sbbrokenfloor_2164(12480, 824), 2);
    add_background_object(create_sbbrokenfloor_2164(12416, 808), 2);
    add_background_object(create_sbironwall_2152(12256, 1016), 2);
    add_background_object(create_sbironwall_2152(12256, 856), 2);
    add_background_object(create_sbironwall_2152(12512, 888), 2);
    add_background_object(create_sbironwall_2152(12800, 240), 2);
    add_background_object(create_sbironwall_2152(13056, 240), 2);
    add_background_object(create_sbironwall_2152(13056, 80), 2);
    add_background_object(create_sbwallshadow_2156(12800, 248), 2);
    add_background_object(create_sbwallshadow_2156(12928, 248), 2);
    add_background_object(create_sbwallshadow_2156(13056, 248), 2);
    add_background_object(create_sbwallshadow_2156(13184, 248), 2);
    add_background_object(create_sbironwall_2152(12768, 888), 2);
    add_background_object(create_sbironwall_2152(13024, 888), 2);
    add_background_object(create_sbironwall_2152(13280, 888), 2);
    add_background_object(create_sbironwall_2152(12816, 560), 2);
    add_background_object(create_sbironwall_2152(13072, 560), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12920, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12904, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13000, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12984, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13080, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13064, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13160, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13144, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13240, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13224, 824), 2);
    add_background_object(create_sbsignup_2200(12904, 928), 2);
    add_background_object(create_sbsignup_2200(13032, 928), 2);
    add_background_object(create_sbsignup_2200(13160, 928), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12840, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12824, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12920, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12904, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13000, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(12984, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13080, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13064, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13160, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13144, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13240, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2299(13224, 496), 2);
    add_background_object(create_sbbrokenfloor_2164(12648, 1048), 2);
    add_background_object(create_sbbrokenfloor_2164(12648, 1064), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 856), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 920), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 792), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 856), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 920), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 792), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 600), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 664), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 536), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 600), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 664), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 536), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 472), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 472), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 408), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 344), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 280), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 408), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 344), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 280), 2);
    add_background_object(create_sbgrapplerrope_2302(12904, 216), 2);
    add_background_object(create_sbgrapplerrope_2302(13208, 216), 2);
    add_background_object(create_sbwall_2160(13008, 1000), 2);
    add_background_object(create_sbbrokenfloor_2164(12808, 776), 2);
    add_background_object(create_sbbrokenfloor_2164(12936, 776), 2);
    add_background_object(create_sbbrokenfloor_2164(13064, 776), 2);
    add_background_object(create_sbbrokenfloor_2164(13192, 776), 2);
    add_background_object(create_sbironwall_2152(10240, 696), 2);
    add_background_object(create_sbironwall_2152(10496, 696), 2);
    add_background_object(create_sbironwall_2152(10752, 696), 2);
    add_background_object(create_sbironwall_2152(11008, 696), 2);
    add_background_object(create_sbironwall_2152(10240, 536), 2);
    add_background_object(create_sbironwall_2152(10496, 536), 2);
    add_background_object(create_sbwallshadow_2156(10896, 752), 2);
    add_background_object(create_sbwallshadow_2156(10768, 752), 2);
    add_background_object(create_sbwallshadow_2156(11008, 720), 2);
    add_background_object(create_sbwallshadow_2156(11136, 720), 2);
    add_background_object(create_sbwallshadow_2156(10496, 688), 2);
    add_background_object(create_sbwallshadow_2156(10624, 688), 2);
    add_background_object(create_sbwallshadow_2156(10352, 624), 2);
    add_background_object(create_sbwallshadow_2156(12688, 888), 2);
    add_background_object(create_sbwallshadow_2156(12560, 888), 2);
    add_background_object(create_sbwallshadow_2156(12432, 888), 2);
    add_background_object(create_sbwallshadow_2156(12000, 1016), 2);
    add_background_object(create_sbwallshadow_2156(12128, 1016), 2);
    add_background_object(create_sbwallshadow_2156(13632, 752), 2);
    add_background_object(create_sbwallshadow_2156(13504, 752), 2);
    add_background_object(create_sbwallshadow_2156(13952, 688), 2);
    add_background_object(create_sbwallshadow_2156(13952, 816), 2);
    add_background_object(create_sbwallshadow_2156(13728, 592), 2);
    add_background_object(create_sbwallshadow_2156(13712, 624), 2);
    add_background_object(create_sbironwall_2152(3584, 1296), 2);
    add_background_object(create_sbironwall_2152(3840, 1296), 2);
    add_background_object(create_sbironwall_2152(3840, 1120), 2);
    add_background_object(create_sbironwall_2152(3584, 1120), 2);
    add_background_object(create_sbbrokenfloor_2164(3584, 1280), 2);
    add_background_object(create_sbbrokenfloor_2164(3712, 1280), 2);
    add_background_object(create_sbbrokenfloor_2164(3840, 1280), 2);
    add_background_object(create_sbbrokenfloor_2164(3968, 1280), 2);
    add_background_object(create_sbbrokenfloor_2164(3584, 1104), 2);
    add_object(create_levelscrollingchainup_2303(11448, 568), 2);
    add_object(create_levelscrollingchainup_2303(11448, 632), 2);
    add_object(create_levelscrollingchainup_2303(11448, 696), 2);
    add_object(create_levelscrollingchainup_2303(11448, 760), 2);
    add_object(create_levelscrollingchainup_2303(11448, 824), 2);
    add_object(create_levelscrollingchainup_2303(11448, 1080), 2);
    add_object(create_levelscrollingchainup_2303(11448, 1016), 2);
    add_object(create_levelscrollingchainup_2303(11448, 888), 2);
    add_object(create_levelscrollingchainup_2303(11448, 952), 2);
    add_object(create_levelscrollingchainup_2303(11832, 568), 2);
    add_object(create_levelscrollingchainup_2303(11832, 632), 2);
    add_object(create_levelscrollingchainup_2303(11832, 696), 2);
    add_object(create_levelscrollingchainup_2303(11832, 760), 2);
    add_object(create_levelscrollingchainup_2303(11832, 824), 2);
    add_object(create_levelscrollingchainup_2303(11832, 1080), 2);
    add_object(create_levelscrollingchainup_2303(11832, 1016), 2);
    add_object(create_levelscrollingchainup_2303(11832, 888), 2);
    add_object(create_levelscrollingchainup_2303(11832, 952), 2);
    add_object(create_levelscrollingchainup_2303(12328, 736), 2);
    add_object(create_levelscrollingchainup_2303(12328, 672), 2);
    add_object(create_levelscrollingchainup_2303(12328, 608), 2);
    add_object(create_levelscrollingchainup_2303(12328, 544), 2);
    add_object(create_levelscrollingchainup_2303(5400, 80), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(15624, -51), 2);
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
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_switchplatformmask_2080(12712, 1016), 2);
    add_object(create_levelcrystalspike_2263(-88, 1208), 2);
    add_object(create_levelscrollingchainup_2303(5112, 400), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 400), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 464), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 528), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 592), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 656), 2);
    add_object(create_levelscrollingchainup_2303(5112, 464), 2);
    add_object(create_levelscrollingchainup_2303(5112, 656), 2);
    add_object(create_levelscrollingchainup_2303(5112, 784), 2);
    add_object(create_levelscrollingchainup_2303(5112, 848), 2);
    add_object(create_levelscrollingchainup_2303(5112, 528), 2);
    add_object(create_levelscrollingchainup_2303(5112, 592), 2);
    add_object(create_levelscrollingchainup_2303(5112, 720), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 720), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 784), 2);
    add_object(create_levelscrollingchaindown_2304(5256, 848), 2);
    add_object(create_levelscrollingchainup_2303(5400, 464), 2);
    add_object(create_levelscrollingchainup_2303(5400, 656), 2);
    add_object(create_levelscrollingchainup_2303(5400, 528), 2);
    add_object(create_gimmickcrusherchain_2305(5792, 255), 2);
    add_object(create_levelscrollingchainup_2303(5400, 592), 2);
    add_object(create_levelscrollingchainup_2303(5400, 720), 2);
    add_object(create_levelscrollingchainup_2303(5400, 784), 2);
    add_object(create_levelscrollingchainup_2303(5400, 848), 2);
    add_object(create_levelscrollingchainup_2303(5400, 336), 2);
    add_object(create_levelscrollingchainup_2303(5400, 400), 2);
    add_object(create_levelscrollingchainup_2303(5400, 208), 2);
    add_object(create_levelscrollingchainup_2303(5400, 272), 2);
    add_object(create_levelscrollingchainup_2303(5400, 144), 2);
    add_object(create_gimmickcrusherchain_2305(6720, 751), 2);
    add_object(create_gimmickcrusherchain_2305(5760, 655), 2);
    add_object(create_gimmickcrusherchain_2305(6208, 343), 2);
    add_object(create_gimmickchainwallup_2306(5408, 760), 2);
    add_object(create_gimmickchainwallup_2306(5120, 760), 2);
    add_object(create_gimmickchainwallup_2306(5120, 536), 2);
    add_object(create_gimmickchainwallup_2306(5408, 528), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 400), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 464), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 528), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 592), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 656), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 720), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 784), 2);
    add_object(create_levelscrollingchaindown_2304(4984, 848), 2);
    add_object(create_gimmickchainwalldown_2307(4992, 631), 2);
    add_object(create_gimmickchainwalldown_2307(5264, 831), 2);
    add_object(create_gimmickchainwalldown_2307(5264, 631), 2);
    add_object(create_gimmickcrusherchain_2305(6464, 847), 2);
    add_object(create_gimmickcrusherchain_2305(6952, 751), 2);
    add_object(create_gimmickcrusherchain_2305(7048, 751), 2);
    add_object(create_gimmickcrusherchain_2305(7144, 751), 2);
    add_object(create_gimmickcrusherchain_2305(9648, 391), 2);
    add_object(create_gimmickcrusherchain_2305(9744, 391), 2);
    add_object(create_gimmickcrusherchain_2305(10000, 391), 2);
    add_object(create_gimmickcrusherchain_2305(10096, 391), 2);
    add_object(create_gimmickcrusherchain_2305(9664, 831), 2);
    add_object(create_gimmickcrusherchain_2305(9568, 767), 2);
    add_object(create_gimmickcrusherchain_2305(10192, 391), 2);
    add_object(create_objectcrystal_296(10701, 386), 2);
    add_object(create_objectcrystal_296(10669, 386), 2);
    add_object(create_objectcrystal_296(10637, 386), 2);
    add_object(create_objectcrystal_296(10605, 386), 2);
    add_object(create_objectcrystal_296(10701, 426), 2);
    add_object(create_objectcrystal_296(10669, 426), 2);
    add_object(create_objectcrystal_296(10637, 426), 2);
    add_object(create_objectcrystal_296(10605, 426), 2);
    add_object(create_objectcrystal_296(10701, 466), 2);
    add_object(create_objectcrystal_296(10669, 466), 2);
    add_object(create_objectcrystal_296(10637, 466), 2);
    add_object(create_objectcrystal_296(10605, 466), 2);
    add_object(create_gimmickchainwallup_2306(12336, 640), 2);
    add_object(create_gimmickchainwallup_2306(11840, 944), 2);
    add_object(create_gimmickchainwallup_2306(11456, 968), 2);
    add_object(create_gimmickchainwallup_2306(11840, 712), 2);
    add_object(create_gimmickchainwallup_2306(11456, 736), 2);
    add_object(create_bosscrystalspire_2308(13072, 979), 2);
    add_object(create_bosscrystalspikespawner1_2309(13044, 983), 2);
    add_object(create_bosscrystalspikespawner2_2310(13100, 983), 2);
    add_object(create_enemylimiter_367(12837, 970), 2);
    add_object(create_enemylimiter_367(13317, 970), 2);
    add_object(create_enemylimiter_367(12837, 242), 2);
    add_object(create_enemylimiter_367(13317, 242), 2);
    add_object(create_gimmickfan_2235(13000, 768), 2);
    add_object(create_gimmickfan_2235(13128, 768), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_sbwall_2160(11136, 880), 3);
    add_background_object(create_sbwall_2160(11136, 816), 3);
    add_background_object(create_sbbrokenfloor_2164(12800, 984), 3);
    add_background_object(create_sbbrokenfloor_2164(13184, 984), 3);
    add_background_object(create_sbsmallwall_2158(12736, 1008), 3);
    add_background_object(create_sbwall_2160(12544, 760), 3);
    add_background_object(create_blimpcable2_2149(14344, 440), 3);
    add_background_object(create_blimpcable3_2157(14240, 504), 3);
    add_background_object(create_sbwall_2160(12800, 1008), 3);
    add_background_object(create_sbwall_2160(12544, 184), 3);
    add_background_object(create_blimpcable1_2083(8680, 600), 3);
    add_background_object(create_blimpcable1_2083(8696, 536), 3);
    add_background_object(create_blimpcable1_2083(8616, 856), 3);
    add_background_object(create_blimpcable3_2157(8824, 792), 3);
    add_background_object(create_blimpcable2_2149(9200, 536), 3);
    add_background_object(create_blimpcable3_2157(9352, 472), 3);
    add_background_object(create_blimpcable2_2149(9440, 408), 3);
    add_background_object(create_sbwall_2160(12288, 1168), 3);
    add_background_object(create_sbwall_2160(12032, 952), 3);
    add_background_object(create_sbwall_2160(11904, 496), 3);
    add_background_object(create_sbmetaltube1_2204(11616, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(11648, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(11424, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(11456, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(11808, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(11840, 1144), 3);
    add_background_object(create_sbbigwall2_2159(11008, 944), 3);
    add_background_object(create_sbwall_2160(12672, 504), 3);
    add_background_object(create_sbwall_2160(12544, 504), 3);
    add_background_object(create_sbwall_2160(12672, 688), 3);
    add_background_object(create_sbwall_2160(12544, 688), 3);
    add_background_object(create_sbbigwall_2161(12544, 376), 3);
    add_background_object(create_sbironwall_2152(6584, 240), 3);
    add_background_object(create_sbwallshadow_2156(6584, 240), 3);
    add_background_object(create_sbwallshadow_2156(6712, 240), 3);
    add_background_object(create_ship28_2088(7024, 1120), 3);
    add_background_object(create_sbbrokenfloor_2164(4216, 432), 3);
    add_background_object(create_sbwall_2160(4096, 432), 3);
    add_background_object(create_sbwall_2160(4096, 368), 3);
    add_background_object(create_sbwall_2160(9344, 536), 3);
    add_background_object(create_sbwall_2160(9472, 472), 3);
    add_background_object(create_sbwall_2160(9600, 440), 3);
    add_background_object(create_sbwall_2160(9472, 504), 3);
    add_background_object(create_sbwall_2160(9600, 504), 3);
    add_background_object(create_sbwall_2160(8960, 944), 3);
    add_background_object(create_blimpcable2_2149(8752, 840), 3);
    add_background_object(create_blimpcable3_2157(8600, 840), 3);
    add_background_object(create_blimpcable2_2149(8480, 840), 3);
    add_background_object(create_blimpcable3_2157(8328, 776), 3);
    add_background_object(create_blimpcable2_2149(8192, 712), 3);
    add_background_object(create_blimpcable2_2149(8176, 648), 3);
    add_background_object(create_blimpcable3_2157(8072, 648), 3);
    add_background_object(create_sbwallslope2_2196(8704, 848), 3);
    add_background_object(create_sbwall_2160(8832, 848), 3);
    add_background_object(create_sbdeck10_2197(8704, 824), 3);
    add_background_object(create_sbwall_2160(9216, 816), 3);
    add_background_object(create_sbgreensupportbeam1_2299(7312, 888), 3);
    add_background_object(create_sbgreensupportbeam1_2299(7376, 632), 3);
    add_background_object(create_sbmetaltube2_2205(7440, 976), 3);
    add_background_object(create_sbbrokenfloor_2164(7432, 560), 3);
    add_background_object(create_sbbrokenfloor_2164(7560, 560), 3);
    add_background_object(create_watervent_746(7424, 952), 3);
    add_background_object(create_sbwallright_2183(6272, 880), 3);
    add_background_object(create_sbwall_2160(6272, 912), 3);
    add_background_object(create_sbwallright_2183(6528, 944), 3);
    add_background_object(create_sbwall_2160(6400, 880), 3);
    add_background_object(create_sbgreensupportbeam2_2311(4080, 560), 3);
    add_background_object(create_sbwall_2160(6912, 592), 3);
    add_background_object(create_sbwall_2160(7040, 592), 3);
    add_background_object(create_sbwall_2160(7168, 592), 3);
    add_background_object(create_sbwall_2160(7296, 592), 3);
    add_background_object(create_sbwallleft_2186(6064, 368), 3);
    add_background_object(create_sbwallleft_2186(6064, 304), 3);
    add_background_object(create_sbgreensupportbeam2_2311(4048, 432), 3);
    add_background_object(create_sbgreensupportbeam2_2311(4064, 496), 3);
    add_background_object(create_sbgreensupportbeam2_2311(4032, 368), 3);
    add_background_object(create_sbgreensupportbeam1_2299(3824, 496), 3);
    add_background_object(create_sbgreensupportbeam1_2299(3808, 560), 3);
    add_background_object(create_sbdeck1walkthru_2184(3776, 344), 3);
    add_background_object(create_sbceiling2_2163(5888, 112), 3);
    add_background_object(create_sbbigwall2_2159(4352, -16), 3);
    add_background_object(create_blimpcable3_2157(2840, 760), 3);
    add_background_object(create_sbdeck1_2162(2784, 792), 3);
    add_background_object(create_sbbigwall2_2159(3328, 1136), 3);
    add_background_object(create_sbbigwall2_2159(2816, 1200), 3);
    add_background_object(create_sbbigwall_2161(2816, 1072), 3);
    add_background_object(create_blimpcable3_2157(2584, 504), 3);
    add_background_object(create_sbwallslope5_2180(2432, 496), 3);
    add_background_object(create_sbwallslope3_2178(2560, 528), 3);
    add_background_object(create_blimpcable2_2149(1944, 792), 3);
    add_background_object(create_blimpcable2_2149(1928, 728), 3);
    add_background_object(create_watervent_746(1920, 792), 3);
    add_background_object(create_watervent_746(2240, 792), 3);
    add_background_object(create_sbwall_2160(2432, 528), 3);
    add_background_object(create_blimpcable2_2149(3216, 440), 3);
    add_background_object(create_blimpcable3_2157(3112, 440), 3);
    add_background_object(create_blimpcable2_2149(2944, 440), 3);
    add_background_object(create_blimpcable3_2157(2840, 504), 3);
    add_background_object(create_blimpcable2_2149(2704, 504), 3);
    add_background_object(create_ship28_2088(2080, 1088), 3);
    add_background_object(create_ship28_2088(2000, 1120), 3);
    add_background_object(create_ship28_2088(2040, 1104), 3);
    add_background_object(create_sbbigwall_2161(1152, 688), 3);
    add_background_object(create_shipfront1_2269(14352, 464), 3);
    add_background_object(create_sbshipfront_2166(14096, 624), 3);
    add_background_object(create_ship32_2167(1184, 280), 3);
    add_background_object(create_ship34_2168(1824, 280), 3);
    add_background_object(create_ship35_2169(1280, 280), 3);
    add_background_object(create_ship36_2170(1280, 440), 3);
    add_background_object(create_ship33_2171(1184, 440), 3);
    add_background_object(create_ship37_2172(1824, 440), 3);
    add_background_object(create_blimpcable1_2083(1264, 280), 3);
    add_background_object(create_quickbackdrop7_2173(1296, 440), 3);
    add_background_object(create_quickbackdrop8_2174(1296, 280), 3);
    add_background_object(create_ship35_2169(1536, 280), 3);
    add_background_object(create_ship36_2170(1536, 440), 3);
    add_background_object(create_quickbackdrop7_2173(1552, 440), 3);
    add_background_object(create_quickbackdrop8_2174(1552, 280), 3);
    add_background_object(create_ship35_2169(1808, 280), 3);
    add_background_object(create_ship36_2170(1808, 440), 3);
    add_background_object(create_blimpcable1_2083(1248, 344), 3);
    add_background_object(create_blimpcable1_2083(1232, 408), 3);
    add_background_object(create_blimpcable1_2083(1216, 472), 3);
    add_background_object(create_blimpcable1_2083(1200, 536), 3);
    add_background_object(create_blimpcable2_2149(1816, 280), 3);
    add_background_object(create_blimpcable2_2149(1832, 344), 3);
    add_background_object(create_blimpcable2_2149(1848, 408), 3);
    add_background_object(create_blimpcable2_2149(1864, 472), 3);
    add_background_object(create_blimpcable2_2149(1880, 536), 3);
    add_background_object(create_blimpcable2_2149(1288, 280), 3);
    add_background_object(create_blimpcable2_2149(1304, 344), 3);
    add_background_object(create_blimpcable2_2149(1320, 408), 3);
    add_background_object(create_blimpcable2_2149(1336, 472), 3);
    add_background_object(create_blimpcable2_2149(1352, 536), 3);
    add_background_object(create_blimpcable2_2149(1544, 280), 3);
    add_background_object(create_blimpcable2_2149(1560, 344), 3);
    add_background_object(create_blimpcable2_2149(1576, 408), 3);
    add_background_object(create_blimpcable2_2149(1592, 472), 3);
    add_background_object(create_blimpcable2_2149(1608, 536), 3);
    add_background_object(create_sbdeck1_2162(1024, 664), 3);
    add_background_object(create_sbdeck1_2162(1152, 664), 3);
    add_background_object(create_sbwall_2160(1024, 688), 3);
    add_background_object(create_sbdeck1_2162(1280, 664), 3);
    add_background_object(create_sbdeck4_2202(14224, 504), 3);
    add_background_object(create_sbwallslope4_2201(14248, 528), 3);
    add_background_object(create_sbwall_2160(14224, 560), 3);
    add_background_object(create_sbwall_2160(1920, 976), 3);
    add_background_object(create_blimpcable1_2083(1184, 600), 3);
    add_background_object(create_blimpcable2_2149(1368, 600), 3);
    add_background_object(create_blimpcable3_2157(1280, 600), 3);
    add_background_object(create_blimpcable2_2149(1624, 600), 3);
    add_background_object(create_blimpcable2_2149(1896, 600), 3);
    add_background_object(create_sbwall_2160(13568, 560), 3);
    add_background_object(create_sbdeck1_2162(13568, 536), 3);
    add_background_object(create_sbwall_2160(13696, 560), 3);
    add_background_object(create_sbdeck1_2162(13696, 536), 3);
    add_background_object(create_sbwall_2160(14096, 560), 3);
    add_background_object(create_sbdeck1_2162(14096, 536), 3);
    add_background_object(create_blimpcable3_2157(1536, 600), 3);
    add_background_object(create_blimpcable3_2157(1808, 600), 3);
    add_background_object(create_sbwallleft_2186(1008, 688), 3);
    add_background_object(create_sbwall_2160(13968, 560), 3);
    add_background_object(create_sbdeck1_2162(13968, 536), 3);
    add_background_object(create_sbwallright_2183(1920, 752), 3);
    add_background_object(create_sbdeck8_2185(1920, 728), 3);
    add_background_object(create_sbwall_2160(1280, 816), 3);
    add_background_object(create_sbwall_2160(1152, 880), 3);
    add_background_object(create_sbwall_2160(1152, 816), 3);
    add_background_object(create_sbwall_2160(1408, 816), 3);
    add_background_object(create_sbwall_2160(1536, 752), 3);
    add_background_object(create_sbwallleft_2186(1136, 752), 3);
    add_background_object(create_sbwallleft_2186(1136, 816), 3);
    add_background_object(create_sbwallleft_2186(1136, 880), 3);
    add_background_object(create_ship23_2189(1040, 752), 3);
    add_background_object(create_sbwall_2160(1152, 1008), 3);
    add_background_object(create_sbwall_2160(1152, 944), 3);
    add_background_object(create_sbwall_2160(1280, 1008), 3);
    add_background_object(create_sbwall_2160(1408, 1008), 3);
    add_background_object(create_sbwallleft_2186(1136, 944), 3);
    add_background_object(create_sbwallleft_2186(1136, 1008), 3);
    add_background_object(create_sbwall_2160(1536, 816), 3);
    add_background_object(create_sbwall_2160(1536, 976), 3);
    add_background_object(create_sbwall_2160(1664, 976), 3);
    add_background_object(create_sbdeck1_2162(1664, 728), 3);
    add_background_object(create_sbwall_2160(1792, 976), 3);
    add_background_object(create_sbdeck1_2162(1792, 728), 3);
    add_background_object(create_blimpcable3_2157(1536, 664), 3);
    add_background_object(create_blimpcable2_2149(1640, 664), 3);
    add_background_object(create_blimpcable3_2157(1808, 664), 3);
    add_background_object(create_blimpcable2_2149(1912, 664), 3);
    add_background_object(create_ship32_2167(13616, 56), 3);
    add_background_object(create_ship34_2168(14256, 56), 3);
    add_background_object(create_ship35_2169(13712, 56), 3);
    add_background_object(create_ship36_2170(13712, 216), 3);
    add_background_object(create_ship33_2171(13616, 216), 3);
    add_background_object(create_ship37_2172(14256, 216), 3);
    add_background_object(create_quickbackdrop7_2173(13728, 216), 3);
    add_background_object(create_quickbackdrop8_2174(13728, 56), 3);
    add_background_object(create_ship35_2169(13968, 56), 3);
    add_background_object(create_ship36_2170(13968, 216), 3);
    add_background_object(create_quickbackdrop7_2173(13984, 216), 3);
    add_background_object(create_quickbackdrop8_2174(13984, 56), 3);
    add_background_object(create_ship35_2169(14240, 56), 3);
    add_background_object(create_ship36_2170(14240, 216), 3);
    add_background_object(create_blimpcable2_2149(13720, 56), 3);
    add_background_object(create_blimpcable2_2149(13736, 120), 3);
    add_background_object(create_blimpcable2_2149(13752, 184), 3);
    add_background_object(create_blimpcable2_2149(13768, 248), 3);
    add_background_object(create_blimpcable2_2149(13784, 312), 3);
    add_background_object(create_blimpcable2_2149(13976, 56), 3);
    add_background_object(create_blimpcable2_2149(13992, 120), 3);
    add_background_object(create_blimpcable2_2149(14008, 184), 3);
    add_background_object(create_blimpcable2_2149(14024, 248), 3);
    add_background_object(create_blimpcable2_2149(14040, 312), 3);
    add_background_object(create_blimpcable3_2157(14240, 376), 3);
    add_background_object(create_sbdeck7_2190(1384, 728), 3);
    add_background_object(create_sbdeck7_2190(1000, 664), 3);
    add_background_object(create_sbwall_2160(1920, 1040), 3);
    add_background_object(create_sbwall_2160(13696, 624), 3);
    add_background_object(create_sbwall_2160(13968, 624), 3);
    add_background_object(create_sbwall_2160(1536, 1040), 3);
    add_background_object(create_sbwall_2160(1664, 1040), 3);
    add_background_object(create_sbwall_2160(1792, 1040), 3);
    add_background_object(create_blimpcable3_2157(14240, 440), 3);
    add_background_object(create_sbdeck10_2197(14352, 440), 3);
    add_background_object(create_blimpcable2_2149(14248, 56), 3);
    add_background_object(create_blimpcable2_2149(14264, 120), 3);
    add_background_object(create_blimpcable2_2149(14280, 184), 3);
    add_background_object(create_blimpcable2_2149(14296, 248), 3);
    add_background_object(create_blimpcable2_2149(14312, 312), 3);
    add_background_object(create_blimpcable2_2149(14328, 376), 3);
    add_background_object(create_shipbottomsail_2087(1328, 1208), 3);
    add_background_object(create_shipbottomsail_2087(1624, 1168), 3);
    add_background_object(create_shipbottomsail_2087(1704, 1144), 3);
    add_background_object(create_shipbottomsail_2087(1392, 1184), 3);
    add_background_object(create_shipbottomsail_2087(1136, 1184), 3);
    add_background_object(create_shipbottomsail_2087(1448, 1144), 3);
    add_background_object(create_ship26_2095(1200, 1272), 3);
    add_background_object(create_ship26_2095(1264, 1264), 3);
    add_background_object(create_ship26_2095(1328, 1256), 3);
    add_background_object(create_ship26_2095(1392, 1248), 3);
    add_background_object(create_ship26_2095(1456, 1240), 3);
    add_background_object(create_ship26_2095(1520, 1232), 3);
    add_background_object(create_ship26_2095(1584, 1224), 3);
    add_background_object(create_ship28_2088(1880, 1168), 3);
    add_background_object(create_ship27_2096(1648, 1208), 3);
    add_background_object(create_ship28_2088(1920, 1152), 3);
    add_background_object(create_ship28_2088(1960, 1136), 3);
    add_background_object(create_ship26_2095(1136, 1280), 3);
    add_background_object(create_shipthrusterfront_2098(1392, 1216), 3);
    add_background_object(create_shipthrusterend_2099(1008, 1216), 3);
    add_background_object(create_shipthrustermid_2101(1104, 1216), 3);
    add_background_object(create_shipbottomsailshadow_2102(1336, 1104), 3);
    add_background_object(create_shipthrusterend_2099(1008, 1048), 3);
    add_background_object(create_sbwallleft_2186(1136, 1040), 3);
    add_background_object(create_sbwall_2160(1152, 1040), 3);
    add_background_object(create_sbwall_2160(1280, 1040), 3);
    add_background_object(create_sbwall_2160(1408, 1040), 3);
    add_background_object(create_shipthrustermid_2101(1104, 1048), 3);
    add_background_object(create_shipthrusterfront_2098(1392, 1048), 3);
    add_background_object(create_shipbottomsail_2087(1392, 1144), 3);
    add_background_object(create_shipbottomsail_2087(1136, 1144), 3);
    add_background_object(create_sbinnercurve1_2194(-384, 1384), 3);
    add_background_object(create_sbinnercurve3_2203(-512, 1256), 3);
    add_background_object(create_sbinnercurve4_2198(-256, 1384), 3);
    add_background_object(create_sbinnercurve2_2248(-256, 1256), 3);
    add_background_object(create_sbwall_2160(-384, 1320), 3);
    add_background_object(create_sbwall_2160(-384, 1256), 3);
    add_background_object(create_sbsigndown_2104(12688, 904), 3);
    add_background_object(create_sbdeck8_2185(13824, 536), 3);
    add_background_object(create_sbdeck7_2190(13944, 536), 3);
    add_background_object(create_sbwallright_2183(13824, 560), 3);
    add_background_object(create_sbwallright_2183(13808, 624), 3);
    add_background_object(create_sbwallleft_2186(13952, 560), 3);
    add_background_object(create_sbwallleft_2186(13952, 624), 3);
    add_background_object(create_sbwall_2160(13952, 752), 3);
    add_background_object(create_sbwallleft_2186(13952, 752), 3);
    add_background_object(create_sbwallright_2183(14080, 752), 3);
    add_background_object(create_sbwall_2160(13952, 880), 3);
    add_background_object(create_sbwall_2160(13824, 880), 3);
    add_background_object(create_sbwall_2160(13696, 880), 3);
    add_background_object(create_sbwallright_2183(14080, 880), 3);
    add_background_object(create_sbdeck8_2185(14016, 880), 3);
    add_background_object(create_sboutercurve4_2193(13760, 688), 3);
    add_background_object(create_sbsmallwall_2158(13696, 688), 3);
    add_background_object(create_sbwall_2160(13568, 880), 3);
    add_background_object(create_sbwall_2160(13696, 944), 3);
    add_background_object(create_sbwall_2160(13568, 944), 3);
    add_background_object(create_sbbigwall_2161(1920, 816), 3);
    add_background_object(create_sbbigwall_2161(1664, 752), 3);
    add_background_object(create_sbbigwall_2161(1280, 880), 3);
    add_background_object(create_sbwall_2160(13440, 560), 3);
    add_background_object(create_sbdeck1_2162(13440, 536), 3);
    add_background_object(create_sbdeck1_2162(13888, 880), 3);
    add_background_object(create_sbshipfront_2166(13824, 944), 3);
    add_background_object(create_sbwall_2160(13440, 880), 3);
    add_background_object(create_sbdeck1_2162(13504, 880), 3);
    add_background_object(create_sbdeck1_2162(13632, 880), 3);
    add_background_object(create_sbdeck1_2162(13760, 880), 3);
    add_background_object(create_ship29_2097(2104, 1104), 3);
    add_background_object(create_sbwall_2160(2304, 944), 3);
    add_background_object(create_sbwall_2160(2048, 1040), 3);
    add_background_object(create_sbwall_2160(1408, 752), 3);
    add_background_object(create_sbbigwall_2161(1536, 880), 3);
    add_background_object(create_sbbigwall_2161(2176, 816), 3);
    add_background_object(create_sbwall_2160(2304, 1008), 3);
    add_background_object(create_sbdeck1_2162(1536, 728), 3);
    add_background_object(create_sbwall_2160(1792, 880), 3);
    add_background_object(create_sbwall_2160(1792, 944), 3);
    add_background_object(create_sbwall_2160(1920, 944), 3);
    add_background_object(create_sbbigwall_2161(2048, 944), 3);
    add_background_object(create_sbdeck1_2162(2304, 472), 3);
    add_background_object(create_sbwall_2160(2176, 1040), 3);
    add_background_object(create_sbwall_2160(2304, 1040), 3);
    add_background_object(create_sbdeck8_2185(1408, 664), 3);
    add_background_object(create_sbwallright_2183(1408, 688), 3);
    add_background_object(create_sbdeck1_2162(1408, 728), 3);
    add_background_object(create_sbwall_2160(2560, 560), 3);
    add_background_object(create_sbdeck1_2162(2688, 536), 3);
    add_background_object(create_sbbigwall_2161(2944, 496), 3);
    add_background_object(create_sbwallleft_2186(2928, 496), 3);
    add_background_object(create_ship32_2167(2488, 56), 3);
    add_background_object(create_ship34_2168(3128, 56), 3);
    add_background_object(create_ship35_2169(2584, 56), 3);
    add_background_object(create_ship36_2170(2584, 216), 3);
    add_background_object(create_ship33_2171(2488, 216), 3);
    add_background_object(create_ship37_2172(3128, 216), 3);
    add_background_object(create_quickbackdrop7_2173(2600, 216), 3);
    add_background_object(create_quickbackdrop8_2174(2600, 56), 3);
    add_background_object(create_ship35_2169(2840, 56), 3);
    add_background_object(create_ship36_2170(2840, 216), 3);
    add_background_object(create_quickbackdrop7_2173(2856, 216), 3);
    add_background_object(create_quickbackdrop8_2174(2856, 56), 3);
    add_background_object(create_ship35_2169(3112, 56), 3);
    add_background_object(create_ship36_2170(3112, 216), 3);
    add_background_object(create_blimpcable2_2149(3120, 56), 3);
    add_background_object(create_blimpcable2_2149(3136, 120), 3);
    add_background_object(create_blimpcable2_2149(3152, 184), 3);
    add_background_object(create_blimpcable2_2149(3168, 248), 3);
    add_background_object(create_blimpcable2_2149(3184, 312), 3);
    add_background_object(create_blimpcable2_2149(2592, 56), 3);
    add_background_object(create_blimpcable2_2149(2608, 120), 3);
    add_background_object(create_blimpcable2_2149(2624, 184), 3);
    add_background_object(create_blimpcable2_2149(2640, 248), 3);
    add_background_object(create_blimpcable2_2149(2656, 312), 3);
    add_background_object(create_blimpcable2_2149(2848, 56), 3);
    add_background_object(create_blimpcable2_2149(2864, 120), 3);
    add_background_object(create_blimpcable2_2149(2880, 184), 3);
    add_background_object(create_blimpcable2_2149(2896, 248), 3);
    add_background_object(create_blimpcable2_2149(2912, 312), 3);
    add_background_object(create_blimpcable2_2149(2672, 376), 3);
    add_background_object(create_blimpcable3_2157(2584, 376), 3);
    add_background_object(create_blimpcable2_2149(2928, 376), 3);
    add_background_object(create_blimpcable2_2149(3200, 376), 3);
    add_background_object(create_blimpcable3_2157(2840, 376), 3);
    add_background_object(create_blimpcable3_2157(3112, 376), 3);
    add_background_object(create_blimpcable3_2157(2584, 440), 3);
    add_background_object(create_blimpcable2_2149(2688, 440), 3);
    add_background_object(create_blimpcable3_2157(2840, 440), 3);
    add_background_object(create_sbceiling1_2195(2432, 1040), 3);
    add_background_object(create_sbbigwall_2161(2432, 944), 3);
    add_background_object(create_sbwall_2160(13312, 368), 3);
    add_background_object(create_sbwall_2160(13312, 624), 3);
    add_background_object(create_sbwall_2160(13312, 688), 3);
    add_background_object(create_sbwallleft_2186(13312, 624), 3);
    add_background_object(create_sbwallleft_2186(13312, 688), 3);
    add_background_object(create_sbwall_2160(13312, 880), 3);
    add_background_object(create_sbwallleft_2186(13312, 880), 3);
    add_background_object(create_sbdeck7_2190(13480, 880), 3);
    add_background_object(create_sbceiling1_2195(13568, 1008), 3);
    add_background_object(create_sbceiling1_2195(13440, 1072), 3);
    add_background_object(create_sbwall_2160(13568, 944), 3);
    add_background_object(create_sbwall_2160(13312, 1072), 3);
    add_background_object(create_sbbigwall_2161(13440, 624), 3);
    add_background_object(create_sbbigwall_2161(13312, 944), 3);
    add_background_object(create_sbdeck7_2190(2280, 472), 3);
    add_background_object(create_sbwallleft_2186(2288, 560), 3);
    add_background_object(create_sbwallleft_2186(2288, 496), 3);
    add_background_object(create_watervent_746(2176, 792), 3);
    add_background_object(create_watervent_746(2112, 792), 3);
    add_background_object(create_watervent_746(2048, 792), 3);
    add_background_object(create_watervent_746(1984, 792), 3);
    add_background_object(create_sbbigwall_2161(2304, 560), 3);
    add_background_object(create_sbwallleft_2186(2288, 624), 3);
    add_background_object(create_sbdeck1_2162(2304, 792), 3);
    add_background_object(create_sbdeck7_2190(2280, 792), 3);
    add_background_object(create_sbdeck1_2162(2432, 792), 3);
    add_background_object(create_sbdeck3_2175(2560, 504), 3);
    add_background_object(create_sbdeck2_2177(2432, 472), 3);
    add_background_object(create_sbwallleft_2186(2928, 560), 3);
    add_background_object(create_blimpcable3_2157(2840, 696), 3);
    add_background_object(create_blimpcable3_2157(2840, 568), 3);
    add_background_object(create_blimpcable3_2157(2840, 632), 3);
    add_background_object(create_sbdeck8_2185(2816, 536), 3);
    add_background_object(create_sbwallright_2183(2816, 560), 3);
    add_background_object(create_sbwall_2160(3456, 688), 3);
    add_background_object(create_sbwall_2160(3456, 624), 3);
    add_background_object(create_sbwall_2160(3456, 560), 3);
    add_background_object(create_sboutercurve2_2271(3520, 496), 3);
    add_background_object(create_sbwallright_2183(3568, 560), 3);
    add_background_object(create_sbwallright_2183(3568, 624), 3);
    add_background_object(create_sbwallright_2183(3568, 688), 3);
    add_background_object(create_sbsmallwall_2158(3456, 496), 3);
    add_background_object(create_sbdeck1_2162(3072, 496), 3);
    add_background_object(create_sbdeck7_2190(2920, 496), 3);
    add_background_object(create_sbdeck1_2162(2944, 496), 3);
    add_background_object(create_sbwall_2160(3456, 816), 3);
    add_background_object(create_sbwall_2160(3456, 752), 3);
    add_background_object(create_sbwallright_2183(3568, 752), 3);
    add_background_object(create_sbwallright_2183(3568, 816), 3);
    add_background_object(create_sbdeck8_2185(3456, 496), 3);
    add_background_object(create_sbbigwall_2161(3200, 496), 3);
    add_background_object(create_sbdeck1_2162(3328, 496), 3);
    add_background_object(create_sbdeck1_2162(3200, 496), 3);
    add_background_object(create_sbbigwall_2161(3328, 240), 3);
    add_background_object(create_sbwallleft_2186(3312, 304), 3);
    add_background_object(create_sbwallleft_2186(3312, 240), 3);
    add_background_object(create_sbbigwall_2161(3328, 112), 3);
    add_background_object(create_sbwallleft_2186(3312, 176), 3);
    add_background_object(create_sbwallleft_2186(3312, 112), 3);
    add_background_object(create_sbbigwall_2161(3328, -16), 3);
    add_background_object(create_sbwallleft_2186(3312, 48), 3);
    add_background_object(create_sbwallleft_2186(3312, -16), 3);
    add_background_object(create_sbbigwall_2161(3584, 240), 3);
    add_background_object(create_sbbigwall_2161(3584, 112), 3);
    add_background_object(create_sbwall_2160(3712, 496), 3);
    add_background_object(create_sbwall_2160(3712, 432), 3);
    add_background_object(create_sbwall_2160(3712, 368), 3);
    add_background_object(create_sbwall_2160(3712, 688), 3);
    add_background_object(create_sbwall_2160(3712, 624), 3);
    add_background_object(create_sbwall_2160(3712, 560), 3);
    add_background_object(create_sbinnercurve3_2203(3584, 368), 3);
    add_background_object(create_sbwallleft_2186(3712, 688), 3);
    add_background_object(create_sbwallleft_2186(3712, 624), 3);
    add_background_object(create_sbwallleft_2186(3712, 560), 3);
    add_background_object(create_sbwallleft_2186(3712, 496), 3);
    add_background_object(create_sbwall_2160(3712, 816), 3);
    add_background_object(create_sbwall_2160(3712, 752), 3);
    add_background_object(create_sbwallleft_2186(3712, 816), 3);
    add_background_object(create_sbwallleft_2186(3712, 752), 3);
    add_background_object(create_sbwall_2160(3456, 944), 3);
    add_background_object(create_sbwall_2160(3456, 880), 3);
    add_background_object(create_sbwallright_2183(3568, 880), 3);
    add_background_object(create_sbwallright_2183(3568, 944), 3);
    add_background_object(create_sbwall_2160(3456, 1072), 3);
    add_background_object(create_sbwall_2160(3456, 1008), 3);
    add_background_object(create_sbwallright_2183(3568, 1008), 3);
    add_background_object(create_sbwallright_2183(3568, 1072), 3);
    add_background_object(create_sbwall_2160(3712, 944), 3);
    add_background_object(create_sbwall_2160(3712, 880), 3);
    add_background_object(create_sbwallleft_2186(3712, 944), 3);
    add_background_object(create_sbwallleft_2186(3712, 880), 3);
    add_background_object(create_sbwall_2160(3712, 1200), 3);
    add_background_object(create_sbwall_2160(3712, 1136), 3);
    add_background_object(create_sbwallleft_2186(3712, 1200), 3);
    add_background_object(create_sbwallleft_2186(3712, 1136), 3);
    add_background_object(create_sboutercurve3_2272(3712, 1264), 3);
    add_background_object(create_sboutercurve4_2193(3776, 1264), 3);
    add_background_object(create_sbwall_2160(3712, 1072), 3);
    add_background_object(create_sbwall_2160(3712, 1008), 3);
    add_background_object(create_sbwallleft_2186(3712, 1072), 3);
    add_background_object(create_sbwallleft_2186(3712, 1008), 3);
    add_background_object(create_sbwallright_2183(3568, 1136), 3);
    add_background_object(create_sbwallright_2183(3568, 1200), 3);
    add_background_object(create_sbwallright_2183(3056, 1264), 3);
    add_background_object(create_sbinnercurve2_2248(3072, 1328), 3);
    add_background_object(create_sbbigwall_2161(2944, 1456), 3);
    add_background_object(create_sbwall_2160(3712, 1456), 3);
    add_background_object(create_sbwall_2160(3712, 1520), 3);
    add_background_object(create_sbwall_2160(3840, 1520), 3);
    add_background_object(create_sbwallright_2183(3824, 1456), 3);
    add_background_object(create_watervent_746(3904, 1488), 3);
    add_background_object(create_watervent_746(3840, 1488), 3);
    add_background_object(create_sbwall_2160(3968, 1520), 3);
    add_background_object(create_watervent_746(4032, 1488), 3);
    add_background_object(create_watervent_746(3968, 1488), 3);
    add_background_object(create_sbwall_2160(4096, 1264), 3);
    add_background_object(create_sbwall_2160(4096, 1200), 3);
    add_background_object(create_sbwallleft_2186(4096, 1264), 3);
    add_background_object(create_sbwallleft_2186(4096, 1200), 3);
    add_background_object(create_sbwall_2160(4096, 1456), 3);
    add_background_object(create_sbwall_2160(4096, 1520), 3);
    add_background_object(create_sbwallleft_2186(4096, 1456), 3);
    add_background_object(create_sbwall_2160(4096, 880), 3);
    add_background_object(create_sbwallleft_2186(4096, 880), 3);
    add_background_object(create_sbwall_2160(4096, 1008), 3);
    add_background_object(create_sbwall_2160(4096, 944), 3);
    add_background_object(create_sbwallleft_2186(4096, 1008), 3);
    add_background_object(create_sbwallleft_2186(4096, 944), 3);
    add_background_object(create_sbwall_2160(4096, 624), 3);
    add_background_object(create_sbwallleft_2186(4096, 624), 3);
    add_background_object(create_sbwall_2160(4096, 816), 3);
    add_background_object(create_sbwallleft_2186(4096, 816), 3);
    add_background_object(create_sbwall_2160(4096, 752), 3);
    add_background_object(create_sbwall_2160(4096, 688), 3);
    add_background_object(create_sbwallleft_2186(4096, 752), 3);
    add_background_object(create_sbwallleft_2186(4096, 688), 3);
    add_background_object(create_sbwallleft_2186(4096, 432), 3);
    add_background_object(create_sbwall_2160(4096, 560), 3);
    add_background_object(create_sbwall_2160(4096, 496), 3);
    add_background_object(create_sbwallleft_2186(4096, 560), 3);
    add_background_object(create_sbwallleft_2186(4096, 496), 3);
    add_background_object(create_sbwallright_2183(3824, 1200), 3);
    add_background_object(create_sbwallright_2183(3824, 1136), 3);
    add_background_object(create_sbwallright_2183(3824, 1072), 3);
    add_background_object(create_sbwallright_2183(3824, 1008), 3);
    add_background_object(create_sbwallright_2183(3824, 944), 3);
    add_background_object(create_sbwallright_2183(3824, 880), 3);
    add_background_object(create_sbwallright_2183(3824, 816), 3);
    add_background_object(create_sbwallright_2183(3824, 752), 3);
    add_background_object(create_sbwallright_2183(3824, 688), 3);
    add_background_object(create_sbwallright_2183(3824, 624), 3);
    add_background_object(create_sbwallright_2183(3824, 560), 3);
    add_background_object(create_sbwallright_2183(3824, 496), 3);
    add_background_object(create_sbwallright_2183(3824, 432), 3);
    add_background_object(create_sbwallleft_2186(4096, 368), 3);
    add_background_object(create_sbwallright_2183(3824, 368), 3);
    add_background_object(create_sbwallright_2183(3824, 240), 3);
    add_background_object(create_sbwallright_2183(3824, 176), 3);
    add_background_object(create_sbwallright_2183(3824, 112), 3);
    add_background_object(create_sbbrokenfloor_2164(3840, 1104), 3);
    add_background_object(create_sbbrokenfloor_2164(3968, 1104), 3);
    add_background_object(create_sbbrokenfloor_2164(3840, 704), 3);
    add_background_object(create_sbbrokenfloor_2164(3968, 704), 3);
    add_background_object(create_sbbigwall2_2159(2432, 816), 3);
    add_background_object(create_sbdeck1_2162(2688, 792), 3);
    add_background_object(create_sbwall_2160(2944, 1008), 3);
    add_background_object(create_sbwall_2160(2944, 944), 3);
    add_background_object(create_sbwall_2160(2944, 880), 3);
    add_background_object(create_sbwallright_2183(3056, 880), 3);
    add_background_object(create_sbwallright_2183(3056, 944), 3);
    add_background_object(create_sbwallright_2183(3056, 1008), 3);
    add_background_object(create_sbbigwall2_2159(2688, 944), 3);
    add_background_object(create_sbbigwall2_2159(3200, 1456), 3);
    add_background_object(create_sbbigwall_2161(3456, 1456), 3);
    add_background_object(create_sbwallright_2183(3056, 1072), 3);
    add_background_object(create_sbwallright_2183(3056, 1136), 3);
    add_background_object(create_sbwallright_2183(3056, 1200), 3);
    add_background_object(create_sbbigwall2_2159(2816, 1328), 3);
    add_background_object(create_sbwallleft_2186(3312, 1136), 3);
    add_background_object(create_sbwallleft_2186(3312, 1200), 3);
    add_background_object(create_sbwallleft_2186(3440, 1008), 3);
    add_background_object(create_sbwallleft_2186(3440, 880), 3);
    add_background_object(create_sbwallleft_2186(3440, 944), 3);
    add_background_object(create_sbwallleft_2186(3440, 752), 3);
    add_background_object(create_sbwallleft_2186(3440, 816), 3);
    add_background_object(create_sbwallleft_2186(3440, 624), 3);
    add_background_object(create_sbwallleft_2186(3440, 688), 3);
    add_background_object(create_sbdeck7_2190(3304, 1112), 3);
    add_background_object(create_sbdeck1_2162(3328, 1112), 3);
    add_background_object(create_sbwallleft_2186(3440, 1072), 3);
    add_background_object(create_sbdeck7_2190(3176, 1456), 3);
    add_background_object(create_sbdeck1_2162(3200, 1456), 3);
    add_background_object(create_sbdeck1_2162(3328, 1456), 3);
    add_background_object(create_sbdeck1_2162(3456, 1456), 3);
    add_background_object(create_sbdeck1_2162(3584, 1456), 3);
    add_background_object(create_sbdeck1_2162(3712, 1456), 3);
    add_background_object(create_sbdeck2_2177(2912, 792), 3);
    add_background_object(create_sbsmallwall_2158(2944, 816), 3);
    add_background_object(create_sbbigwall_2161(2688, 816), 3);
    add_background_object(create_sboutercurve2_2271(3008, 816), 3);
    add_background_object(create_sbmetaltube1_2204(4320, 112), 3);
    add_background_object(create_sbmetaltube3_2206(4320, 176), 3);
    add_background_object(create_sbmetaltube4_2207(4560, 192), 3);
    add_background_object(create_sbmetaltube2_2205(4288, 176), 3);
    add_background_object(create_sbmetaltube1_2204(4320, 144), 3);
    add_background_object(create_sbmetaltube2_2205(4256, 176), 3);
    add_background_object(create_sbmetaltube2_2205(4224, 176), 3);
    add_background_object(create_sbmetaltube2_2205(4192, 176), 3);
    add_background_object(create_sbbigwall_2161(4352, 304), 3);
    add_background_object(create_sbdeck1_2162(4352, 280), 3);
    add_background_object(create_sbdeck1_2162(4480, 280), 3);
    add_background_object(create_sbdeck7_2190(4328, 280), 3);
    add_background_object(create_sbwallleft_2186(4336, 304), 3);
    add_background_object(create_sbwall_2160(4352, 432), 3);
    add_background_object(create_sbwall_2160(4480, 432), 3);
    add_background_object(create_sbbigwall_2161(4352, 496), 3);
    add_background_object(create_sbmetaltube1_2204(4560, 288), 3);
    add_background_object(create_sbmetaltube1_2204(4560, 256), 3);
    add_background_object(create_sbmetaltube1_2204(4560, 224), 3);
    add_background_object(create_sbmetaltube2_2205(4592, 192), 3);
    add_background_object(create_sbbigwall_2161(4608, 304), 3);
    add_background_object(create_sbdeck1_2162(4608, 280), 3);
    add_background_object(create_sbdeck1_2162(4736, 280), 3);
    add_background_object(create_sbbigwall_2161(4608, -16), 3);
    add_background_object(create_sbmetaltube2_2205(4624, 192), 3);
    add_background_object(create_sbmetaltube2_2205(4656, 192), 3);
    add_background_object(create_sbmetaltube3_2206(4416, 144), 3);
    add_background_object(create_sbmetaltube4_2207(4416, 80), 3);
    add_background_object(create_sbmetaltube2_2205(4448, 80), 3);
    add_background_object(create_sbmetaltube2_2205(4480, 80), 3);
    add_background_object(create_sbmetaltube3_2206(4576, 80), 3);
    add_background_object(create_sbmetaltube1_2204(4416, 112), 3);
    add_background_object(create_sbmetaltube2_2205(4512, 80), 3);
    add_background_object(create_sbmetaltube1_2204(4576, 48), 3);
    add_background_object(create_sbmetaltube1_2204(4576, 16), 3);
    add_background_object(create_sbmetaltube1_2204(4576, -16), 3);
    add_background_object(create_sbmetaltube2_2205(4544, 80), 3);
    add_background_object(create_sbwallleft_2186(4608, 48), 3);
    add_background_object(create_sbwallleft_2186(4608, -16), 3);
    add_background_object(create_sbwallright_2183(4560, -16), 3);
    add_background_object(create_sbwallright_2183(4560, 16), 3);
    add_background_object(create_sbsmallwall_2158(4352, 112), 3);
    add_background_object(create_sbmetaltube2_2205(4384, 144), 3);
    add_background_object(create_sbwallright_2183(4400, 80), 3);
    add_background_object(create_sbwallleft_2186(4352, 112), 3);
    add_background_object(create_sbmetaltube2_2205(4352, 144), 3);
    add_background_object(create_sbwall_2160(4864, 304), 3);
    add_background_object(create_sbdeck1_2162(4864, 280), 3);
    add_background_object(create_sbbigwall_2161(4864, -16), 3);
    add_background_object(create_sbbigwall2_2159(5120, -16), 3);
    add_background_object(create_sbwallleft_2186(5104, 112), 3);
    add_background_object(create_sbwallleft_2186(5104, 176), 3);
    add_background_object(create_sbwallleft_2186(5104, 240), 3);
    add_background_object(create_sbwallleft_2186(5104, 304), 3);
    add_background_object(create_sbdeck8_2185(4992, 280), 3);
    add_background_object(create_sbwallright_2183(4992, 304), 3);
    add_background_object(create_sbmetaltube1_2204(4976, 432), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 432), 3);
    add_background_object(create_sbbigwall_2161(4224, 944), 3);
    add_background_object(create_sbbigwall2_2159(4480, 944), 3);
    add_background_object(create_sbbigwall_2161(4736, 944), 3);
    add_background_object(create_sbbigwall2_2159(4992, 944), 3);
    add_background_object(create_sbwallright_2183(4208, 752), 3);
    add_background_object(create_sbwallright_2183(4208, 688), 3);
    add_background_object(create_sbwallright_2183(4208, 624), 3);
    add_background_object(create_sbwallright_2183(4608, 560), 3);
    add_background_object(create_sbwallright_2183(4608, 496), 3);
    add_background_object(create_sbwallright_2183(4608, 432), 3);
    add_background_object(create_sbdeck1_2162(4864, 920), 3);
    add_background_object(create_sbdeck1_2162(4992, 920), 3);
    add_background_object(create_sbdeck1_2162(5120, 920), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 912), 3);
    add_background_object(create_sbmetaltube1_2204(4976, 912), 3);
    add_background_object(create_sbwall_2160(4864, 368), 3);
    add_background_object(create_sbmetaltube1_2204(4976, 400), 3);
    add_background_object(create_sbmetaltube1_2204(4976, 368), 3);
    add_background_object(create_sbwallright_2183(4960, 368), 3);
    add_background_object(create_sbwall_2160(5248, 368), 3);
    add_background_object(create_sbwall_2160(5120, 368), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 400), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 368), 3);
    add_background_object(create_sbwallleft_2186(5136, 368), 3);
    add_background_object(create_sbmetaltube1_2204(5248, 432), 3);
    add_background_object(create_sbmetaltube1_2204(5248, 400), 3);
    add_background_object(create_sbmetaltube1_2204(5248, 368), 3);
    add_background_object(create_sbwallright_2183(5232, 368), 3);
    add_background_object(create_sbwallleft_2186(5280, 368), 3);
    add_background_object(create_sbdeck1_2162(5248, 920), 3);
    add_background_object(create_sbdeck1_2162(5376, 920), 3);
    add_background_object(create_sbmetaltube1_2204(5248, 912), 3);
    add_background_object(create_sbbigwall2_2159(5376, -16), 3);
    add_background_object(create_sbwallright_2183(5248, 112), 3);
    add_background_object(create_sbwallright_2183(5248, 176), 3);
    add_background_object(create_sbwallright_2183(5248, 240), 3);
    add_background_object(create_sbwallright_2183(5376, 368), 3);
    add_background_object(create_sbbigwall2_2159(5504, 944), 3);
    add_background_object(create_sbdeck1_2162(5504, 920), 3);
    add_background_object(create_sbbigwall_2161(5248, 944), 3);
    add_background_object(create_sbbigwall_2161(5632, 816), 3);
    add_background_object(create_sbbigwall_2161(5632, 688), 3);
    add_background_object(create_sbbigwall2_2159(5760, 944), 3);
    add_background_object(create_sbwallleft_2186(5616, 880), 3);
    add_background_object(create_sbwallleft_2186(5616, 816), 3);
    add_background_object(create_sbwallleft_2186(5616, 752), 3);
    add_background_object(create_sbwallleft_2186(5616, 688), 3);
    add_background_object(create_sbmetaltube1_2204(5392, 912), 3);
    add_background_object(create_sbbigwall_2161(5632, -16), 3);
    add_background_object(create_sbwallleft_2186(5424, 48), 3);
    add_background_object(create_sbwallleft_2186(5424, -16), 3);
    add_background_object(create_sbwallright_2183(5376, 48), 3);
    add_background_object(create_sbwallright_2183(5376, -16), 3);
    add_background_object(create_sbmetaltube1_2204(5392, -16), 3);
    add_background_object(create_sbmetaltube1_2204(5392, 16), 3);
    add_background_object(create_sbmetaltube1_2204(5392, 48), 3);
    add_background_object(create_sbmetaltube1_2204(5392, 80), 3);
    add_background_object(create_sbmetaltube1_2204(5392, 112), 3);
    add_background_object(create_sbdeck1_2162(5760, 680), 3);
    add_background_object(create_sbwallleft_2186(5552, 496), 3);
    add_background_object(create_sbwallleft_2186(5552, 432), 3);
    add_background_object(create_sbwallleft_2186(5552, 304), 3);
    add_background_object(create_sbdeck1_2162(5696, 280), 3);
    add_background_object(create_sbdeck1_2162(5568, 280), 3);
    add_background_object(create_sbdeck7_2190(5544, 280), 3);
    add_background_object(create_sbbigwall_2161(5888, -16), 3);
    add_background_object(create_sbbigwall_2161(5632, 304), 3);
    add_background_object(create_sbwallleft_2186(5552, 368), 3);
    add_background_object(create_sbmetaltube2_2205(5840, 112), 3);
    add_background_object(create_sbmetaltube3_2206(5904, 112), 3);
    add_background_object(create_sbmetaltube1_2204(5904, 80), 3);
    add_background_object(create_sbmetaltube2_2205(5584, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5712, 112), 3);
    add_background_object(create_sbwallright_2183(5888, 80), 3);
    add_background_object(create_sbmetaltube2_2205(5872, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5680, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5648, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5616, 112), 3);
    add_background_object(create_sbdeck8_2185(6144, 280), 3);
    add_background_object(create_sbbigwall_2161(6144, 368), 3);
    add_background_object(create_sbwallright_2183(6144, 304), 3);
    add_background_object(create_sbbigwall_2161(6144, -16), 3);
    add_background_object(create_sbwall_2160(6016, 112), 3);
    add_background_object(create_sbwallright_2183(6144, 112), 3);
    add_background_object(create_sbwallleft_2186(5936, 64), 3);
    add_background_object(create_sbdeck1_2162(6272, 368), 3);
    add_background_object(create_sbdeck1_2162(6144, 368), 3);
    add_background_object(create_sbwall_2160(6272, 112), 3);
    add_background_object(create_sbwallleft_2186(6256, 112), 3);
    add_background_object(create_sbceiling2_2163(6272, 176), 3);
    add_background_object(create_sbbigwall_2161(6400, -16), 3);
    add_background_object(create_sbbigwall_2161(6400, 112), 3);
    add_background_object(create_sbwall_2160(6400, 432), 3);
    add_background_object(create_sbsmallwall_2158(6400, 368), 3);
    add_background_object(create_sbdeck8_2185(6400, 368), 3);
    add_background_object(create_sboutercurve2_2271(6464, 368), 3);
    add_background_object(create_sbinnercurve2_2248(6528, 496), 3);
    add_background_object(create_sbbigwall_2161(6272, 496), 3);
    add_background_object(create_sbwall_2160(6528, 624), 3);
    add_background_object(create_sbwallleft_2186(6064, 432), 3);
    add_background_object(create_sbwallleft_2186(6128, 496), 3);
    add_background_object(create_sbwallright_2183(6656, 624), 3);
    add_background_object(create_sbbigwall_2161(6656, 112), 3);
    add_background_object(create_sbbigwall_2161(6592, 368), 3);
    add_background_object(create_sbwallleft_2186(6576, 304), 3);
    add_background_object(create_sbwallleft_2186(6576, 368), 3);
    add_background_object(create_sbwallleft_2186(6592, 432), 3);
    add_background_object(create_sbbigwall_2161(6848, 240), 3);
    add_background_object(create_sbbigwall_2161(6848, 368), 3);
    add_background_object(create_sbbigwall_2161(6912, 496), 3);
    add_background_object(create_sbdeck12_2275(6528, 472), 3);
    add_background_object(create_sbdeck8_2185(6656, 600), 3);
    add_background_object(create_sbwall_2160(6592, 304), 3);
    add_background_object(create_sbwall_2160(6720, 304), 3);
    add_background_object(create_sbwallleft_2186(6832, 240), 3);
    add_background_object(create_sbbigwall_2161(6656, -16), 3);
    add_background_object(create_sbbigwall_2161(6912, 112), 3);
    add_background_object(create_sbbigwall_2161(6912, -16), 3);
    add_background_object(create_sbwallleft_2186(6896, 496), 3);
    add_background_object(create_sbwallleft_2186(6896, 560), 3);
    add_background_object(create_sbwallright_2183(6512, 432), 3);
    add_background_object(create_sbdeck1_2162(6656, 776), 3);
    add_background_object(create_sbdeck7walkthru_2181(6760, 624), 3);
    add_background_object(create_sbdeck1walkthru_2184(6784, 624), 3);
    add_background_object(create_sbwallleft_2186(6896, 592), 3);
    add_background_object(create_sbdeck1_2162(6784, 776), 3);
    add_background_object(create_sbladder_2191(4152, 176), 3);
    add_background_object(create_sbladder_2191(4152, 208), 3);
    add_background_object(create_sbwall_2160(3840, 48), 3);
    add_background_object(create_sbwall_2160(3968, 48), 3);
    add_background_object(create_sbwall_2160(4096, 48), 3);
    add_background_object(create_sbwall_2160(4224, 48), 3);
    add_background_object(create_sbwall_2160(3584, 48), 3);
    add_background_object(create_sbwall_2160(3712, 48), 3);
    add_background_object(create_sbwallright_2183(3584, -16), 3);
    add_background_object(create_sbwallleft_2186(4336, -16), 3);
    add_background_object(create_sbwallright_2183(3824, 304), 3);
    add_background_object(create_sbdeck8walkthru_2182(3904, 344), 3);
    add_background_object(create_sbgreensupportbeam1_2299(3856, 368), 3);
    add_background_object(create_sbgreensupportbeam1_2299(3840, 432), 3);
    add_background_object(create_sbdeck1walkthru_2184(4016, 344), 3);
    add_background_object(create_sbdeck7walkthru_2181(4008, 344), 3);
    add_background_object(create_sbmetaltube2_2205(5552, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5456, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5520, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5488, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5424, 112), 3);
    add_background_object(create_sbwall_2160(5120, 176), 3);
    add_background_object(create_sbwall_2160(5120, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5328, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5360, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5296, 112), 3);
    add_background_object(create_sbmetaltube2_2205(5264, 112), 3);
    add_background_object(create_sbwall_2160(5120, 304), 3);
    add_background_object(create_sbwall_2160(5120, 240), 3);
    add_background_object(create_sbdeck7_2190(5224, 280), 3);
    add_background_object(create_sbwallslope1_2187(5248, 304), 3);
    add_background_object(create_sbdeck9_2188(5248, 280), 3);
    add_background_object(create_sbdeck8_2185(5376, 344), 3);
    add_background_object(create_sbsmallwall_2158(5568, 304), 3);
    add_background_object(create_sbsmallwall_2158(5568, 368), 3);
    add_background_object(create_sbdeck6_2165(5824, 280), 3);
    add_background_object(create_sbwallright_2183(5888, 304), 3);
    add_background_object(create_sbwallright_2183(5888, 368), 3);
    add_background_object(create_sbdeck1walkthru_2184(5888, 280), 3);
    add_background_object(create_sbbigwall_2161(5888, 688), 3);
    add_background_object(create_sbdeck1_2162(5888, 680), 3);
    add_background_object(create_sbwall_2160(5568, 432), 3);
    add_background_object(create_sbwall_2160(5568, 496), 3);
    add_background_object(create_sbwallright_2183(5696, 496), 3);
    add_background_object(create_sbwall_2160(5696, 432), 3);
    add_background_object(create_signwarning_1044(5712, 240), 3);
    add_background_object(create_signwarning_1044(5680, 640), 3);
    add_background_object(create_sbwallleft_2186(6128, 624), 3);
    add_background_object(create_sbbigwall_2161(6144, 624), 3);
    add_background_object(create_sbbigwall2_2159(5888, 816), 3);
    add_background_object(create_sbladder_2191(6016, 280), 3);
    add_background_object(create_sbladder_2191(6016, 312), 3);
    add_background_object(create_sbladder_2191(6016, 344), 3);
    add_background_object(create_sbladder_2191(6016, 376), 3);
    add_background_object(create_sbladder_2191(6016, 408), 3);
    add_background_object(create_sbladder_2191(6016, 440), 3);
    add_background_object(create_sbwallleft_2186(6512, 624), 3);
    add_background_object(create_sbwallright_2183(6400, 624), 3);
    add_background_object(create_sbwallright_2183(6400, 688), 3);
    add_background_object(create_sbwallright_2183(6272, 752), 3);
    add_background_object(create_sbceiling2_2163(6656, 864), 3);
    add_background_object(create_sbdeck1_2162(6912, 776), 3);
    add_background_object(create_sbwall_2160(7040, 864), 3);
    add_background_object(create_sbdeck1_2162(7040, 776), 3);
    add_background_object(create_sbbigwall_2161(7168, 496), 3);
    add_background_object(create_sbdeck7walkthru_2181(5544, 680), 3);
    add_background_object(create_sbdeck1walkthru_2184(5568, 680), 3);
    add_background_object(create_sbdeck1_2162(5632, 680), 3);
    add_background_object(create_sbladder_2191(6016, 472), 3);
    add_background_object(create_sbladder_2191(6016, 504), 3);
    add_background_object(create_sbladder_2191(6016, 536), 3);
    add_background_object(create_sbladder_2191(6016, 568), 3);
    add_background_object(create_sbsmallwall_2158(5824, 432), 3);
    add_background_object(create_sbwallright_2183(5888, 432), 3);
    add_background_object(create_sbwallright_2183(5952, 496), 3);
    add_background_object(create_sbwallleft_2186(5808, 496), 3);
    add_background_object(create_sbwall_2160(5824, 496), 3);
    add_background_object(create_sbdeck6_2165(5888, 472), 3);
    add_background_object(create_sbdeck8_2185(5952, 472), 3);
    add_background_object(create_sbwallleft_2186(6128, 560), 3);
    add_background_object(create_sbdeck1_2162(6016, 680), 3);
    add_background_object(create_sbwall_2160(6144, 752), 3);
    add_background_object(create_sbdeck8_2185(6144, 680), 3);
    add_background_object(create_sbwall_2160(6144, 560), 3);
    add_background_object(create_sbwall_2160(6144, 496), 3);
    add_background_object(create_sbsmallwall_2158(6080, 432), 3);
    add_background_object(create_sbsmallwall_2158(6080, 368), 3);
    add_background_object(create_sbdeck7_2190(5864, 472), 3);
    add_background_object(create_sbwall_2160(6016, 944), 3);
    add_background_object(create_sbwall_2160(6016, 1008), 3);
    add_background_object(create_sbbigwall_2161(6400, 1008), 3);
    add_background_object(create_sbwall_2160(6400, 944), 3);
    add_background_object(create_sbwall_2160(6144, 816), 3);
    add_background_object(create_sbwallright_2183(6272, 816), 3);
    add_background_object(create_sbdeck1_2162(6400, 872), 3);
    add_background_object(create_sbbigwall2_2159(6656, 1008), 3);
    add_background_object(create_sbdeck1_2162(6784, 1008), 3);
    add_background_object(create_sbbigwall_2161(6912, 1008), 3);
    add_background_object(create_sbdeck1_2162(6912, 1008), 3);
    add_background_object(create_sbdeck1_2162(7040, 1008), 3);
    add_background_object(create_sbdeck7walkthru_2181(6504, 776), 3);
    add_background_object(create_sbdeck1walkthru_2184(6528, 776), 3);
    add_background_object(create_sbsmallwall_2158(6080, 304), 3);
    add_background_object(create_sbdeck6_2165(6080, 280), 3);
    add_background_object(create_sbdeck7_2190(6056, 280), 3);
    add_background_object(create_sbwallright_2183(6144, 336), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6592, 1048), 3);
    add_background_object(create_sbwallright_2183(6528, 976), 3);
    add_background_object(create_sbwallright_2183(6576, 1072), 3);
    add_background_object(create_sbwallright_2183(6576, 1008), 3);
    add_background_object(create_sbdeck8_2185(6560, 1008), 3);
    add_background_object(create_sbdeck7_2190(6536, 1008), 3);
    add_background_object(create_sbwallleft_2186(6656, 1072), 3);
    add_background_object(create_sbwallleft_2186(6656, 1008), 3);
    add_background_object(create_sbdeck1_2162(6656, 1008), 3);
    add_background_object(create_sbdeck8_2185(7168, 776), 3);
    add_background_object(create_sbwallright_2183(7168, 800), 3);
    add_background_object(create_sbbigwall_2161(7168, 1008), 3);
    add_background_object(create_sbdeck1_2162(7168, 1008), 3);
    add_background_object(create_sbdeck1_2162(7296, 920), 3);
    add_background_object(create_sbwall_2160(7296, 944), 3);
    add_background_object(create_sbwallleft_2186(7280, 944), 3);
    add_background_object(create_sbwallleft_2186(7280, 976), 3);
    add_background_object(create_sbdeck7_2190(7272, 920), 3);
    add_background_object(create_sbwallright_2183(6528, 880), 3);
    add_background_object(create_sbdeck8_2185(6528, 872), 3);
    add_background_object(create_sbbigwall_2161(6144, 944), 3);
    add_background_object(create_sbwallright_2183(7168, 864), 3);
    add_background_object(create_sbwall_2160(7040, 800), 3);
    add_background_object(create_sbwall_2160(6656, 800), 3);
    add_background_object(create_sbwallleft_2186(6656, 800), 3);
    add_background_object(create_sbceiling2_2163(6016, 1072), 3);
    add_background_object(create_sbbigwall_2161(7168, 240), 3);
    add_background_object(create_sbbigwall_2161(7168, -16), 3);
    add_background_object(create_sbsmallwall_2158(7104, 432), 3);
    add_background_object(create_sbsmallwall_2158(7104, 368), 3);
    add_background_object(create_sbsmallwall_2158(7104, 304), 3);
    add_background_object(create_sbsmallwall_2158(7104, 240), 3);
    add_background_object(create_sbwall_2160(6272, 1072), 3);
    add_background_object(create_sbwall_2160(6144, 1072), 3);
    add_background_object(create_sbwall_2160(6144, 880), 3);
    add_background_object(create_sbdeck7_2190(6248, 872), 3);
    add_background_object(create_sbdeck8_2185(7424, 920), 3);
    add_background_object(create_sbwallright_2183(7424, 944), 3);
    add_background_object(create_sbbigwall_2161(7424, 1008), 3);
    add_background_object(create_watervent_746(7488, 952), 3);
    add_background_object(create_watervent_746(7552, 952), 3);
    add_background_object(create_watervent_746(7616, 952), 3);
    add_background_object(create_sbbigwall_2161(7680, 1008), 3);
    add_background_object(create_sbwall_2160(7680, 944), 3);
    add_background_object(create_sbwall_2160(7808, 944), 3);
    add_background_object(create_sbbigwall_2161(7680, 816), 3);
    add_background_object(create_sbwallleft_2186(7680, 816), 3);
    add_background_object(create_sbwallleft_2186(7680, 880), 3);
    add_background_object(create_sbwallleft_2186(7680, 912), 3);
    add_background_object(create_sbbigwall_2161(7680, 688), 3);
    add_background_object(create_sbwallleft_2186(7680, 688), 3);
    add_background_object(create_sbwallleft_2186(7680, 752), 3);
    add_background_object(create_sbwallright_2183(7424, 592), 3);
    add_background_object(create_sbwallright_2183(7424, 528), 3);
    add_background_object(create_sbwallright_2183(7424, 464), 3);
    add_background_object(create_sbwallright_2183(7424, 400), 3);
    add_background_object(create_sbwallright_2183(7424, 336), 3);
    add_background_object(create_sbwallright_2183(7424, 272), 3);
    add_background_object(create_sbwallright_2183(7424, 208), 3);
    add_background_object(create_sbwallright_2183(7424, 144), 3);
    add_background_object(create_sbwallright_2183(7424, 80), 3);
    add_background_object(create_sbwallright_2183(7424, 16), 3);
    add_background_object(create_sbwallright_2183(7424, -16), 3);
    add_background_object(create_sbbigwall_2161(7680, 560), 3);
    add_background_object(create_sbwallleft_2186(7680, 560), 3);
    add_background_object(create_sbwallleft_2186(7680, 624), 3);
    add_background_object(create_sbbigwall_2161(7680, 432), 3);
    add_background_object(create_sbwallleft_2186(7680, 432), 3);
    add_background_object(create_sbwallleft_2186(7680, 496), 3);
    add_background_object(create_sbbigwall2_2159(6784, 800), 3);
    add_background_object(create_sbbigwall2_2159(7168, 368), 3);
    add_background_object(create_sbbigwall2_2159(7168, 112), 3);
    add_background_object(create_sbmetaltube2_2205(7712, 512), 3);
    add_background_object(create_sbmetaltube4_2207(7680, 512), 3);
    add_background_object(create_sbmetaltube2_2205(7744, 512), 3);
    add_background_object(create_sbmetaltube1_2204(7680, 544), 3);
    add_background_object(create_sbmetaltube1_2204(7680, 576), 3);
    add_background_object(create_sbwallleft_2186(7712, 544), 3);
    add_background_object(create_sbmetaltube4_2207(7680, 896), 3);
    add_background_object(create_sbmetaltube2_2205(7744, 896), 3);
    add_background_object(create_sbmetaltube2_2205(7712, 896), 3);
    add_background_object(create_sbmetaltube1_2204(7680, 928), 3);
    add_background_object(create_sbmetaltube1_2204(7680, 944), 3);
    add_background_object(create_sbmetaltube3_2206(7680, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7648, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7616, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7584, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7552, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7520, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7488, 976), 3);
    add_background_object(create_sbmetaltube2_2205(7456, 976), 3);
    add_background_object(create_sbmetaltube4_2207(7824, 480), 3);
    add_background_object(create_sbmetaltube3_2206(7824, 512), 3);
    add_background_object(create_sbwallleft_2186(7856, 480), 3);
    add_background_object(create_sbmetaltube2_2205(7856, 480), 3);
    add_background_object(create_sbwallright_2183(7808, 480), 3);
    add_background_object(create_sbmetaltube2_2205(7792, 512), 3);
    add_background_object(create_sbgreensupportbeam1_2299(7360, 696), 3);
    add_background_object(create_sbgreensupportbeam1_2299(7344, 760), 3);
    add_background_object(create_sbgreensupportbeam1_2299(7328, 824), 3);
    add_background_object(create_sbgreensupportbeam1_2299(6776, 560), 3);
    add_background_object(create_sbgreensupportbeam1_2299(6792, 496), 3);
    add_background_object(create_sbwall_2160(7680, 368), 3);
    add_background_object(create_sbwall_2160(7808, 368), 3);
    add_background_object(create_sbwallleft_2186(7680, 368), 3);
    add_background_object(create_sbbigwall_2161(9216, 880), 3);
    add_background_object(create_ship32_2167(7976, 264), 3);
    add_background_object(create_ship34_2168(8616, 264), 3);
    add_background_object(create_ship35_2169(8072, 264), 3);
    add_background_object(create_ship36_2170(8072, 424), 3);
    add_background_object(create_ship33_2171(7976, 424), 3);
    add_background_object(create_ship37_2172(8616, 424), 3);
    add_background_object(create_quickbackdrop7_2173(8088, 424), 3);
    add_background_object(create_quickbackdrop8_2174(8088, 264), 3);
    add_background_object(create_ship35_2169(8328, 264), 3);
    add_background_object(create_ship36_2170(8328, 424), 3);
    add_background_object(create_quickbackdrop7_2173(8344, 424), 3);
    add_background_object(create_quickbackdrop8_2174(8344, 264), 3);
    add_background_object(create_ship35_2169(8600, 264), 3);
    add_background_object(create_ship36_2170(8600, 424), 3);
    add_background_object(create_blimpcable2_2149(8608, 264), 3);
    add_background_object(create_blimpcable2_2149(8624, 328), 3);
    add_background_object(create_blimpcable2_2149(8640, 392), 3);
    add_background_object(create_blimpcable2_2149(8656, 456), 3);
    add_background_object(create_blimpcable2_2149(8672, 520), 3);
    add_background_object(create_blimpcable2_2149(8080, 264), 3);
    add_background_object(create_blimpcable2_2149(8096, 328), 3);
    add_background_object(create_blimpcable2_2149(8112, 392), 3);
    add_background_object(create_blimpcable2_2149(8128, 456), 3);
    add_background_object(create_blimpcable2_2149(8144, 520), 3);
    add_background_object(create_blimpcable2_2149(8336, 264), 3);
    add_background_object(create_blimpcable2_2149(8352, 328), 3);
    add_background_object(create_blimpcable2_2149(8368, 392), 3);
    add_background_object(create_blimpcable2_2149(8384, 456), 3);
    add_background_object(create_blimpcable2_2149(8400, 520), 3);
    add_background_object(create_blimpcable2_2149(8160, 584), 3);
    add_background_object(create_blimpcable3_2157(8072, 584), 3);
    add_background_object(create_blimpcable2_2149(8416, 584), 3);
    add_background_object(create_blimpcable2_2149(8688, 584), 3);
    add_background_object(create_blimpcable3_2157(8328, 584), 3);
    add_background_object(create_blimpcable3_2157(8600, 584), 3);
    add_background_object(create_sbwallright_2183(7920, 368), 3);
    add_background_object(create_sbwallright_2183(7920, 432), 3);
    add_background_object(create_sbwallright_2183(7920, 496), 3);
    add_background_object(create_sbwallright_2183(7920, 560), 3);
    add_background_object(create_sbmetaltube2_2205(8448, 976), 3);
    add_background_object(create_sbbigwall_2161(8448, 1008), 3);
    add_background_object(create_watervent_746(8512, 952), 3);
    add_background_object(create_watervent_746(8576, 952), 3);
    add_background_object(create_watervent_746(8640, 952), 3);
    add_background_object(create_sbbigwall_2161(8960, 1008), 3);
    add_background_object(create_sbbigwall_2161(8960, 816), 3);
    add_background_object(create_sbwallleft_2186(8960, 912), 3);
    add_background_object(create_sbbigwall_2161(9472, 568), 3);
    add_background_object(create_sbwallleft_2186(9472, 568), 3);
    add_background_object(create_sbwallleft_2186(9472, 632), 3);
    add_background_object(create_sbmetaltube2_2205(9536, 520), 3);
    add_background_object(create_sbwallleft_2186(9504, 536), 3);
    add_background_object(create_sbmetaltube4_2207(8960, 896), 3);
    add_background_object(create_sbmetaltube2_2205(9024, 896), 3);
    add_background_object(create_sbmetaltube2_2205(8992, 896), 3);
    add_background_object(create_sbmetaltube1_2204(8960, 928), 3);
    add_background_object(create_sbmetaltube1_2204(8960, 944), 3);
    add_background_object(create_sbmetaltube3_2206(8960, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8672, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8640, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8608, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8576, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8544, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8512, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8480, 976), 3);
    add_background_object(create_sbmetaltube4_2207(9600, 488), 3);
    add_background_object(create_sbmetaltube3_2206(9600, 520), 3);
    add_background_object(create_sbwallleft_2186(9632, 488), 3);
    add_background_object(create_sbmetaltube2_2205(9632, 488), 3);
    add_background_object(create_sbwallright_2183(9584, 488), 3);
    add_background_object(create_sbmetaltube2_2205(9568, 520), 3);
    add_background_object(create_watervent_746(8448, 952), 3);
    add_background_object(create_sbdeck1_2162(9088, 792), 3);
    add_background_object(create_sbdeck1_2162(8960, 792), 3);
    add_background_object(create_sbbigwall_2161(9472, 184), 3);
    add_background_object(create_sbwallleft_2186(9472, 184), 3);
    add_background_object(create_sbwallleft_2186(9472, 248), 3);
    add_background_object(create_sbbigwall_2161(9472, 56), 3);
    add_background_object(create_sbwallleft_2186(9472, 56), 3);
    add_background_object(create_sbwallleft_2186(9472, 120), 3);
    add_background_object(create_sbmetaltube2_2205(9504, 136), 3);
    add_background_object(create_sbmetaltube4_2207(9472, 136), 3);
    add_background_object(create_sbmetaltube2_2205(9536, 136), 3);
    add_background_object(create_sbmetaltube1_2204(9472, 168), 3);
    add_background_object(create_sbmetaltube1_2204(9472, 200), 3);
    add_background_object(create_sbwallleft_2186(9504, 168), 3);
    add_background_object(create_sbmetaltube4_2207(9616, 104), 3);
    add_background_object(create_sbmetaltube3_2206(9616, 136), 3);
    add_background_object(create_sbwallleft_2186(9648, 104), 3);
    add_background_object(create_sbmetaltube2_2205(9648, 104), 3);
    add_background_object(create_sbwallright_2183(9600, 104), 3);
    add_background_object(create_sbmetaltube2_2205(9584, 136), 3);
    add_background_object(create_sbwall_2160(9472, -8), 3);
    add_background_object(create_sbwall_2160(9600, -8), 3);
    add_background_object(create_sbwallleft_2186(9472, -8), 3);
    add_background_object(create_sbbigwall_2161(8192, 1008), 3);
    add_background_object(create_sbbigwall_2161(7936, 1008), 3);
    add_background_object(create_sbbigwall_2161(7936, 880), 3);
    add_background_object(create_sbbigwall_2161(8192, 880), 3);
    add_background_object(create_sbbigwall_2161(7936, 752), 3);
    add_background_object(create_sbwallslope1_2187(7936, 624), 3);
    add_background_object(create_sbdeck9_2188(7936, 600), 3);
    add_background_object(create_sbwallslope1_2187(8064, 688), 3);
    add_background_object(create_sbwall_2160(7936, 688), 3);
    add_background_object(create_sbdeck9_2188(8064, 664), 3);
    add_background_object(create_sbwallslope1_2187(8192, 752), 3);
    add_background_object(create_sbdeck9_2188(8192, 728), 3);
    add_background_object(create_sbwall_2160(8192, 816), 3);
    add_background_object(create_sbdeck3_2175(8448, 856), 3);
    add_background_object(create_sbwallslope3_2178(8448, 880), 3);
    add_background_object(create_sbwallslope1_2187(8320, 816), 3);
    add_background_object(create_sbdeck9_2188(8320, 792), 3);
    add_background_object(create_sbmetaltube2_2205(8704, 976), 3);
    add_background_object(create_sbbigwall_2161(8704, 1008), 3);
    add_background_object(create_watervent_746(8768, 952), 3);
    add_background_object(create_watervent_746(8832, 952), 3);
    add_background_object(create_watervent_746(8896, 952), 3);
    add_background_object(create_sbmetaltube2_2205(8928, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8896, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8864, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8832, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8800, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8768, 976), 3);
    add_background_object(create_sbmetaltube2_2205(8736, 976), 3);
    add_background_object(create_watervent_746(8704, 952), 3);
    add_background_object(create_sbwallslope4_2201(8664, 880), 3);
    add_background_object(create_sbdeck4_2202(8640, 856), 3);
    add_background_object(create_sbdeck5_2176(8832, 792), 3);
    add_background_object(create_sbwallslope6_2179(8832, 816), 3);
    add_background_object(create_sbdeck6_2165(8576, 888), 3);
    add_background_object(create_blimpcable3_2157(8328, 648), 3);
    add_background_object(create_blimpcable3_2157(8328, 712), 3);
    add_background_object(create_blimpcable2_2149(8432, 648), 3);
    add_background_object(create_blimpcable2_2149(8448, 712), 3);
    add_background_object(create_blimpcable2_2149(8464, 776), 3);
    add_background_object(create_blimpcable3_2157(8600, 648), 3);
    add_background_object(create_blimpcable3_2157(8600, 712), 3);
    add_background_object(create_blimpcable3_2157(8600, 776), 3);
    add_background_object(create_blimpcable2_2149(8704, 648), 3);
    add_background_object(create_blimpcable2_2149(8720, 712), 3);
    add_background_object(create_blimpcable2_2149(8736, 776), 3);
    add_background_object(create_sbwall_2160(9088, 944), 3);
    add_background_object(create_sbbigwall_2161(9472, 880), 3);
    add_background_object(create_sbwall_2160(9216, 1008), 3);
    add_background_object(create_sbceiling1_2195(9216, 1072), 3);
    add_background_object(create_sbceiling1_2195(9344, 1008), 3);
    add_background_object(create_sbdeck1_2162(9472, 792), 3);
    add_background_object(create_sbdeck1_2162(9600, 856), 3);
    add_background_object(create_sbmetaltube2_2205(9408, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9344, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9376, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9280, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9312, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9216, 568), 3);
    add_background_object(create_sbmetaltube2_2205(9248, 568), 3);
    add_background_object(create_sbdeck1_2162(9600, 416), 3);
    add_background_object(create_sbmetaltube1_2204(9472, 552), 3);
    add_background_object(create_sbdeck4_2202(9216, 512), 3);
    add_background_object(create_sbdeck10_2197(9344, 448), 3);
    add_background_object(create_sbdeck5_2176(9472, 416), 3);
    add_background_object(create_sbwallslope6_2179(9472, 440), 3);
    add_background_object(create_sbwallslope2_2196(9344, 472), 3);
    add_background_object(create_sbwallslope4_2201(9240, 536), 3);
    add_background_object(create_sbwallright_2183(9456, 520), 3);
    add_background_object(create_sbmetaltube2_2205(9440, 568), 3);
    add_background_object(create_sbmetaltube3_2206(9472, 568), 3);
    add_background_object(create_sbmetaltube4_2207(9472, 520), 3);
    add_background_object(create_sbmetaltube2_2205(9504, 520), 3);
    add_background_object(create_sbbigwall_2161(9728, 880), 3);
    add_background_object(create_sbbigwall_2161(9984, 880), 3);
    add_background_object(create_sbdeck1_2162(10112, 856), 3);
    add_background_object(create_sbbigwall_2161(10240, 880), 3);
    add_background_object(create_sbdeck1_2162(10240, 856), 3);
    add_background_object(create_sbdeck1_2162(10368, 856), 3);
    add_background_object(create_sbladder_2191(9176, 544), 3);
    add_background_object(create_sbladder_2191(9176, 576), 3);
    add_background_object(create_sbladder_2191(9176, 608), 3);
    add_background_object(create_sbladder_2191(9176, 640), 3);
    add_background_object(create_sbladder_2191(9176, 672), 3);
    add_background_object(create_sbdeck1walkthru_2184(9344, 672), 3);
    add_background_object(create_sbdeck1walkthru_2184(9216, 672), 3);
    add_background_object(create_sbwallright_2183(10240, 568), 3);
    add_background_object(create_sbwallright_2183(10240, 632), 3);
    add_background_object(create_sbwallleft_2186(10352, 560), 3);
    add_background_object(create_sbwall_2160(10368, 560), 3);
    add_background_object(create_sbwallright_2183(9600, 816), 3);
    add_background_object(create_sbdeck1_2162(9856, 416), 3);
    add_background_object(create_sbdeck1_2162(9984, 416), 3);
    add_background_object(create_sbdeck1_2162(10112, 416), 3);
    add_background_object(create_sbdeck8_2185(10240, 416), 3);
    add_background_object(create_sbbigwall_2161(9728, 184), 3);
    add_background_object(create_sbbigwall_2161(9728, 56), 3);
    add_background_object(create_sbwall_2160(9728, -8), 3);
    add_background_object(create_sbwall_2160(9856, -8), 3);
    add_background_object(create_sbbigwall_2161(9984, 184), 3);
    add_background_object(create_sbbigwall_2161(9984, 56), 3);
    add_background_object(create_sbwall_2160(9984, -8), 3);
    add_background_object(create_sbwall_2160(10368, -8), 3);
    add_background_object(create_sbdeck6_2165(4144, 344), 3);
    add_background_object(create_sbdeck8_2185(4208, 344), 3);
    add_background_object(create_sbwallright_2183(4208, 496), 3);
    add_background_object(create_sbwallright_2183(4208, 432), 3);
    add_background_object(create_sbwallright_2183(4208, 368), 3);
    add_background_object(create_sbwallleft_2186(4336, 368), 3);
    add_background_object(create_sbwallleft_2186(4336, 432), 3);
    add_background_object(create_sbwallleft_2186(4336, 496), 3);
    add_background_object(create_sbwallleft_2186(4336, 560), 3);
    add_background_object(create_sbwallright_2183(4208, 560), 3);
    add_background_object(create_sbinnercurve2_2248(4224, 816), 3);
    add_background_object(create_sbinnercurve1_2194(4352, 816), 3);
    add_background_object(create_sboutercurve1_2270(4480, 752), 3);
    add_background_object(create_sbwall_2160(4480, 816), 3);
    add_background_object(create_sbwall_2160(4480, 880), 3);
    add_background_object(create_sboutercurve2_2271(4544, 752), 3);
    add_background_object(create_sbinnercurve2_2248(4608, 816), 3);
    add_background_object(create_sbinnercurve1_2194(4736, 816), 3);
    add_background_object(create_sbmetaltube1_2204(4864, 888), 3);
    add_background_object(create_sbmetaltube1_2204(4864, 856), 3);
    add_background_object(create_sbmetaltube1_2204(4864, 824), 3);
    add_background_object(create_sbmetaltube1_2204(4864, 792), 3);
    add_background_object(create_sbdeck7_2190(10344, 536), 3);
    add_background_object(create_sbmetaltube2_2205(10368, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10400, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10432, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10464, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10496, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10528, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10560, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10592, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10624, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10656, 528), 3);
    add_background_object(create_sbmetaltube2_2205(10688, 528), 3);
    add_background_object(create_sbmetaltube3_2206(10720, 528), 3);
    add_background_object(create_sbmetaltube1_2204(10720, 496), 3);
    add_background_object(create_sbmetaltube1_2204(10720, 464), 3);
    add_background_object(create_sbmetaltube1_2204(10720, 432), 3);
    add_background_object(create_sbmetaltube1_2204(10720, 400), 3);
    add_background_object(create_sbmetaltube1_2204(10720, 368), 3);
    add_background_object(create_sbmetaltube1_2204(10592, 336), 3);
    add_background_object(create_sbmetaltube1_2204(10592, 304), 3);
    add_background_object(create_sbmetaltube4_2207(10592, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10624, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10656, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10752, 208), 3);
    add_background_object(create_sbdeck8_2185(2560, 792), 3);
    add_background_object(create_sbdeck7_2190(2664, 792), 3);
    add_background_object(create_sbwall_2160(2688, 560), 3);
    add_background_object(create_sbwallright_2183(2560, 624), 3);
    add_background_object(create_sbwall_2160(2304, 496), 3);
    add_background_object(create_sbmetaltube2_2205(10784, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10816, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10848, 208), 3);
    add_background_object(create_sbbigwall_2161(10752, 368), 3);
    add_background_object(create_sbbigwall_2161(10752, 496), 3);
    add_background_object(create_sbbigwall_2161(9984, 440), 3);
    add_background_object(create_sbwallright_2183(10240, 440), 3);
    add_background_object(create_sbwallright_2183(10240, 504), 3);
    add_background_object(create_sbwallright_2183(10240, 184), 3);
    add_background_object(create_sbwallright_2183(10240, 248), 3);
    add_background_object(create_sbwallright_2183(10240, 56), 3);
    add_background_object(create_sbwallright_2183(10240, 120), 3);
    add_background_object(create_sbwall_2160(9344, 816), 3);
    add_background_object(create_sbdeck1_2162(9216, 792), 3);
    add_background_object(create_sbdeck1_2162(9344, 792), 3);
    add_background_object(create_sbwall_2160(9472, 816), 3);
    add_background_object(create_sbceiling2_2163(2816, 1520), 3);
    add_background_object(create_sbwall_2160(2816, 1456), 3);
    add_background_object(create_shipthrusterend_2099(2704, 1264), 3);
    add_background_object(create_shipthrusterend_2099(2704, 1136), 3);
    add_background_object(create_shipthrusterend_2099(2704, 1392), 3);
    add_background_object(create_sbwallleft_2186(2800, 1072), 3);
    add_background_object(create_sbwallleft_2186(2800, 1136), 3);
    add_background_object(create_sbwallleft_2186(2800, 1200), 3);
    add_background_object(create_sbwallleft_2186(2800, 1264), 3);
    add_background_object(create_sbwallleft_2186(2800, 1328), 3);
    add_background_object(create_sbwallleft_2186(2800, 1392), 3);
    add_background_object(create_sbwallleft_2186(2800, 1456), 3);
    add_background_object(create_sbceiling2_2163(2688, 1072), 3);
    add_background_object(create_sbbigwall_2161(4096, 1328), 3);
    add_background_object(create_sbwallleft_2186(4096, 1328), 3);
    add_background_object(create_sbwallleft_2186(4096, 1392), 3);
    add_background_object(create_sbbigwall_2161(4096, 1072), 3);
    add_background_object(create_sbwallleft_2186(4096, 1072), 3);
    add_background_object(create_sbwallleft_2186(4096, 1136), 3);
    add_background_object(create_sbbigwall_2161(4352, 1072), 3);
    add_background_object(create_sbbigwall2_2159(4224, 1200), 3);
    add_background_object(create_sbwall_2160(4224, 1456), 3);
    add_background_object(create_sbwall_2160(4352, 1328), 3);
    add_background_object(create_sbwall_2160(4352, 1392), 3);
    add_background_object(create_sbwall_2160(4480, 1328), 3);
    add_background_object(create_sbbigwall_2161(4480, 1200), 3);
    add_background_object(create_sbbigwall_2161(4608, 1072), 3);
    add_background_object(create_sbwall_2160(4736, 1200), 3);
    add_background_object(create_sbwall_2160(4864, 1072), 3);
    add_background_object(create_sbwall_2160(4864, 1136), 3);
    add_background_object(create_sbwall_2160(4992, 1072), 3);
    add_background_object(create_sbceiling1_2195(4224, 1520), 3);
    add_background_object(create_sbceiling1_2195(4352, 1456), 3);
    add_background_object(create_sbceiling1_2195(4480, 1392), 3);
    add_background_object(create_sbceiling1_2195(4608, 1328), 3);
    add_background_object(create_sbceiling1_2195(4736, 1264), 3);
    add_background_object(create_sbceiling1_2195(4864, 1200), 3);
    add_background_object(create_sbceiling1_2195(4992, 1136), 3);
    add_background_object(create_sbceiling1_2195(5120, 1072), 3);
    add_background_object(create_ship28_2088(6944, 1152), 3);
    add_background_object(create_ship28_2088(6984, 1136), 3);
    add_background_object(create_shipbottomsail_2087(6272, 1240), 3);
    add_background_object(create_shipbottomsail_2087(6568, 1200), 3);
    add_background_object(create_shipbottomsail_2087(6648, 1176), 3);
    add_background_object(create_shipbottomsail_2087(6336, 1216), 3);
    add_background_object(create_shipbottomsail_2087(6080, 1216), 3);
    add_background_object(create_shipbottomsail_2087(6392, 1176), 3);
    add_background_object(create_ship26_2095(6144, 1304), 3);
    add_background_object(create_ship26_2095(6208, 1296), 3);
    add_background_object(create_ship26_2095(6272, 1288), 3);
    add_background_object(create_ship26_2095(6336, 1280), 3);
    add_background_object(create_ship26_2095(6400, 1272), 3);
    add_background_object(create_ship26_2095(6464, 1264), 3);
    add_background_object(create_ship26_2095(6528, 1256), 3);
    add_background_object(create_ship28_2088(6824, 1200), 3);
    add_background_object(create_ship27_2096(6592, 1240), 3);
    add_background_object(create_ship28_2088(6864, 1184), 3);
    add_background_object(create_ship28_2088(6904, 1168), 3);
    add_background_object(create_ship26_2095(6080, 1312), 3);
    add_background_object(create_shipthrusterfront_2098(6336, 1248), 3);
    add_background_object(create_shipthrusterend_2099(5952, 1248), 3);
    add_background_object(create_shipthrustermid_2101(6048, 1248), 3);
    add_background_object(create_shipbottomsailshadow_2102(6280, 1136), 3);
    add_background_object(create_shipthrusterend_2099(5952, 1080), 3);
    add_background_object(create_shipthrustermid_2101(6048, 1080), 3);
    add_background_object(create_shipthrusterfront_2098(6336, 1080), 3);
    add_background_object(create_shipbottomsail_2087(6336, 1176), 3);
    add_background_object(create_shipbottomsail_2087(6080, 1176), 3);
    add_background_object(create_ship29_2097(7048, 1136), 3);
    add_background_object(create_sbwall_2160(9856, 752), 3);
    add_background_object(create_sbwall_2160(9856, 816), 3);
    add_background_object(create_sbwall_2160(9856, 688), 3);
    add_background_object(create_sbwallright_2183(9728, 568), 3);
    add_background_object(create_sbwallright_2183(9728, 632), 3);
    add_background_object(create_sbwallleft_2186(10224, 568), 3);
    add_background_object(create_sbwallleft_2186(10224, 632), 3);
    add_background_object(create_sbwallleft_2186(9856, 688), 3);
    add_background_object(create_sbdeck8_2185(9600, 792), 3);
    add_background_object(create_sbsmallwall_2158(9728, 504), 3);
    add_background_object(create_sbwall_2160(9856, 504), 3);
    add_background_object(create_sbwall_2160(9856, 440), 3);
    add_background_object(create_sbsmallwall_2158(9728, 440), 3);
    add_background_object(create_sbwallleft_2186(9856, 752), 3);
    add_background_object(create_sbwallleft_2186(9856, 816), 3);
    add_background_object(create_sbdeck1walkthru_2184(9728, 416), 3);
    add_background_object(create_sbdeck6_2165(9728, 416), 3);
    add_background_object(create_sbdeck6_2165(9728, 856), 3);
    add_background_object(create_sbdeck8walkthru_2182(9792, 856), 3);
    add_background_object(create_sbdeck7walkthru_2181(9832, 856), 3);
    add_background_object(create_sbwall_2160(9984, 752), 3);
    add_background_object(create_sbwall_2160(9984, 816), 3);
    add_background_object(create_sbwall_2160(9984, 688), 3);
    add_background_object(create_sbwallright_2183(10096, 688), 3);
    add_background_object(create_sbwallright_2183(10096, 752), 3);
    add_background_object(create_sbwallright_2183(10096, 816), 3);
    add_background_object(create_sbmetaltube2_2205(10688, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10720, 208), 3);
    add_background_object(create_sbhangingwheel1_2312(10472, 136), 3);
    add_background_object(create_sbwall_2160(10240, -8), 3);
    add_background_object(create_sbwall_2160(10112, -8), 3);
    add_background_object(create_sbwall_2160(10624, -8), 3);
    add_background_object(create_sbwall_2160(10496, -8), 3);
    add_background_object(create_sbbigwall_2161(10624, 240), 3);
    add_background_object(create_sbmetaltube1_2204(10592, 272), 3);
    add_background_object(create_sbmetaltube1_2204(10592, 240), 3);
    add_background_object(create_sbwallright_2183(10864, 240), 3);
    add_background_object(create_sbwallright_2183(10864, 304), 3);
    add_background_object(create_sbwallright_2183(10992, 368), 3);
    add_background_object(create_sbwallright_2183(10992, 432), 3);
    add_background_object(create_sbbigwall_2161(10752, 624), 3);
    add_background_object(create_blimpcable1_2083(8584, 264), 3);
    add_background_object(create_blimpcable1_2083(8568, 328), 3);
    add_background_object(create_blimpcable1_2083(8552, 392), 3);
    add_background_object(create_blimpcable1_2083(8536, 456), 3);
    add_background_object(create_blimpcable1_2083(8520, 520), 3);
    add_background_object(create_blimpcable1_2083(8312, 264), 3);
    add_background_object(create_blimpcable1_2083(8296, 328), 3);
    add_background_object(create_blimpcable1_2083(8280, 392), 3);
    add_background_object(create_blimpcable1_2083(8264, 456), 3);
    add_background_object(create_blimpcable1_2083(8248, 520), 3);
    add_background_object(create_sbrotorbladetunnel_2192(10880, 280), 3);
    add_background_object(create_sbmetaltube2_2205(10880, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10912, 208), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 208), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 240), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 272), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 304), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 336), 3);
    add_background_object(create_sbmetaltube2_2205(10944, 208), 3);
    add_background_object(create_sbmetaltube2_2205(10976, 208), 3);
    add_background_object(create_sbrotorbladetunnel_2192(10944, 280), 3);
    add_background_object(create_sbmetaltube1_2204(11008, 368), 3);
    add_background_object(create_sbbigwall_2161(11520, -8), 3);
    add_background_object(create_sbbigwall_2161(11008, 560), 3);
    add_background_object(create_sbwall_2160(11008, 496), 3);
    add_background_object(create_sbwall_2160(11136, 496), 3);
    add_background_object(create_sbdeck1_2162(11136, 496), 3);
    add_background_object(create_sbdeck1_2162(11008, 496), 3);
    add_background_object(create_sbdeck7_2190(10984, 496), 3);
    add_background_object(create_sbwall_2160(11264, 496), 3);
    add_background_object(create_sbwall_2160(11392, 496), 3);
    add_background_object(create_sbdeck1_2162(11392, 496), 3);
    add_background_object(create_sbdeck1_2162(11264, 496), 3);
    add_background_object(create_sbmetaltube2_2205(11008, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11040, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11072, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11104, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11136, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11168, 400), 3);
    add_background_object(create_sbmetaltube2_2205(11200, 400), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 304), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 336), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 368), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 400), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 432), 3);
    add_background_object(create_sbmetaltube1_2204(11232, 464), 3);
    add_background_object(create_sbbigwall_2161(11264, -8), 3);
    add_background_object(create_sbmetaltube4_2207(11232, 272), 3);
    add_background_object(create_sbmetaltube2_2205(11264, 272), 3);
    add_background_object(create_sbwall_2160(11520, 496), 3);
    add_background_object(create_sbwall_2160(11648, 496), 3);
    add_background_object(create_sbdeck1_2162(11648, 496), 3);
    add_background_object(create_sbdeck1_2162(11520, 496), 3);
    add_background_object(create_sbwallright_2183(10640, 240), 3);
    add_background_object(create_sbwallleft_2186(10752, 368), 3);
    add_background_object(create_sbwallleft_2186(10752, 432), 3);
    add_background_object(create_sbwallleft_2186(10752, 496), 3);
    add_background_object(create_sbwallleft_2186(10720, 240), 3);
    add_background_object(create_sbwall_2160(10496, 880), 3);
    add_background_object(create_sbceiling1_2195(10496, 944), 3);
    add_background_object(create_sbmetaltube4_2207(11200, 368), 3);
    add_background_object(create_sbmetaltube1_2204(11200, 432), 3);
    add_background_object(create_sbmetaltube1_2204(11200, 464), 3);
    add_background_object(create_sbceiling2_2163(10624, 56), 3);
    add_background_object(create_sbbigwall_2161(11008, -8), 3);
    add_background_object(create_sbbigwall_2161(10752, -8), 3);
    add_background_object(create_sbbigwall_2161(11776, 56), 3);
    add_background_object(create_sbbigwall_2161(11776, -72), 3);
    add_background_object(create_sbceiling2_2163(11520, 120), 3);
    add_background_object(create_sbwall_2160(11648, 120), 3);
    add_background_object(create_sbwall_2160(12032, 496), 3);
    add_background_object(create_sbdeck1_2162(12032, 496), 3);
    add_background_object(create_sbwall_2160(12288, 496), 3);
    add_background_object(create_sbwall_2160(12160, 496), 3);
    add_background_object(create_sbdeck1_2162(12160, 496), 3);
    add_background_object(create_sbwall_2160(12288, 432), 3);
    add_background_object(create_sbwallleft_2186(12272, 432), 3);
    add_background_object(create_sbdeck8_2185(12288, 496), 3);
    add_background_object(create_sbwallleft_2186(12272, 304), 3);
    add_background_object(create_sbwall_2160(12288, 368), 3);
    add_background_object(create_sbwallleft_2186(12272, 368), 3);
    add_background_object(create_sbmetaltube2_2205(12088, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12120, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12152, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12184, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12216, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12248, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12280, 272), 3);
    add_background_object(create_sbmetaltube2_2205(12312, 272), 3);
    add_background_object(create_sbmetaltube1_2204(12288, 304), 3);
    add_background_object(create_sbmetaltube1_2204(12288, 336), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 304), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 336), 3);
    add_background_object(create_sbmetaltube1_2204(12352, 304), 3);
    add_background_object(create_sbmetaltube1_2204(12352, 336), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 336), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 368), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 400), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 432), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 464), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 496), 3);
    add_background_object(create_sbmetaltube1_2204(12384, 528), 3);
    add_background_object(create_sbmetaltube3_2206(12384, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12224, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12256, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12288, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12352, 560), 3);
    add_background_object(create_sbwallright_2183(12368, 368), 3);
    add_background_object(create_sbwallright_2183(12368, 432), 3);
    add_background_object(create_sbwallright_2183(12368, 496), 3);
    add_background_object(create_sbbigwall_2161(12032, -8), 3);
    add_background_object(create_sbwallright_2183(12032, 120), 3);
    add_background_object(create_sbbigwall_2161(12288, -8), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 408), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 440), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 472), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 504), 3);
    add_background_object(create_sbbigwall_2161(12544, -8), 3);
    add_background_object(create_sbbigwall_2161(12928, 120), 3);
    add_background_object(create_sbbigwall_2161(12544, 248), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 376), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 344), 3);
    add_background_object(create_sbwallleft_2186(12576, 312), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 312), 3);
    add_background_object(create_sbwallleft_2186(12544, 248), 3);
    add_background_object(create_sbwallleft_2186(12544, 184), 3);
    add_background_object(create_sbceiling2_2163(12416, 120), 3);
    add_background_object(create_sbwallleft_2186(12576, 376), 3);
    add_background_object(create_sbwallleft_2186(12576, 440), 3);
    add_background_object(create_sbwallleft_2186(12576, 504), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 696), 3);
    add_background_object(create_sbwallleft_2186(12576, 688), 3);
    add_background_object(create_sbwallleft_2186(12544, 760), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 728), 3);
    add_background_object(create_sbwall_2160(12288, 824), 3);
    add_background_object(create_sbdeck1_2162(12288, 800), 3);
    add_background_object(create_sbbigwall_2161(12032, 824), 3);
    add_background_object(create_sbdeck1_2162(12160, 800), 3);
    add_background_object(create_sbdeck1_2162(12032, 800), 3);
    add_background_object(create_sbmetaltube2_2205(12064, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12096, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12128, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12160, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12192, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12032, 560), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 560), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 592), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 800), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 824), 3);
    add_background_object(create_sbmetaltube1_2204(12320, 856), 3);
    add_background_object(create_sbmetaltube2_2205(11968, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11808, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11840, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11872, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11904, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11936, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11776, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11744, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11680, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11712, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11520, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11552, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11584, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11616, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11648, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11488, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11328, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11360, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11392, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11424, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11456, 560), 3);
    add_background_object(create_sbmetaltube2_2205(11296, 560), 3);
    add_background_object(create_sbmetaltube4_2207(11264, 560), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 592), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 624), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 656), 3);
    add_background_object(create_sbwallright_2183(11248, 560), 3);
    add_background_object(create_sbwallright_2183(11248, 624), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 800), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 824), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 856), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 888), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 920), 3);
    add_background_object(create_sbwallleft_2186(12032, 888), 3);
    add_background_object(create_sbwallleft_2186(12032, 824), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 816), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 848), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 880), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 912), 3);
    add_background_object(create_sbwallright_2183(11248, 816), 3);
    add_background_object(create_sbwallright_2183(11248, 880), 3);
    add_background_object(create_sbwall_2160(10624, 880), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 952), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 984), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 1144), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 1176), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 944), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 976), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1008), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1040), 3);
    add_background_object(create_sbwallright_2183(11248, 944), 3);
    add_background_object(create_sbwallright_2183(11248, 1008), 3);
    add_background_object(create_sbbigwall_2161(11008, 1072), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1072), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1104), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1136), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1168), 3);
    add_background_object(create_sbwallright_2183(11248, 1072), 3);
    add_background_object(create_sbwallright_2183(11248, 1136), 3);
    add_background_object(create_sbdeck6_2165(11808, 1176), 3);
    add_background_object(create_sbdeck6_2165(11616, 1176), 3);
    add_background_object(create_sbdeck6_2165(11424, 1176), 3);
    add_background_object(create_sbbigwall_2161(11008, 1200), 3);
    add_background_object(create_sbbigwall_2161(11264, 1264), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1200), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 1232), 3);
    add_background_object(create_sbwallright_2183(11248, 1200), 3);
    add_background_object(create_sbsmallwall_2158(11424, 1200), 3);
    add_background_object(create_sbsmallwall_2158(11616, 1200), 3);
    add_background_object(create_sbbigwall_2161(11520, 1264), 3);
    add_background_object(create_sbwall_2160(11136, 1328), 3);
    add_background_object(create_sbsmallwall_2158(11808, 1200), 3);
    add_background_object(create_sbbigwall_2161(11776, 1264), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 1200), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 1232), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 560), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 592), 3);
    add_background_object(create_sbdeck1_2162(11904, 496), 3);
    add_background_object(create_sbwall_2160(11776, 496), 3);
    add_background_object(create_sbdeck1_2162(11768, 496), 3);
    add_background_object(create_sbmetaltube1_2204(11824, 600), 3);
    add_background_object(create_sbmetaltube1_2204(11440, 600), 3);
    add_background_object(create_sbmetaltube1_2204(11440, 568), 3);
    add_background_object(create_sbmetaltube1_2204(11824, 568), 3);
    add_background_object(create_sbmetaltube1_2204(11824, 560), 3);
    add_background_object(create_sbmetaltube1_2204(11440, 560), 3);
    add_background_object(create_sbmetaltube1_2204(12000, 600), 3);
    add_background_object(create_sbwallleft_2186(12032, 952), 3);
    add_background_object(create_sbwall_2160(12160, 952), 3);
    add_background_object(create_sbwall_2160(12032, 1200), 3);
    add_background_object(create_sbwall_2160(12160, 1200), 3);
    add_background_object(create_sbdeck1_2162(12032, 1176), 3);
    add_background_object(create_sbwall_2160(12288, 888), 3);
    add_background_object(create_sbceiling1_2195(12288, 952), 3);
    add_background_object(create_sbceiling1_2195(12416, 888), 3);
    add_background_object(create_sbdeck4_2202(12160, 1144), 3);
    add_background_object(create_sbwallslope4_2201(12184, 1168), 3);
    add_background_object(create_sbwallslope2_2196(12288, 1104), 3);
    add_background_object(create_sbdeck10_2197(12288, 1080), 3);
    add_background_object(create_sbceiling1_2195(12160, 1328), 3);
    add_background_object(create_sbwallslope2_2196(12416, 1040), 3);
    add_background_object(create_sbdeck10_2197(12416, 1016), 3);
    add_background_object(create_sbwall_2160(12416, 1104), 3);
    add_background_object(create_sbwall_2160(12032, 1264), 3);
    add_background_object(create_sbwall_2160(12032, 1328), 3);
    add_background_object(create_sbceiling1_2195(12288, 1264), 3);
    add_background_object(create_sbwall_2160(12160, 1264), 3);
    add_background_object(create_sbwall_2160(12288, 1200), 3);
    add_background_object(create_sbceiling1_2195(12416, 1200), 3);
    add_background_object(create_sbwall_2160(12416, 1136), 3);
    add_background_object(create_sbwall_2160(12544, 1040), 3);
    add_background_object(create_sbwallslope6_2179(12544, 1008), 3);
    add_background_object(create_sbceiling1_2195(12544, 1136), 3);
    add_background_object(create_sbwall_2160(12544, 1072), 3);
    add_background_object(create_sbwall_2160(13056, 1008), 3);
    add_background_object(create_sbwall_2160(12928, 1008), 3);
    add_background_object(create_shipthrusterend_2099(10912, 1152), 3);
    add_background_object(create_shipthrusterend_2099(10912, 1024), 3);
    add_background_object(create_shipthrusterend_2099(10912, 1280), 3);
    add_background_object(create_sbwallleft_2186(11008, 944), 3);
    add_background_object(create_sbwallleft_2186(11008, 1008), 3);
    add_background_object(create_sbwallleft_2186(11008, 1072), 3);
    add_background_object(create_sbwallleft_2186(11008, 1136), 3);
    add_background_object(create_sbwallleft_2186(11008, 1200), 3);
    add_background_object(create_sbwallleft_2186(11008, 1264), 3);
    add_background_object(create_sbwall_2160(11008, 1328), 3);
    add_background_object(create_sbwallleft_2186(11008, 1328), 3);
    add_background_object(create_sbceiling2_2163(10896, 944), 3);
    add_background_object(create_sbdeck1_2162(12800, 984), 3);
    add_background_object(create_sbbigwall_2161(12544, 560), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 568), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 600), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 632), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 664), 3);
    add_background_object(create_ship32_2167(8728, 88), 3);
    add_background_object(create_ship34_2168(9368, 88), 3);
    add_background_object(create_ship35_2169(8824, 88), 3);
    add_background_object(create_ship36_2170(8824, 248), 3);
    add_background_object(create_ship33_2171(8728, 248), 3);
    add_background_object(create_ship37_2172(9368, 248), 3);
    add_background_object(create_quickbackdrop7_2173(8840, 248), 3);
    add_background_object(create_quickbackdrop8_2174(8840, 88), 3);
    add_background_object(create_ship35_2169(9080, 88), 3);
    add_background_object(create_ship36_2170(9080, 248), 3);
    add_background_object(create_quickbackdrop7_2173(9096, 248), 3);
    add_background_object(create_quickbackdrop8_2174(9096, 88), 3);
    add_background_object(create_ship35_2169(9352, 88), 3);
    add_background_object(create_ship36_2170(9352, 248), 3);
    add_background_object(create_blimpcable2_2149(9360, 88), 3);
    add_background_object(create_blimpcable2_2149(9376, 152), 3);
    add_background_object(create_blimpcable2_2149(9392, 216), 3);
    add_background_object(create_blimpcable2_2149(9408, 280), 3);
    add_background_object(create_blimpcable2_2149(9424, 344), 3);
    add_background_object(create_blimpcable2_2149(8832, 88), 3);
    add_background_object(create_blimpcable2_2149(8848, 152), 3);
    add_background_object(create_blimpcable2_2149(8864, 216), 3);
    add_background_object(create_blimpcable2_2149(8880, 280), 3);
    add_background_object(create_blimpcable2_2149(8896, 344), 3);
    add_background_object(create_blimpcable2_2149(9088, 88), 3);
    add_background_object(create_blimpcable2_2149(9104, 152), 3);
    add_background_object(create_blimpcable2_2149(9120, 216), 3);
    add_background_object(create_blimpcable2_2149(9136, 280), 3);
    add_background_object(create_blimpcable2_2149(9152, 344), 3);
    add_background_object(create_blimpcable2_2149(8912, 408), 3);
    add_background_object(create_blimpcable3_2157(8824, 408), 3);
    add_background_object(create_blimpcable2_2149(9168, 408), 3);
    add_background_object(create_blimpcable3_2157(9080, 408), 3);
    add_background_object(create_blimpcable3_2157(9352, 408), 3);
    add_background_object(create_blimpcable2_2149(8928, 472), 3);
    add_background_object(create_blimpcable2_2149(8944, 536), 3);
    add_background_object(create_blimpcable2_2149(8960, 600), 3);
    add_background_object(create_blimpcable2_2149(8976, 664), 3);
    add_background_object(create_blimpcable2_2149(8992, 728), 3);
    add_background_object(create_blimpcable2_2149(9000, 760), 3);
    add_background_object(create_sbdeck7_2190(9000, 824), 3);
    add_background_object(create_sbdeck8_2185(9024, 824), 3);
    add_background_object(create_blimpcable3_2157(9080, 472), 3);
    add_background_object(create_blimpcable3_2157(9080, 536), 3);
    add_background_object(create_blimpcable3_2157(9080, 600), 3);
    add_background_object(create_blimpcable3_2157(9080, 664), 3);
    add_background_object(create_blimpcable3_2157(9080, 728), 3);
    add_background_object(create_blimpcable2_2149(9184, 472), 3);
    add_background_object(create_blimpcable3_2157(8824, 472), 3);
    add_background_object(create_blimpcable3_2157(8824, 536), 3);
    add_background_object(create_blimpcable3_2157(8824, 600), 3);
    add_background_object(create_blimpcable3_2157(8824, 664), 3);
    add_background_object(create_blimpcable3_2157(8824, 728), 3);
    add_background_object(create_blimpcable1_2083(8808, 88), 3);
    add_background_object(create_blimpcable1_2083(8792, 152), 3);
    add_background_object(create_blimpcable1_2083(8776, 216), 3);
    add_background_object(create_blimpcable1_2083(8760, 280), 3);
    add_background_object(create_blimpcable1_2083(8744, 344), 3);
    add_background_object(create_blimpcable1_2083(8728, 408), 3);
    add_background_object(create_blimpcable1_2083(8712, 472), 3);
    add_background_object(create_blimpcable1_2083(8664, 664), 3);
    add_background_object(create_blimpcable1_2083(8648, 728), 3);
    add_background_object(create_blimpcable1_2083(8632, 792), 3);
    add_background_object(create_sbwall_2160(13312, 816), 3);
    add_background_object(create_sbwall_2160(13312, 752), 3);
    add_background_object(create_sbwallleft_2186(13312, 368), 3);
    add_background_object(create_sbwallleft_2186(13312, 752), 3);
    add_background_object(create_sbwallleft_2186(13312, 816), 3);
    add_background_object(create_sbwallleft_2186(13312, 944), 3);
    add_background_object(create_sbwall_2160(13184, 1008), 3);
    add_background_object(create_sbdeck1_2162(12928, 984), 3);
    add_background_object(create_sbdeck1_2162(13056, 984), 3);
    add_background_object(create_sbdeck1_2162(13184, 984), 3);
    add_background_object(create_sbwallright_2183(13504, 752), 3);
    add_background_object(create_sbwallright_2183(13504, 816), 3);
    add_background_object(create_sbwall_2160(13056, 1072), 3);
    add_background_object(create_sbwall_2160(12928, 1072), 3);
    add_background_object(create_sbwall_2160(13184, 1072), 3);
    add_background_object(create_sbwallright_2183(12800, 824), 3);
    add_background_object(create_sbwallright_2183(12800, 760), 3);
    add_background_object(create_sbwallright_2183(12800, 688), 3);
    add_background_object(create_sbwallright_2183(12800, 624), 3);
    add_background_object(create_sbwallright_2183(12800, 568), 3);
    add_background_object(create_sbwallright_2183(12800, 504), 3);
    add_background_object(create_sbwallright_2183(12800, 440), 3);
    add_background_object(create_sbwallright_2183(12800, 376), 3);
    add_background_object(create_sbwallright_2183(12800, 312), 3);
    add_background_object(create_sbbigwall2_2159(13056, -8), 3);
    add_background_object(create_sbwall_2160(12544, 120), 3);
    add_background_object(create_sbwall_2160(13184, 120), 3);
    add_background_object(create_sbwallright_2183(13312, 120), 3);
    add_background_object(create_sbwallright_2183(13312, 56), 3);
    add_background_object(create_sbwallright_2183(13312, -8), 3);
    add_background_object(create_sbmetaltube1_2204(12544, 536), 3);
    add_background_object(create_sbwallleft_2186(12576, 624), 3);
    add_background_object(create_sbwallleft_2186(12576, 560), 3);
    add_background_object(create_sbmetaltube2_2205(12576, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12608, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12640, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12672, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12704, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12736, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12768, 728), 3);
    add_background_object(create_sbmetaltube2_2205(12784, 728), 3);
    add_background_object(create_sbwall_2160(12672, 1072), 3);
    add_background_object(create_sbwall_2160(12800, 1072), 3);
    add_background_object(create_sbbigwall2_2159(12672, 120), 3);
    add_background_object(create_sbbigwall2_2159(12800, -8), 3);
    add_background_object(create_sbsmallwall_2158(13440, 752), 3);
    add_background_object(create_sbsmallwall_2158(13440, 816), 3);
    add_background_object(create_sbwallright_2183(12800, 248), 3);
    add_background_object(create_sbwall_2160(13184, 184), 3);
    add_background_object(create_sbwallslope1_2187(13312, 184), 3);
    add_background_object(create_sbdeck9_2188(13312, 160), 3);
    add_background_object(create_sbdeck8_2185(13440, 224), 3);
    add_background_object(create_sbwall_2160(13312, 560), 3);
    add_background_object(create_sbwallleft_2186(13312, 560), 3);
    add_background_object(create_sbwall_2160(13312, 496), 3);
    add_background_object(create_sbwallleft_2186(13312, 496), 3);
    add_background_object(create_sbwall_2160(13312, 432), 3);
    add_background_object(create_sbwallleft_2186(13312, 432), 3);
    add_background_object(create_sbdeck8_2185(13440, 344), 3);
    add_background_object(create_sbwallright_2183(13440, 432), 3);
    add_background_object(create_sbwallright_2183(13440, 368), 3);
    add_background_object(create_sbwallright_2183(13440, 496), 3);
    add_background_object(create_sbdeck7walkthru_2181(13296, 344), 3);
    add_background_object(create_sbdeck1_2162(13312, 344), 3);
    add_background_object(create_sbwall_2160(12544, 824), 3);
    add_background_object(create_sbwall_2160(12672, 824), 3);
    add_background_object(create_sbwall_2160(12672, 760), 3);
    add_background_object(create_sbdeck6_2165(12736, 984), 3);
    add_background_object(create_sbdeck6_2165(12672, 1072), 3);
    add_background_object(create_sbdeck8_2185(12664, 984), 3);
    add_background_object(create_sbwallright_2183(12672, 1008), 3);
    add_background_object(create_sbwallleft_2186(12736, 1008), 3);
    add_background_object(create_sbdeck5_2176(12544, 984), 3);
    add_background_object(create_sbwallright_2183(12672, 1040), 3);
    add_background_object(create_sbwallleft_2186(12736, 1040), 3);
    add_background_object(create_sbgrapplerrope_2302(12904, 728), 3);
    add_background_object(create_sbgrapplerrope_2302(13208, 728), 3);
    add_background_object(create_sbceiling2_2163(10368, 624), 3);
    add_background_object(create_sbbigwall_2161(10496, 560), 3);
    add_background_object(create_sbdeck1_2162(10496, 856), 3);
    add_background_object(create_sbdeck1_2162(10624, 856), 3);
    add_background_object(create_sbwall_2160(10752, 880), 3);
    add_background_object(create_sbdeck1_2162(10752, 856), 3);
    add_background_object(create_sbwall_2160(10880, 880), 3);
    add_background_object(create_sbdeck1_2162(10880, 856), 3);
    add_background_object(create_sbceiling2_2163(10624, 688), 3);
    add_background_object(create_sbdeck1_2162(11136, 792), 3);
    add_background_object(create_sbwallslope2_2196(11008, 816), 3);
    add_background_object(create_sbdeck10_2197(11008, 792), 3);
    add_background_object(create_sbwall_2160(11008, 880), 3);
    add_background_object(create_sbmetaltube1_2204(11264, 792), 3);
    add_background_object(create_sbmetaltube3_2206(11264, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11232, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11200, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11168, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11136, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11104, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11072, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11040, 688), 3);
    add_background_object(create_sbmetaltube2_2205(11008, 688), 3);
    add_background_object(create_sbwallright_2183(11008, 688), 3);
    add_background_object(create_sbmetaltube1_2204(10592, 824), 3);
    add_background_object(create_sbmetaltube4_2207(10592, 792), 3);
    add_background_object(create_sbmetaltube2_2205(10624, 792), 3);
    add_background_object(create_sbrotorbladetunnel_2192(10432, 872), 3);
    add_background_object(create_sbwallright_2183(10416, 880), 3);
    add_background_object(create_sbwallleft_2186(10496, 880), 3);
    add_background_object(create_sbmetaltube2_2205(13664, 976), 3);
    add_background_object(create_sbmetaltube2_2205(13696, 976), 3);
    add_background_object(create_sbmetaltube2_2205(13728, 976), 3);
    add_background_object(create_sbmetaltube2_2205(13760, 976), 3);
    add_object(create_redspringright_458(9616, 800), 3);
    add_object(create_objectjumppad_549(10112, 784), 3);
    add_object(create_objectjumppad_549(10224, 600), 3);
    add_object(create_objectjumppad_549(9744, 600), 3);
    add_object(create_objectjumppad_549(9856, 784), 3);
    add_object(create_objectpetal_319(6329, 897), 3);
    add_object(create_objectpetal_319(6313, 881), 3);
    add_object(create_objectpetal_319(6297, 897), 3);
    add_object(create_playerstartingpoint_375(149, 469), 3);
    add_object(create_enemymagnetizerhand_2313(5976, -292), 3);
    add_object(create_enemymagnetizerline_2314(5976, -256), 3);
    add_object(create_enemymagnetizer_2315(5976, -293), 3);
    add_object(create_enemymagnetizercrate_2316(5976, -176), 3);
    add_object(create_levelsbplatform1_2109(80, 552), 3);
    add_object(create_levelsbplatformflame1_2110(79, 570), 3);
    add_object(create_switchdoor_2112(12784, 856), 3);
    add_object(create_switchplatform_2113(12712, 1016), 3);
    add_object(create_gimmickcannonbase_2212(14064, 848), 3);
    add_object(create_gimmickcannonbase2_2217(14056, 848), 3);
    add_object(create_gimmickcannon_2213(14064, 848), 3);
    add_object(create_enemyhoppermkii_2214(4491, 248), 3);
    add_object(create_enemylimiter_367(4357, 226), 3);
    add_object(create_breakablefloor1_2317(-416, 1064), 3);
    add_object(create_breakablefloor2_2318(-352, 1064), 3);
    add_object(create_playerassist_2223(14224, 904), 3);
    add_object(create_levelsbplatform1_2109(304, 584), 3);
    add_object(create_levelsbplatformflame1_2110(303, 602), 3);
    add_object(create_levelsbplatform1_2109(552, 616), 3);
    add_object(create_levelsbplatformflame1_2110(551, 634), 3);
    add_object(create_levelsbplatform1_2109(784, 664), 3);
    add_object(create_levelsbplatformflame1_2110(783, 682), 3);
    add_object(create_gimmickcannonbase_2212(14064, 720), 3);
    add_object(create_gimmickcannonbase2_2217(14056, 720), 3);
    add_object(create_gimmickcannon_2213(14064, 720), 3);
    add_object(create_playerassistcopilot_2234(14222, 904), 3);
    add_object(create_enemylimiter_367(1445, 714), 3);
    add_object(create_enemylimiter_367(1941, 714), 3);
    add_object(create_enemyrotorbladespikes_2218(6623, 1040), 3);
    add_object(create_enemyrotorblade_2219(6624, 1040), 3);
    add_object(create_enemyspawntube_2209(6624, 1052), 3);
    add_object(create_objectcrystal_296(1813, 658), 3);
    add_object(create_objectcrystal_296(1789, 658), 3);
    add_object(create_objectcrystal_296(1765, 658), 3);
    add_object(create_objectcrystal_296(1725, 658), 3);
    add_object(create_objectcrystal_296(1701, 658), 3);
    add_object(create_objectcrystal_296(1677, 658), 3);
    add_object(create_objectcrystal_296(1637, 658), 3);
    add_object(create_objectcrystal_296(1613, 658), 3);
    add_object(create_objectcrystal_296(1589, 658), 3);
    add_object(create_layerchangeswitch2_1255(7688, -152), 3);
    add_object(create_enemylimiter_367(4573, 226), 3);
    add_object(create_enemylimiter_367(1909, 714), 3);
    add_object(create_enemylimiter_367(1477, 714), 3);
    add_object(create_enemyslime_759(1711, 717), 3);
    add_object(create_enemyslime_759(1855, 717), 3);
    add_object(create_gimmickfan_2235(2224, 808), 3);
    add_object(create_gimmickfan_2235(2112, 808), 3);
    add_object(create_gimmickfan_2235(2000, 808), 3);
    add_object(create_gimmickfan_2235(3904, 1512), 3);
    add_object(create_gimmickfan_2235(4032, 1512), 3);
    add_object(create_yellowspringupright_450(3840, 1456), 3);
    add_object(create_gimmickfan_2235(3904, 1096), 3);
    add_object(create_gimmickfan_2235(4032, 1096), 3);
    add_object(create_gimmickfan_2235(3904, 696), 3);
    add_object(create_gimmickfan_2235(4032, 696), 3);
    add_object(create_enemydronelaser_2141(-168, 660), 3);
    add_object(create_sbloop2_2225(3584, 1328), 3);
    add_object(create_sbloop3_2226(3504, 1264), 3);
    add_object(create_sbloop5_2238(3520, 1264), 3);
    add_object(create_sbloop5_2238(3520, 1328), 3);
    add_object(create_sbloop5_2238(3520, 1392), 3);
    add_object(create_sbloop3_2226(3504, 1328), 3);
    add_object(create_sbloop3_2226(3504, 1392), 3);
    add_object(create_layerchangeto0_422(3408, 1280), 3);
    add_object(create_layerchangeto0_422(3408, 1336), 3);
    add_object(create_layerchangeto0_422(3408, 1392), 3);
    add_object(create_layerchangeswitch_421(3480, 376), 3);
    add_object(create_layerchangeswitch_421(3480, 440), 3);
    add_object(create_monitorrings_424(4288, 144), 3);
    add_object(create_enemylimiter_367(4693, 226), 3);
    add_object(create_enemyhoppermkii_2214(4891, 248), 3);
    add_object(create_objectcrystal_296(3813, 1434), 3);
    add_object(create_objectcrystal_296(3781, 1434), 3);
    add_object(create_objectcrystal_296(3749, 1434), 3);
    add_object(create_objectcrystal_296(3717, 1434), 3);
    add_object(create_objectcrystal_296(3845, 1434), 3);
    add_object(create_objectcrystal_296(3685, 1434), 3);
    add_object(create_objectcrystal_296(3453, 1434), 3);
    add_object(create_objectcrystal_296(3421, 1434), 3);
    add_object(create_objectcrystal_296(3389, 1434), 3);
    add_object(create_objectcrystal_296(3357, 1434), 3);
    add_object(create_objectcrystal_296(3485, 1434), 3);
    add_object(create_objectcrystal_296(3325, 1434), 3);
    add_object(create_objectcrystal_296(3293, 1434), 3);
    add_object(create_objectcrystal_296(3261, 1434), 3);
    add_object(create_objectcrystal_296(3229, 1434), 3);
    add_object(create_objectcrystal_296(3605, 1234), 3);
    add_object(create_objectcrystal_296(3605, 1170), 3);
    add_object(create_objectcrystal_296(3605, 1106), 3);
    add_object(create_objectcrystal_296(3605, 1042), 3);
    add_object(create_objectcrystal_296(3605, 978), 3);
    add_object(create_objectcrystal_296(3605, 914), 3);
    add_object(create_objectcrystal_296(3605, 850), 3);
    add_object(create_objectcrystal_296(3605, 786), 3);
    add_object(create_objectcrystal_296(3605, 722), 3);
    add_object(create_objectcrystal_296(3605, 658), 3);
    add_object(create_objectcrystal_296(3605, 594), 3);
    add_object(create_objectcrystal_296(3605, 1298), 3);
    add_object(create_enemylimiter_367(5005, 1058), 3);
    add_object(create_enemypelletizer_2319(1248, 563), 3);
    add_object(create_enemypelletizer_2319(4632, 147), 3);
    add_object(create_enemypelletizer_2319(2424, 371), 3);
    add_object(create_enemypelletizer_2319(2808, 459), 3);
    add_object(create_gimmickchainwallmaskdown_2320(4992, 463), 3);
    add_object(create_hazardspikesleft_2131(5520, 528), 3);
    add_object(create_hazardspikesleft_2131(5520, 496), 3);
    add_object(create_hazardspikesleft_2131(5520, 464), 3);
    add_object(create_hazardspikesleft_2131(5520, 368), 3);
    add_object(create_gimmickcrusherplatform_2321(5792, 256), 3);
    add_object(create_gimmickcrusherplatform_2321(6720, 752), 3);
    add_object(create_gimmickcrusherplatform_2321(5760, 656), 3);
    add_object(create_gimmickcrusherplatform_2321(6208, 344), 3);
    add_object(create_enemylimiter_367(5133, 322), 3);
    add_object(create_enemylimiter_367(5421, 2), 3);
    add_object(create_gimmickchainwallmaskup_2322(5120, 912), 3);
    add_object(create_gimmickchainwallmaskup_2322(5120, 912), 3);
    add_object(create_gimmickchainwallmaskup_2322(5408, 912), 3);
    add_object(create_gimmickchainwallmaskup_2322(5408, 912), 3);
    add_object(create_enemylimiter_367(5805, 138), 3);
    add_object(create_enemylimiter_367(6733, 522), 3);
    add_object(create_enemylimiter_367(5773, 522), 3);
    add_object(create_enemylimiter_367(6221, 138), 3);
    add_object(create_hazardspikesleft_2131(5520, 432), 3);
    add_object(create_hazardspikesleft_2131(5520, 400), 3);
    add_object(create_monitorcrystals_341(6768, 272), 3);
    add_object(create_monitorrings_424(6864, 592), 3);
    add_object(create_shipplatform2_2107(6768, 624), 3);
    add_object(create_laddertop_374(4172, 199), 3);
    add_object(create_shipplatform2_2107(3792, 344), 3);
    add_object(create_shipplatform2_2107(4016, 344), 3);
    add_object(create_yellowspringup_451(5504, 904), 3);
    add_object(create_gimmickchainwallmaskdown_2320(5264, 463), 3);
    add_object(create_gimmickchainwallmaskdown_2320(5264, 463), 3);
    add_object(create_enemylimiter_367(5277, 1058), 3);
    add_object(create_shipplatform2_2107(5888, 280), 3);
    add_object(create_laddertop_374(6036, 303), 3);
    add_object(create_gimmickcrusherplatform_2321(6464, 848), 3);
    add_object(create_enemylimiter_367(6477, 658), 3);
    add_object(create_gimmickcrusherplatform_2321(6952, 752), 3);
    add_object(create_gimmickcrusherplatform_2321(7048, 752), 3);
    add_object(create_gimmickcrusherplatform_2321(7144, 752), 3);
    add_object(create_enemylimiter_367(6965, 642), 3);
    add_object(create_enemylimiter_367(7061, 642), 3);
    add_object(create_enemylimiter_367(7157, 642), 3);
    add_object(create_shipplatform2_2107(5552, 680), 3);
    add_object(create_enemypelletizer_2319(5336, 779), 3);
    add_object(create_objectcodec_371(5330, 189), 3);
    add_object(create_objectcrystal_296(5277, 274), 3);
    add_object(create_objectcrystal_296(5309, 290), 3);
    add_object(create_objectcrystal_296(5341, 306), 3);
    add_object(create_objectcrystal_296(5373, 322), 3);
    add_object(create_enemyslime_759(5983, 669), 3);
    add_object(create_enemylimiter_367(6141, 666), 3);
    add_object(create_enemylimiter_367(6109, 666), 3);
    add_object(create_enemylimiter_367(5877, 666), 3);
    add_object(create_enemylimiter_367(5845, 666), 3);
    add_object(create_shipplatform2_2107(6528, 776), 3);
    add_object(create_shipplatform2_2107(6512, 776), 3);
    add_object(create_monitormetalshield_346(3408, 1080), 3);
    add_object(create_enemylimiter_367(7301, 986), 3);
    add_object(create_enemylimiter_367(6549, 986), 3);
    add_object(create_objectcrystal_296(6805, 986), 3);
    add_object(create_objectcrystal_296(6845, 986), 3);
    add_object(create_objectcrystal_296(6885, 986), 3);
    add_object(create_objectcrystal_296(6925, 986), 3);
    add_object(create_objectcrystal_296(6965, 986), 3);
    add_object(create_objectcrystal_296(7005, 986), 3);
    add_object(create_objectcrystal_296(7045, 986), 3);
    add_object(create_monitorbomb_582(6288, 840), 3);
    add_object(create_breakablefloor1_2317(6336, 872), 3);
    add_object(create_breakablefloor2_2318(6272, 872), 3);
    add_object(create_gimmickfan_2235(7616, 968), 3);
    add_object(create_gimmickfan_2235(7504, 968), 3);
    add_object(create_gimmickfan_2235(7504, 552), 3);
    add_object(create_gimmickfan_2235(7616, 552), 3);
    add_object(create_gimmickfan_2235(8640, 968), 3);
    add_object(create_gimmickfan_2235(8512, 968), 3);
    add_object(create_hazardspikesup_2129(7680, 336), 3);
    add_object(create_hazardspikesup_2129(7712, 336), 3);
    add_object(create_hazardspikesup_2129(7744, 336), 3);
    add_object(create_hazardspikesup_2129(7776, 336), 3);
    add_object(create_hazardspikesup_2129(7808, 336), 3);
    add_object(create_hazardspikesup_2129(7840, 336), 3);
    add_object(create_hazardspikesup_2129(7872, 336), 3);
    add_object(create_hazardspikesup_2129(7904, 336), 3);
    add_object(create_gimmickfan_2235(8896, 968), 3);
    add_object(create_gimmickfan_2235(8768, 968), 3);
    add_object(create_gimmickcrusherplatform_2321(9648, 392), 3);
    add_object(create_gimmickcrusherplatform_2321(9744, 392), 3);
    add_object(create_enemylimiter_367(10013, 298), 3);
    add_object(create_enemylimiter_367(10109, 298), 3);
    add_object(create_gimmickcrusherplatform_2321(10000, 392), 3);
    add_object(create_gimmickcrusherplatform_2321(10096, 392), 3);
    add_object(create_enemylimiter_367(9661, 298), 3);
    add_object(create_enemylimiter_367(9757, 298), 3);
    add_object(create_shipplatform2_2107(9216, 672), 3);
    add_object(create_shipplatform2_2107(9344, 672), 3);
    add_object(create_gimmickcrusherplatform_2321(9664, 832), 3);
    add_object(create_enemylimiter_367(9677, 682), 3);
    add_object(create_enemylimiter_367(9581, 682), 3);
    add_object(create_laddertop_374(9196, 567), 3);
    add_object(create_yellowspringleft_453(9456, 640), 3);
    add_object(create_objectpetal_319(9265, 649), 3);
    add_object(create_objectpetal_319(9329, 649), 3);
    add_object(create_objectpetal_319(9393, 649), 3);
    add_object(create_enemyhoppermkii_2214(2459, 760), 3);
    add_object(create_enemylimiter_367(2309, 738), 3);
    add_object(create_enemylimiter_367(2597, 738), 3);
    add_object(create_yellowspringupright_450(2576, 792), 3);
    add_object(create_yellowspringdown_454(2688, 624), 3);
    add_object(create_yellowspringdown_454(2720, 624), 3);
    add_object(create_yellowspringdown_454(2752, 624), 3);
    add_object(create_yellowspringdown_454(2656, 624), 3);
    add_object(create_breakablefloor1_2317(9600, 792), 3);
    add_object(create_enemylimiter_367(10205, 298), 3);
    add_object(create_gimmickcrusherplatform_2321(10192, 392), 3);
    add_object(create_redspringup_457(9824, 864), 3);
    add_object(create_redspringup_457(9792, 864), 3);
    add_object(create_shipplatform2_2107(9752, 416), 3);
    add_object(create_hazardspikesup_2129(9856, 656), 3);
    add_object(create_hazardspikesup_2129(9888, 656), 3);
    add_object(create_hazardspikesup_2129(9920, 656), 3);
    add_object(create_hazardspikesup_2129(9952, 656), 3);
    add_object(create_gimmickcrusherplatform_2321(9568, 768), 3);
    add_object(create_hazardspikesup_2129(9984, 656), 3);
    add_object(create_hazardspikesup_2129(10016, 656), 3);
    add_object(create_hazardspikesup_2129(10048, 656), 3);
    add_object(create_hazardspikesup_2129(10080, 656), 3);
    add_object(create_objectcrystal_296(8549, 866), 3);
    add_object(create_objectcrystal_296(8613, 866), 3);
    add_object(create_objectcrystal_296(8437, 826), 3);
    add_object(create_objectcrystal_296(8317, 770), 3);
    add_object(create_objectcrystal_296(8381, 802), 3);
    add_object(create_objectcrystal_296(8493, 858), 3);
    add_object(create_objectcrystal_296(8685, 866), 3);
    add_object(create_objectcrystal_296(8749, 850), 3);
    add_object(create_objectcrystal_296(8805, 818), 3);
    add_object(create_objectcrystal_296(8861, 786), 3);
    add_object(create_objectcrystal_296(8925, 770), 3);
    add_object(create_levelsbplatform1_2109(8824, 376), 3);
    add_object(create_levelsbplatformflame1_2110(8823, 394), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbar_2323(10472, 288), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2324(10497, 292), 3);
    add_object(create_monitorcrystals_341(7344, 888), 3);
    add_object(create_levelsbmovingblock1_2325(12416, 336), 3);
    add_object(create_levelsbplatform1_2109(8560, 328), 3);
    add_object(create_levelsbplatformflame1_2110(8559, 346), 3);
    add_object(create_levelsbplatform1_2109(8320, 288), 3);
    add_object(create_levelsbplatformflame1_2110(8319, 306), 3);
    add_object(create_enemyspawntube_2209(10912, 252), 3);
    add_object(create_enemydrone_2237(10912, 248), 3);
    add_object(create_hazardspikesup_2129(11008, 464), 3);
    add_object(create_hazardspikesup_2129(11040, 464), 3);
    add_object(create_hazardspikesup_2129(11072, 464), 3);
    add_object(create_hazardspikesup_2129(11104, 464), 3);
    add_object(create_hazardspikesup_2129(11136, 464), 3);
    add_object(create_hazardspikesup_2129(11168, 464), 3);
    add_object(create_hazardspikesup_2129(11264, 464), 3);
    add_object(create_hazardspikesup_2129(11296, 464), 3);
    add_object(create_hazardspikesup_2129(11328, 464), 3);
    add_object(create_hazardspikesup_2129(11360, 464), 3);
    add_object(create_hazardspikesup_2129(11392, 464), 3);
    add_object(create_hazardspikesup_2129(11424, 464), 3);
    add_object(create_hazardspikesup_2129(11456, 464), 3);
    add_object(create_hazardspikesup_2129(11488, 464), 3);
    add_object(create_hazardspikesup_2129(11520, 464), 3);
    add_object(create_gimmickswingspawner1_835(11496, 280), 3);
    add_object(create_gimmickswingspawner2_2326(11888, 280), 3);
    add_object(create_hazardspikesup_2129(11552, 464), 3);
    add_object(create_hazardspikesup_2129(11584, 464), 3);
    add_object(create_hazardspikesup_2129(11616, 464), 3);
    add_object(create_hazardspikesup_2129(11648, 464), 3);
    add_object(create_hazardspikesup_2129(11680, 464), 3);
    add_object(create_enemyspawntube_2209(10688, 252), 3);
    add_object(create_enemydrone_2237(10688, 272), 3);
    add_object(create_hazardspikesup_2129(11712, 464), 3);
    add_object(create_hazardspikesup_2129(11744, 464), 3);
    add_object(create_hazardspikesup_2129(11776, 464), 3);
    add_object(create_hazardspikesup_2129(11808, 464), 3);
    add_object(create_hazardspikesup_2129(11840, 464), 3);
    add_object(create_hazardspikesup_2129(11872, 464), 3);
    add_object(create_hazardspikesup_2129(11904, 464), 3);
    add_object(create_hazardspikesup_2129(11936, 464), 3);
    add_object(create_hazardspikesup_2129(12032, 464), 3);
    add_object(create_hazardspikesup_2129(12064, 464), 3);
    add_object(create_hazardspikesup_2129(11968, 464), 3);
    add_object(create_hazardspikesup_2129(12000, 464), 3);
    add_object(create_hazardspikesup_2129(12128, 464), 3);
    add_object(create_hazardspikesup_2129(12160, 464), 3);
    add_object(create_hazardspikesup_2129(12096, 464), 3);
    add_object(create_monitormetalshield_346(12192, 464), 3);
    add_object(create_breakablefloor1_2317(12416, 800), 3);
    add_object(create_breakablefloor2_2318(12480, 800), 3);
    add_object(create_gimmickchainwallmaskup_2322(12336, 800), 3);
    add_object(create_enemylimiter_367(12349, 482), 3);
    add_object(create_breakablefloor1_2317(12480, 848), 3);
    add_object(create_breakablefloor2_2318(12416, 848), 3);
    add_object(create_levelsbmovingblock1_2325(11872, 800), 3);
    add_object(create_levelsbmovingblock1_2325(11680, 808), 3);
    add_object(create_levelsbmovingblock1_2325(11488, 808), 3);
    add_object(create_levelsbmovingblock1_2325(11296, 792), 3);
    add_object(create_breakablefloor1_2317(11872, 1176), 3);
    add_object(create_breakablefloor2_2318(11936, 1176), 3);
    add_object(create_breakablefloor1_2317(11680, 1176), 3);
    add_object(create_breakablefloor2_2318(11744, 1176), 3);
    add_object(create_breakablefloor1_2317(11488, 1176), 3);
    add_object(create_breakablefloor2_2318(11552, 1176), 3);
    add_object(create_breakablefloor1_2317(11296, 1176), 3);
    add_object(create_breakablefloor2_2318(11360, 1176), 3);
    add_object(create_breakablefloor1_2317(11296, 1224), 3);
    add_object(create_breakablefloor2_2318(11360, 1224), 3);
    add_object(create_breakablefloor1_2317(11872, 1224), 3);
    add_object(create_breakablefloor2_2318(11936, 1224), 3);
    add_object(create_breakablefloor1_2317(11680, 1224), 3);
    add_object(create_breakablefloor2_2318(11744, 1224), 3);
    add_object(create_breakablefloor1_2317(11488, 1224), 3);
    add_object(create_breakablefloor2_2318(11552, 1224), 3);
    add_object(create_enemylimiter_367(11853, 482), 3);
    add_object(create_gimmickchainwallmaskup_2322(11456, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2322(11456, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2322(11840, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2322(11840, 1144), 3);
    add_object(create_enemylimiter_367(11469, 482), 3);
    add_object(create_minibossrailing_941(13320, 296), 3);
    add_object(create_minibossrailing_941(13320, 248), 3);
    add_object(create_minibossbarrier_942(13312, 296), 3);
    add_object(create_minibossbarrier_942(13312, 248), 3);
    add_object(create_bossgrapplerarmleft_2327(13024, 448), 3);
    add_object(create_bossgrapplerarmleft_2327(13000, 448), 3);
    add_object(create_bossgrapplerarmleft_2327(12976, 448), 3);
    add_object(create_bossgrapplerarmleft_2327(12952, 448), 3);
    add_object(create_bossgrapplerarmright_2328(13120, 448), 3);
    add_object(create_bossgrapplerarmright_2328(13144, 448), 3);
    add_object(create_bossgrapplerarmright_2328(13168, 448), 3);
    add_object(create_bossgrapplerarmright_2328(13192, 448), 3);
    add_object(create_bossgrapplerhandright_2329(13215, 448), 3);
    add_object(create_bossgrapplerhandleft_2330(12928, 448), 3);
    add_object(create_bossgrappler_2331(13072, 448), 3);
    add_object(create_monitorrings_424(13664, 848), 3);
    add_object(create_monitorrings_424(13632, 848), 3);
    add_object(create_objectpetal_319(12481, 505), 3);
    add_object(create_objectpetal_319(12481, 569), 3);
    add_object(create_objectpetal_319(12481, 633), 3);
    add_object(create_enemyrotorbladespikes_2218(10463, 888), 3);
    add_object(create_enemyrotorblade_2219(10464, 888), 3);
    add_object(create_enemyspawntube_2209(10464, 900), 3);
    add_object(create_enemylimiter_367(10117, 834), 3);
    add_object(create_enemylimiter_367(10613, 834), 3);
    add_object(create_enemyslime_759(10847, 845), 3);
    add_object(create_enemylimiter_367(10677, 834), 3);
    add_object(create_enemylimiter_367(10709, 834), 3);
    add_object(create_enemylimiter_367(10981, 834), 3);
    add_object(create_enemylimiter_367(11013, 834), 3);
    add_object(create_monitorearthshield_343(10624, 824), 3);
    add_object(create_objectcrystal_296(11157, 762), 3);
    add_object(create_objectcrystal_296(11189, 762), 3);
    add_object(create_objectcrystal_296(11229, 762), 3);
    add_object(create_objectcrystal_296(11261, 762), 3);
    add_object(create_objectcrystal_296(12237, 1138), 3);
    add_object(create_objectcrystal_296(12285, 1114), 3);
    add_object(create_objectcrystal_296(12333, 1090), 3);
    add_object(create_objectcrystal_296(12381, 1066), 3);
    add_object(create_objectcrystal_296(12429, 1042), 3);
    add_object(create_objectcrystal_296(12477, 1018), 3);
    add_object(create_objectcrystal_296(12525, 994), 3);
    add_object(create_objectcrystal_296(12573, 970), 3);
    add_object(create_objectcrystal_296(9869, 346), 3);
    add_object(create_objectcrystal_296(9909, 346), 3);
    add_object(create_objectcrystal_296(9909, 386), 3);
    add_object(create_objectcrystal_296(9869, 386), 3);
    add_object(create_objectcrystal_296(11693, 250), 3);
    add_object(create_objectcrystal_296(11661, 250), 3);
    add_object(create_objectcrystal_296(11725, 250), 3);
    add_object(create_objectcrystal_296(12133, 210), 3);
    add_object(create_objectcrystal_296(12101, 234), 3);
    add_object(create_objectcrystal_296(12165, 194), 3);
    add_object(create_objectcrystal_296(12205, 186), 3);
    add_object(create_objectcrystal_296(12245, 194), 3);
    add_object(create_objectcrystal_296(12277, 210), 3);
    add_object(create_enemyspawntube_2209(10976, 324), 3);
    add_object(create_objectcrystal_296(12309, 234), 3);
    add_object(create_effectwarning_1529(13072, 992), 3);
    add_object(create_enemyspawntube_2209(10976, 252), 3);
    add_object(create_enemydrone_2237(10976, 288), 3);
    add_object(create_monitor1up_427(13600, 848), 3);
    add_object(create_crystalplatform_2332(13056, 904), 3);
    add_object(create_gimmickfanside_2236(13655, 992), 3);
    add_object(create_monitorcrate_426(6800, 272), 3);
    add_object(create_guicompass_2245(13904, 440), 3);
    add_object(create_enemylimiter_367(5021, 226), 3);
    add_object(create_objectcodec_371(8642, 285), 3);
    add_object(create_objectcodec_371(11650, 741), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2083(1424, 664), 4);
    add_background_object(create_blimpcable1_2083(1520, 280), 4);
    add_background_object(create_blimpcable1_2083(1504, 344), 4);
    add_background_object(create_blimpcable1_2083(1488, 408), 4);
    add_background_object(create_blimpcable1_2083(1472, 472), 4);
    add_background_object(create_blimpcable1_2083(1456, 536), 4);
    add_background_object(create_blimpcable1_2083(1440, 600), 4);
    add_background_object(create_blimpcable1_2083(1416, 696), 4);
    add_background_object(create_sbdeck8_2185(1416, 760), 4);
    add_background_object(create_blimpcable1_2083(1792, 280), 4);
    add_background_object(create_blimpcable1_2083(1776, 344), 4);
    add_background_object(create_blimpcable1_2083(1760, 408), 4);
    add_background_object(create_blimpcable1_2083(1744, 472), 4);
    add_background_object(create_blimpcable1_2083(1728, 536), 4);
    add_background_object(create_blimpcable1_2083(1712, 600), 4);
    add_background_object(create_blimpcable1_2083(1696, 664), 4);
    add_background_object(create_sbdeck8_2185(1688, 760), 4);
    add_background_object(create_blimpcable1_2083(13696, 56), 4);
    add_background_object(create_blimpcable1_2083(13680, 120), 4);
    add_background_object(create_blimpcable1_2083(13664, 184), 4);
    add_background_object(create_blimpcable1_2083(13648, 248), 4);
    add_background_object(create_blimpcable1_2083(13632, 312), 4);
    add_background_object(create_blimpcable1_2083(13616, 376), 4);
    add_background_object(create_blimpcable1_2083(13600, 440), 4);
    add_background_object(create_blimpcable1_2083(13584, 504), 4);
    add_background_object(create_sbdeck8_2185(13584, 568), 4);
    add_background_object(create_sbdeck7_2190(13560, 568), 4);
    add_background_object(create_sbdeck7_2190(1392, 760), 4);
    add_background_object(create_sbdeck7_2190(1664, 760), 4);
    add_background_object(create_blimpcable1_2083(13952, 56), 4);
    add_background_object(create_blimpcable1_2083(13936, 120), 4);
    add_background_object(create_blimpcable1_2083(13920, 184), 4);
    add_background_object(create_blimpcable1_2083(13904, 248), 4);
    add_background_object(create_blimpcable1_2083(13888, 312), 4);
    add_background_object(create_blimpcable1_2083(13872, 376), 4);
    add_background_object(create_blimpcable1_2083(13856, 440), 4);
    add_background_object(create_blimpcable1_2083(13840, 504), 4);
    add_background_object(create_sbdeck8_2185(13840, 568), 4);
    add_background_object(create_sbdeck7_2190(13816, 568), 4);
    add_background_object(create_blimpcable1_2083(14224, 56), 4);
    add_background_object(create_blimpcable1_2083(14208, 120), 4);
    add_background_object(create_blimpcable1_2083(14192, 184), 4);
    add_background_object(create_blimpcable1_2083(14176, 248), 4);
    add_background_object(create_blimpcable1_2083(14160, 312), 4);
    add_background_object(create_blimpcable1_2083(14144, 376), 4);
    add_background_object(create_blimpcable1_2083(14128, 440), 4);
    add_background_object(create_blimpcable1_2083(14112, 504), 4);
    add_background_object(create_sbdeck8_2185(14112, 568), 4);
    add_background_object(create_sbdeck7_2190(14088, 568), 4);
    add_background_object(create_blimpcable1_2083(1688, 696), 4);
    add_background_object(create_blimpcable1_2083(2568, 56), 4);
    add_background_object(create_blimpcable1_2083(2552, 120), 4);
    add_background_object(create_blimpcable1_2083(2536, 184), 4);
    add_background_object(create_blimpcable1_2083(2520, 248), 4);
    add_background_object(create_blimpcable1_2083(2504, 312), 4);
    add_background_object(create_blimpcable1_2083(2488, 376), 4);
    add_background_object(create_blimpcable1_2083(2824, 56), 4);
    add_background_object(create_blimpcable1_2083(2808, 120), 4);
    add_background_object(create_blimpcable1_2083(2792, 184), 4);
    add_background_object(create_blimpcable1_2083(2776, 248), 4);
    add_background_object(create_blimpcable1_2083(2760, 312), 4);
    add_background_object(create_blimpcable1_2083(2744, 376), 4);
    add_background_object(create_blimpcable1_2083(3096, 56), 4);
    add_background_object(create_blimpcable1_2083(3080, 120), 4);
    add_background_object(create_blimpcable1_2083(3064, 184), 4);
    add_background_object(create_blimpcable1_2083(3048, 248), 4);
    add_background_object(create_blimpcable1_2083(3032, 312), 4);
    add_background_object(create_blimpcable1_2083(3016, 376), 4);
    add_background_object(create_blimpcable1_2083(2472, 440), 4);
    add_background_object(create_blimpcable1_2083(2728, 440), 4);
    add_background_object(create_blimpcable1_2083(2712, 504), 4);
    add_background_object(create_blimpcable1_2083(3000, 440), 4);
    add_background_object(create_sbdeck7_2190(2448, 504), 4);
    add_background_object(create_sbdeck8_2185(2472, 504), 4);
    add_background_object(create_sbdeck7_2190(2688, 568), 4);
    add_background_object(create_sbdeck8_2185(2712, 568), 4);
    add_background_object(create_sbdeck7_2190(2968, 536), 4);
    add_background_object(create_sbdeck8_2185(2992, 536), 4);
    add_background_object(create_blimpcable1_2083(2992, 472), 4);
    add_background_object(create_sbwallleft_2186(6576, 240), 4);
    add_background_object(create_sbwallright_2183(6592, 240), 4);
    add_background_object(create_blimpcable1_2083(8056, 264), 4);
    add_background_object(create_blimpcable1_2083(8040, 328), 4);
    add_background_object(create_blimpcable1_2083(8024, 392), 4);
    add_background_object(create_blimpcable1_2083(8008, 456), 4);
    add_background_object(create_blimpcable1_2083(7976, 584), 4);
    add_background_object(create_blimpcable1_2083(8232, 584), 4);
    add_background_object(create_sbdeck7_2190(7952, 648), 4);
    add_background_object(create_sbdeck8_2185(7976, 648), 4);
    add_background_object(create_blimpcable1_2083(7992, 520), 4);
    add_background_object(create_blimpcable1_2083(8216, 648), 4);
    add_background_object(create_sbdeck7_2190(8176, 776), 4);
    add_background_object(create_sbdeck8_2185(8200, 776), 4);
    add_background_object(create_blimpcable1_2083(8456, 776), 4);
    add_background_object(create_blimpcable1_2083(8440, 840), 4);
    add_background_object(create_sbdeck7_2190(8416, 904), 4);
    add_background_object(create_sbdeck8_2185(8440, 904), 4);
    add_background_object(create_blimpcable1_2083(8200, 712), 4);
    add_background_object(create_blimpcable1_2083(8472, 712), 4);
    add_background_object(create_blimpcable1_2083(8488, 648), 4);
    add_background_object(create_blimpcable1_2083(8504, 584), 4);
    add_background_object(create_sbbigwall2_2159(9728, 440), 4);
    add_background_object(create_blimpcable1_2083(9336, 88), 4);
    add_background_object(create_blimpcable1_2083(9320, 152), 4);
    add_background_object(create_blimpcable1_2083(9304, 216), 4);
    add_background_object(create_blimpcable1_2083(9288, 280), 4);
    add_background_object(create_blimpcable1_2083(9272, 344), 4);
    add_background_object(create_blimpcable1_2083(9256, 408), 4);
    add_background_object(create_blimpcable1_2083(9240, 472), 4);
    add_background_object(create_blimpcable1_2083(9232, 504), 4);
    add_background_object(create_sbdeck7_2190(9208, 568), 4);
    add_background_object(create_sbdeck8_2185(9232, 568), 4);
    add_background_object(create_blimpcable1_2083(9064, 88), 4);
    add_background_object(create_blimpcable1_2083(9048, 152), 4);
    add_background_object(create_blimpcable1_2083(9032, 216), 4);
    add_background_object(create_blimpcable1_2083(9016, 280), 4);
    add_background_object(create_blimpcable1_2083(9000, 344), 4);
    add_background_object(create_blimpcable1_2083(8984, 408), 4);
    add_background_object(create_blimpcable1_2083(8968, 472), 4);
    add_background_object(create_blimpcable1_2083(8952, 536), 4);
    add_background_object(create_blimpcable1_2083(8936, 600), 4);
    add_background_object(create_blimpcable1_2083(8920, 664), 4);
    add_background_object(create_blimpcable1_2083(8904, 728), 4);
    add_background_object(create_blimpcable1_2083(8896, 760), 4);
    add_background_object(create_sbdeck7_2190(8872, 824), 4);
    add_background_object(create_sbdeck8_2185(8896, 824), 4);
    add_background_object(create_sbwall_2160(12672, 824), 4);
    add_background_object(create_sbwall_2160(12672, 760), 4);
    add_background_object(create_sbdeck1_2162(12672, 984), 4);
    add_background_object(create_sbwallright_2183(12800, 824), 4);
    add_background_object(create_sbwallright_2183(12800, 760), 4);
    add_object(create_sbloop3_2226(3504, 1264), 4);
    add_object(create_sbloop5_2238(3520, 1264), 4);
    add_object(create_sbloop5_2238(3520, 1328), 4);
    add_object(create_sbloop5_2238(3520, 1392), 4);
    add_object(create_sbloop3_2226(3504, 1328), 4);
    add_object(create_sbloop3_2226(3504, 1392), 4);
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
    add_object(create_hazardspikesup_2129(-208, 392), 5);
    add_object(create_hazardspikesdown_2130(-168, 392), 5);
    add_object(create_hazardspikesleft_2131(-128, 392), 5);
    add_object(create_hazardspikesright_2132(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(13064, 1007), 5);
    add_object(create_cameralimitbossleft_438(12792, 416), 5);
    add_object(create_cameralimitbossright_439(13335, 496), 5);
    add_object(create_cameralimitbosstop_440(13056, 8), 5);
    add_object(create_cameratriggerboss_441(13480, -384), 5);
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
    add_object(create_effectsgroundspark_2040(-400, 72), 5);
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
    loop_spawn_swing_base_running = false;
    loop_spawn_swing_base_index = 0;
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
    loop_spawn_swing_link_running = false;
    loop_spawn_swing_link_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_spawn_swing_platform_running = false;
    loop_spawn_swing_platform_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_order_swing_running = false;
    loop_order_swing_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_spawn_swing_running = false;
    loop_spawn_swing_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_38, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_38, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_38, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_38, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_38, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_38, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_38, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_38, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_38, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_38, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_38, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_38, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_38, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_38, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_38, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_38, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_38, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_38, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_38, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_38, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_38, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_38, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_38, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_38, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_38, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_38, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_38, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_38, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_38, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_38, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_38, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_38, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_38, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_38, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_38, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_38, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_38, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_38, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_38, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_38, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_38, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_38, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_38, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_38, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_38, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_38, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_38, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_38, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_38, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_38, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_38, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_38, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_38, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_38, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1367_13 = loop_count;
    not_always_1815_38 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    once_condition_1814_38 = false;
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
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1 = true;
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
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_1795_26 = false;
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
    not_always_933_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    not_always_2029_36 = loop_count;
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
    not_always_1015_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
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
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1 = true;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_1816_38 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1870_38 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1510_38 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_1709_37 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1527_22 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_grappler_1 = false;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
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
    not_always_1528_22 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    not_always_1732_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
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
    not_always_1511_38 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_9979()
{
    // event 2022_39
    {
        if (!(group_pause_1)) goto event_2022_39_end;
        if (!((global_values->get(1)) == (5))) goto event_2022_39_end;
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
    event_2022_39_end: ;
}
void Frames::loop_weaponpause_39()
{
    event_func_9979();
    event_func_4717();
}
void Frames::event_func_9980()
{
    // event 1602_39
    {
        if (!(group_main_engine_1)) goto event_1602_39_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto event_1602_39_end;
        FrameObject * single_instance_1602_39_0; single_instance_1602_39_0 = pick_random(enemymeteorroller_2437_instances);
        if (single_instance_1602_39_0 == NULL) goto event_1602_39_end;
        FrameObject * single_instance_1602_39_1; single_instance_1602_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1602_39_0)->x + 0, ((Active*)single_instance_1602_39_0)->y + 0), ((Active*)single_instance_1602_39_0)->layer);
            if (single_instance_1602_39_1 == NULL)
                single_instance_1602_39_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1602_39_1))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1602_39_1))->force_frame(100+((Active*)single_instance_1602_39_0)->alterables->values.get(0)*-1);
        ((Active*)((Active*)single_instance_1602_39_0))->alterables->values.add(0, 1);
    }
    event_1602_39_end: ;
}
void Frames::event_func_9981()
{
    // event 1635_39
    {
        if (!(group_main_engine_1)) goto event_1635_39_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto event_1635_39_end;
        FrameObject * single_instance_1635_39_0; single_instance_1635_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_39_0 == NULL)
                    single_instance_1635_39_0 = new_obj;
            }
        }
        if (single_instance_1635_39_0 == NULL) {
            single_instance_1635_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1635_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1635_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1635_39_0))->force_frame(((Active*)get_single(enemyplantturretus_2381_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1635_39_end: ;
}
