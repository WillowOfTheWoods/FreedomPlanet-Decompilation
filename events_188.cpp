#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14815()
{
    // event 1603_65
    {
        if (!(group_main_engine_1)) goto event_1603_65_end;
        breakablefdhangarwallpiece_3390_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3390_instances.has_selection()) goto event_1603_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 8+randrange_event(70)*0.1);
            ((Active*)*it)->alterables->values.set(3, -4+randrange_event(81)*0.1);
        }
    }
    event_1603_65_end: ;
}
void Frames::event_func_14816()
{
    // event 1604_65
    {
        if (!(group_main_engine_1)) goto event_1604_65_end;
        breakablefdhangarwallpiece_3390_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3390_instances.has_selection()) goto event_1604_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
    }
    event_1604_65_end: ;
}
void Frames::event_func_14817()
{
    // event 1605_65
    {
        if (!(group_main_engine_1)) goto event_1605_65_end;
        breakablefdhangarwallpiece_3390_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+60))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3390_instances.has_selection()) goto event_1605_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1605_65_end: ;
}
void Frames::event_func_14818()
{
    // event 1606_65
    {
        if (!(group_main_engine_1)) goto event_1606_65_end;
        breakablefdhangarwallpiece_3390_instances.clear_selection();
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+60))) { it.deselect(); continue; }
        }
        if (!breakablefdhangarwallpiece_3390_instances.has_selection()) goto event_1606_65_end;
        for (ObjectIterator it(breakablefdhangarwallpiece_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1606_65_end: ;
}
void Frames::event_func_14819()
{
    // event 1612_65
    {
        if (!(group_main_engine_1)) goto event_1612_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1612_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8600))) goto event_1612_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1612_65_end: ;
}
void Frames::event_func_14820()
{
    // event 1704_65
    {
        if (!(group_main_engine_1)) goto event_1704_65_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1704_65_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1704_65_0; single_instance_1704_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1704_65_0 == NULL)
                    single_instance_1704_65_0 = new_obj;
            }
        }
        if (single_instance_1704_65_0 == NULL) {
            single_instance_1704_65_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1704_65_0->destroy();
        }
        FrameObject * single_instance_1704_65_1; single_instance_1704_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1704_65_1 == NULL)
                    single_instance_1704_65_1 = new_obj;
            }
        }
        if (single_instance_1704_65_1 == NULL) {
            single_instance_1704_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1704_65_1->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1704_65_end: ;
}
void Frames::event_func_14821()
{
    // event 1725_65
    {
        if (!(group_main_engine_1)) goto event_1725_65_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1725_65_end;
        FrameObject * single_instance_1725_65_0; single_instance_1725_65_0 = pick_random(enemyelitespawner_3361_instances);
        if (single_instance_1725_65_0 == NULL) goto event_1725_65_end;
        FrameObject * single_instance_1725_65_1; single_instance_1725_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelitemask_2527(((Active*)single_instance_1725_65_0)->x + 0, ((Active*)single_instance_1725_65_0)->y + 0), ((Active*)single_instance_1725_65_0)->layer);
            if (single_instance_1725_65_1 == NULL)
                single_instance_1725_65_1 = new_obj;
        }
        FrameObject * single_instance_1725_65_2; single_instance_1725_65_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelite_2526(((Active*)single_instance_1725_65_0)->x + 0, ((Active*)single_instance_1725_65_0)->y + 0), ((Active*)single_instance_1725_65_0)->layer);
            if (single_instance_1725_65_2 == NULL)
                single_instance_1725_65_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1725_65_0))->destroy();
        ((Active*)((Active*)single_instance_1725_65_1))->alterables->values.set(5, ((Active*)single_instance_1725_65_1)->get_x());
        ((Active*)((Active*)single_instance_1725_65_1))->alterables->values.set(6, ((Active*)single_instance_1725_65_1)->get_y());
        ((Active*)((Active*)single_instance_1725_65_1))->alterables->flags.enable(16);
    }
    event_1725_65_end: ;
}
void Frames::event_func_14822()
{
    // event 1729_65
    {
        if (!(group_main_engine_1)) goto event_1729_65_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1729_65_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1729_65_0; single_instance_1729_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbot_2843(parent->x + 0, parent->y + -38), parent->layer);
                if (single_instance_1729_65_0 == NULL)
                    single_instance_1729_65_0 = new_obj;
            }
        }
        if (single_instance_1729_65_0 == NULL) {
            single_instance_1729_65_0 = add_object(create_enemytankbot_2843(0, 0), 0);
            single_instance_1729_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_65_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1729_65_0))->move_back();
    }
    event_1729_65_end: ;
}
void Frames::event_func_14823()
{
    // event 1731_65
    {
        if (!(group_main_engine_1)) goto event_1731_65_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1731_65_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1731_65_0; single_instance_1731_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhopper_1184(parent->x + 0, parent->y + -31), parent->layer);
                if (single_instance_1731_65_0 == NULL)
                    single_instance_1731_65_0 = new_obj;
            }
        }
        if (single_instance_1731_65_0 == NULL) {
            single_instance_1731_65_0 = add_object(create_enemyhopper_1184(0, 0), 0);
            single_instance_1731_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_65_0))->alterables->values.set(7, ((Active*)single_instance_1731_65_0)->get_x());
        ((Active*)((Active*)single_instance_1731_65_0))->alterables->values.set(8, ((Active*)single_instance_1731_65_0)->get_y());
        ((Active*)((Active*)single_instance_1731_65_0))->move_back();
    }
    event_1731_65_end: ;
}
void Frames::event_func_14824()
{
    // event 1733_65
    {
        if (!(group_main_engine_1)) goto event_1733_65_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1733_65_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1733_65_0; single_instance_1733_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfirespitter_1401(parent->x + 0, parent->y + -15), parent->layer);
                if (single_instance_1733_65_0 == NULL)
                    single_instance_1733_65_0 = new_obj;
            }
        }
        if (single_instance_1733_65_0 == NULL) {
            single_instance_1733_65_0 = add_object(create_enemyfirespitter_1401(0, 0), 0);
            single_instance_1733_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1733_65_0))->move_back();
        ((Active*)((Active*)single_instance_1733_65_0))->alterables->values.set(3, -1);
    }
    event_1733_65_end: ;
}
void Frames::event_func_14825()
{
    // event 1735_65
    {
        if (!(group_main_engine_1)) goto event_1735_65_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1735_65_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1735_65_0; single_instance_1735_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhoppermkii_2214(parent->x + 0, parent->y + -31), parent->layer);
                if (single_instance_1735_65_0 == NULL)
                    single_instance_1735_65_0 = new_obj;
            }
        }
        if (single_instance_1735_65_0 == NULL) {
            single_instance_1735_65_0 = add_object(create_enemyhoppermkii_2214(0, 0), 0);
            single_instance_1735_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1735_65_0))->alterables->values.set(3, ((Active*)single_instance_1735_65_0)->get_y());
        ((Active*)((Active*)single_instance_1735_65_0))->alterables->values.set(4, ((Active*)single_instance_1735_65_0)->get_y());
        ((Active*)((Active*)single_instance_1735_65_0))->move_back();
    }
    event_1735_65_end: ;
}
void Frames::event_func_14826()
{
    // event 1771_65
    bool or_result_1771_65 = false;
    bool or_temp_result_1771_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1771_65_0_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1771_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto or_event_1771_65_0_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1771_65_0_end;
        or_result_1771_65 = true;
        or_temp_result_1771_65_0 = true;
    }
    or_event_1771_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1184_instances.clear_saved_selection();
    if (or_temp_result_1771_65_0) {
        qualifier_7.save_selection();
        enemyhopper_1184_instances.save_selection();
    }
    // event 1771_65
    bool or_temp_result_1771_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1771_65_1_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1771_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto or_event_1771_65_1_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1771_65_1_end;
        or_result_1771_65 = true;
        or_temp_result_1771_65_1 = true;
    }
    or_event_1771_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1771_65_1) {
        enemyhopper_1184_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1771_65
    bool or_temp_result_1771_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1771_65_2_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1771_65_2_end;
        or_result_1771_65 = true;
        or_temp_result_1771_65_2 = true;
        or_event_1771_65_2_end: ;
        if (or_temp_result_1771_65_2) {
            enemyhopper_1184_instances.save_selection();
        }
        if (!or_result_1771_65) goto or_final_or_event_1771_65_2_end;
        enemyhopper_1184_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1771_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1771_65_0 || or_temp_result_1771_65_1 || or_temp_result_1771_65_2) {
            enemyhopper_1184_instances.restore_selection();
        }
        if (or_temp_result_1771_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1771_65_0; single_instance_1771_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1771_65_0 == NULL)
                    single_instance_1771_65_0 = new_obj;
            }
        }
        if (single_instance_1771_65_0 == NULL) {
            single_instance_1771_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1771_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1771_65_0))->set_direction(2);
        FrameObject * single_instance_1771_65_1; single_instance_1771_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1771_65_1 == NULL)
                    single_instance_1771_65_1 = new_obj;
            }
        }
        if (single_instance_1771_65_1 == NULL) {
            single_instance_1771_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1771_65_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (1184, 2): 'enemyhopper_1184_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1771_65_2_end: ;
}
void Frames::event_func_14827()
{
    // event 1800_65
    bool or_result_1800_65 = false;
    bool or_temp_result_1800_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1800_65_0_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1800_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_7)) goto or_event_1800_65_0_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1800_65_0_end;
        or_result_1800_65 = true;
        or_temp_result_1800_65_0 = true;
    }
    or_event_1800_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2237_instances.clear_saved_selection();
    if (or_temp_result_1800_65_0) {
        qualifier_7.save_selection();
        enemydrone_2237_instances.save_selection();
    }
    // event 1800_65
    bool or_temp_result_1800_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1800_65_1_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1800_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_8)) goto or_event_1800_65_1_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1800_65_1_end;
        or_result_1800_65 = true;
        or_temp_result_1800_65_1 = true;
    }
    or_event_1800_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1800_65_1) {
        enemydrone_2237_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1800_65
    bool or_temp_result_1800_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1800_65_2_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1800_65_2_end;
        or_result_1800_65 = true;
        or_temp_result_1800_65_2 = true;
        or_event_1800_65_2_end: ;
        if (or_temp_result_1800_65_2) {
            enemydrone_2237_instances.save_selection();
        }
        if (!or_result_1800_65) goto or_final_or_event_1800_65_2_end;
        qualifier_8.empty_selection();
        enemydrone_2237_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1800_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1800_65_0 || or_temp_result_1800_65_1 || or_temp_result_1800_65_2) {
            enemydrone_2237_instances.restore_selection();
        }
        if (or_temp_result_1800_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1800_65_0; single_instance_1800_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1800_65_0 == NULL)
                    single_instance_1800_65_0 = new_obj;
            }
        }
        if (single_instance_1800_65_0 == NULL) {
            single_instance_1800_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1800_65_0->destroy();
        }
        FrameObject * single_instance_1800_65_1; single_instance_1800_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1800_65_1 == NULL)
                    single_instance_1800_65_1 = new_obj;
            }
        }
        if (single_instance_1800_65_1 == NULL) {
            single_instance_1800_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1800_65_1->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2237, 2): 'enemydrone_2237_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1800_65_2_end: ;
}
void Frames::event_func_14828()
{
    // event 1822_65
    bool or_result_1822_65 = false;
    bool or_temp_result_1822_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1822_65_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1822_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1822_65_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1822_65_0_end;
        or_result_1822_65 = true;
        or_temp_result_1822_65_0 = true;
    }
    or_event_1822_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1822_65_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1822_65
    bool or_temp_result_1822_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1822_65_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1822_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1822_65_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1822_65_1_end;
        or_result_1822_65 = true;
        or_temp_result_1822_65_1 = true;
    }
    or_event_1822_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1822_65_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1822_65
    bool or_temp_result_1822_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1822_65_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1822_65_2_end;
        or_result_1822_65 = true;
        or_temp_result_1822_65_2 = true;
        or_event_1822_65_2_end: ;
        if (or_temp_result_1822_65_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1822_65) goto or_final_or_event_1822_65_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1822_65_0 || or_temp_result_1822_65_1 || or_temp_result_1822_65_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1822_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1822_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1822_65_0; single_instance_1822_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1822_65_0 == NULL)
                    single_instance_1822_65_0 = new_obj;
            }
        }
        if (single_instance_1822_65_0 == NULL) {
            single_instance_1822_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1822_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1822_65_0))->set_direction(2);
        FrameObject * single_instance_1822_65_1; single_instance_1822_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1822_65_1 == NULL)
                    single_instance_1822_65_1 = new_obj;
            }
        }
        if (single_instance_1822_65_1 == NULL) {
            single_instance_1822_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1822_65_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1822_65_2_end: ;
}
void Frames::event_func_14829()
{
    // event 1847_65
    bool or_result_1847_65 = false;
    bool or_temp_result_1847_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1847_65_0_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1847_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_7)) goto or_event_1847_65_0_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1847_65_0_end;
        or_result_1847_65 = true;
        or_temp_result_1847_65_0 = true;
    }
    or_event_1847_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1401_instances.clear_saved_selection();
    if (or_temp_result_1847_65_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1847_65
    bool or_temp_result_1847_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1847_65_1_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1847_65_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_8)) goto or_event_1847_65_1_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1847_65_1_end;
        or_result_1847_65 = true;
        or_temp_result_1847_65_1 = true;
    }
    or_event_1847_65_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1847_65_1) {
        enemyfirespitter_1401_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1847_65
    bool or_temp_result_1847_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1847_65_2_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1847_65_2_end;
        or_result_1847_65 = true;
        or_temp_result_1847_65_2 = true;
        or_event_1847_65_2_end: ;
        if (or_temp_result_1847_65_2) {
            enemyfirespitter_1401_instances.save_selection();
        }
        if (!or_result_1847_65) goto or_final_or_event_1847_65_2_end;
        qualifier_8.empty_selection();
        enemyfirespitter_1401_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1847_65_0 || or_temp_result_1847_65_1 || or_temp_result_1847_65_2) {
            enemyfirespitter_1401_instances.restore_selection();
        }
        if (or_temp_result_1847_65_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1847_65_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1847_65_0; single_instance_1847_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1847_65_0 == NULL)
                    single_instance_1847_65_0 = new_obj;
            }
        }
        if (single_instance_1847_65_0 == NULL) {
            single_instance_1847_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1847_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1847_65_0))->set_direction(3);
        FrameObject * single_instance_1847_65_1; single_instance_1847_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1847_65_1 == NULL)
                    single_instance_1847_65_1 = new_obj;
            }
        }
        if (single_instance_1847_65_1 == NULL) {
            single_instance_1847_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1847_65_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1847_65_2_end: ;
}
void Frames::event_func_14830()
{
    // event 1861_65
    bool or_result_1861_65 = false;
    bool or_temp_result_1861_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1861_65_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1861_65_0_end;
        or_result_1861_65 = true;
        or_temp_result_1861_65_0 = true;
    }
    or_event_1861_65_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    if (or_temp_result_1861_65_0) {
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1861_65
    bool or_temp_result_1861_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1861_65_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1861_65_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, qualifier_7)) goto or_event_1861_65_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1861_65_1_end;
        or_result_1861_65 = true;
        or_temp_result_1861_65_1 = true;
    }
    or_event_1861_65_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1861_65_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1861_65
    bool or_temp_result_1861_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1861_65_2_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1861_65_2_end;
        or_result_1861_65 = true;
        or_temp_result_1861_65_2 = true;
        or_event_1861_65_2_end: ;
        if (or_temp_result_1861_65_2) {
            enemyhoppermkii_2214_instances.save_selection();
        }
        if (!or_result_1861_65) goto or_final_or_event_1861_65_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1861_65_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1861_65_0 || or_temp_result_1861_65_1 || or_temp_result_1861_65_2) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        FrameObject * single_instance_1861_65_0; single_instance_1861_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1861_65_0 == NULL)
                    single_instance_1861_65_0 = new_obj;
            }
        }
        if (single_instance_1861_65_0 == NULL) {
            single_instance_1861_65_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1861_65_0->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1861_65_2_end: ;
}
void Frames::event_func_14831()
{
    // event 1875_65
    {
        if (!(group_main_engine_1)) goto event_1875_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1875_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1875_65_end: ;
}
void Frames::event_func_14832()
{
    // event 1876_65
    {
        if (!(group_main_engine_1)) goto event_1876_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1876_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1876_65_end: ;
}
void Frames::event_func_14833()
{
    // event 1878_65
    {
        if (!(group_main_engine_1)) goto event_1878_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1878_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1878_65_end: ;
}
void Frames::event_func_14834()
{
    // event 1879_65
    {
        if (!(group_main_engine_1)) goto event_1879_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1879_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1879_65_end: ;
}
void Frames::event_func_14835()
{
    // event 1880_65
    {
        if (!(group_main_engine_1)) goto event_1880_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1880_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1880_65_end: ;
}
void Frames::event_func_14836()
{
    // event 1881_65
    {
        if (!(group_main_engine_1)) goto event_1881_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1881_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_1881_65_end: ;
}
void Frames::event_func_14837()
{
    // event 1882_65
    {
        if (!(group_main_engine_1)) goto event_1882_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1882_65_end;
        {
            SavedSelection extra_enemypounder_3435_instances(enemypounder_3435_instances);
            for (SavedIterator it(extra_enemypounder_3435_instances); !it.end(); ++it) {
                foreach_instance_pound = ((Active*)*it);
                foreach_pound_65();
            }
        }
    }
    event_1882_65_end: ;
}
void Frames::event_func_14838()
{
    // event 1885_65
    {
        if (!(group_main_engine_1)) goto event_1885_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1885_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_1885_65_end: ;
}
void Frames::event_func_14839()
{
    // event 1886_65
    {
        if (!(group_main_engine_1)) goto event_1886_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1886_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1886_65_end: ;
}
void Frames::event_func_14840()
{
    // event 1887_65
    {
        if (!(group_main_engine_1)) goto event_1887_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1887_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1887_65_end: ;
}
void Frames::event_func_14841()
{
    // event 1888_65
    {
        if (!(group_main_engine_1)) goto event_1888_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1888_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1888_65_end: ;
}
void Frames::event_func_14842()
{
    // event 1889_65
    {
        if (!(group_main_engine_1)) goto event_1889_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemypounder_3435_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1889_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -30);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1889_65_end: ;
}
void Frames::event_func_14843()
{
    // event 1890_65
    {
        if (!(group_main_engine_1)) goto event_1890_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1890_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1890_65_end: ;
}
void Frames::event_func_14844()
{
    // event 1891_65
    {
        if (!(group_main_engine_1)) goto event_1891_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1891_65_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1891_65_end;
        FrameObject * single_instance_1891_65_0; single_instance_1891_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1891_65_0 == NULL)
                    single_instance_1891_65_0 = new_obj;
            }
        }
        if (single_instance_1891_65_0 == NULL) {
            single_instance_1891_65_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1891_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1891_65_0))->set_x(((Active*)single_instance_1891_65_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1891_65_0))->set_y(((Active*)single_instance_1891_65_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1891_65_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1891_65_1_end;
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
        dynamic_1891_65_1_end: ;
        // {}
        // {(3435, 2): 'enemypounder_3435_instances'}
    }
    event_1891_65_end: ;
}
void Frames::event_func_14845()
{
    // event 1892_65
    {
        if (!(group_main_engine_1)) goto event_1892_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1892_65_end;
        FrameObject * single_instance_1892_65_0; single_instance_1892_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_65_0 == NULL)
                    single_instance_1892_65_0 = new_obj;
            }
        }
        if (single_instance_1892_65_0 == NULL) {
            single_instance_1892_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1892_65_0->destroy();
        }
        FrameObject * single_instance_1892_65_1; single_instance_1892_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_65_1 == NULL)
                    single_instance_1892_65_1 = new_obj;
            }
        }
        if (single_instance_1892_65_1 == NULL) {
            single_instance_1892_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1892_65_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3435, 2): 'enemypounder_3435_instances'}
    }
    event_1892_65_end: ;
}
void Frames::event_func_14846()
{
    // event 1894_65
    {
        if (!(group_main_engine_1)) goto event_1894_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemypounder_3435_instances.has_selection()) goto event_1894_65_end;
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1894_65_end: ;
}
void Frames::event_func_14847()
{
    // event 1895_65
    {
        if (!(group_main_engine_1)) goto event_1895_65_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1895_65_end: ;
}
void Frames::event_func_14848()
{
    // event 1920_65
    bool or_result_1920_65 = false;
    bool or_temp_result_1920_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1920_65_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1920_65_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1920_65_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1920_65_0_end;
        or_result_1920_65 = true;
        or_temp_result_1920_65_0 = true;
    }
    or_event_1920_65_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1920_65_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1920_65
    bool or_temp_result_1920_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1920_65_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1920_65_1_end;
        or_result_1920_65 = true;
        or_temp_result_1920_65_1 = true;
        or_event_1920_65_1_end: ;
        if (or_temp_result_1920_65_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1920_65) goto or_final_or_event_1920_65_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1920_65_0 || or_temp_result_1920_65_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1920_65_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1920_65_0; single_instance_1920_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1920_65_0 == NULL)
                    single_instance_1920_65_0 = new_obj;
            }
        }
        if (single_instance_1920_65_0 == NULL) {
            single_instance_1920_65_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1920_65_0->destroy();
        }
        FrameObject * single_instance_1920_65_1; single_instance_1920_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1920_65_1 == NULL)
                    single_instance_1920_65_1 = new_obj;
            }
        }
        if (single_instance_1920_65_1 == NULL) {
            single_instance_1920_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1920_65_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1920_65_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1920_65_1_end: ;
}
void Frames::event_func_14849()
{
    // event 1935_65
    {
        if (!(group_main_engine_1)) goto event_1935_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (0))) goto event_1935_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (800))) goto event_1935_65_end;
        if (!((global_values->get(4)) < (2))) goto event_1935_65_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_01_ogg_228, 29-1);
        media.lock(29-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
    }
    event_1935_65_end: ;
}
void Frames::event_func_14850()
{
    // event 1936_65
    {
        if (!(group_main_engine_1)) goto event_1936_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (1))) goto event_1936_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(1, 1);
    }
    event_1936_65_end: ;
}
void Frames::event_func_14851()
{
    // event 1937_65
    {
        if (!(group_main_engine_1)) goto event_1937_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (1))) goto event_1937_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (250))) goto event_1937_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_1937_65_end: ;
}
void Frames::event_func_14852()
{
    // event 1938_65
    {
        if (!(group_main_engine_1)) goto event_1938_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10680))) goto event_1938_65_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2016);
    }
    event_1938_65_end: ;
}
void Frames::event_func_14853()
{
    // event 1939_65
    {
        if (!(group_main_engine_1)) goto event_1939_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) < (3))) goto event_1939_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11111))) goto event_1939_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1760))) goto event_1939_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(fdjumbotron2_3393_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(1, 0);
    }
    event_1939_65_end: ;
}
void Frames::event_func_14854()
{
    // event 1940_65
    {
        if (!(group_main_engine_1)) goto event_1940_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1940_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(1, 1);
    }
    event_1940_65_end: ;
}
void Frames::event_func_14855()
{
    // event 1941_65
    {
        if (!(group_main_engine_1)) goto event_1941_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1941_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (20))) goto event_1941_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->force_animation(7);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_02_ogg_229, 29-1);
        media.lock(29-1);
    }
    event_1941_65_end: ;
}
void Frames::event_func_14856()
{
    // event 1942_65
    {
        if (!(group_main_engine_1)) goto event_1942_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1942_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (90))) goto event_1942_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->force_frame(1);
    }
    event_1942_65_end: ;
}
void Frames::event_func_14857()
{
    // event 1943_65
    {
        if (!(group_main_engine_1)) goto event_1943_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1943_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (100))) goto event_1943_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->force_frame(2);
    }
    event_1943_65_end: ;
}
void Frames::event_func_14858()
{
    // event 1944_65
    {
        if (!(group_main_engine_1)) goto event_1944_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1944_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (110))) goto event_1944_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->force_frame(3);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(1));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_1944_65_end: ;
}
void Frames::event_func_14859()
{
    // event 1945_65
    {
        if (!(group_main_engine_1)) goto event_1945_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1945_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (140))) goto event_1945_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) < (240))) goto event_1945_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_1945_65_end;
        FrameObject * single_instance_1945_65_0; single_instance_1945_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(fdjumbotron2_3393_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_backgroundspawner_3394(parent->x + 0, parent->y + 140), parent->layer);
                if (single_instance_1945_65_0 == NULL)
                    single_instance_1945_65_0 = new_obj;
            }
        }
        if (single_instance_1945_65_0 == NULL) {
            single_instance_1945_65_0 = add_object(create_backgroundspawner_3394(0, 0), 0);
            single_instance_1945_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1945_65_0))->alterables->values.set(0, -50+randrange_event(200));
    }
    event_1945_65_end: ;
}
void Frames::event_func_14860()
{
    // event 1946_65
    {
        if (!(group_main_engine_1)) goto event_1946_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1946_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (160))) goto event_1946_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(2, 1);
    }
    event_1946_65_end: ;
}
void Frames::event_func_14861()
{
    // event 1947_65
    {
        if (!(group_main_engine_1)) goto event_1947_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1947_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) == (250))) goto event_1947_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->restore_frame();
        ((Active*)get_instance(fdjumbotron2_3393_instances))->force_animation(0);
    }
    event_1947_65_end: ;
}
void Frames::event_func_14862()
{
    // event 1948_65
    {
        if (!(group_main_engine_1)) goto event_1948_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (3))) goto event_1948_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (270))) goto event_1948_65_end;
        ((Active*)get_instance(fdjumbotron2_3393_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1948_65_end: ;
}
void Frames::event_func_14863()
{
    // event 1949_65
    {
        if (!(group_main_engine_1)) goto event_1949_65_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1949_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(2)) > (0))) goto event_1949_65_end;
        enemyelitespawnerspawner_3446_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerspawner_3446_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerspawner_3446_instances.has_selection()) goto event_1949_65_end;
        FrameObject * single_instance_1949_65_0; single_instance_1949_65_0 = pick_random(enemyelitespawnerspawner_3446_instances);
        if (single_instance_1949_65_0 == NULL) goto event_1949_65_end;
        ((Active*)((Active*)single_instance_1949_65_0))->destroy();
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        FrameObject * single_instance_1949_65_1; single_instance_1949_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelitespawner_3361(((Active*)single_instance_1949_65_0)->x + 0, ((Active*)single_instance_1949_65_0)->y + 0), ((Active*)single_instance_1949_65_0)->layer);
            if (single_instance_1949_65_1 == NULL)
                single_instance_1949_65_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1949_65_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1949_65_1))->alterables->values.add(1, 1);
        ((Active*)((Active*)single_instance_1949_65_1))->alterables->values.set(0, ((Active*)single_instance_1949_65_1)->get_y());
        ((Active*)((Active*)single_instance_1949_65_1))->set_y(((Active*)single_instance_1949_65_1)->alterables->values.get(0)-300);
    }
    event_1949_65_end: ;
}
void Frames::event_func_14864()
{
    // event 1950_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1950_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) > (3))) goto event_1950_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) < (5))) goto event_1950_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11600))) goto event_1950_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1184))) goto event_1950_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(2));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(0, 5);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_03_ogg_230, 29-1);
        media.lock(29-1);
    }
    event_1950_65_end: ;
}
void Frames::event_func_14865()
{
    // event 1951_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1951_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (5))) goto event_1951_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(1, 1);
    }
    event_1951_65_end: ;
}
void Frames::event_func_14866()
{
    // event 1952_65
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_taunt_1)) goto event_1952_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (5))) goto event_1952_65_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (250))) goto event_1952_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_1952_65_end: ;
}
void Frames::event_func_14867()
{
    // event 1953_65
    {
        if (!(group_main_engine_1)) goto event_1953_65_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (90))) goto event_1953_65_end;
        if (once_condition_1953_65) goto event_1953_65_end;
        once_condition_1953_65 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_0_231+number_to_string(7+randrange_event(3))+str_ogg_41, 29-1);
    }
    event_1953_65_end: ;
}
void Frames::event_func_14868()
{
    // event 1954_65
    {
        if (!(group_main_engine_1)) goto event_1954_65_end;
        if (!((global_values->get(4)) < (2))) goto event_1954_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4856))) goto event_1954_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4956))) goto event_1954_65_end;
        global_values->set(4, 2);
        global_values->set(5, 4856);
        global_values->set(6, 880);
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
    event_1954_65_end: ;
}
void Frames::event_func_14869()
{
    // event 1955_65
    {
        if (!(group_main_engine_1)) goto event_1955_65_end;
        if (!((global_values->get(4)) < (3))) goto event_1955_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8728))) goto event_1955_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8928))) goto event_1955_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1380))) goto event_1955_65_end;
        global_values->set(4, 3);
        global_values->set(5, 8728);
        global_values->set(6, 1512);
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
    event_1955_65_end: ;
}
void Frames::event_func_14870()
{
    // event 1956_65
    {
        if (!(group_main_engine_1)) goto event_1956_65_end;
        if (!((global_values->get(4)) < (4))) goto event_1956_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14112))) goto event_1956_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (14212))) goto event_1956_65_end;
        global_values->set(4, 4);
        global_values->set(5, 14112);
        global_values->set(6, 1616);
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
    event_1956_65_end: ;
}
void Frames::event_func_14871()
{
    // event 1960_65
    {
        if (!(group_main_engine_1)) goto event_1960_65_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_rgb(3-1, make_color_int(255, get_min(350+sin_deg(global_values->get_int(3)*2)*200, 255), 255));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_rgb(4-1, make_color_int(255, get_min(350+sin_deg(global_values->get_int(3)*2)*200, 255), 255));
    }
    event_1960_65_end: ;
}
void Frames::event_func_14872()
{
    // event 2051_65
    {
        if (!(group_main_engine_1)) goto event_2051_65_end;
        if (once_condition_2051_65) goto event_2051_65_end;
        once_condition_2051_65 = true;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2051_65_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2051_65_end: ;
}
void Frames::event_func_14873()
{
    // event 2113_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2113_65_end;
        if (!((global_values->get(4)) == (1))) goto event_2113_65_end;
        if (!((global_values->get(1)) != (4))) goto event_2113_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_2113_65_end: ;
}
void Frames::event_func_14874()
{
    // event 2114_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2114_65_end;
        if (!((global_values->get(4)) == (1))) goto event_2114_65_end;
        if (!((global_values->get(1)) == (4))) goto event_2114_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 128);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, -60);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 5);
    }
    event_2114_65_end: ;
}
void Frames::event_func_14875()
{
    // event 2124_65
    bool or_result_2124_65 = false;
    bool or_temp_result_2124_65_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2124_65_0_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_2124_65_0_end;
        if (!((global_values->get(4)) != (1))) goto or_event_2124_65_0_end;
        or_result_2124_65 = true;
        or_temp_result_2124_65_0 = true;
    }
    or_event_2124_65_0_end: ;
    guiicon_471_instances.clear_saved_selection();
    if (or_temp_result_2124_65_0) {
        guiicon_471_instances.save_selection();
    }
    // event 2124_65
    bool or_temp_result_2124_65_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2124_65_1_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_2124_65_1_end;
        if (!((global_values->get(4)) == (1))) goto or_event_2124_65_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_2124_65_1_end;
        or_result_2124_65 = true;
        or_temp_result_2124_65_1 = true;
        or_event_2124_65_1_end: ;
        if (or_temp_result_2124_65_1) {
            guiicon_471_instances.save_selection();
        }
        if (!or_result_2124_65) goto or_final_or_event_2124_65_1_end;
        guiicon_471_instances.empty_selection();
        if (or_temp_result_2124_65_0 || or_temp_result_2124_65_1) {
            guiicon_471_instances.restore_selection();
        }
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        guilives_473_instances.clear_selection();
        for (ObjectIterator it(guilives_473_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_visible(true);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12), 2));
            ((Active*)*it)->alterables->values.set(20, 0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_2124_65_1_end: ;
}
void Frames::event_func_14876()
{
    // event 2125_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2125_65_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_2125_65_end;
        if (!((global_values->get(4)) == (1))) goto event_2125_65_end;
        if (!((global_values->get(1)) != (4))) goto event_2125_65_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.add(3, 1);
    }
    event_2125_65_end: ;
}
void Frames::event_func_14877()
{
    // event 2126_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2126_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)%MathHelper()%7) == (1))) goto event_2126_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) < (160))) goto event_2126_65_end;
        {
            if (loops == NULL) goto dynamic_2126_65_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2126_65_0_end;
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
        dynamic_2126_65_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
    }
    event_2126_65_end: ;
}
void Frames::event_func_14878()
{
    // event 2127_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2127_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) > (0))) goto event_2127_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) < (160))) goto event_2127_65_end;
        breakablefdhangarwall_3403_instances.clear_selection();
        FrameObject * single_instance_2127_65_0; single_instance_2127_65_0 = pick_random(breakablefdhangarwall_3403_instances);
        if (single_instance_2127_65_0 == NULL) goto event_2127_65_end;
        FrameObject * single_instance_2127_65_1; single_instance_2127_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_2127_65_0)->x + 32, ((Active*)single_instance_2127_65_0)->y + 32), ((Active*)single_instance_2127_65_0)->layer);
            if (single_instance_2127_65_1 == NULL)
                single_instance_2127_65_1 = new_obj;
        }
        FrameObject * single_instance_2127_65_2; single_instance_2127_65_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)single_instance_2127_65_0)->x + 32, ((Active*)single_instance_2127_65_0)->y + 32), ((Active*)single_instance_2127_65_0)->layer);
            if (single_instance_2127_65_2 == NULL)
                single_instance_2127_65_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_2127_65_2))->set_x(((Active*)single_instance_2127_65_2)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_2127_65_2))->set_y(((Active*)single_instance_2127_65_2)->get_y()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_2127_65_1))->set_direction(pick_random(7, 0, 1, 2, 3, 4, 5, 31));
        ((Active*)((Active*)single_instance_2127_65_1))->get_movement()->set_speed(50+randrange_event(100));
        ((Active*)((Active*)single_instance_2127_65_1))->set_scale(1.0-randrange_event(50)*0.01);
    }
    event_2127_65_end: ;
}
void Frames::event_func_14879()
{
    // event 2128_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2128_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (160))) goto event_2128_65_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        breakablefdhangarwallpiece_3390_instances.empty_selection();
        // select single: false true false
        breakablefdhangarwall_3403_instances.clear_selection();
        for (ObjectIterator p_it(breakablefdhangarwall_3403_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefdhangarwallpiece_3390(parent->x + 16, parent->y + 16), parent->layer);
                breakablefdhangarwallpiece_3390_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefdhangarwallpiece_3390(parent->x + 16, parent->y + 48), parent->layer);
                breakablefdhangarwallpiece_3390_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefdhangarwallpiece_3390(parent->x + 48, parent->y + 16), parent->layer);
                breakablefdhangarwallpiece_3390_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefdhangarwallpiece_3390(parent->x + 48, parent->y + 48), parent->layer);
                breakablefdhangarwallpiece_3390_instances.add_back();
            }
        }
        FrameObject * single_instance_2128_65_1; single_instance_2128_65_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakablefdhangarwall_3403_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 32), parent->layer);
                if (single_instance_2128_65_1 == NULL)
                    single_instance_2128_65_1 = new_obj;
            }
        }
        if (single_instance_2128_65_1 == NULL) {
            single_instance_2128_65_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_2128_65_1->destroy();
        }
        for (ObjectIterator it(breakablefdhangarwall_3403_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2128_65_end: ;
}
void Frames::event_func_14880()
{
    // event 2129_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2129_65_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) > (180))) goto event_2129_65_end;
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
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 10);
    }
    event_2129_65_end: ;
}
void Frames::event_func_14881()
{
    // event 2170_65
    {
        if (!(group_main_engine_1)) goto event_2170_65_end;
        ((Active*)get_instance(fdjumbotron_3392_instances))->set_x((frame_left()*0.9)+960);
        ((Active*)get_instance(fdjumbotron_3392_instances))->set_y(((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->get_y());
        ((Active*)get_instance(fdjumbotron2_3393_instances))->set_x(((Active*)get_instance(fdjumbotron_3392_instances))->get_action_x());
        ((Active*)get_instance(fdjumbotron2_3393_instances))->set_y(((Active*)get_instance(fdjumbotron_3392_instances))->get_action_y());
        backgroundspawner_3394_instances.clear_selection();
        for (ObjectIterator it(backgroundspawner_3394_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(fdjumbotron2_3393_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(fdjumbotron2_3393_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(1, 10);
        }
    }
    event_2170_65_end: ;
}
void Frames::event_func_14882()
{
    // event 2171_65
    {
        if (!(group_main_engine_1)) goto event_2171_65_end;
        backgroundspawner_3394_instances.clear_selection();
        for (ObjectIterator it(backgroundspawner_3394_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-100))) { it.deselect(); continue; }
        }
        if (!backgroundspawner_3394_instances.has_selection()) goto event_2171_65_end;
        for (ObjectIterator it(backgroundspawner_3394_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2171_65_end: ;
}
void Frames::event_func_14883()
{
    // event 2172_65
    {
        if (!(group_pause_1)) goto event_2172_65_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2172_65_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2172_65_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2172_65_end;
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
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
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2172_65_end: ;
}
void Frames::event_func_14884()
{
    // event 2174_65
    bool or_result_2174_65 = false;
    bool or_temp_result_2174_65_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2174_65_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2174_65_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2174_65_0_end;
        or_result_2174_65 = true;
        or_temp_result_2174_65_0 = true;
    }
    or_event_2174_65_0_end: ;
    // event 2174_65
    bool or_temp_result_2174_65_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2174_65_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2174_65_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2174_65_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2174_65_1_end;
        or_result_2174_65 = true;
        or_temp_result_2174_65_1 = true;
        or_event_2174_65_1_end: ;
        if (!or_result_2174_65) goto or_final_or_event_2174_65_1_end;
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2174_65_1_end: ;
}
void Frames::event_func_14885()
{
    // event 2183_65
    {
        if (!(group_pause_1)) goto event_2183_65_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2183_65_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2183_65_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2183_65_end;
        if (!((global_values->get(1)) == (5))) goto event_2183_65_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_65();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2183_65_end: ;
}
void Frames::handle_frame_66_events()
{
    test_collisions_65();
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
    event_func_5006();
    event_func_9219();
    event_func_9269();
    event_func_9270();
    event_func_9278();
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
    event_func_14757();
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
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    event_func_4739();
    event_func_4740();
    event_func_4741();
    event_func_4742();
    event_func_4743();
    event_func_4744();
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
    event_func_14758();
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
    event_func_14759();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_14760();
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
    event_func_14761();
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
    event_func_14762();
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
    event_func_3170();
    event_func_3171();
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
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
    event_func_14763();
    event_func_14764();
    event_func_14765();
    event_func_14766();
    event_func_14767();
    event_func_14768();
    event_func_14769();
    event_func_14770();
    event_func_14771();
    event_func_14772();
    event_func_14773();
    event_func_14774();
    event_func_14775();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_14779();
    event_func_14780();
    event_func_14781();
    event_func_14782();
    event_func_14783();
    event_func_14784();
    event_func_14785();
    event_func_14786();
    event_func_14787();
    event_func_14788();
    event_func_14789();
    event_func_14790();
    event_func_14791();
    event_func_14792();
    event_func_14793();
    event_func_14794();
    event_func_14795();
    event_func_14796();
    event_func_14797();
    event_func_14798();
    event_func_14799();
    event_func_14800();
    event_func_14801();
    event_func_14802();
    event_func_14803();
    event_func_14804();
    event_func_14805();
    event_func_14806();
    event_func_14807();
    event_func_14808();
    event_func_14809();
    event_func_14810();
    event_func_14811();
    event_func_14812();
    event_func_14813();
    event_func_14814();
    event_func_14815();
    event_func_14816();
    event_func_14817();
    event_func_14818();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_14819();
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
    event_func_14820();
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
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14821();
    event_func_14258();
    event_func_14822();
    event_func_14823();
    event_func_14824();
    event_func_14825();
    event_func_5690();
    event_func_5691();
    event_func_5692();
    event_func_5693();
    event_func_5694();
    event_func_5695();
    event_func_5696();
    event_func_5697();
    event_func_5698();
    event_func_5699();
    event_func_5700();
    event_func_5701();
    event_func_5702();
    event_func_5703();
    event_func_5704();
    event_func_5705();
    event_func_5706();
    event_func_5707();
    event_func_14826();
    event_func_5709();
    event_func_5003();
    event_func_5004();
    event_func_5005();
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
    event_func_14827();
    event_func_9227();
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
    event_func_14828();
    event_func_12177();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_6140();
    event_func_6141();
    event_func_6142();
    event_func_6143();
    event_func_6144();
    event_func_6145();
    event_func_6146();
    event_func_14829();
    event_func_6148();
    event_func_9261();
    event_func_9262();
    event_func_9263();
    event_func_9264();
    event_func_9265();
    event_func_9266();
    event_func_9267();
    event_func_9268();
    event_func_14830();
    event_func_9272();
    event_func_9273();
    event_func_9274();
    event_func_9275();
    event_func_9276();
    event_func_9277();
    event_func_14831();
    event_func_14832();
    event_func_14833();
    event_func_14834();
    event_func_14835();
    event_func_14836();
    event_func_14837();
    event_func_14838();
    event_func_14839();
    event_func_14840();
    event_func_14841();
    event_func_14842();
    event_func_14843();
    event_func_14844();
    event_func_14845();
    event_func_14846();
    event_func_14847();
    event_func_12615();
    event_func_12618();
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
    event_func_14848();
    event_func_7495();
    event_func_14013();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_14849();
    event_func_14850();
    event_func_14851();
    event_func_14852();
    event_func_14853();
    event_func_14854();
    event_func_14855();
    event_func_14856();
    event_func_14857();
    event_func_14858();
    event_func_14859();
    event_func_14860();
    event_func_14861();
    event_func_14862();
    event_func_14863();
    if (!group_main_engine_level_specific_methods_cutscenes_taunt_1) goto group_main_engine_level_specific_methods_cutscenes_taunt_1_end;
    event_func_14864();
    event_func_14865();
    event_func_14866();
    group_main_engine_level_specific_methods_cutscenes_taunt_1_end: ;
    event_func_14867();
    event_func_14868();
    event_func_14869();
    event_func_14870();
    event_func_5946();
    event_func_5947();
    event_func_14871();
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
    event_func_14872();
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
    event_func_14873();
    event_func_14874();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_14875();
    event_func_14876();
    event_func_14877();
    event_func_14878();
    event_func_14879();
    event_func_14880();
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
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_14881();
    event_func_14882();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_14883();
    event_func_14884();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_14885();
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
void Frames::handle_frame_66_pre_events()
{
    event_func_2962();
}
void Frames::event_func_14886()
{
    // event 3_65
    {
        if (!(group_main_engine_1)) goto event_3_65_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_x(((TextBlitter*)get_instance(subtitletext_3449_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->load(str_data_font_bmp_7);
    }
    event_3_65_end: ;
}
void Frames::event_func_14887()
{
    // event 4_65
    {
        if (!(group_main_engine_1)) goto event_4_65_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 48);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_4_65_end: ;
}
void Frames::event_func_14888()
{
    // event 21_65
    {
        if (!(group_main_engine_1)) goto event_21_65_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(4, 0.86);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, -0.3);
    }
    event_21_65_end: ;
}
void Frames::event_func_14889()
{
    // event 1561_65
    {
        if (!(group_main_engine_1)) goto event_1561_65_end;
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(24);
        }
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(24);
        }
        hazardzapbeamcannon_3436_instances.clear_selection();
        spread_value(hazardzapbeamcannon_3436_instances, 3, 0);
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)%MathHelper()%2)*30);
        }
    }
    event_1561_65_end: ;
}
void Frames::event_func_14890()
{
    // event 1592_65
    {
        if (!(group_main_engine_1)) goto event_1592_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->get_y());
        }
    }
    event_1592_65_end: ;
}
void Frames::event_func_14891()
{
    // event 1727_65
    {
        if (!(group_main_engine_1)) goto event_1727_65_end;
        {
            enemyelitespawner_3361_instances.clear_selection();
            SavedSelection extra_enemyelitespawner_3361_instances(enemyelitespawner_3361_instances);
            for (SavedIterator it(extra_enemyelitespawner_3361_instances); !it.end(); ++it) {
                foreach_instance_spawner = ((Active*)*it);
                foreach_spawner_65();
            }
        }
    }
    event_1727_65_end: ;
}
void Frames::event_func_14892()
{
    // event 1874_65
    {
        if (!(group_main_engine_1)) goto event_1874_65_end;
        enemypounder_3435_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1874_65_end: ;
}
void Frames::event_func_14893()
{
    // event 2112_65
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2112_65_end;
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
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
    }
    event_2112_65_end: ;
}
void Frames::on_frame_66_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_14886();
    event_func_14887();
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
    event_func_14888();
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
    event_func_3612();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_14889();
    event_func_14890();
    event_func_11424();
    event_func_14318();
    event_func_14891();
    event_func_5822();
    event_func_9620();
    event_func_12197();
    event_func_9621();
    event_func_14892();
    event_func_7522();
    event_func_2998();
    event_func_2999();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_14893();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_66_init()
{
    index = 65;
    width = 16992;
    height = 2400;
    virtual_width = 16992;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_66_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickdownhillplatform_3443_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &gimmickdownhillplatform_3443_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1184_instances, &enemyfirespitter_1401_instances, &enemysuperturretus_1843_instances, &enemyhoppermkii_2214_instances, &enemydrone_2237_instances, &enemyelitemask_2527_instances, &enemytankbot_2843_instances, &enemypounder_3435_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece2_486_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece10_783_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece11_984_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &objecttransporter_3360_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdownhillplatform_3443_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece2_3386(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3387(0, 72), 0);
    add_background_object(create_levelparallaxpiece0_3388(0, 96), 0);
    add_background_object(create_levelparallaxpiece10_3389(0, 0), 0);
    add_object(create_fdjumbotron_3392(0, 96), 0);
    add_object(create_fdjumbotron2_3393(430, 224), 0);
    add_background_object(create_levelparallaxpiece7_3395(0, 360), 1);
    add_background_object(create_levelparallaxpiece11_3396(0, 416), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 768), 1);
    add_background_object(create_fdhangarsilo_3397(680, 896), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(680, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(680, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 256), 1);
    add_background_object(create_fdhangarsilo_3397(680, 384), 1);
    add_background_object(create_fdhangarsilo_3397(680, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1088, 0), 1);
    add_background_object(create_fdhangarsilo_3397(680, 128), 1);
    add_background_object(create_fdhangarsilo_3397(680, 0), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1536, 0), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 640), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 768), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 896), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 512), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 384), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 256), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 128), 1);
    add_background_object(create_fdhangarsilo_3397(1976, 0), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 640), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 768), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 864), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 512), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 992), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 1120), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 1248), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 384), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 256), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 128), 1);
    add_background_object(create_fdhangarsilo_3397(2376, 0), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 640), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 768), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 896), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 512), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 384), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 256), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 128), 1);
    add_background_object(create_fdhangarsilo_3397(2768, 0), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 640), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 768), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 896), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 512), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 384), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 256), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 128), 1);
    add_background_object(create_fdhangarsilo_3397(3168, 0), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 640), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 768), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 896), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 512), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 384), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 256), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 128), 1);
    add_background_object(create_fdhangarsilo_3397(3576, 0), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 640), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 768), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 864), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 512), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 992), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 1120), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 1248), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 384), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 256), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 128), 1);
    add_background_object(create_fdhangarsilo_3397(3976, 0), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 640), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 768), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 896), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 512), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 384), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 256), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 128), 1);
    add_background_object(create_fdhangarsilo_3397(4368, 0), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 640), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 768), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 896), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 512), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 384), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 256), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 128), 1);
    add_background_object(create_fdhangarsilo_3397(4768, 0), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 640), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 768), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 896), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 512), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 384), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 256), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 128), 1);
    add_background_object(create_fdhangarsilo_3397(5136, 0), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 640), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 768), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 896), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 512), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 384), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 256), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 128), 1);
    add_background_object(create_fdhangarsilo_3397(5536, 0), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 640), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 768), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 896), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 512), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 384), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 256), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 128), 1);
    add_background_object(create_fdhangarsilo_3397(5928, 0), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 640), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 768), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 896), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 512), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 384), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 256), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 128), 1);
    add_background_object(create_fdhangarsilo_3397(6328, 0), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 640), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 768), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 896), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 512), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 384), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 256), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 128), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 0), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 640), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 768), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 896), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 512), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 384), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 256), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 128), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 0), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 640), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 768), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 888), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 512), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 1016), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 1144), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 1272), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 384), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 256), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 128), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 0), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 640), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 768), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 896), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 512), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 384), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 256), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 128), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 0), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 640), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 768), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 896), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 512), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 384), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 256), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 128), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 0), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 640), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 768), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 896), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 512), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 384), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 256), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 128), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 0), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 640), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 768), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 896), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 512), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 384), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 256), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 128), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 0), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 640), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 768), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 896), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 512), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 384), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 256), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 128), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 0), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 640), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 768), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 896), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 512), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 384), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 256), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 128), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 0), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 640), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 768), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 896), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 512), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 384), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 256), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 128), 1);
    add_background_object(create_fdhangarsilo_3397(6696, 0), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 640), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 768), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 896), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 512), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 384), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 256), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 128), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 0), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 640), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 768), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 896), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 512), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1024), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1152), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1280), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 384), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 256), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 128), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 0), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(7088, 1664), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(7488, 1664), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(12160, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(12560, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(12952, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(13352, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(11392, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(11792, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(10192, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 1408), 1);
    add_background_object(create_fdhangarsilo_3397(10600, 1536), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 1400), 1);
    add_background_object(create_fdhangarsilo_3397(11000, 1528), 1);
    add_background_object(create_fdback2_3398(9792, 1216), 2);
    add_background_object(create_fdback1_3399(9600, 1280), 2);
    add_background_object(create_fdback1_3399(9600, 1216), 2);
    add_background_object(create_fdback1_3399(9600, 1152), 2);
    add_background_object(create_fdback1_3399(9600, 1088), 2);
    add_background_object(create_fdback1_3399(9664, 1280), 2);
    add_background_object(create_fdback1_3399(9664, 1216), 2);
    add_background_object(create_fdback1_3399(9664, 1152), 2);
    add_background_object(create_fdback1_3399(9728, 1280), 2);
    add_background_object(create_fdback1_3399(9728, 1216), 2);
    add_background_object(create_fdback1_3399(9728, 1152), 2);
    add_background_object(create_fdhalfpipe1_3400(1048, 1032), 2);
    add_background_object(create_fdhalfpipe2_3401(1344, 1032), 2);
    add_background_object(create_fdhalfpipe3_3402(1728, 1032), 2);
    add_background_object(create_fdhalfpipe2_3401(1472, 1032), 2);
    add_background_object(create_fdhalfpipe2_3401(1600, 1032), 2);
    add_background_object(create_fdback1_3399(1280, 576), 2);
    add_background_object(create_fdback1_3399(1280, 640), 2);
    add_background_object(create_fdback1_3399(1280, 512), 2);
    add_background_object(create_fdback1_3399(1280, 448), 2);
    add_background_object(create_fdback1_3399(1472, 576), 2);
    add_background_object(create_fdback1_3399(1472, 640), 2);
    add_background_object(create_fdback1_3399(1472, 512), 2);
    add_background_object(create_fdback1_3399(1472, 448), 2);
    add_background_object(create_fdback2_3398(1344, 448), 2);
    add_background_object(create_fdback2_3398(1344, 576), 2);
    add_background_object(create_fdback2_3398(1440, 448), 2);
    add_background_object(create_fdback2_3398(1440, 576), 2);
    add_background_object(create_fdback1_3399(1536, 576), 2);
    add_background_object(create_fdback1_3399(1536, 640), 2);
    add_background_object(create_fdback1_3399(1536, 512), 2);
    add_background_object(create_fdback1_3399(1536, 448), 2);
    add_background_object(create_fdback2_3398(1600, 448), 2);
    add_background_object(create_fdback2_3398(1600, 576), 2);
    add_background_object(create_fdback2_3398(1696, 448), 2);
    add_background_object(create_fdback2_3398(1696, 576), 2);
    add_background_object(create_fdback1_3399(1728, 576), 2);
    add_background_object(create_fdback1_3399(1728, 640), 2);
    add_background_object(create_fdback1_3399(1728, 512), 2);
    add_background_object(create_fdback1_3399(1728, 448), 2);
    add_background_object(create_fdback2_3398(5856, 768), 2);
    add_background_object(create_fdback1_3399(5888, 832), 2);
    add_background_object(create_fdback1_3399(5888, 640), 2);
    add_background_object(create_fdback2_3398(5856, 640), 2);
    add_background_object(create_fdback2_3398(5952, 768), 2);
    add_background_object(create_fdback2_3398(5952, 640), 2);
    add_background_object(create_fdback2_3398(6048, 768), 2);
    add_background_object(create_fdback1_3399(6080, 832), 2);
    add_background_object(create_fdback2_3398(6048, 640), 2);
    add_background_object(create_fdback2_3398(6144, 768), 2);
    add_background_object(create_fdback2_3398(6144, 640), 2);
    add_background_object(create_fdback1_3399(6272, 768), 2);
    add_background_object(create_fdback2_3398(6240, 768), 2);
    add_background_object(create_fdback1_3399(6272, 832), 2);
    add_background_object(create_fdback1_3399(6272, 704), 2);
    add_background_object(create_fdback2_3398(6240, 640), 2);
    add_background_object(create_fdback2_3398(6336, 768), 2);
    add_background_object(create_fdback2_3398(6336, 640), 2);
    add_background_object(create_fdback1_3399(7264, 1344), 2);
    add_background_object(create_fdback1_3399(7264, 1280), 2);
    add_background_object(create_fdback1_3399(7264, 1216), 2);
    add_background_object(create_fdback2_3398(7232, 1216), 2);
    add_background_object(create_fdback2_3398(7232, 1344), 2);
    add_background_object(create_fdback2_3398(7328, 1344), 2);
    add_background_object(create_fdback2_3398(7328, 1216), 2);
    add_background_object(create_fdback1_3399(7456, 1344), 2);
    add_background_object(create_fdback1_3399(7456, 1280), 2);
    add_background_object(create_fdback1_3399(7456, 1216), 2);
    add_background_object(create_fdback2_3398(7424, 1216), 2);
    add_background_object(create_fdback2_3398(7424, 1344), 2);
    add_background_object(create_fdback2_3398(7520, 1344), 2);
    add_background_object(create_fdback2_3398(7520, 1216), 2);
    add_background_object(create_fdback1_3399(7776, 1344), 2);
    add_background_object(create_fdback1_3399(7776, 1280), 2);
    add_background_object(create_fdback1_3399(7776, 1216), 2);
    add_background_object(create_fdback2_3398(7744, 1216), 2);
    add_background_object(create_fdback2_3398(7744, 1344), 2);
    add_background_object(create_fdback2_3398(7840, 1344), 2);
    add_background_object(create_fdback2_3398(7840, 1216), 2);
    add_background_object(create_fdhalfpipe1_3400(9144, 1160), 2);
    add_background_object(create_fdhalfpipe2_3401(9440, 1160), 2);
    add_background_object(create_fdhalfpipe3_3402(9568, 1160), 2);
    add_background_object(create_fdhalfpipe1_3400(9144, 1416), 2);
    add_background_object(create_fdhalfpipe2_3401(9440, 1416), 2);
    add_background_object(create_fdhalfpipe3_3402(9568, 1416), 2);
    add_background_object(create_fdback1_3399(8768, 1408), 2);
    add_background_object(create_fdback1_3399(8768, 1472), 2);
    add_background_object(create_fdback1_3399(8768, 1536), 2);
    add_background_object(create_fdback1_3399(8832, 1408), 2);
    add_background_object(create_fdback1_3399(8832, 1472), 2);
    add_background_object(create_fdback1_3399(8832, 1536), 2);
    add_background_object(create_fdback2_3398(8896, 1408), 2);
    add_background_object(create_fdback2_3398(8896, 1536), 2);
    add_background_object(create_fdback1_3399(8768, 1600), 2);
    add_background_object(create_fdback1_3399(8768, 1664), 2);
    add_background_object(create_fdback1_3399(8768, 1728), 2);
    add_background_object(create_fdback1_3399(8768, 1920), 2);
    add_background_object(create_fdback1_3399(8768, 1984), 2);
    add_background_object(create_fdback1_3399(8768, 2048), 2);
    add_background_object(create_fdback1_3399(8768, 2112), 2);
    add_background_object(create_fdback1_3399(8768, 2176), 2);
    add_background_object(create_fdback1_3399(8768, 2240), 2);
    add_background_object(create_fdback1_3399(8768, 1792), 2);
    add_background_object(create_fdback1_3399(8768, 1856), 2);
    add_background_object(create_fdback1_3399(8832, 1920), 2);
    add_background_object(create_fdback1_3399(8832, 1984), 2);
    add_background_object(create_fdback1_3399(8832, 2048), 2);
    add_background_object(create_fdback1_3399(8832, 2112), 2);
    add_background_object(create_fdback1_3399(8832, 2176), 2);
    add_background_object(create_fdback1_3399(8832, 2240), 2);
    add_background_object(create_fdback1_3399(8832, 1792), 2);
    add_background_object(create_fdback1_3399(8832, 1856), 2);
    add_background_object(create_fdback1_3399(8896, 1920), 2);
    add_background_object(create_fdback1_3399(8896, 1984), 2);
    add_background_object(create_fdback1_3399(8896, 2048), 2);
    add_background_object(create_fdback1_3399(8896, 2112), 2);
    add_background_object(create_fdback1_3399(8896, 2176), 2);
    add_background_object(create_fdback1_3399(8896, 2240), 2);
    add_background_object(create_fdback1_3399(8896, 1792), 2);
    add_background_object(create_fdback1_3399(8896, 1856), 2);
    add_background_object(create_fdback2_3398(8960, 1792), 2);
    add_background_object(create_fdback2_3398(8960, 1920), 2);
    add_background_object(create_fdback2_3398(8960, 2048), 2);
    add_background_object(create_fdback2_3398(8960, 2176), 2);
    add_background_object(create_fdback1_3399(9632, 2048), 2);
    add_background_object(create_fdback1_3399(9632, 1984), 2);
    add_background_object(create_fdback1_3399(9632, 1920), 2);
    add_background_object(create_fdback2_3398(9600, 1920), 2);
    add_background_object(create_fdback2_3398(9600, 2048), 2);
    add_background_object(create_fdback2_3398(9696, 2048), 2);
    add_background_object(create_fdback2_3398(9696, 1920), 2);
    add_background_object(create_fdback1_3399(3040, 576), 2);
    add_background_object(create_fdback2_3398(3104, 512), 2);
    add_background_object(create_fdback2_3398(3008, 512), 2);
    add_background_object(create_fdback2_3398(3008, 384), 2);
    add_background_object(create_fdback2_3398(3104, 384), 2);
    add_background_object(create_fdback1_3399(3040, 512), 2);
    add_background_object(create_fdback1_3399(3040, 448), 2);
    add_background_object(create_fdback1_3399(3040, 384), 2);
    add_background_object(create_fdback1_3399(3296, 576), 2);
    add_background_object(create_fdback2_3398(3360, 512), 2);
    add_background_object(create_fdback2_3398(3264, 512), 2);
    add_background_object(create_fdback2_3398(3264, 384), 2);
    add_background_object(create_fdback2_3398(3360, 384), 2);
    add_background_object(create_fdback1_3399(3296, 512), 2);
    add_background_object(create_fdback1_3399(3296, 448), 2);
    add_background_object(create_fdback1_3399(3296, 384), 2);
    add_background_object(create_fdback1_3399(3552, 576), 2);
    add_background_object(create_fdback2_3398(3616, 512), 2);
    add_background_object(create_fdback2_3398(3520, 512), 2);
    add_background_object(create_fdback2_3398(3520, 384), 2);
    add_background_object(create_fdback2_3398(3616, 384), 2);
    add_background_object(create_fdback1_3399(3552, 512), 2);
    add_background_object(create_fdback1_3399(3552, 448), 2);
    add_background_object(create_fdback1_3399(3552, 384), 2);
    add_background_object(create_fdback1_3399(3808, 576), 2);
    add_background_object(create_fdback2_3398(3872, 512), 2);
    add_background_object(create_fdback2_3398(3776, 512), 2);
    add_background_object(create_fdback2_3398(3776, 384), 2);
    add_background_object(create_fdback2_3398(3872, 384), 2);
    add_background_object(create_fdback1_3399(3808, 512), 2);
    add_background_object(create_fdback1_3399(3808, 448), 2);
    add_background_object(create_fdback1_3399(3808, 384), 2);
    add_background_object(create_fdback1_3399(2752, 736), 2);
    add_background_object(create_fdback1_3399(2816, 736), 2);
    add_background_object(create_fdback1_3399(2880, 736), 2);
    add_background_object(create_fdback1_3399(2752, 672), 2);
    add_background_object(create_fdback1_3399(2816, 672), 2);
    add_background_object(create_fdback1_3399(2880, 672), 2);
    add_background_object(create_fdback1_3399(2944, 672), 2);
    add_background_object(create_fdback1_3399(2944, 736), 2);
    add_background_object(create_fdback1_3399(6080, 768), 2);
    add_background_object(create_fdback1_3399(6080, 704), 2);
    add_background_object(create_fdback1_3399(5888, 768), 2);
    add_background_object(create_fdback1_3399(5888, 704), 2);
    add_background_object(create_fdback2_3398(4800, 768), 2);
    add_background_object(create_fdback1_3399(4832, 832), 2);
    add_background_object(create_fdback1_3399(4832, 768), 2);
    add_background_object(create_fdback1_3399(4896, 864), 2);
    add_background_object(create_fdback1_3399(4896, 800), 2);
    add_background_object(create_fdback1_3399(4960, 832), 2);
    add_background_object(create_fdback1_3399(4960, 768), 2);
    add_background_object(create_fdback1_3399(5024, 864), 2);
    add_background_object(create_fdback1_3399(5024, 800), 2);
    add_background_object(create_fdback1_3399(5088, 832), 2);
    add_background_object(create_fdback1_3399(5088, 768), 2);
    add_background_object(create_fdback1_3399(5152, 864), 2);
    add_background_object(create_fdback1_3399(5152, 800), 2);
    add_background_object(create_fdback2_3398(5216, 768), 2);
    add_background_object(create_fdback1_3399(3168, 0), 2);
    add_background_object(create_fdback2_3398(3136, 0), 2);
    add_background_object(create_fdback2_3398(3136, 128), 2);
    add_background_object(create_fdback2_3398(3456, 0), 2);
    add_background_object(create_fdback2_3398(3456, 128), 2);
    add_background_object(create_fdback1_3399(3168, 64), 2);
    add_background_object(create_fdback1_3399(3168, 128), 2);
    add_background_object(create_fdback1_3399(3168, 192), 2);
    add_background_object(create_fdback1_3399(3392, 0), 2);
    add_background_object(create_fdback1_3399(3392, 64), 2);
    add_background_object(create_fdback1_3399(3392, 128), 2);
    add_background_object(create_fdback1_3399(3392, 192), 2);
    add_background_object(create_fdback1_3399(3232, 0), 2);
    add_background_object(create_fdback1_3399(3232, 64), 2);
    add_background_object(create_fdback1_3399(3232, 128), 2);
    add_background_object(create_fdback1_3399(3232, 192), 2);
    add_background_object(create_fdback1_3399(3328, 0), 2);
    add_background_object(create_fdback1_3399(3328, 64), 2);
    add_background_object(create_fdback1_3399(3328, 128), 2);
    add_background_object(create_fdback1_3399(3328, 192), 2);
    add_background_object(create_fdback2_3398(3296, 0), 2);
    add_background_object(create_fdback2_3398(3296, 128), 2);
    add_background_object(create_fdback2_3398(6016, 384), 2);
    add_background_object(create_fdback1_3399(6048, 448), 2);
    add_background_object(create_fdback2_3398(6432, 384), 2);
    add_background_object(create_fdback1_3399(6048, 384), 2);
    add_background_object(create_fdback2_3398(6016, 256), 2);
    add_background_object(create_fdback1_3399(6048, 320), 2);
    add_background_object(create_fdback2_3398(6176, 256), 2);
    add_background_object(create_fdback1_3399(6048, 256), 2);
    add_background_object(create_fdback2_3398(5664, 128), 2);
    add_background_object(create_fdback1_3399(5696, 192), 2);
    add_background_object(create_fdback1_3399(5696, 128), 2);
    add_background_object(create_fdback1_3399(6112, 448), 2);
    add_background_object(create_fdback1_3399(6112, 384), 2);
    add_background_object(create_fdback1_3399(6112, 320), 2);
    add_background_object(create_fdback1_3399(6112, 256), 2);
    add_background_object(create_fdback1_3399(6176, 448), 2);
    add_background_object(create_fdback1_3399(6176, 384), 2);
    add_background_object(create_fdback1_3399(6240, 448), 2);
    add_background_object(create_fdback1_3399(6240, 384), 2);
    add_background_object(create_fdback1_3399(6304, 448), 2);
    add_background_object(create_fdback1_3399(6304, 384), 2);
    add_background_object(create_fdback1_3399(6368, 448), 2);
    add_background_object(create_fdback1_3399(6368, 384), 2);
    add_background_object(create_fdback1_3399(5888, 320), 2);
    add_background_object(create_fdback1_3399(5888, 256), 2);
    add_background_object(create_fdback1_3399(5952, 320), 2);
    add_background_object(create_fdback1_3399(5952, 256), 2);
    add_background_object(create_fdback1_3399(5952, 384), 2);
    add_background_object(create_fdback1_3399(5888, 384), 2);
    add_background_object(create_fdback1_3399(5952, 448), 2);
    add_background_object(create_fdback1_3399(5824, 320), 2);
    add_background_object(create_fdback1_3399(5824, 256), 2);
    add_background_object(create_fdback1_3399(5760, 256), 2);
    add_background_object(create_fdback1_3399(5888, 192), 2);
    add_background_object(create_fdback1_3399(5952, 192), 2);
    add_background_object(create_fdback1_3399(5824, 192), 2);
    add_background_object(create_fdback1_3399(5760, 192), 2);
    add_background_object(create_fdback1_3399(5888, 128), 2);
    add_background_object(create_fdback1_3399(5952, 128), 2);
    add_background_object(create_fdback1_3399(5824, 128), 2);
    add_background_object(create_fdback1_3399(5760, 128), 2);
    add_background_object(create_fdback2_3398(7808, 384), 2);
    add_background_object(create_fdback2_3398(7808, 256), 2);
    add_background_object(create_fdback2_3398(7968, 384), 2);
    add_background_object(create_fdback2_3398(7968, 256), 2);
    add_background_object(create_fdback1_3399(7840, 448), 2);
    add_background_object(create_fdback1_3399(7904, 448), 2);
    add_background_object(create_fdback1_3399(7840, 384), 2);
    add_background_object(create_fdback1_3399(7904, 384), 2);
    add_background_object(create_fdback1_3399(7840, 320), 2);
    add_background_object(create_fdback1_3399(7904, 320), 2);
    add_background_object(create_fdback1_3399(7840, 256), 2);
    add_background_object(create_fdback1_3399(7904, 256), 2);
    add_background_object(create_fdback2_3398(8128, 224), 2);
    add_background_object(create_fdback2_3398(8288, 224), 2);
    add_background_object(create_fdback1_3399(8160, 288), 2);
    add_background_object(create_fdback1_3399(8224, 288), 2);
    add_background_object(create_fdback1_3399(8160, 224), 2);
    add_background_object(create_fdback1_3399(8224, 224), 2);
    add_background_object(create_fdback2_3398(8128, 480), 2);
    add_background_object(create_fdback2_3398(8128, 352), 2);
    add_background_object(create_fdback2_3398(8288, 480), 2);
    add_background_object(create_fdback2_3398(8288, 352), 2);
    add_background_object(create_fdback1_3399(8160, 544), 2);
    add_background_object(create_fdback1_3399(8224, 544), 2);
    add_background_object(create_fdback1_3399(8160, 480), 2);
    add_background_object(create_fdback1_3399(8224, 480), 2);
    add_background_object(create_fdback1_3399(8160, 416), 2);
    add_background_object(create_fdback1_3399(8224, 416), 2);
    add_background_object(create_fdback1_3399(8160, 352), 2);
    add_background_object(create_fdback1_3399(8224, 352), 2);
    add_background_object(create_fdback2_3398(8128, 736), 2);
    add_background_object(create_fdback2_3398(8128, 608), 2);
    add_background_object(create_fdback2_3398(8288, 736), 2);
    add_background_object(create_fdback2_3398(8288, 608), 2);
    add_background_object(create_fdback1_3399(8160, 800), 2);
    add_background_object(create_fdback1_3399(8224, 800), 2);
    add_background_object(create_fdback1_3399(8160, 736), 2);
    add_background_object(create_fdback1_3399(8224, 736), 2);
    add_background_object(create_fdback1_3399(8160, 672), 2);
    add_background_object(create_fdback1_3399(8224, 672), 2);
    add_background_object(create_fdback1_3399(8160, 608), 2);
    add_background_object(create_fdback1_3399(8224, 608), 2);
    add_background_object(create_fdback1_3399(8512, 992), 2);
    add_background_object(create_fdback1_3399(8512, 928), 2);
    add_background_object(create_fdback1_3399(8512, 1056), 2);
    add_background_object(create_fdback2_3398(8480, 928), 2);
    add_background_object(create_fdback2_3398(8480, 1056), 2);
    add_background_object(create_fdback2_3398(8576, 928), 2);
    add_background_object(create_fdback2_3398(8576, 1056), 2);
    add_background_object(create_fdback2_3398(9856, 1984), 2);
    add_background_object(create_fdback1_3399(9888, 2048), 2);
    add_background_object(create_fdback1_3399(9952, 2048), 2);
    add_background_object(create_fdback1_3399(10016, 2048), 2);
    add_background_object(create_fdback1_3399(10080, 2048), 2);
    add_background_object(create_fdback1_3399(10144, 2048), 2);
    add_background_object(create_fdback1_3399(10208, 2048), 2);
    add_background_object(create_fdback1_3399(10272, 2048), 2);
    add_background_object(create_fdback1_3399(10336, 2048), 2);
    add_background_object(create_fdback1_3399(10400, 2048), 2);
    add_background_object(create_fdback1_3399(10464, 2048), 2);
    add_background_object(create_fdback1_3399(10528, 1664), 2);
    add_background_object(create_fdback1_3399(10592, 1664), 2);
    add_background_object(create_fdback1_3399(11200, 1632), 2);
    add_background_object(create_fdback1_3399(11264, 1632), 2);
    add_background_object(create_fdback1_3399(11200, 1568), 2);
    add_background_object(create_fdback1_3399(11264, 1568), 2);
    add_background_object(create_fdback1_3399(11200, 1504), 2);
    add_background_object(create_fdback1_3399(11264, 1504), 2);
    add_background_object(create_fdback2_3398(11328, 1568), 2);
    add_background_object(create_fdback2_3398(11328, 1440), 2);
    add_background_object(create_fdback1_3399(10432, 1984), 2);
    add_background_object(create_fdback1_3399(10432, 1920), 2);
    add_background_object(create_fdback1_3399(10432, 1856), 2);
    add_background_object(create_fdback1_3399(10432, 1792), 2);
    add_background_object(create_fdback1_3399(10432, 1728), 2);
    add_background_object(create_fdback1_3399(10464, 1664), 2);
    add_background_object(create_fdback1_3399(10400, 1664), 2);
    add_background_object(create_fdback1_3399(11328, 1056), 2);
    add_background_object(create_fdback1_3399(11328, 992), 2);
    add_background_object(create_fdback1_3399(11328, 928), 2);
    add_background_object(create_fdback2_3398(11392, 992), 2);
    add_background_object(create_fdback2_3398(11392, 864), 2);
    add_background_object(create_fdback1_3399(8544, 544), 2);
    add_background_object(create_fdback1_3399(8480, 544), 2);
    add_background_object(create_fdback1_3399(8480, 480), 2);
    add_background_object(create_fdback1_3399(8544, 480), 2);
    add_background_object(create_fdback2_3398(8448, 480), 2);
    add_background_object(create_fdback1_3399(11328, 864), 2);
    add_background_object(create_fdback1_3399(11328, 800), 2);
    add_background_object(create_fdback1_3399(11328, 736), 2);
    add_background_object(create_fdback1_3399(11200, 768), 2);
    add_background_object(create_fdback1_3399(11136, 768), 2);
    add_background_object(create_fdback1_3399(11072, 768), 2);
    add_background_object(create_fdback1_3399(11264, 1056), 2);
    add_background_object(create_fdback1_3399(11264, 992), 2);
    add_background_object(create_fdback1_3399(11264, 928), 2);
    add_background_object(create_fdback1_3399(11264, 864), 2);
    add_background_object(create_fdback1_3399(11264, 800), 2);
    add_background_object(create_fdback1_3399(11264, 736), 2);
    add_background_object(create_fdback1_3399(8704, 1472), 2);
    add_background_object(create_fdhalfpipe1_3400(15224, 1448), 2);
    add_background_object(create_fdhalfpipe2_3401(15520, 1448), 2);
    add_background_object(create_fdhalfpipe3_3402(15904, 1448), 2);
    add_background_object(create_fdhalfpipe2_3401(15648, 1448), 2);
    add_background_object(create_fdhalfpipe2_3401(15776, 1448), 2);
    add_background_object(create_fdback1_3399(16192, 1568), 2);
    add_background_object(create_fdback1_3399(16192, 1504), 2);
    add_background_object(create_fdback1_3399(16192, 1440), 2);
    add_background_object(create_fdback1_3399(16192, 1376), 2);
    add_background_object(create_fdback1_3399(16192, 1312), 2);
    add_background_object(create_fdback1_3399(16192, 1248), 2);
    add_background_object(create_fdback1_3399(16192, 1184), 2);
    add_background_object(create_fdback1_3399(16192, 1120), 2);
    add_background_object(create_fdback1_3399(16192, 1056), 2);
    add_background_object(create_fdback1_3399(16192, 992), 2);
    add_background_object(create_fdback1_3399(16192, 928), 2);
    add_background_object(create_fdback1_3399(16192, 864), 2);
    add_background_object(create_fdback1_3399(16192, 800), 2);
    add_background_object(create_fdback1_3399(16192, 736), 2);
    add_background_object(create_fdback2_3398(16256, 736), 2);
    add_background_object(create_fdback2_3398(16160, 736), 2);
    add_background_object(create_fdback2_3398(16256, 864), 2);
    add_background_object(create_fdback2_3398(16160, 864), 2);
    add_background_object(create_fdback2_3398(16256, 992), 2);
    add_background_object(create_fdback2_3398(16160, 992), 2);
    add_background_object(create_fdback2_3398(16256, 1120), 2);
    add_background_object(create_fdback2_3398(16160, 1120), 2);
    add_background_object(create_fdback2_3398(16160, 1248), 2);
    add_background_object(create_fdback2_3398(16160, 1376), 2);
    add_background_object(create_fdback2_3398(16256, 1376), 2);
    add_background_object(create_fdback2_3398(16160, 1504), 2);
    add_background_object(create_fdback2_3398(16256, 1504), 2);
    add_background_object(create_fdback1_3399(16448, 1568), 2);
    add_background_object(create_fdback1_3399(16448, 1504), 2);
    add_background_object(create_fdback1_3399(16448, 1440), 2);
    add_background_object(create_fdback1_3399(16448, 1376), 2);
    add_background_object(create_fdback2_3398(16416, 1376), 2);
    add_background_object(create_fdback2_3398(16416, 1504), 2);
    add_background_object(create_fdback1_3399(14464, 1312), 2);
    add_background_object(create_fdback1_3399(14464, 1376), 2);
    add_background_object(create_fdback1_3399(14464, 1440), 2);
    add_background_object(create_fdback1_3399(14464, 1504), 2);
    add_background_object(create_fdback1_3399(14464, 1568), 2);
    add_background_object(create_fdback1_3399(14608, 1312), 2);
    add_background_object(create_fdback1_3399(14608, 1376), 2);
    add_background_object(create_fdback1_3399(14608, 1440), 2);
    add_background_object(create_fdback1_3399(14608, 1504), 2);
    add_background_object(create_fdback1_3399(14608, 1568), 2);
    add_background_object(create_fdback1_3399(14752, 1312), 2);
    add_background_object(create_fdback1_3399(14752, 1376), 2);
    add_background_object(create_fdback1_3399(14752, 1440), 2);
    add_background_object(create_fdback1_3399(14752, 1504), 2);
    add_background_object(create_fdback1_3399(14752, 1568), 2);
    add_background_object(create_fdback2_3398(14528, 1504), 2);
    add_background_object(create_fdback2_3398(14528, 1376), 2);
    add_background_object(create_fdback2_3398(14528, 1312), 2);
    add_background_object(create_fdback2_3398(14432, 1504), 2);
    add_background_object(create_fdback2_3398(14432, 1376), 2);
    add_background_object(create_fdback2_3398(14432, 1312), 2);
    add_background_object(create_fdback2_3398(14576, 1504), 2);
    add_background_object(create_fdback2_3398(14576, 1376), 2);
    add_background_object(create_fdback2_3398(14576, 1312), 2);
    add_background_object(create_fdback2_3398(14672, 1504), 2);
    add_background_object(create_fdback2_3398(14672, 1376), 2);
    add_background_object(create_fdback2_3398(14672, 1312), 2);
    add_background_object(create_fdback2_3398(14720, 1504), 2);
    add_background_object(create_fdback2_3398(14720, 1376), 2);
    add_background_object(create_fdback2_3398(14720, 1312), 2);
    add_background_object(create_fdback2_3398(14816, 1504), 2);
    add_background_object(create_fdback2_3398(14816, 1376), 2);
    add_background_object(create_fdback2_3398(14816, 1312), 2);
    add_background_object(create_fdback2_3398(16768, 960), 2);
    add_background_object(create_fdback2_3398(16768, 1088), 2);
    add_background_object(create_fdback2_3398(16640, 960), 2);
    add_background_object(create_fdback2_3398(16640, 1088), 2);
    add_background_object(create_fdback2_3398(16640, 832), 2);
    add_background_object(create_fdback2_3398(16512, 960), 2);
    add_background_object(create_fdback2_3398(16512, 1088), 2);
    add_background_object(create_fdback2_3398(16512, 832), 2);
    add_background_object(create_fdback2_3398(16384, 960), 2);
    add_background_object(create_fdback2_3398(16384, 1088), 2);
    add_background_object(create_fdback2_3398(16384, 832), 2);
    add_background_object(create_fdback2_3398(16384, 704), 2);
    add_background_object(create_fdback2_3398(16896, 960), 2);
    add_background_object(create_fdback2_3398(16896, 1088), 2);
    add_background_object(create_fdback1_3399(16928, 1056), 2);
    add_background_object(create_fdback1_3399(16928, 992), 2);
    add_background_object(create_fdback1_3399(1280, 192), 2);
    add_background_object(create_fdback1_3399(1216, 192), 2);
    add_background_object(create_fdback2_3398(1184, 128), 2);
    add_background_object(create_fdback2_3398(1344, 128), 2);
    add_background_object(create_fdback1_3399(8640, 1472), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(17096, 317), 2);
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
    add_object(create_breakablefdhangarwall_3403(0, 1024), 2);
    add_object(create_breakablefdhangarwall_3403(0, 960), 2);
    add_object(create_breakablefdhangarwall_3403(0, 896), 2);
    add_object(create_objectsiren_3353(1903, 1295), 2);
    add_object(create_objectsiren_3353(2063, 1295), 2);
    add_object(create_objectsiren_3353(111, 911), 2);
    add_object(create_objectsiren_3353(207, 911), 2);
    add_object(create_hazardzapbeam_3404(1537, 608), 2);
    add_object(create_hazardzapbeam_3404(3585, 536), 2);
    add_object(create_hazardzapbeam_3404(3841, 536), 2);
    add_object(create_hazardzapbeam_3404(6305, 784), 2);
    add_object(create_hazardzapbeam_3404(8265, 728), 2);
    add_object(create_objectsiren_3353(7951, 1231), 2);
    add_object(create_objectsiren_3353(6415, 719), 2);
    add_object(create_hazardzapbeam_3404(9665, 2000), 2);
    add_object(create_objectsiren_3353(2479, 1039), 2);
    add_object(create_objectsiren_3353(2671, 1039), 2);
    add_object(create_objectsiren_3353(3119, 1039), 2);
    add_object(create_hazardzapbeam_3404(6113, 784), 2);
    add_object(create_hazardzapbeam_3404(5921, 784), 2);
    add_object(create_objectsiren_3353(4815, 815), 2);
    add_object(create_objectsiren_3353(5295, 815), 2);
    add_object(create_objectsiren_3353(5583, 591), 2);
    add_object(create_objectsiren_3353(5711, 591), 2);
    add_object(create_objectsiren_3353(5743, 175), 2);
    add_object(create_objectsiren_3353(5935, 175), 2);
    add_object(create_objectsiren_3353(6095, 303), 2);
    add_object(create_objectsiren_3353(6223, 431), 2);
    add_object(create_objectsiren_3353(6383, 431), 2);
    add_object(create_objectsiren_3353(8687, 1007), 2);
    add_object(create_objectsiren_3353(9935, 1263), 2);
    add_object(create_objectsiren_3353(10063, 1263), 2);
    add_object(create_objectsiren_3353(10191, 1263), 2);
    add_object(create_objectsiren_3353(10319, 1263), 2);
    add_object(create_objectsiren_3353(8799, 1423), 2);
    add_object(create_objectsiren_3353(11375, 975), 2);
    add_object(create_objectsiren_3353(11119, 783), 2);
    add_object(create_objectsiren_3353(11215, 783), 2);
    add_object(create_objectsiren_3353(14511, 1135), 2);
    add_object(create_objectsiren_3353(14607, 1135), 2);
    add_object(create_objectsiren_3353(14591, 1343), 2);
    add_object(create_objectsiren_3353(14687, 1343), 2);
    add_object(create_objectsiren_3353(14735, 1343), 2);
    add_object(create_objectsiren_3353(14831, 1343), 2);
    add_object(create_objectsiren_3353(16351, 1423), 2);
    add_object(create_objectsiren_3353(16463, 815), 2);
    add_object(create_objectsiren_3353(16591, 879), 2);
    add_object(create_objectsiren_3353(16719, 943), 2);
    add_object(create_objectsiren_3353(16847, 1007), 2);
    add_object(create_objectsiren_3353(16975, 1007), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdhangarwall3_3405(0, -32), 3);
    add_background_object(create_fdhangarfloor4_3406(16160, 1024), 3);
    add_background_object(create_fdhangarwall5_3407(15904, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(13344, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(13088, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(9760, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(5184, 896), 3);
    add_background_object(create_fdhangarwall2_3409(2752, 640), 3);
    add_background_object(create_fdhangarwall2_3409(2880, 640), 3);
    add_background_object(create_fdhangarwall2_3409(2752, 832), 3);
    add_background_object(create_fdhangarwall2_3409(2880, 832), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 0), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(7872, 992), 3);
    add_background_object(create_fdhangarwall1_3408(7072, 1056), 3);
    add_background_object(create_fdhangarwall4_3411(7200, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(2976, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(2944, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(0, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(128, 1088), 3);
    add_background_object(create_fdhangarfloor2_3413(256, 1088), 3);
    add_background_object(create_fdhangarfloor5_3414(648, 1936), 3);
    add_background_object(create_fdhangarfloor7_3415(456, 1936), 3);
    add_background_object(create_fdhangarfloor6_3416(504, 1936), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 1088), 3);
    add_background_object(create_fdhangarfloor1_3412(448, 1216), 3);
    add_background_object(create_fdhangarfloor2_3413(1216, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(648, 1792), 3);
    add_background_object(create_fdhangarfloor8_3410(456, 1792), 3);
    add_background_object(create_fdhangarfloor6_3416(568, 1936), 3);
    add_background_object(create_fdhangarfloor1_3412(504, 1744), 3);
    add_background_object(create_fdhangarfloor2_3413(648, 1744), 3);
    add_background_object(create_fdhangarfloor3_3417(456, 1744), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(648, 1984), 3);
    add_background_object(create_fdhangarfloor10_3419(456, 1984), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(128, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(256, 832), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 832), 3);
    add_background_object(create_fdhangarfloor5_3414(256, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(128, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(192, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(64, 864), 3);
    add_background_object(create_fdhangarfloor1_3412(960, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(1088, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(576, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(704, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(832, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(512, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(640, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(1856, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(1824, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(1856, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(1920, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(1984, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(1984, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(2048, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(1216, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(1216, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(256, 1120), 3);
    add_background_object(create_fdhangarfloor9_3418(256, 1184), 3);
    add_background_object(create_fdhangarfloor10_3419(224, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(768, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1312), 3);
    add_background_object(create_fdhangarwall3_3405(1152, 1248), 3);
    add_background_object(create_fdhangarfloor2_3413(2112, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(1216, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(1344, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(1472, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(1152, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(1280, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(1408, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(768, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(896, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(768, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(640, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(512, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(640, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(512, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(384, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(256, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(128, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(0, 1504), 3);
    add_background_object(create_fdhangarfloor2_3413(1600, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(1856, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(1856, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(1856, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(1984, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(1984, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(2112, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(2112, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(2240, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(504, 1792), 3);
    add_background_object(create_fdhalfpipe1_3400(192, 2032), 3);
    add_background_object(create_fdhalfpipe2_3401(504, 2032), 3);
    add_background_object(create_fdhalfpipe3_3402(648, 2032), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2336, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(2336, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2336, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(1472, 736), 3);
    add_background_object(create_fdhangarwall1_3408(1216, 736), 3);
    add_background_object(create_fdhangarwall1_3408(1600, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(1216, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1280, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1472, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1536, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1600, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1664, 864), 3);
    add_background_object(create_fdhangarfloor1_3412(1536, 704), 3);
    add_background_object(create_fdhangarfloor5_3414(2112, 1248), 3);
    add_background_object(create_fdhangarfloor7_3415(1824, 1248), 3);
    add_background_object(create_fdhangarfloor2_3413(1664, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(1632, 672), 3);
    add_background_object(create_fdhangarwall3_3405(1216, 608), 3);
    add_background_object(create_fdhangarfloor7_3415(1184, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 800), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(1280, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(1280, 672), 3);
    add_background_object(create_fdhangarfloor1_3412(1280, 704), 3);
    add_background_object(create_fdhangarwall3_3405(1216, 480), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(1280, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(1280, 544), 3);
    add_background_object(create_fdhangarwall1_3408(1344, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(1344, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1408, 864), 3);
    add_background_object(create_fdhangarfloor1_3412(1408, 704), 3);
    add_background_object(create_fdhangarwall1_3408(1728, 736), 3);
    add_background_object(create_fdhangarwall3_3405(1792, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(1728, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1792, 864), 3);
    add_background_object(create_fdhangarfloor11_3420(536, 1704), 3);
    add_background_object(create_fdhangarwall1_3408(1280, -32), 3);
    add_background_object(create_fdhangarwall1_3408(1408, -32), 3);
    add_background_object(create_fdhangarwall1_3408(1024, -32), 3);
    add_background_object(create_fdhangarwall1_3408(1152, -32), 3);
    add_background_object(create_fdhangarwall1_3408(768, -32), 3);
    add_background_object(create_fdhangarwall1_3408(896, -32), 3);
    add_background_object(create_fdhangarwall1_3408(512, -32), 3);
    add_background_object(create_fdhangarwall1_3408(640, -32), 3);
    add_background_object(create_fdhangarwall1_3408(256, -32), 3);
    add_background_object(create_fdhangarwall1_3408(384, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(1152, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1088, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1024, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(960, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(896, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(832, 96), 3);
    add_background_object(create_fdhangarfloor2_3413(1280, 448), 3);
    add_background_object(create_fdhangarfloor11_3420(1216, 448), 3);
    add_background_object(create_fdhangarfloor3_3417(1184, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(768, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(704, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(640, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(576, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(512, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(320, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(256, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(192, 96), 3);
    add_background_object(create_fdhangarwall1_3408(0, 224), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 224), 3);
    add_background_object(create_fdhangarfloor2_3413(128, 192), 3);
    add_background_object(create_fdhangarfloor1_3412(0, 192), 3);
    add_background_object(create_fdhangarwall1_3408(0, 352), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 352), 3);
    add_background_object(create_fdhangarwall1_3408(0, 480), 3);
    add_background_object(create_fdhangarwall1_3408(0, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 672), 3);
    add_background_object(create_fdhangarfloor9_3418(128, 800), 3);
    add_background_object(create_fdhangarfloor6_3416(64, 800), 3);
    add_background_object(create_fdhangarfloor6_3416(0, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(128, 608), 3);
    add_background_object(create_fdhangarwall1_3408(1536, -32), 3);
    add_background_object(create_fdhangarwall1_3408(1664, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(1728, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1664, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1600, 96), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 608), 3);
    add_background_object(create_fdhangarfloor1_3412(1664, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 672), 3);
    add_background_object(create_fdhangarwall3_3405(1792, 480), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 480), 3);
    add_background_object(create_fdhangarfloor8_3410(1760, 544), 3);
    add_background_object(create_fdhangarfloor10_3419(1184, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1216, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1280, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1472, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1536, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1600, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1664, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1728, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(1792, 416), 3);
    add_background_object(create_fdhangarfloor2_3413(1856, 448), 3);
    add_background_object(create_fdhangarfloor11_3420(1792, 448), 3);
    add_background_object(create_fdhangarfloor3_3417(1760, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(1600, 384), 3);
    add_background_object(create_fdhangarfloor1_3412(1728, 384), 3);
    add_background_object(create_fdhangarfloor2_3413(1856, 384), 3);
    add_background_object(create_fdhangarfloor9_3418(1856, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 672), 3);
    add_background_object(create_fdhangarfloor4_3406(1856, 736), 3);
    add_background_object(create_fdhangarfloor3_3417(2688, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(2720, 1280), 3);
    add_background_object(create_fdhangarfloor5_3414(2720, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(2688, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(2752, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(2784, 1280), 3);
    add_background_object(create_fdhangarfloor10_3419(2752, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(2816, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(2848, 1280), 3);
    add_background_object(create_fdhangarfloor5_3414(2848, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(2848, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(2848, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2816, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(2816, 1312), 3);
    add_background_object(create_fdhangarfloor3_3417(2880, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(2912, 1280), 3);
    add_background_object(create_fdhangarfloor10_3419(2880, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(2912, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2880, 1312), 3);
    add_background_object(create_fdhangarfloor3_3417(2944, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(2976, 1312), 3);
    add_background_object(create_fdhangarfloor3_3417(2944, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(2976, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(2784, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2752, 1312), 3);
    add_background_object(create_fdhangarfloor9_3418(2784, 1376), 3);
    add_background_object(create_fdhangarfloor7_3415(2816, 1408), 3);
    add_background_object(create_fdhangarfloor9_3418(2912, 1376), 3);
    add_background_object(create_fdhangarfloor5_3414(2976, 1408), 3);
    add_background_object(create_fdhangarfloor7_3415(2944, 1408), 3);
    add_background_object(create_fdhangarfloor9_3418(1856, 864), 3);
    add_background_object(create_fdhangarfloor7_3415(2688, 1408), 3);
    add_background_object(create_fdhangarwall3_3405(1536, 1376), 3);
    add_background_object(create_fdhangarwall3_3405(1536, 1504), 3);
    add_background_object(create_fdhangarwall2_3409(512, 1248), 3);
    add_background_object(create_fdhangarwall2_3409(648, 1864), 3);
    add_background_object(create_fdhangarwall3_3405(776, 1800), 3);
    add_background_object(create_fdhangarwall2_3409(768, 1248), 3);
    add_background_object(create_fdhangarwall2_3409(1024, 1248), 3);
    add_background_object(create_fdhangarwall2_3409(1408, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(1280, 1376), 3);
    add_background_object(create_fdhangarwall2_3409(1856, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(2112, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(2496, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(1792, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(1856, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1792, 96), 3);
    add_background_object(create_fdhangarwall1_3408(1920, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2048, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(2112, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2048, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1984, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(1920, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2176, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(2240, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2176, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2304, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2432, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(2496, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2432, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2368, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2304, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2560, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(2624, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2560, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(2688, 96), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 896), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 896), 3);
    add_background_object(create_fdhangarfloor3_3417(1824, 1408), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1632, 1496), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1632, 1584), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1632, 1672), 3);
    add_background_object(create_fdhangarfloor8_3410(1824, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(1824, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(1824, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(1824, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(1600, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(1600, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(1600, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(1600, 1632), 3);
    add_background_object(create_fdspiralsparktower_3421(6672, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(6672, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(6672, 864), 3);
    add_background_object(create_fdlasercannonleft_3422(1328, -128), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6304, 896), 3);
    add_background_object(create_fdhangarwall1_3408(6432, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6432, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6432, 896), 3);
    add_background_object(create_fdhangarwall1_3408(6560, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6560, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6560, 896), 3);
    add_background_object(create_fdhangarwall1_3408(5920, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(5920, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(5984, 672), 3);
    add_background_object(create_fdhangarfloor7_3415(5888, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(5888, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(5760, 544), 3);
    add_background_object(create_fdhangarwall2_3409(5792, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(5792, 608), 3);
    add_background_object(create_fdhangarfloor7_3415(5760, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(5856, 608), 3);
    add_background_object(create_fdhangarwall1_3408(5792, 416), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 416), 3);
    add_background_object(create_fdhangarfloor6_3416(5568, 544), 3);
    add_background_object(create_fdhangarfloor7_3415(5536, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 480), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 416), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(6048, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(6112, 672), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(6176, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(6240, 672), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(6304, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(6368, 672), 3);
    add_background_object(create_fdhangarfloor5_3414(6432, 672), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 544), 3);
    add_background_object(create_fdspiralsparktower_3421(6848, 736), 3);
    add_background_object(create_fdspiralsparktower_3421(6848, 768), 3);
    add_background_object(create_fdspiralsparktower_3421(6848, 864), 3);
    add_background_object(create_fdspiralsparktower_3421(6848, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(6848, 832), 3);
    add_background_object(create_fdhangarwall1_3408(6688, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6688, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6688, 896), 3);
    add_background_object(create_fdhangarwall1_3408(6816, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6816, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6816, 896), 3);
    add_background_object(create_fdspiralsparktower_3421(7024, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(7024, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(7024, 864), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1056), 3);
    add_background_object(create_fdhangarwall4_3411(7072, 928), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6944, 896), 3);
    add_background_object(create_fdhangarfloor12_3423(7072, 896), 3);
    add_background_object(create_fdhangarfloor3_3417(6608, 864), 3);
    add_background_object(create_fdhangarfloor2_3413(6640, 864), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 288), 3);
    add_background_object(create_fdhangarfloor12_3423(7136, 960), 3);
    add_background_object(create_fdhangarfloor12_3423(7200, 1024), 3);
    add_background_object(create_fdhangarfloor12_3423(7264, 1088), 3);
    add_background_object(create_fdhangarfloor1_3412(7328, 1152), 3);
    add_background_object(create_fdhangarwall5_3407(7456, 1056), 3);
    add_background_object(create_fdhangarfloor13_3424(7456, 1088), 3);
    add_background_object(create_fdhangarfloor13_3424(7520, 1024), 3);
    add_background_object(create_fdhangarfloor1_3412(7584, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(7584, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(7712, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(7712, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 544), 3);
    add_background_object(create_fdhangarfloor1_3412(7840, 512), 3);
    add_background_object(create_fdhangarfloor3_3417(7808, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(7872, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(7392, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(7360, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(7072, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(7072, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(7072, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(7328, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(7200, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(7200, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(7200, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(7200, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(7200, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(7200, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7264, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7328, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7392, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(7200, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7456, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7520, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7584, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7648, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(7424, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(7328, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(7456, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(7584, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(7584, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(7552, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(7552, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(7584, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(7712, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(7712, 1376), 3);
    add_background_object(create_fdhangarfloor2_3413(7712, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(7712, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(7712, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7776, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7840, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(7904, 1184), 3);
    add_background_object(create_fdhangarwall2_3409(8096, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(8064, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(8064, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(7968, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(7840, 1408), 3);
    add_background_object(create_fdhangarfloor5_3414(7968, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 544), 3);
    add_background_object(create_fdhangarfloor2_3413(7968, 512), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 672), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 800), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 800), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(7968, 800), 3);
    add_background_object(create_fdhangarwall3_3405(7904, 928), 3);
    add_background_object(create_fdhangarfloor7_3415(7808, 928), 3);
    add_background_object(create_fdhangarfloor6_3416(7840, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(7872, 928), 3);
    add_background_object(create_fdhangarfloor11_3420(7840, 1024), 3);
    add_background_object(create_fdhangarfloor3_3417(8192, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(8192, 1312), 3);
    add_background_object(create_fdhangarfloor1_3412(8096, 1344), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1248), 3);
    add_background_object(create_fdhangarfloor3_3417(8320, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(8576, 1088), 3);
    add_background_object(create_fdhangarfloor1_3412(8608, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1312), 3);
    add_background_object(create_fdhangarfloor1_3412(8160, 608), 3);
    add_background_object(create_fdhangarfloor3_3417(8000, 608), 3);
    add_background_object(create_fdhangarfloor2_3413(8288, 608), 3);
    add_background_object(create_fdhangarfloor1_3412(8032, 608), 3);
    add_background_object(create_fdhangarfloor10_3419(8000, 640), 3);
    add_background_object(create_fdhangarfloor5_3414(8288, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(8032, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(8096, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(8160, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(8224, 640), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 128), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 576), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 512), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 640), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 768), 3);
    add_background_object(create_fdhangarfloor10_3419(8448, 896), 3);
    add_background_object(create_fdhangarfloor5_3414(8608, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(8480, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(8544, 896), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 128), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 128), 3);
    add_background_object(create_fdhangarfloor7_3415(7808, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(7840, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(7904, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(8352, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(8416, 256), 3);
    add_background_object(create_fdhangarfloor2_3413(8448, 256), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 448), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 384), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(7808, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 0), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 0), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 0), 3);
    add_background_object(create_fdhangarfloor1_3412(8288, 864), 3);
    add_background_object(create_fdhangarfloor1_3412(8160, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(8160, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(8224, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(8288, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(8352, 896), 3);
    add_background_object(create_fdhangarfloor9_3418(8416, 896), 3);
    add_background_object(create_fdhangarfloor2_3413(8416, 864), 3);
    add_background_object(create_fdhangarfloor7_3415(8128, 896), 3);
    add_background_object(create_fdhangarfloor3_3417(8128, 864), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1336), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1240), 3);
    add_background_object(create_fdhangarfloor11_3420(8256, 1216), 3);
    add_background_object(create_fdhangarfloor11_3420(8512, 1088), 3);
    add_background_object(create_fdhangarfloor2_3413(8224, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(8480, 1152), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1328), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1424), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1416), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1440), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1240), 3);
    add_background_object(create_fdhangarfloor11_3420(8384, 1152), 3);
    add_background_object(create_fdhangarfloor2_3413(8352, 1216), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1328), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1416), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1504), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1152), 3);
    add_background_object(create_fdhangarwall2_3409(8608, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(7200, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(7264, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(7232, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(7296, 1408), 3);
    add_background_object(create_fdhangarwall2_3409(7072, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(7328, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(7584, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(7840, 1440), 3);
    add_background_object(create_fdhangarwall2_3409(8096, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(7072, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(7328, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(7200, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(7584, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(7456, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(7712, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(8736, 1248), 3);
    add_background_object(create_fdhangarwall4_3411(8864, 1248), 3);
    add_background_object(create_fdhangarwall4_3411(8736, 1120), 3);
    add_background_object(create_fdhangarfloor12_3423(8736, 1088), 3);
    add_background_object(create_fdhangarfloor12_3423(8800, 1152), 3);
    add_background_object(create_fdhangarfloor12_3423(8864, 1216), 3);
    add_background_object(create_fdhangarfloor12_3423(8928, 1280), 3);
    add_background_object(create_fdhangarfloor1_3412(8992, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9120, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9760, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9248, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9632, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(9440, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(9568, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 992), 3);
    add_background_object(create_fdhangarfloor11_3420(9376, 1344), 3);
    add_background_object(create_fdhangarfloor11_3420(9568, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(9120, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(9760, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(9248, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(9632, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(9408, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(9568, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(9376, 1600), 3);
    add_background_object(create_fdhangarfloor11_3420(9568, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(8864, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(8992, 1600), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1632), 3);
    add_background_object(create_fdhangarfloor3_3417(8448, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(8608, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1568), 3);
    add_background_object(create_fdhangarfloor6_3416(8736, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8800, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(8736, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8864, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8928, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(8992, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9056, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9120, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9184, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9248, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9312, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9376, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9568, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9632, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9696, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9760, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9824, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(9888, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(9888, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(9952, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(9888, 1600), 3);
    add_background_object(create_fdhangarwall1_3408(8864, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(8992, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9120, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9248, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9376, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9504, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9632, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9760, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 1632), 3);
    add_background_object(create_fdhangarfloor5_3414(10016, 1376), 3);
    add_background_object(create_fdhangarfloor2_3413(10016, 1344), 3);
    add_background_object(create_fdhangarfloor1_3412(10016, 1600), 3);
    add_background_object(create_fdhangarfloor1_3412(10144, 1600), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(10368, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(10368, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(10368, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(10240, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(10240, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(10368, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(10272, 1472), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1568), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1632), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1512), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1504), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1504), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1600), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1592), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1592), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8576, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(8224, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(8320, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(8352, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(8480, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(8448, 1760), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1680), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1680), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1672), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(6944, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(7200, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(7456, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(7712, 1696), 3);
    add_background_object(create_fdhangarwall2_3409(9440, 1312), 3);
    add_background_object(create_fdhangarwall2_3409(9440, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(8256, 1248), 3);
    add_background_object(create_fdhangarfloor11_3420(8384, 1184), 3);
    add_background_object(create_fdhangarfloor11_3420(8512, 1120), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8512, 1736), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8384, 1736), 3);
    add_background_object(create_sbrotorbladetunnel_2192(8256, 1736), 3);
    add_background_object(create_fdhangarwall1_3408(6816, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(8832, 1600), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(8832, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1888), 3);
    add_background_object(create_fdhangarfloor10_3419(8832, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(8864, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(8928, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(8992, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9056, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9120, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9184, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9248, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9312, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9376, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9440, 1760), 3);
    add_background_object(create_fdhangarfloor6_3416(9504, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(9568, 1888), 3);
    add_background_object(create_fddownhillplatformrail_3425(8768, 1848), 3);
    add_background_object(create_fddownhillplatformrail_3425(8832, 1880), 3);
    add_background_object(create_fddownhillplatformrail_3425(8896, 1912), 3);
    add_background_object(create_fddownhillplatformrail_3425(8960, 1944), 3);
    add_background_object(create_fddownhillplatformrail_3425(9024, 1976), 3);
    add_background_object(create_fddownhillplatformrail_3425(9088, 2008), 3);
    add_background_object(create_fddownhillplatformrail_3425(9152, 2040), 3);
    add_background_object(create_fddownhillplatformrail_3425(9216, 2072), 3);
    add_background_object(create_fddownhillplatformrail_3425(9280, 2104), 3);
    add_background_object(create_fddownhillplatformrail_3425(9344, 2136), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 1952), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 1824), 3);
    add_background_object(create_fdhangarwall1_3408(7840, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 2080), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 2080), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 2208), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 2208), 3);
    add_background_object(create_fdhangarfloor4_3406(8736, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(8608, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8480, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8352, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8992, 2336), 3);
    add_background_object(create_fdhangarwall1_3408(8736, 2336), 3);
    add_background_object(create_fdhangarfloor1_3412(8736, 2304), 3);
    add_background_object(create_fdhangarfloor1_3412(8864, 2304), 3);
    add_background_object(create_fdhangarfloor1_3412(9120, 2304), 3);
    add_background_object(create_fdhangarwall1_3408(9248, 2336), 3);
    add_background_object(create_fdhangarfloor1_3412(9248, 2304), 3);
    add_background_object(create_fdhangarfloor1_3412(9504, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(9504, 2336), 3);
    add_background_object(create_fddownhillplatformrail_3425(9408, 2168), 3);
    add_background_object(create_fdhangarfloor3_3417(9472, 2112), 3);
    add_background_object(create_fdhangarfloor8_3410(9472, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(9504, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(9472, 2208), 3);
    add_background_object(create_fdhangarfloor8_3410(9472, 2272), 3);
    add_background_object(create_fdhangarfloor1_3412(9376, 2304), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(10400, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(10528, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(9632, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(9696, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(9760, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(9824, 1888), 3);
    add_background_object(create_fdhangarwall2_3409(9504, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(9504, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9632, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9760, 1760), 3);
    add_background_object(create_fdhangarfloor7_3415(9472, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(9472, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(9472, 1760), 3);
    add_background_object(create_fdhangarfloor2_3413(9472, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10400, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1888), 3);
    add_background_object(create_fdhangarwall2_3409(9376, 2336), 3);
    add_background_object(create_fdhangarwall2_3409(9120, 2336), 3);
    add_background_object(create_fdhangarwall2_3409(8864, 2336), 3);
    add_background_object(create_fdhangarfloor1_3412(320, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(224, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(256, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(224, 1568), 3);
    add_background_object(create_fdhangarcurve2_3426(288, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(2112, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(1984, 1408), 3);
    add_background_object(create_fdhangarfloor4_3406(1600, 1376), 3);
    add_background_object(create_fdhangarfloor11_3420(1632, 1408), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1696, 1496), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1696, 1584), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1696, 1672), 3);
    add_background_object(create_fdhangarfloor11_3420(1696, 1408), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1760, 1496), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1760, 1584), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1760, 1672), 3);
    add_background_object(create_fdhangarfloor11_3420(1760, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(2336, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(2400, 1280), 3);
    add_background_object(create_fdhangarfloor9_3418(2464, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(2464, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(2464, 1184), 3);
    add_background_object(create_fdhangarfloor3_3417(2464, 1152), 3);
    add_background_object(create_fdhangarfloor1_3412(2496, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(2336, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(2336, 928), 3);
    add_background_object(create_fdhangarfloor7_3415(2336, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2368, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2432, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2496, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2560, 992), 3);
    add_background_object(create_fdhangarwall3_3405(2624, 1184), 3);
    add_background_object(create_fdhangarwall3_3405(2624, 1312), 3);
    add_background_object(create_fdhangarwall3_3405(2624, 1440), 3);
    add_background_object(create_fdhangarwall3_3405(2624, 1568), 3);
    add_background_object(create_fdhangarfloor11_3420(2624, 1152), 3);
    add_background_object(create_fdhangarfloor2_3413(2656, 1152), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(2656, 1632), 3);
    add_background_object(create_fdhangarfloor3_3417(2752, 1312), 3);
    add_background_object(create_fdhangarfloor2_3413(2784, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2688, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(2624, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2688, 992), 3);
    add_background_object(create_fdhangarwall1_3408(2752, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(2752, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2816, 992), 3);
    add_background_object(create_fdhangarfloor3_3417(3008, 1280), 3);
    add_background_object(create_fdhangarfloor2_3413(3040, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(3072, 1248), 3);
    add_background_object(create_fdhangarfloor3_3417(3072, 1216), 3);
    add_background_object(create_fdhangarfloor2_3413(3104, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(3136, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3136, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 768), 3);
    add_background_object(create_fdhangarfloor3_3417(3136, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(3040, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(3040, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(3040, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(3040, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 1312), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(3072, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(3072, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(3072, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(3072, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(3136, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(3136, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(3136, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(3136, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(3168, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 1152), 3);
    add_background_object(create_fdhangarfloor3_3417(3232, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 960), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 1024), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(3264, 832), 3);
    add_background_object(create_fdhangarfloor3_3417(3264, 640), 3);
    add_background_object(create_fdhangarwall1_3408(2880, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(2880, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(2944, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(3008, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(3072, 992), 3);
    add_background_object(create_fdhangarfloor9_3418(3104, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 928), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 768), 3);
    add_background_object(create_fdhangarwall1_3408(3008, 640), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 768), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 640), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 768), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 640), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 768), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 640), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 672), 3);
    add_background_object(create_fdhangarfloor2_3413(3104, 640), 3);
    add_background_object(create_fdhangarfloor1_3412(2976, 640), 3);
    add_background_object(create_fdhangarwall1_3408(2752, 512), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 512), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 384), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 256), 3);
    add_background_object(create_fdhangarwall1_3408(2624, 128), 3);
    add_background_object(create_fdhangarwall3_3405(2688, -32), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 512), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 512), 3);
    add_background_object(create_fdhangarwall1_3408(2496, 384), 3);
    add_background_object(create_fdhangarwall1_3408(2368, 384), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 512), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 384), 3);
    add_background_object(create_fdhangarwall1_3408(2240, 640), 3);
    add_background_object(create_fdhangarfloor6_3416(2304, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(2240, 864), 3);
    add_background_object(create_fdhangarfloor2_3413(2336, 864), 3);
    add_background_object(create_fdhangarwall1_3408(2112, 768), 3);
    add_background_object(create_fdhangarwall1_3408(2112, 640), 3);
    add_background_object(create_fdhangarwall1_3408(1984, 768), 3);
    add_background_object(create_fdhangarwall1_3408(1984, 640), 3);
    add_background_object(create_fdhangarfloor1_3412(1984, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(1952, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(1952, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(1952, 736), 3);
    add_background_object(create_fdhangarfloor8_3410(1952, 800), 3);
    add_background_object(create_fdhangarfloor10_3419(1952, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(1984, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(2048, 864), 3);
    add_background_object(create_fdhangarfloor3_3417(1888, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(1920, 832), 3);
    add_background_object(create_fdhangarfloor9_3418(1920, 864), 3);
    add_background_object(create_fdhangarfloor10_3419(1888, 864), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1888, 744), 3);
    add_background_object(create_fdhangarfloor11_3420(1888, 640), 3);
    add_background_object(create_sbrotorbladetunnel_2192(1888, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(2176, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(2112, 864), 3);
    add_background_object(create_fdhangarfloor11_3420(2016, 608), 3);
    add_background_object(create_fdhangarfloor1_3412(2112, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(2240, 608), 3);
    add_background_object(create_fdhangarfloor8_3410(2240, 544), 3);
    add_background_object(create_fdhangarfloor8_3410(2240, 480), 3);
    add_background_object(create_fdhangarfloor9_3418(2240, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(2240, 416), 3);
    add_background_object(create_fdhangarfloor3_3417(2240, 384), 3);
    add_background_object(create_fdhangarfloor1_3412(2528, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(2624, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(2624, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(2624, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(2624, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, -32), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 352), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 480), 3);
    add_background_object(create_fdhangarfloor1_3412(2720, 512), 3);
    add_background_object(create_fdhangarfloor4_3406(2848, 544), 3);
    add_background_object(create_fdhangarfloor2_3413(2848, 512), 3);
    add_background_object(create_fdhangarfloor4_3406(2848, 608), 3);
    add_background_object(create_fdhangarfloor1_3412(2848, 640), 3);
    add_background_object(create_fdhangarfloor7_3415(3008, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3040, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3104, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3168, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3232, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3296, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3360, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3424, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3488, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3552, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3616, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3680, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3744, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(3008, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3136, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3264, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 0), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 256), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 128), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(3808, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3872, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(3936, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(4000, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 320), 3);
    add_background_object(create_fdhangarfloor9_3418(4032, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(4032, 0), 3);
    add_background_object(create_fdhangarfloor1_3412(3136, 256), 3);
    add_background_object(create_fdhangarfloor1_3412(3264, 256), 3);
    add_background_object(create_fdhangarfloor1_3412(3392, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(3488, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(3488, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(3488, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(3488, 0), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(3104, 0), 3);
    add_background_object(create_fdhangarfloor7_3415(3104, 256), 3);
    add_background_object(create_fdhangarfloor11_3420(2944, 608), 3);
    add_background_object(create_fdhangarwall1_3408(1472, 288), 3);
    add_background_object(create_fdhangarwall1_3408(1472, 160), 3);
    add_background_object(create_fdhangarwall2_3409(1472, 96), 3);
    add_background_object(create_fdhangarwall1_3408(1216, 288), 3);
    add_background_object(create_fdhangarwall2_3409(1344, 96), 3);
    add_background_object(create_fdhangarwall2_3409(1216, 96), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(1184, 96), 3);
    add_background_object(create_fdhangarfloor2_3413(1184, 96), 3);
    add_background_object(create_fdhangarfloor11_3420(1632, 640), 3);
    add_background_object(create_fdhangarfloor2_3413(1728, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(1696, 672), 3);
    add_background_object(create_fdhangarfloor11_3420(1696, 640), 3);
    add_background_object(create_fdhangarfloor10_3419(1568, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(1568, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(1568, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(1568, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(1568, 128), 3);
    add_background_object(create_fdhangarfloor3_3417(1568, 96), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3392, 768), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3520, 768), 3);
    add_background_object(create_fdhangarfloor1_3412(3296, 640), 3);
    add_background_object(create_fdhangarfloor1_3412(3424, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 768), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 768), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 896), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 640), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 768), 3);
    add_background_object(create_fdhangarwall1_3408(4032, 1024), 3);
    add_background_object(create_fdhangarfloor11_3420(4032, 992), 3);
    add_background_object(create_fdhangarwall1_3408(3648, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(3776, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(3904, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4032, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4032, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4160, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(4160, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4160, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4288, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(4288, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4288, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4416, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4416, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4544, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4544, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4672, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4672, 1280), 3);
    add_background_object(create_fdhangarwall2_3409(4544, 1088), 3);
    add_background_object(create_fdhangarwall2_3409(4672, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 896), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 896), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(5184, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(5184, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(5184, 1024), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 640), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 640), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 512), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 512), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 640), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 512), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 384), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 384), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 384), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 256), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 128), 3);
    add_background_object(create_fdhangarwall1_3408(4800, 0), 3);
    add_background_object(create_fdhangarwall1_3408(4928, 0), 3);
    add_background_object(create_fdhangarfloor11_3420(5056, 320), 3);
    add_background_object(create_fdhangarfloor1_3412(3552, 640), 3);
    add_background_object(create_fdhangarfloor1_3412(3680, 640), 3);
    add_background_object(create_fdhangarfloor1_3412(3872, 640), 3);
    add_background_object(create_fddownhillplatformrail_3425(4032, 640), 3);
    add_background_object(create_fddownhillplatformrail_3425(4096, 672), 3);
    add_background_object(create_fddownhillplatformrail_3425(4160, 704), 3);
    add_background_object(create_fddownhillplatformrail_3425(4224, 736), 3);
    add_background_object(create_fddownhillplatformrail_3425(4288, 768), 3);
    add_background_object(create_fddownhillplatformrail_3425(4352, 800), 3);
    add_background_object(create_fddownhillplatformrail_3425(4416, 832), 3);
    add_background_object(create_fdhangarfloor11_3420(3808, 640), 3);
    add_background_object(create_fdhangarfloor2_3413(4000, 640), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 672), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(4000, 992), 3);
    add_background_object(create_fdhangarfloor1_3412(4032, 1024), 3);
    add_background_object(create_fdhangarfloor10_3419(4000, 1024), 3);
    add_background_object(create_fdhangarfloor1_3412(4160, 1024), 3);
    add_background_object(create_fdhangarfloor1_3412(4288, 1024), 3);
    add_background_object(create_fdhangarfloor1_3412(4448, 1056), 3);
    add_background_object(create_fdhangarfloor2_3413(4416, 1024), 3);
    add_background_object(create_fdhangarfloor10_3419(4416, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(4576, 1056), 3);
    add_background_object(create_fdhangarfloor1_3412(4704, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(4800, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(4800, 928), 3);
    add_background_object(create_fdhangarfloor3_3417(4800, 896), 3);
    add_background_object(create_fdhangarfloor1_3412(4832, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(4768, 704), 3);
    add_background_object(create_fdhangarfloor7_3415(4768, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(4800, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(4864, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(4928, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(4992, 768), 3);
    add_background_object(create_fddownhillplatformrail_3425(4480, 864), 3);
    add_background_object(create_fddownhillplatformrail_3425(4544, 896), 3);
    add_background_object(create_fddownhillplatformrail_3425(4608, 928), 3);
    add_background_object(create_fddownhillplatformrail_3425(4672, 960), 3);
    add_background_object(create_fddownhillplatformrail_3425(4736, 992), 3);
    add_background_object(create_fdhangarfloor2_3413(2368, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(2368, 1248), 3);
    add_background_object(create_fdhangarfloor11_3420(2400, 1216), 3);
    add_background_object(create_fdhangarfloor11_3420(2400, 1248), 3);
    add_background_object(create_sbrotorbladetunnel_2192(2400, 1288), 3);
    add_background_object(create_fdhangarfloor4_3406(2368, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(2464, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(2464, 1312), 3);
    add_background_object(create_fdhangarfloor10_3419(2368, 1376), 3);
    add_background_object(create_fdhangarfloor11_3420(2400, 1376), 3);
    add_background_object(create_fdhangarfloor11_3420(3136, 224), 3);
    add_background_object(create_fdhangarfloor11_3420(3424, 224), 3);
    add_background_object(create_fdhangarfloor2_3413(3232, 640), 3);
    add_background_object(create_fdhangarfloor3_3417(3136, 640), 3);
    add_background_object(create_fdhangarfloor11_3420(3168, 640), 3);
    add_background_object(create_fdhangarfloor7_3415(3136, 672), 3);
    add_background_object(create_fdhangarfloor5_3414(3232, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(3168, 672), 3);
    add_background_object(create_fdhangarfloor8_3410(2976, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(2976, 768), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 768), 3);
    add_background_object(create_fdhangarfloor4_3406(2720, 704), 3);
    add_background_object(create_fdhangarfloor1_3412(2752, 800), 3);
    add_background_object(create_fdhangarfloor1_3412(2880, 800), 3);
    add_background_object(create_fdhangarfloor9_3418(2976, 800), 3);
    add_background_object(create_fdhangarfloor10_3419(2720, 800), 3);
    add_background_object(create_fdhangarfloor6_3416(2720, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(2784, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(2848, 672), 3);
    add_background_object(create_fdhangarfloor6_3416(2912, 672), 3);
    add_background_object(create_fdhangarfloor2_3413(2976, 672), 3);
    add_background_object(create_fdhangarfloor3_3417(2720, 672), 3);
    add_background_object(create_fdhangarcurve4_3427(2240, 1312), 3);
    add_background_object(create_fdhangarwall2_3409(4416, 1088), 3);
    add_background_object(create_fdhangarfloor11_3420(4448, 1024), 3);
    add_background_object(create_fdhangarfloor11_3420(4288, 992), 3);
    add_background_object(create_fdhangarfloor11_3420(2464, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(2432, 384), 3);
    add_background_object(create_fdhangarfloor7_3415(2336, 416), 3);
    add_background_object(create_fdhangarfloor5_3414(2432, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(2368, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(2272, 384), 3);
    add_background_object(create_fdhangarfloor2_3413(2336, 384), 3);
    add_background_object(create_fdhangarwall1_3408(5056, 896), 3);
    add_background_object(create_fdhangarfloor1_3412(4960, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(5056, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(5120, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(5184, 768), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6048, 896), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(6176, 896), 3);
    add_background_object(create_fdhangarwall1_3408(5792, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(5792, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(5792, 896), 3);
    add_background_object(create_fdhangarwall1_3408(5920, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(5920, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(5920, 896), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 928), 3);
    add_background_object(create_fdhangarwall1_3408(5408, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(5408, 928), 3);
    add_background_object(create_fdhangarwall1_3408(5536, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(5536, 928), 3);
    add_background_object(create_fdhangarfloor1_3412(5600, 896), 3);
    add_background_object(create_fdhangarfloor2_3413(5280, 896), 3);
    add_background_object(create_fdhangarfloor3_3417(5376, 896), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 928), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 1184), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 1248), 3);
    add_background_object(create_fdhangarfloor4_3406(5280, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 992), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 1056), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6432, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6560, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6688, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(5792, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(5920, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(5408, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(5536, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(5376, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(6816, 1312), 3);
    add_background_object(create_fdhangarfloor10_3419(5760, 896), 3);
    add_background_object(create_fdhangarfloor9_3418(5728, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(5728, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(5760, 832), 3);
    add_background_object(create_fdhangarfloor3_3417(5728, 800), 3);
    add_background_object(create_fdhangarfloor2_3413(5760, 800), 3);
    add_background_object(create_fdhangarfloor11_3420(5408, 896), 3);
    add_background_object(create_fdhangarfloor10_3419(5504, 896), 3);
    add_background_object(create_fdhangarfloor9_3418(5472, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(5472, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(5504, 832), 3);
    add_background_object(create_fdhangarfloor3_3417(5472, 800), 3);
    add_background_object(create_fdhangarfloor2_3413(5504, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(5536, 736), 3);
    add_background_object(create_fdspiralsparktower_3421(5536, 768), 3);
    add_background_object(create_fdspiralsparktower_3421(5536, 800), 3);
    add_background_object(create_fdhangarfloor11_3420(5536, 896), 3);
    add_background_object(create_fdspiralsparktower_3421(5536, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(5536, 864), 3);
    add_background_object(create_fdspiralsparktower_3421(5680, 800), 3);
    add_background_object(create_fdspiralsparktower_3421(5680, 832), 3);
    add_background_object(create_fdspiralsparktower_3421(5680, 864), 3);
    add_background_object(create_fdhangarfloor5_3414(5312, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(5248, 768), 3);
    add_background_object(create_fdhangarfloor2_3413(5312, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(5184, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(5184, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(5184, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(5184, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(5184, 672), 3);
    add_background_object(create_fdhangarfloor1_3412(5184, 736), 3);
    add_background_object(create_fdhangarcurve2_3426(5216, 640), 3);
    add_background_object(create_fdhangarfloor11_3420(5312, 896), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5312, 960), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5312, 1048), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5312, 1136), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5312, 1224), 3);
    add_background_object(create_fdhangarfloor2_3413(5312, 352), 3);
    add_background_object(create_fdhangarfloor1_3412(5056, 352), 3);
    add_background_object(create_fdhangarfloor10_3419(5024, 352), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(5024, 0), 3);
    add_background_object(create_fdhangarfloor1_3412(5184, 352), 3);
    add_background_object(create_fdhangarfloor6_3416(5248, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(5184, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(5184, 384), 3);
    add_background_object(create_fdspiralsparktower_3421(5344, 288), 3);
    add_background_object(create_fdspiralsparktower_3421(5344, 320), 3);
    add_background_object(create_fdspiralsparktower_3421(5344, 352), 3);
    add_background_object(create_fdspiralsparktower_3421(5344, 384), 3);
    add_background_object(create_fdhangarfloor9_3418(5312, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(5216, 416), 3);
    add_background_object(create_fdhangarfloor1_3412(5248, 416), 3);
    add_background_object(create_fdhangarfloor2_3413(5440, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(5376, 416), 3);
    add_background_object(create_fdhangarfloor10_3419(5216, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(5248, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(5312, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(5376, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(5632, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(5696, 544), 3);
    add_background_object(create_fdhangarfloor3_3417(5536, 512), 3);
    add_background_object(create_fdhangarfloor9_3418(5440, 448), 3);
    add_background_object(create_fdhangarfloor11_3420(5568, 512), 3);
    add_background_object(create_fdhangarfloor2_3413(5760, 544), 3);
    add_background_object(create_fdhangarfloor9_3418(5632, 512), 3);
    add_background_object(create_fdhangarfloor3_3417(5248, 896), 3);
    add_background_object(create_fdhangarfloor5_3414(5248, 928), 3);
    add_background_object(create_fdhangarfloor7_3415(5088, 928), 3);
    add_background_object(create_fdhangarfloor2_3413(5088, 896), 3);
    add_background_object(create_fdhangarfloor1_3412(5120, 928), 3);
    add_background_object(create_fdhangarwall4_3411(5792, 288), 3);
    add_background_object(create_fdhangarwall4_3411(5920, 416), 3);
    add_background_object(create_fdhangarfloor3_3417(5632, 256), 3);
    add_background_object(create_fdhangarfloor1_3412(5664, 256), 3);
    add_background_object(create_fdhangarfloor12_3423(5792, 256), 3);
    add_background_object(create_fdhangarfloor12_3423(5856, 320), 3);
    add_background_object(create_fdhangarfloor12_3423(5920, 384), 3);
    add_background_object(create_fdhangarfloor12_3423(5984, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(6048, 512), 3);
    add_background_object(create_fdhangarfloor1_3412(6176, 512), 3);
    add_background_object(create_fdhangarfloor1_3412(6304, 512), 3);
    add_background_object(create_fdhangarfloor2_3413(6496, 512), 3);
    add_background_object(create_fdhangarwall1_3408(5664, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(5632, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(5664, 128), 3);
    add_background_object(create_fdhangarfloor7_3415(5632, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(5728, 128), 3);
    add_background_object(create_fdhangarwall1_3408(5792, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(5792, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(5856, 128), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 0), 3);
    add_background_object(create_fdhangarwall1_3408(5920, 0), 3);
    add_background_object(create_fdhangarwall1_3408(6048, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(5920, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(5984, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(6016, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(6016, 128), 3);
    add_background_object(create_fdhangarfloor2_3413(6016, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(6048, 256), 3);
    add_background_object(create_fdhangarfloor7_3415(5952, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(6112, 256), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 128), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(6144, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(6144, 256), 3);
    add_background_object(create_fdhangarfloor2_3413(6144, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(6176, 384), 3);
    add_background_object(create_fdhangarfloor7_3415(6144, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(6240, 384), 3);
    add_background_object(create_fdhangarwall1_3408(6176, 0), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 128), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(6304, 384), 3);
    add_background_object(create_fdhangarfloor6_3416(6368, 384), 3);
    add_background_object(create_fdhangarwall1_3408(6304, 0), 3);
    add_background_object(create_fdhangarfloor5_3414(6432, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(6432, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(6432, 544), 3);
    add_background_object(create_fdhangarfloor3_3417(6432, 544), 3);
    add_background_object(create_fdhangarfloor11_3420(6432, 512), 3);
    add_background_object(create_fdhangarfloor5_3414(6496, 544), 3);
    add_background_object(create_fdhangarfloor6_3416(5984, 256), 3);
    add_background_object(create_fdhangarfloor3_3417(5952, 224), 3);
    add_background_object(create_fdhangarfloor11_3420(5984, 224), 3);
    add_background_object(create_fdhangarfloor9_3418(6016, 224), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(7968, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(8032, 256), 3);
    add_background_object(create_fdhangarwall1_3408(7968, 0), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(8096, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(8160, 256), 3);
    add_background_object(create_fdhangarwall1_3408(8096, 0), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 128), 3);
    add_background_object(create_fdhangarfloor6_3416(8224, 256), 3);
    add_background_object(create_fdhangarfloor6_3416(8288, 256), 3);
    add_background_object(create_fdhangarwall1_3408(8224, 0), 3);
    add_background_object(create_fdhangarwall1_3408(9440, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9312, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9568, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9056, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8928, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9184, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 864), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 864), 3);
    add_background_object(create_fdhangarfloor7_3415(8640, 960), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(8640, 0), 3);
    add_background_object(create_fdhangarfloor6_3416(8672, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(8736, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(8800, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(8864, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(8928, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(8992, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9056, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9120, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9184, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9248, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9312, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(9376, 960), 3);
    add_background_object(create_fdhangarfloor2_3413(9408, 960), 3);
    add_background_object(create_fdhangarwall1_3408(9440, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9312, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9568, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9056, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8928, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9184, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 736), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9440, 608), 3);
    add_background_object(create_fdhangarwall1_3408(9312, 608), 3);
    add_background_object(create_fdhangarwall1_3408(9568, 608), 3);
    add_background_object(create_fdhangarwall1_3408(9056, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8928, 608), 3);
    add_background_object(create_fdhangarwall1_3408(9184, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 608), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 480), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 352), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 352), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 224), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 224), 3);
    add_background_object(create_fdhangarwall1_3408(8800, 96), 3);
    add_background_object(create_fdhangarwall1_3408(8672, 96), 3);
    add_background_object(create_fdhangarwall1_3408(8800, -32), 3);
    add_background_object(create_fdhangarwall1_3408(8672, -32), 3);
    add_background_object(create_fdhangarwall1_3408(9568, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9696, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9696, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9696, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9824, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9824, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9824, 992), 3);
    add_background_object(create_fdhangarwall1_3408(9952, 864), 3);
    add_background_object(create_fdhangarwall1_3408(9952, 736), 3);
    add_background_object(create_fdhangarwall1_3408(9952, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10080, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10080, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10080, 992), 3);
    add_background_object(create_fdhangarfloor6_3416(9568, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(9632, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(9792, 1184), 3);
    add_background_object(create_fdhangarfloor6_3416(9696, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(9760, 1152), 3);
    add_background_object(create_fdhangarfloor6_3416(9856, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(9568, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(10208, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10208, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10208, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10336, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10336, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10336, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10464, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10464, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10464, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(9920, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(9984, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(10048, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(10112, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(10176, 1216), 3);
    add_background_object(create_fdhangarfloor2_3413(9792, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 1120), 3);
    add_background_object(create_fdhangarfloor6_3416(10240, 1216), 3);
    add_background_object(create_fdhangarfloor6_3416(10304, 1216), 3);
    add_background_object(create_fdhangarfloor2_3413(10368, 1216), 3);
    add_background_object(create_fdhangarfloor10_3419(9856, 1216), 3);
    add_background_object(create_fdhangarfloor10_3419(9664, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(9664, 1088), 3);
    add_background_object(create_fdhangarfloor10_3419(9728, 1152), 3);
    add_background_object(create_fdhangarfloor10_3419(9792, 1184), 3);
    add_background_object(create_fdhangarfloor2_3413(9856, 1184), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 1504), 3);
    add_background_object(create_fdhangarfloor3_3417(10240, 1472), 3);
    add_background_object(create_fdhangarfloor9_3418(10240, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(9088, 2304), 3);
    add_background_object(create_fdhangarfloor2_3413(8992, 2304), 3);
    add_background_object(create_fdhangarfloor7_3415(8992, 2336), 3);
    add_background_object(create_fdhangarfloor5_3414(9088, 2336), 3);
    add_background_object(create_fdhangarfloor11_3420(9024, 2336), 3);
    add_background_object(create_fdhangarfloor11_3420(8768, 2272), 3);
    add_background_object(create_fdhangarfloor2_3413(7456, 1408), 3);
    add_background_object(create_fdhangarfloor11_3420(7488, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 1888), 3);
    add_background_object(create_fdhangarwall2_3409(10656, 1824), 3);
    add_background_object(create_fdhangarwall2_3409(10912, 1952), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1760), 3);
    add_background_object(create_fdhangarfloor2_3413(10784, 1792), 3);
    add_background_object(create_fdhangarfloor4_3406(10784, 1824), 3);
    add_background_object(create_fdhangarfloor2_3413(10912, 1856), 3);
    add_background_object(create_fdhangarfloor4_3406(10912, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 1888), 3);
    add_background_object(create_fdhangarfloor7_3415(9856, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(9856, 1952), 3);
    add_background_object(create_fdhangarfloor6_3416(9888, 2016), 3);
    add_background_object(create_fdhangarfloor6_3416(9952, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(10016, 2016), 3);
    add_background_object(create_fdhangarfloor6_3416(10080, 2016), 3);
    add_background_object(create_fdhangarfloor2_3413(11040, 1920), 3);
    add_background_object(create_fdhangarfloor4_3406(11040, 1952), 3);
    add_background_object(create_fdhangarfloor1_3412(11040, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11168, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11296, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11424, 1984), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(10144, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(10272, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(9888, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(10016, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(9888, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10016, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(9632, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(9632, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(9760, 2144), 3);
    add_background_object(create_fdhangarfloor1_3412(9760, 2112), 3);
    add_background_object(create_fdhangarwall1_3408(9632, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(9760, 2272), 3);
    add_background_object(create_fdhangarfloor8_3410(9856, 1888), 3);
    add_background_object(create_fdhangarfloor2_3413(9856, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10144, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(10144, 2016), 3);
    add_background_object(create_fdhangarfloor6_3416(10208, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(10272, 1888), 3);
    add_background_object(create_fdhangarfloor6_3416(10272, 2016), 3);
    add_background_object(create_fdhangarfloor6_3416(10336, 2016), 3);
    add_background_object(create_fdhangarfloor6_3416(10400, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(10464, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(10528, 1632), 3);
    add_background_object(create_fdhangarfloor6_3416(10592, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1440), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1376), 3);
    add_background_object(create_fdhangarfloor3_3417(10752, 1792), 3);
    add_background_object(create_fdhangarfloor9_3418(10752, 1824), 3);
    add_background_object(create_fdhangarfloor11_3420(10688, 1824), 3);
    add_background_object(create_fdhangarfloor10_3419(10656, 1824), 3);
    add_background_object(create_fdhangarfloor11_3420(10688, 1792), 3);
    add_background_object(create_fdhangarfloor3_3417(10880, 1856), 3);
    add_background_object(create_fdhangarfloor9_3418(10880, 1888), 3);
    add_background_object(create_fdhangarfloor11_3420(10816, 1888), 3);
    add_background_object(create_fdhangarfloor10_3419(10784, 1888), 3);
    add_background_object(create_fdhangarfloor11_3420(10816, 1856), 3);
    add_background_object(create_fdhangarfloor3_3417(11008, 1920), 3);
    add_background_object(create_fdhangarfloor9_3418(11008, 1952), 3);
    add_background_object(create_fdhangarfloor11_3420(10944, 1952), 3);
    add_background_object(create_fdhangarfloor10_3419(10912, 1952), 3);
    add_background_object(create_fdhangarfloor11_3420(10944, 1920), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(11232, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(11168, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10720, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10656, 1344), 3);
    add_background_object(create_fdhangarfloor3_3417(10656, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(11264, 1280), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(11264, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(11264, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(11232, 1056), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 864), 3);
    add_background_object(create_fdhangarfloor4_3406(11232, 992), 3);
    add_background_object(create_fdhangarfloor4_3406(11232, 928), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 736), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 800), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(11552, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11680, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11808, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(11936, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(12064, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(12192, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(12320, 1984), 3);
    add_background_object(create_fdhangarfloor1_3412(12448, 1984), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1952), 3);
    add_background_object(create_fdhangarfloor1_3412(12576, 1984), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1568), 3);
    add_background_object(create_fdhangarfloor1_3412(12544, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(12416, 1696), 3);
    add_background_object(create_fdhangarfloor6_3416(12416, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12480, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12544, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12608, 1728), 3);
    add_background_object(create_fdhangarfloor1_3412(12288, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(12160, 1696), 3);
    add_background_object(create_fdhangarfloor6_3416(12160, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12224, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12288, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12352, 1728), 3);
    add_background_object(create_fdhangarfloor9_3418(12672, 1696), 3);
    add_background_object(create_fdhangarfloor2_3413(12672, 1728), 3);
    add_background_object(create_fdhangarfloor1_3412(12032, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(11904, 1696), 3);
    add_background_object(create_fdhangarfloor6_3416(11904, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11968, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12032, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(12096, 1728), 3);
    add_background_object(create_fdhangarfloor1_3412(11776, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(11648, 1696), 3);
    add_background_object(create_fdhangarfloor6_3416(11648, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11712, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11776, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11840, 1728), 3);
    add_background_object(create_fdhangarfloor1_3412(11520, 1696), 3);
    add_background_object(create_fdhangarfloor1_3412(11392, 1696), 3);
    add_background_object(create_fdhangarfloor6_3416(11392, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11456, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11520, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11584, 1728), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1664), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1664), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1600), 3);
    add_background_object(create_fdhangarfloor7_3415(11136, 1728), 3);
    add_background_object(create_fdhangarfloor10_3419(11392, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1536), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1536), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1472), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1472), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1408), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(11520, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(11392, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11392, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11456, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11520, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11584, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(11392, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(11360, 1376), 3);
    add_background_object(create_fdhangarfloor1_3412(11648, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11648, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11712, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(11776, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11776, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11840, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(11904, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11904, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11968, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(12032, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(12032, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(12096, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(12160, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(12160, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(12224, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(12288, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(12288, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(12352, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(12416, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(12416, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(12480, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(12544, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(12544, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(12608, 1408), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1184), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1248), 3);
    add_background_object(create_fdhangarfloor8_3410(12672, 1312), 3);
    add_background_object(create_fdhangarfloor11_3420(11424, 1664), 3);
    add_background_object(create_fdhangarfloor10_3419(11360, 1344), 3);
    add_background_object(create_fdhangarfloor9_3418(11392, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1152), 3);
    add_background_object(create_fdhangarfloor3_3417(11360, 1120), 3);
    add_background_object(create_fdhangarfloor2_3413(11392, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 1216), 3);
    add_background_object(create_fdhangarfloor11_3420(11424, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(11328, 1728), 3);
    add_background_object(create_fdhangarfloor9_3418(11360, 1696), 3);
    add_background_object(create_fdhangarfloor3_3417(11136, 1504), 3);
    add_background_object(create_fdhangarfloor6_3416(11264, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11200, 1728), 3);
    add_background_object(create_fdhangarfloor6_3416(11168, 1728), 3);
    add_background_object(create_fdhangarfloor8_3410(11136, 1664), 3);
    add_background_object(create_fdhangarfloor8_3410(11136, 1600), 3);
    add_background_object(create_fdhangarfloor8_3410(11136, 1536), 3);
    add_background_object(create_fdhangarfloor2_3413(11168, 1504), 3);
    add_background_object(create_fdhangarfloor4_3406(11168, 1600), 3);
    add_background_object(create_fdhangarfloor4_3406(11168, 1536), 3);
    add_background_object(create_fdhangarfloor4_3406(11168, 1664), 3);
    add_background_object(create_fdhangarfloor11_3420(11296, 1696), 3);
    add_background_object(create_fdhangarfloor3_3417(11264, 1696), 3);
    add_background_object(create_fdhangarfloor11_3420(11200, 1696), 3);
    add_background_object(create_fdhangarfloor10_3419(11136, 1472), 3);
    add_background_object(create_fdhangarfloor3_3417(11136, 1440), 3);
    add_background_object(create_fdhangarfloor6_3416(11168, 1472), 3);
    add_background_object(create_fdhangarfloor1_3412(11232, 1440), 3);
    add_background_object(create_fdhangarfloor6_3416(11232, 1472), 3);
    add_background_object(create_fdhangarfloor6_3416(11264, 1472), 3);
    add_background_object(create_fdhangarfloor9_3418(11328, 1472), 3);
    add_background_object(create_fdhangarfloor2_3413(11328, 1440), 3);
    add_background_object(create_fdhangarfloor11_3420(11168, 1440), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(11104, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(11040, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 992), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(10976, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10912, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 736), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(10848, 1344), 3);
    add_background_object(create_fdhangarfloor6_3416(10784, 1344), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 992), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 864), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 736), 3);
    add_background_object(create_fdhangarfloor9_3418(11264, 1344), 3);
    add_background_object(create_fdhangarfloor10_3419(11136, 1408), 3);
    add_background_object(create_fdhangarfloor3_3417(11136, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11168, 1408), 3);
    add_background_object(create_fdhangarfloor1_3412(11232, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(11232, 1408), 3);
    add_background_object(create_fdhangarfloor6_3416(11264, 1408), 3);
    add_background_object(create_fdhangarfloor9_3418(11328, 1408), 3);
    add_background_object(create_fdhangarfloor2_3413(11328, 1120), 3);
    add_background_object(create_fdhangarfloor11_3420(11168, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(11328, 1280), 3);
    add_background_object(create_fdhangarfloor4_3406(11328, 1344), 3);
    add_background_object(create_fdhangarfloor4_3406(11328, 1216), 3);
    add_background_object(create_fdhangarfloor4_3406(11328, 1152), 3);
    add_background_object(create_fdhangarfloor8_3410(11296, 1280), 3);
    add_background_object(create_fdhangarfloor8_3410(11296, 1152), 3);
    add_background_object(create_fdhangarfloor3_3417(11296, 1120), 3);
    add_background_object(create_fdhangarfloor8_3410(11296, 1216), 3);
    add_background_object(create_fdhangarfloor8_3410(11296, 1344), 3);
    add_background_object(create_fdhangarfloor9_3418(11296, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10528, 2016), 3);
    add_background_object(create_fdhangarfloor3_3417(10496, 1728), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 1824), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 1760), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 1952), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 1888), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 2016), 3);
    add_background_object(create_fdhangarfloor8_3410(10496, 2080), 3);
    add_background_object(create_fdhangarfloor9_3418(10496, 2112), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1952), 3);
    add_background_object(create_fdhangarfloor9_3418(10400, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1888), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1824), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1696), 3);
    add_background_object(create_fdhangarfloor4_3406(10400, 1632), 3);
    add_background_object(create_fdhangarfloor3_3417(10400, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10656, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11424, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11424, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11424, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11552, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11552, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11552, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11680, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11680, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11680, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11808, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11808, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11808, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(11936, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(11936, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(11936, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12064, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12064, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12064, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12192, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12320, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12448, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12576, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12704, 2016), 3);
    add_background_object(create_fdhangarfloor3_3417(12672, 1120), 3);
    add_background_object(create_fdhangarfloor1_3412(12704, 1120), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(13344, 1760), 3);
    add_background_object(create_fdhangarwall4_3411(12960, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(13472, 1760), 3);
    add_background_object(create_fdhangarfloor12_3423(12960, 1376), 3);
    add_background_object(create_fdhangarfloor12_3423(13024, 1440), 3);
    add_background_object(create_fdhangarfloor1_3412(13088, 1504), 3);
    add_background_object(create_fdhangarfloor1_3412(13344, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12832, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 2144), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 2272), 3);
    add_background_object(create_fdhangarwall1_3408(12960, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13344, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13472, 1888), 3);
    add_background_object(create_fdhangarfloor5_3414(11392, 928), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 672), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 608), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 608), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 608), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 608), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 480), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 480), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 480), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 480), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 480), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 352), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 416), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 352), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 352), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 352), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 352), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 224), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 224), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 224), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 224), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 224), 3);
    add_background_object(create_fdhangarwall1_3408(11296, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 96), 3);
    add_background_object(create_fdhangarwall1_3408(11040, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10912, 96), 3);
    add_background_object(create_fdhangarwall1_3408(10784, 96), 3);
    add_background_object(create_fdhangarwall1_3408(11168, 96), 3);
    add_background_object(create_fdhangarwall1_3408(11296, -32), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(11392, -32), 3);
    add_background_object(create_fdhangarwall1_3408(11040, -32), 3);
    add_background_object(create_fdhangarwall1_3408(10912, -32), 3);
    add_background_object(create_fdhangarwall1_3408(10784, -32), 3);
    add_background_object(create_fdhangarwall1_3408(11168, -32), 3);
    add_background_object(create_fdhangarwall1_3408(13216, 1632), 3);
    add_background_object(create_fdhangarwall4_3411(13216, 1504), 3);
    add_background_object(create_fdhangarfloor12_3423(13216, 1504), 3);
    add_background_object(create_fdhangarfloor12_3423(13280, 1568), 3);
    add_background_object(create_fdhangarwall1_3408(13088, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13088, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(13216, 1760), 3);
    add_background_object(create_fdhangarwall4_3411(13472, 1632), 3);
    add_background_object(create_fdhangarfloor12_3423(13472, 1632), 3);
    add_background_object(create_fdhangarfloor12_3423(13536, 1696), 3);
    add_background_object(create_fdhangarwall1_3408(13216, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13216, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13344, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13472, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13088, 2016), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1152), 3);
    add_background_object(create_fdhangarfloor2_3413(12832, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1216), 3);
    add_background_object(create_fddownhillplatformrail_3425(12864, 1120), 3);
    add_background_object(create_fddownhillplatformrail_3425(12928, 1152), 3);
    add_background_object(create_fddownhillplatformrail_3425(12992, 1184), 3);
    add_background_object(create_fddownhillplatformrail_3425(13056, 1216), 3);
    add_background_object(create_fddownhillplatformrail_3425(13120, 1248), 3);
    add_background_object(create_fddownhillplatformrail_3425(13184, 1280), 3);
    add_background_object(create_fddownhillplatformrail_3425(13248, 1312), 3);
    add_background_object(create_fddownhillplatformrail_3425(13312, 1344), 3);
    add_background_object(create_fddownhillplatformrail_3425(13376, 1376), 3);
    add_background_object(create_fddownhillplatformrail_3425(13440, 1408), 3);
    add_background_object(create_fddownhillplatformrail_3425(13504, 1440), 3);
    add_background_object(create_fddownhillplatformrail_3425(13568, 1472), 3);
    add_background_object(create_fddownhillplatformrail_3425(13632, 1504), 3);
    add_background_object(create_fddownhillplatformrail_3425(13696, 1536), 3);
    add_background_object(create_fddownhillplatformrail_3425(13760, 1568), 3);
    add_background_object(create_fddownhillplatformrail_3425(13824, 1600), 3);
    add_background_object(create_fddownhillplatformrail_3425(13888, 1632), 3);
    add_background_object(create_fddownhillplatformrail_3425(13952, 1664), 3);
    add_background_object(create_fdhangarwall1_3408(13600, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(13728, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(13600, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(13728, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(13600, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13728, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13600, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13728, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13856, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(13984, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(13856, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(13984, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(13856, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13984, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(13856, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(13984, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(14112, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14112, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14112, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14112, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(14112, 1760), 3);
    add_background_object(create_fddownhillplatformrail_3425(14016, 1696), 3);
    add_background_object(create_fdhangarfloor3_3417(14080, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(14080, 1664), 3);
    add_background_object(create_fdhangarfloor8_3410(14080, 1728), 3);
    add_background_object(create_fdhangarfloor9_3418(14080, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(14240, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14240, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14240, 2016), 3);
    add_background_object(create_fdhangarwall1_3408(14240, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1280), 3);
    add_background_object(create_fdhangarfloor1_3412(12832, 1376), 3);
    add_background_object(create_fdhangarfloor4_3406(12832, 1312), 3);
    add_background_object(create_fdhangarwall1_3408(13088, 1632), 3);
    add_background_object(create_fdhangarcurve4_3427(4704, 960), 3);
    add_background_object(create_fdhangarcurve4_3427(13984, 1664), 3);
    add_background_object(create_fdhangarfloor1_3412(8480, 608), 3);
    add_background_object(create_fdhangarfloor3_3417(8448, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(8544, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(8480, 480), 3);
    add_background_object(create_fdhangarfloor10_3419(8448, 480), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14368, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14496, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 1760), 3);
    add_background_object(create_fdspiralsparktower_3421(14400, 1472), 3);
    add_background_object(create_fdspiralsparktower_3421(14400, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(14400, 1568), 3);
    add_background_object(create_fdspiralsparktower_3421(14400, 1600), 3);
    add_background_object(create_fdhangarfloor11_3420(14304, 1632), 3);
    add_background_object(create_fdhangarfloor10_3419(14272, 1632), 3);
    add_background_object(create_fdhangarfloor9_3418(14240, 1632), 3);
    add_background_object(create_fdhangarfloor8_3410(14240, 1568), 3);
    add_background_object(create_fdhangarfloor4_3406(14272, 1568), 3);
    add_background_object(create_fdhangarfloor3_3417(14240, 1536), 3);
    add_background_object(create_fdhangarfloor2_3413(14272, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(14400, 1504), 3);
    add_background_object(create_fdspiralsparktower_3421(14544, 1472), 3);
    add_background_object(create_fdspiralsparktower_3421(14544, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(14544, 1568), 3);
    add_background_object(create_fdspiralsparktower_3421(14544, 1600), 3);
    add_background_object(create_fdspiralsparktower_3421(14544, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14624, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14752, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 1760), 3);
    add_background_object(create_fdspiralsparktower_3421(14688, 1472), 3);
    add_background_object(create_fdspiralsparktower_3421(14688, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(14688, 1568), 3);
    add_background_object(create_fdspiralsparktower_3421(14688, 1600), 3);
    add_background_object(create_fdspiralsparktower_3421(14688, 1504), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1472), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1536), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1568), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1600), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(14880, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(15008, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 1760), 3);
    add_background_object(create_fdhangarfloor3_3417(14432, 1264), 3);
    add_background_object(create_fdhangarfloor1_3412(14464, 1264), 3);
    add_background_object(create_fdhangarfloor6_3416(14464, 1296), 3);
    add_background_object(create_fdhangarfloor6_3416(14528, 1296), 3);
    add_background_object(create_fdhangarfloor1_3412(14592, 1264), 3);
    add_background_object(create_fdhangarfloor6_3416(14592, 1296), 3);
    add_background_object(create_fdhangarfloor6_3416(14656, 1296), 3);
    add_background_object(create_fdhangarfloor1_3412(14720, 1264), 3);
    add_background_object(create_fdhangarfloor6_3416(14720, 1296), 3);
    add_background_object(create_fdhangarfloor6_3416(14784, 1296), 3);
    add_background_object(create_fdhangarfloor2_3413(14848, 1264), 3);
    add_background_object(create_fdhangarfloor5_3414(14848, 1296), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(14624, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(14688, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(14496, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(14560, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(14752, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(14816, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(14368, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(14432, 1088), 3);
    add_background_object(create_fdhangarfloor7_3415(14336, 1088), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 1024), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 960), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 832), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 832), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 832), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 896), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 832), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 704), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 704), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 704), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 576), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 576), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 576), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 640), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 576), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 448), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 448), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 448), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 512), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 448), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 320), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 320), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 320), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 384), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 320), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 192), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 192), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 192), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 256), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 192), 3);
    add_background_object(create_fdhangarwall1_3408(14624, 64), 3);
    add_background_object(create_fdhangarwall1_3408(14496, 64), 3);
    add_background_object(create_fdhangarwall1_3408(14368, 64), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 128), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 64), 3);
    add_background_object(create_fdhangarwall1_3408(14624, -64), 3);
    add_background_object(create_fdhangarwall1_3408(14496, -64), 3);
    add_background_object(create_fdhangarwall1_3408(14368, -64), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, 0), 3);
    add_background_object(create_fdhangarfloor8_3410(14336, -64), 3);
    add_background_object(create_fdhangarwall1_3408(14752, 704), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(14880, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(14944, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15008, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15072, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 832), 3);
    add_background_object(create_fdhangarwall1_3408(14880, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15008, 704), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1632), 3);
    add_background_object(create_fdhangarfloor4_3406(10656, 1696), 3);
    add_background_object(create_fdhangarfloor8_3410(10624, 1664), 3);
    add_background_object(create_fdhangarfloor2_3413(10624, 1632), 3);
    add_background_object(create_fdhangarfloor9_3418(10624, 1728), 3);
    add_background_object(create_fdhangarwall3_3405(11168, 992), 3);
    add_background_object(create_fdhangarwall3_3405(11168, 864), 3);
    add_background_object(create_fdhangarfloor10_3419(11360, 928), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 800), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 864), 3);
    add_background_object(create_fdhangarfloor8_3410(11360, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(11232, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(11168, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(11296, 736), 3);
    add_background_object(create_fdhangarfloor2_3413(11360, 736), 3);
    add_background_object(create_fdhangarfloor2_3413(11232, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(11232, 864), 3);
    add_background_object(create_fdhangarfloor6_3416(11104, 736), 3);
    add_background_object(create_fdhangarfloor6_3416(11040, 736), 3);
    add_background_object(create_fdhangarfloor1_3412(11104, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(11264, 1120), 3);
    add_background_object(create_fdhangarfloor10_3419(11232, 1120), 3);
    add_background_object(create_fdhangarfloor4_3406(11040, 768), 3);
    add_background_object(create_fdhangarfloor3_3417(11040, 736), 3);
    add_background_object(create_fdhangarfloor11_3420(11040, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(8736, 1536), 3);
    add_background_object(create_fdhangarfloor11_3420(8608, 1536), 3);
    add_background_object(create_fdhangarfloor9_3418(8736, 1440), 3);
    add_background_object(create_fdhangarfloor6_3416(8672, 1440), 3);
    add_background_object(create_fdhangarfloor3_3417(8608, 1440), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1200), 3);
    add_background_object(create_fdspiralsparktower_3421(14832, 1232), 3);
    add_background_object(create_fdhangarfloor2_3413(15392, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(15136, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(15264, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(16000, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(15392, 1664), 3);
    add_background_object(create_fdhangarwall1_3408(15392, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15392, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(15488, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(15616, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 1760), 3);
    add_background_object(create_fdhangarfloor1_3412(15744, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(16128, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(16256, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 1632), 3);
    add_background_object(create_fdhangarfloor1_3412(16384, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1760), 3);
    add_background_object(create_fdhangarfloor4_3406(15392, 1696), 3);
    add_background_object(create_fdhangarcurve2_3426(15424, 1664), 3);
    add_background_object(create_fdhangarfloor13_3424(15936, 1632), 3);
    add_background_object(create_fdhangarfloor13_3424(15872, 1696), 3);
    add_background_object(create_fdhangarfloor11_3420(15424, 1760), 3);
    add_background_object(create_fdhangarfloor7_3415(15392, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(16512, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(16512, 1440), 3);
    add_background_object(create_fdhangarfloor8_3410(16512, 1504), 3);
    add_background_object(create_fdhangarfloor8_3410(16512, 1568), 3);
    add_background_object(create_fdhangarfloor5_3414(16512, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 1248), 3);
    add_background_object(create_fdhangarfloor6_3416(16288, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(16352, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(16416, 1376), 3);
    add_background_object(create_fdhangarfloor6_3416(16480, 1376), 3);
    add_background_object(create_fdhangarfloor2_3413(16512, 1376), 3);
    add_background_object(create_fdhangarfloor7_3415(16256, 1376), 3);
    add_background_object(create_fdhangarfloor8_3410(16256, 1312), 3);
    add_background_object(create_fdhangarfloor8_3410(16256, 1248), 3);
    add_background_object(create_fdhangarcurve4_3427(16416, 1536), 3);
    add_background_object(create_fdhangarfloor1_3412(16288, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(16416, 1216), 3);
    add_background_object(create_fdhangarfloor1_3412(16544, 1216), 3);
    add_background_object(create_fdhangarfloor3_3417(16256, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15136, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15200, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15264, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15328, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15136, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15264, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15392, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15392, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15456, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15520, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15584, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15392, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15392, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15648, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15712, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15776, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15840, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 704), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(15904, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(15968, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 832), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 704), 3);
    add_background_object(create_fdhangarfloor5_3414(16160, 1088), 3);
    add_background_object(create_fdhangarfloor4_3406(16000, 960), 3);
    add_background_object(create_fdhangarfloor4_3406(16032, 896), 3);
    add_background_object(create_fdhangarfloor4_3406(16032, 832), 3);
    add_background_object(create_fdhangarfloor4_3406(16032, 768), 3);
    add_background_object(create_fdhangarfloor4_3406(16032, 704), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 320), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 192), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 320), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 192), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 320), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 192), 3);
    add_background_object(create_fdhangarwall1_3408(16032, 64), 3);
    add_background_object(create_fdhangarwall1_3408(16160, 64), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 128), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 64), 3);
    add_background_object(create_fdhangarwall1_3408(16032, -64), 3);
    add_background_object(create_fdhangarwall1_3408(16160, -64), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, 0), 3);
    add_background_object(create_fdhangarfloor4_3406(16288, -64), 3);
    add_background_object(create_fdhangarfloor6_3416(16032, 1088), 3);
    add_background_object(create_fdhangarfloor6_3416(16096, 1088), 3);
    add_background_object(create_fdhangarfloor2_3413(16160, 1024), 3);
    add_background_object(create_fdhangarfloor3_3417(16128, 1024), 3);
    add_background_object(create_fdhangarfloor11_3420(16064, 1024), 3);
    add_background_object(create_fdhangarfloor11_3420(16064, 1056), 3);
    add_background_object(create_fdhangarfloor9_3418(16128, 1056), 3);
    add_background_object(create_fdhangarfloor10_3419(16032, 1056), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 576), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 448), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 320), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 192), 3);
    add_background_object(create_fdhangarwall1_3408(15904, 64), 3);
    add_background_object(create_fdhangarwall1_3408(15904, -64), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 576), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 448), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 320), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 192), 3);
    add_background_object(create_fdhangarwall1_3408(15776, 64), 3);
    add_background_object(create_fdhangarwall1_3408(15776, -64), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 576), 3);
    add_background_object(create_fdhangarwall1_3408(15520, 576), 3);
    add_background_object(create_fdhangarwall1_3408(15648, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(16032, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(16096, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(16160, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(16224, 704), 3);
    add_background_object(create_fdhangarfloor3_3417(16032, 704), 3);
    add_background_object(create_fdhangarfloor10_3419(14880, 1600), 3);
    add_background_object(create_fdhangarfloor9_3418(14976, 1600), 3);
    add_background_object(create_fdhangarfloor3_3417(14880, 1568), 3);
    add_background_object(create_fdhangarfloor2_3413(14976, 1568), 3);
    add_background_object(create_fdhangarfloor6_3416(14912, 1600), 3);
    add_background_object(create_fdhangarfloor11_3420(14912, 1568), 3);
    add_background_object(create_fdhangarfloor10_3419(14432, 1296), 3);
    add_background_object(create_fdhangarfloor2_3413(16032, 1024), 3);
    add_background_object(create_fdhangarfloor7_3415(16000, 1024), 3);
    add_background_object(create_fdhangarfloor9_3418(16032, 928), 3);
    add_background_object(create_fdhangarfloor3_3417(16000, 928), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 1248), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(16672, 1216), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1632), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1888), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1760), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1504), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1376), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1248), 3);
    add_background_object(create_fdhangarfloor1_3412(16928, 1088), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 1120), 3);
    add_background_object(create_fdhangarwall5_3407(16800, 1120), 3);
    add_background_object(create_fdhangarfloor13_3424(16864, 1088), 3);
    add_background_object(create_fdhangarfloor13_3424(16800, 1152), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 832), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 832), 3);
    add_background_object(create_fdhangarfloor6_3416(16800, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(16864, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(16928, 960), 3);
    add_background_object(create_fdhangarfloor6_3416(16992, 960), 3);
    add_background_object(create_fdhangarwall2_3409(16672, 832), 3);
    add_background_object(create_fdhangarfloor6_3416(16672, 896), 3);
    add_background_object(create_fdhangarfloor6_3416(16736, 896), 3);
    add_background_object(create_fdhangarfloor7_3415(16768, 960), 3);
    add_background_object(create_fdhangarfloor7_3415(16640, 896), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 704), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 704), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 704), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 704), 3);
    add_background_object(create_fdhangarwall2_3409(16416, 704), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16416, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16288, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16672, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16544, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 576), 3);
    add_background_object(create_fdhangarwall1_3408(16928, 448), 3);
    add_background_object(create_fdhangarwall1_3408(16800, 448), 3);
    add_background_object(create_fdhangarfloor6_3416(16288, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(16352, 704), 3);
    add_background_object(create_fdhangarfloor6_3416(16416, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(16480, 768), 3);
    add_background_object(create_fdhangarfloor6_3416(16544, 832), 3);
    add_background_object(create_fdhangarfloor6_3416(16608, 832), 3);
    add_background_object(create_fdhangarfloor7_3415(16512, 832), 3);
    add_background_object(create_fdhangarfloor7_3415(16384, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(16384, 704), 3);
    add_background_object(create_fdhangarfloor8_3410(16512, 768), 3);
    add_background_object(create_fdhangarfloor8_3410(16640, 832), 3);
    add_background_object(create_fdhangarfloor8_3410(16768, 896), 3);
    add_background_object(create_fdhangarfloor2_3413(16384, 704), 3);
    add_background_object(create_fdhangarfloor2_3413(16512, 768), 3);
    add_background_object(create_fdhangarfloor2_3413(16640, 832), 3);
    add_background_object(create_fdhangarfloor2_3413(16768, 896), 3);
    add_background_object(create_fdhangarwall1_3408(128, 480), 3);
    add_background_object(create_fdhangarwall1_3408(256, 480), 3);
    add_background_object(create_fdhangarfloor3_3417(1184, 256), 3);
    add_background_object(create_fdhangarfloor1_3412(1216, 256), 3);
    add_background_object(create_fdhangarfloor10_3419(1184, 160), 3);
    add_background_object(create_fdhangarfloor6_3416(1216, 160), 3);
    add_background_object(create_fdhangarfloor6_3416(1280, 160), 3);
    add_background_object(create_fdhangarfloor6_3416(1344, 160), 3);
    add_background_object(create_fdhangarfloor6_3416(1408, 160), 3);
    add_background_object(create_fdhangarfloor8_3410(1440, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(1440, 288), 3);
    add_background_object(create_fdhangarfloor8_3410(1440, 224), 3);
    add_background_object(create_fdhangarfloor8_3410(1440, 160), 3);
    add_background_object(create_fdhangarfloor2_3413(1440, 160), 3);
    add_background_object(create_fdhangarfloor2_3413(1344, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(1344, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(1344, 352), 3);
    add_background_object(create_fdhangarfloor10_3419(1440, 416), 3);
    add_background_object(create_fdhangarfloor9_3418(1344, 416), 3);
    add_background_object(create_fdhangarfloor3_3417(1376, 256), 3);
    add_background_object(create_fdhangarfloor2_3413(1408, 256), 3);
    add_background_object(create_fdhangarfloor4_3406(1408, 288), 3);
    add_background_object(create_fdhangarfloor4_3406(1408, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 352), 3);
    add_background_object(create_fdhangarfloor8_3410(1376, 288), 3);
    add_background_object(create_fdhangarfloor9_3418(1408, 416), 3);
    add_background_object(create_fdhangarfloor10_3419(1376, 416), 3);
    add_background_object(create_fdhangarwall1_3408(384, 480), 3);
    add_background_object(create_fdhangarwall1_3408(512, 480), 3);
    add_background_object(create_fdhangarwall1_3408(640, 480), 3);
    add_background_object(create_fdhangarwall1_3408(768, 480), 3);
    add_background_object(create_fdhangarwall1_3408(896, 480), 3);
    add_background_object(create_fdhangarwall1_3408(1024, 480), 3);
    add_background_object(create_fdhangarfloor6_3416(192, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(128, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(320, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(256, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(448, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(384, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(576, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(512, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(704, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(640, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(832, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(768, 608), 3);
    add_background_object(create_fdhangarfloor3_3417(128, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(896, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(1024, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(960, 608), 3);
    add_background_object(create_fdhangarfloor6_3416(1088, 608), 3);
    add_background_object(create_fdhangarfloor9_3418(1152, 608), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 544), 3);
    add_background_object(create_fdhangarfloor4_3406(1152, 480), 3);
    add_background_object(create_fdhangarfloor2_3413(1152, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(1024, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(896, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(640, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(384, 448), 3);
    add_background_object(create_fdhangarfloor1_3412(128, 448), 3);
    add_background_object(create_fdhangarwall2_3409(256, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(288, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(256, 384), 3);
    add_background_object(create_fdhangarfloor2_3413(352, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(352, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(256, 416), 3);
    add_background_object(create_fdhangarfloor10_3419(352, 448), 3);
    add_background_object(create_fdhangarfloor9_3418(256, 448), 3);
    add_background_object(create_fdhangarwall2_3409(512, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(544, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(512, 384), 3);
    add_background_object(create_fdhangarfloor2_3413(608, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(608, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(512, 416), 3);
    add_background_object(create_fdhangarfloor10_3419(608, 448), 3);
    add_background_object(create_fdhangarfloor9_3418(512, 448), 3);
    add_background_object(create_fdhangarwall2_3409(768, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(800, 384), 3);
    add_background_object(create_fdhangarfloor3_3417(768, 384), 3);
    add_background_object(create_fdhangarfloor2_3413(864, 384), 3);
    add_background_object(create_fdhangarfloor4_3406(864, 416), 3);
    add_background_object(create_fdhangarfloor8_3410(768, 416), 3);
    add_background_object(create_fdhangarfloor10_3419(864, 448), 3);
    add_background_object(create_fdhangarfloor9_3418(768, 448), 3);
    add_background_object(create_fdhangarwall1_3408(384, 96), 3);
    add_background_object(create_fdhangarfloor6_3416(448, 224), 3);
    add_background_object(create_fdhangarfloor6_3416(384, 224), 3);
    add_background_object(create_fdhangarfloor5_3414(512, 224), 3);
    add_background_object(create_fdhangarfloor7_3415(352, 224), 3);
    add_background_object(create_fdhangarfloor8_3410(352, 160), 3);
    add_background_object(create_fdhangarfloor8_3410(352, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(512, 160), 3);
    add_background_object(create_fdhangarfloor4_3406(512, 96), 3);
    add_background_object(create_fdhangarfloor3_3417(512, 96), 3);
    add_background_object(create_fdhangarfloor11_3420(960, 416), 3);
    add_background_object(create_fdhangarfloor11_3420(832, 352), 3);
    add_background_object(create_fdhangarfloor11_3420(576, 352), 3);
    add_background_object(create_fdhangarfloor11_3420(704, 416), 3);
    add_background_object(create_fdhangarwall3_3405(192, -32), 3);
    add_background_object(create_fdhangarfloor7_3415(160, 96), 3);
    add_background_object(create_fdhangarfloor8_3410(160, 32), 3);
    add_background_object(create_fdhangarfloor8_3410(160, -32), 3);
    add_background_object(create_fdhangarfloor5_3414(64, 96), 3);
    add_background_object(create_fdhangarfloor4_3406(64, 32), 3);
    add_background_object(create_fdhangarfloor4_3406(64, -32), 3);
    add_background_object(create_fdhangarfloor6_3416(8640, 1440), 3);
    add_background_object(create_fdhangarfloor11_3420(8672, 1536), 3);
    add_object(create_objecttransporterstart_3428(1152, 416), 3);
    add_object(create_objecttransporterstart_3428(16480, 1440), 3);
    add_object(create_objecttransporterstart_3428(10912, 1600), 3);
    add_object(create_objecttransporterstart_3428(11328, 1536), 3);
    add_object(create_objecttransporterstart_3428(12640, 1664), 3);
    add_object(create_objecttransporterstart_3428(12640, 1952), 3);
    add_object(create_objecttransporterstart_3428(1408, 1264), 3);
    add_object(create_objecttransporterstart_3428(1728, 512), 3);
    add_object(create_objecttransporterstart_3428(7840, 992), 3);
    add_object(create_objecttransporterstart_3428(3456, 192), 3);
    add_object(create_objecttransporterstart_3428(2592, 288), 3);
    add_object(create_objecttransporterstart_3428(2464, 288), 3);
    add_object(create_objecttransporterstart_3428(4064, 864), 3);
    add_object(create_objecttransporterstart_3428(3232, 760), 3);
    add_object(create_objecttransporterstart_3428(8800, 2176), 3);
    add_object(create_objecttransporterstart_3428(9920, 2080), 3);
    add_object(create_enemyelitespawner_3361(5215, 895), 3);
    add_object(create_enemyelitespawner_3361(2399, 383), 3);
    add_object(create_enemyelitemask_2527(6780, 896), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(8848, 1896), 3);
    add_object(create_enemyelite_2526(6783, 895), 3);
    add_object(create_enemydronelaser_2141(-332, 974), 3);
    add_object(create_playerstartingpoint_375(125, 981), 3);
    add_object(create_enemytankbot_2843(8135, 1305), 3);
    add_object(create_halfcorkscrewleft_959(1144, 1215), 3);
    add_object(create_halfcorkscrewright_960(1928, 1215), 3);
    add_object(create_layerchangeswitch_421(1248, 1128), 3);
    add_object(create_layerchangeswitch_421(1808, 1128), 3);
    add_object(create_layerchangeswitch_421(1144, 1160), 3);
    add_object(create_layerchangeswitch_421(1920, 1160), 3);
    add_object(create_objecttransporter_3360(1664, 640), 3);
    add_object(create_objecttransporterwave_3430(-280, 1320), 3);
    add_object(create_objecttransporternode0_3431(1408, 480), 3);
    add_object(create_objecttransporterstart2_3432(1406, 1262), 3);
    add_object(create_objecttransporternode270_3433(1664, 480), 3);
    add_object(create_enemycrane_3434(-218, 1512), 3);
    add_object(create_enemypounder_3435(7680, 1256), 3);
    add_object(create_objecttransporternode0_3431(1728, 280), 3);
    add_object(create_objecttransporter_3360(2784, 1280), 3);
    add_object(create_objecttransporter_3360(2976, 1280), 3);
    add_object(create_enemyhoppermkii_2214(-213, 1080), 3);
    add_object(create_enemydrone_2237(1664, 1472), 3);
    add_object(create_enemyspawntube_2209(1664, 1452), 3);
    add_object(create_hazardzapbeamcannon_3436(1536, 552), 3);
    add_object(create_hazardzapbeamhitbox_3437(1537, 624), 3);
    add_object(create_hazardspiralsparkmaker_3438(6696, 788), 3);
    add_object(create_fdspiralsparktowerlight_3439(6704, 864), 3);
    add_object(create_fdspiralsparktowerlight_3439(6704, 896), 3);
    add_object(create_fdspiralsparktowerlight_3439(6704, 928), 3);
    add_object(create_fdlasercannonleftlight_3440(1361, -96), 3);
    add_object(create_hazardzapbeamcannon_3436(3584, 480), 3);
    add_object(create_hazardzapbeamhitbox_3437(3585, 552), 3);
    add_object(create_hazardzapbeamcannon_3436(3840, 480), 3);
    add_object(create_hazardzapbeamhitbox_3437(3841, 552), 3);
    add_object(create_hazardzapbeamcannon_3436(6304, 728), 3);
    add_object(create_hazardzapbeamhitbox_3437(6305, 800), 3);
    add_object(create_hazardbeamcannonhorizontal_3441(1297, -96), 3);
    add_object(create_hazardbeamcannonhorizontal_3441(1233, -96), 3);
    add_object(create_hazardspiralsparkmaker_3438(6872, 724), 3);
    add_object(create_fdspiralsparktowerlight_3439(6880, 800), 3);
    add_object(create_fdspiralsparktowerlight_3439(6880, 832), 3);
    add_object(create_fdspiralsparktowerlight_3439(6880, 928), 3);
    add_object(create_fdspiralsparktowerlight_3439(6880, 864), 3);
    add_object(create_fdspiralsparktowerlight_3439(6880, 896), 3);
    add_object(create_hazardspiralsparkmaker_3438(7048, 788), 3);
    add_object(create_fdspiralsparktowerlight_3439(7056, 864), 3);
    add_object(create_fdspiralsparktowerlight_3439(7056, 896), 3);
    add_object(create_fdspiralsparktowerlight_3439(7056, 928), 3);
    add_object(create_enemyelitespawner_3361(6639, 863), 3);
    add_object(create_enemyhopper_1184(6639, 832), 3);
    add_object(create_objecttransporter_3360(6640, 864), 3);
    add_object(create_enemylimiter_367(6693, 842), 3);
    add_object(create_enemylimiter_367(6693, 802), 3);
    add_object(create_enemypounder_3435(7888, 1256), 3);
    add_object(create_enemylimiter_367(7557, 1258), 3);
    add_object(create_enemylimiter_367(7765, 1258), 3);
    add_object(create_objecttransporternode180_3442(7808, 992), 3);
    add_object(create_objecttransporternode270_3433(7392, 1000), 3);
    add_object(create_objecttransporter_3360(7392, 1408), 3);
    add_object(create_enemylimiter_367(8061, 1258), 3);
    add_object(create_hazardzapbeamcannon_3436(8264, 672), 3);
    add_object(create_hazardzapbeamhitbox_3437(8265, 744), 3);
    add_object(create_enemydrone_2237(8288, 1248), 3);
    add_object(create_enemyspawntube_2209(8288, 1260), 3);
    add_object(create_enemydrone_2237(8544, 1120), 3);
    add_object(create_enemyspawntube_2209(8544, 1132), 3);
    add_object(create_enemydrone_2237(8416, 1184), 3);
    add_object(create_enemyspawntube_2209(8416, 1196), 3);
    add_object(create_enemyelitespawner_3361(7263, 1407), 3);
    add_object(create_objecttransporter_3360(7264, 1408), 3);
    add_object(create_halfcorkscrewleft_959(9240, 1343), 3);
    add_object(create_halfcorkscrewright_960(9768, 1343), 3);
    add_object(create_layerchangeswitch_421(9344, 1256), 3);
    add_object(create_layerchangeswitch_421(9648, 1256), 3);
    add_object(create_halfcorkscrewleft_959(9240, 1599), 3);
    add_object(create_halfcorkscrewright_960(9768, 1599), 3);
    add_object(create_layerchangeswitch_421(9344, 1512), 3);
    add_object(create_layerchangeswitch_421(9648, 1512), 3);
    add_object(create_enemylimiter_367(8069, 1322), 3);
    add_object(create_enemylimiter_367(8213, 1322), 3);
    add_object(create_gimmickdownhillplatform_3443(8848, 1848), 3);
    add_object(create_objecttransporterstart2_3432(1726, 518), 3);
    add_object(create_objecttransporterstart2_3432(7846, 998), 3);
    add_object(create_hazardzapbeamcannon_3436(9664, 1944), 3);
    add_object(create_hazardzapbeamhitbox_3437(9665, 2016), 3);
    add_object(create_monitorinvincibility_425(200, 800), 3);
    add_object(create_enemypounder_3435(776, 1104), 3);
    add_object(create_enemypounder_3435(936, 1104), 3);
    add_object(create_enemylimiter_367(701, 1114), 3);
    add_object(create_enemylimiter_367(861, 1114), 3);
    add_object(create_enemylimiter_367(877, 1114), 3);
    add_object(create_enemylimiter_367(1029, 1114), 3);
    add_object(create_enemypounder_3435(1984, 1320), 3);
    add_object(create_enemylimiter_367(1861, 1330), 3);
    add_object(create_enemylimiter_367(2133, 1330), 3);
    add_object(create_enemydrone_2237(1728, 1456), 3);
    add_object(create_enemyspawntube_2209(1728, 1452), 3);
    add_object(create_enemydrone_2237(1792, 1440), 3);
    add_object(create_enemyspawntube_2209(1792, 1452), 3);
    add_object(create_yellowspringupright_450(2144, 1216), 3);
    add_object(create_redspringup_457(3232, 1232), 3);
    add_object(create_enemydrone_2237(1920, 704), 3);
    add_object(create_enemyspawntube_2209(1920, 684), 3);
    add_object(create_objecttransporter_3360(2048, 608), 3);
    add_object(create_objecttransporternode0_3431(4064, 448), 3);
    add_object(create_objecttransporter_3360(3456, 224), 3);
    add_object(create_objecttransporter_3360(3168, 224), 3);
    add_object(create_objecttransporterstart2_3432(3454, 190), 3);
    add_object(create_objecttransporternode180_3442(3456, 96), 3);
    add_object(create_objecttransporternode270_3433(3168, 32), 3);
    add_object(create_objecttransporternode270_3433(2976, 96), 3);
    add_object(create_objecttransporternode0_3431(2896, 32), 3);
    add_object(create_objecttransporternode90_3444(2896, 224), 3);
    add_object(create_objecttransporternode270_3433(2976, 352), 3);
    add_object(create_objecttransporternode0_3431(2816, 352), 3);
    add_object(create_objecttransporternode90_3444(2816, 760), 3);
    add_object(create_objecttransporter_3360(2976, 608), 3);
    add_object(create_objecttransporternode0_3431(2336, 760), 3);
    add_object(create_objecttransporterstart2_3432(2462, 286), 3);
    add_object(create_objecttransporterstart2_3432(2590, 286), 3);
    add_object(create_objecttransporternode0_3431(2464, 224), 3);
    add_object(create_objecttransporternode180_3442(2592, 160), 3);
    add_object(create_objecttransporternode270_3433(2336, 160), 3);
    add_object(create_objecttransporternode270_3433(2048, 280), 3);
    add_object(create_yellowspringup_451(2208, 624), 3);
    add_object(create_objecttransporter_3360(1728, 640), 3);
    add_object(create_yellowspringup_451(1600, 368), 3);
    add_object(create_objectcrystal_296(1613, 314), 3);
    add_object(create_objectcrystal_296(1613, 274), 3);
    add_object(create_objectcrystal_296(1613, 234), 3);
    add_object(create_objectcrystal_296(1613, 194), 3);
    add_object(create_objectpetal_319(1609, 137), 3);
    add_object(create_objectpetal_319(1609, 161), 3);
    add_object(create_objectpetal_319(1625, 137), 3);
    add_object(create_objectpetal_319(1625, 161), 3);
    add_object(create_enemyelitespawner_3361(2783, 1279), 3);
    add_object(create_enemyelitespawner_3361(2975, 1279), 3);
    add_object(create_objecttransporterstart2_3432(4062, 862), 3);
    add_object(create_objecttransporter_3360(4064, 992), 3);
    add_object(create_objecttransporternode270_3433(5088, 112), 3);
    add_object(create_objecttransporter_3360(5088, 320), 3);
    add_object(create_objecttransporternode270_3433(4704, 448), 3);
    add_object(create_objecttransporternode180_3442(4704, 680), 3);
    add_object(create_objecttransporternode90_3444(4512, 680), 3);
    add_object(create_objecttransporternode0_3431(4512, 112), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(4112, 688), 3);
    add_object(create_gimmickdownhillplatform_3443(4112, 640), 3);
    add_object(create_enemydrone_2237(2432, 1280), 3);
    add_object(create_enemyspawntube_2209(2432, 1260), 3);
    add_object(create_enemylimiter_367(3221, 218), 3);
    add_object(create_enemylimiter_367(3429, 218), 3);
    add_object(create_enemyhoppermkii_2214(3371, 224), 3);
    add_object(create_objecttransporterstart2_3432(3230, 758), 3);
    add_object(create_objecttransporternode180_3442(3192, 760), 3);
    add_object(create_objecttransporternode90_3444(2896, 760), 3);
    add_object(create_objecttransporter_3360(4480, 1024), 3);
    add_object(create_enemyelitespawner_3361(4479, 1023), 3);
    add_object(create_enemyhopper_1184(4479, 992), 3);
    add_object(create_objecttransporter_3360(4320, 992), 3);
    add_object(create_enemyelitespawner_3361(4319, 991), 3);
    add_object(create_enemyhopper_1184(4319, 960), 3);
    add_object(create_monitorwoodshield_342(1312, 672), 3);
    add_object(create_enemytankbot_2843(2399, 345), 3);
    add_object(create_objecttransporter_3360(2400, 384), 3);
    add_object(create_enemytankbot_2843(2535, 345), 3);
    add_object(create_enemylimiter_367(2645, 362), 3);
    add_object(create_enemylimiter_367(2245, 362), 3);
    add_object(create_enemylimiter_367(3013, 618), 3);
    add_object(create_enemylimiter_367(4045, 618), 3);
    add_object(create_enemytankbot_2843(2815, 473), 3);
    add_object(create_enemylimiter_367(2901, 498), 3);
    add_object(create_enemylimiter_367(2757, 498), 3);
    add_object(create_enemylimiter_367(3013, 570), 3);
    add_object(create_enemylimiter_367(4045, 570), 3);
    add_object(create_enemylimiter_367(4037, 970), 3);
    add_object(create_enemylimiter_367(4037, 922), 3);
    add_object(create_enemylimiter_367(4821, 1026), 3);
    add_object(create_enemylimiter_367(4821, 978), 3);
    add_object(create_enemyhoppermkii_2214(3195, 608), 3);
    add_object(create_enemyhoppermkii_2214(3291, 608), 3);
    add_object(create_enemyhoppermkii_2214(3395, 608), 3);
    add_object(create_enemyhoppermkii_2214(3931, 608), 3);
    add_object(create_hazardzapbeamcannon_3436(6112, 728), 3);
    add_object(create_hazardzapbeamhitbox_3437(6113, 800), 3);
    add_object(create_hazardzapbeamcannon_3436(5920, 728), 3);
    add_object(create_hazardzapbeamhitbox_3437(5921, 800), 3);
    add_object(create_hazardspiralsparkmaker_3438(5560, 724), 3);
    add_object(create_fdspiralsparktowerlight_3439(5568, 800), 3);
    add_object(create_fdspiralsparktowerlight_3439(5568, 832), 3);
    add_object(create_fdspiralsparktowerlight_3439(5568, 864), 3);
    add_object(create_fdspiralsparktowerlight_3439(5568, 896), 3);
    add_object(create_fdspiralsparktowerlight_3439(5568, 928), 3);
    add_object(create_hazardspiralsparkmaker_3438(5704, 788), 3);
    add_object(create_fdspiralsparktowerlight_3439(5712, 864), 3);
    add_object(create_fdspiralsparktowerlight_3439(5712, 896), 3);
    add_object(create_fdspiralsparktowerlight_3439(5712, 928), 3);
    add_object(create_enemydrone_2237(5344, 952), 3);
    add_object(create_enemyspawntube_2209(5344, 940), 3);
    add_object(create_hazardspiralsparkmaker_3438(5368, 276), 3);
    add_object(create_fdspiralsparktowerlight_3439(5376, 352), 3);
    add_object(create_fdspiralsparktowerlight_3439(5376, 384), 3);
    add_object(create_fdspiralsparktowerlight_3439(5376, 416), 3);
    add_object(create_fdspiralsparktowerlight_3439(5376, 448), 3);
    add_object(create_enemylimiter_367(4821, 882), 3);
    add_object(create_enemylimiter_367(5477, 882), 3);
    add_object(create_objecttransporter_3360(5216, 896), 3);
    add_object(create_enemyfirespitter_1401(5220, 880), 3);
    add_object(create_objecttransporter_3360(5152, 896), 3);
    add_object(create_enemyelitespawner_3361(5151, 895), 3);
    add_object(create_enemyfirespitter_1401(5148, 880), 3);
    add_object(create_enemypounder_3435(2576, 1064), 3);
    add_object(create_enemylimiter_367(2469, 1074), 3);
    add_object(create_enemylimiter_367(2709, 1074), 3);
    add_object(create_redspringleft_459(10224, 1568), 3);
    add_object(create_redspringleft_459(10224, 1536), 3);
    add_object(create_redspringleft_459(10224, 1504), 3);
    add_object(create_redspringleft_459(10352, 1408), 3);
    add_object(create_redspringleft_459(10352, 1376), 3);
    add_object(create_redspringleft_459(10352, 1344), 3);
    add_object(create_objectcrystal_296(5485, 778), 3);
    add_object(create_objectcrystal_296(5517, 778), 3);
    add_object(create_objectcrystal_296(5749, 778), 3);
    add_object(create_objectcrystal_296(5781, 778), 3);
    add_object(create_objectcrystal_296(5613, 874), 3);
    add_object(create_objectcrystal_296(5645, 874), 3);
    add_object(create_objectcrystal_296(4117, 938), 3);
    add_object(create_objectcrystal_296(4141, 922), 3);
    add_object(create_objectcrystal_296(4165, 938), 3);
    add_object(create_objectcrystal_296(4189, 922), 3);
    add_object(create_objectcrystal_296(4213, 938), 3);
    add_object(create_objectcrystal_296(4237, 922), 3);
    add_object(create_objectcrystal_296(4261, 938), 3);
    add_object(create_objectcrystal_296(4117, 618), 3);
    add_object(create_objectcrystal_296(4181, 650), 3);
    add_object(create_objectcrystal_296(4245, 682), 3);
    add_object(create_objectcrystal_296(4309, 714), 3);
    add_object(create_objectcrystal_296(4373, 746), 3);
    add_object(create_objectcrystal_296(4437, 778), 3);
    add_object(create_objectcrystal_296(4501, 810), 3);
    add_object(create_objectcrystal_296(4565, 842), 3);
    add_object(create_objectcrystal_296(4629, 874), 3);
    add_object(create_objectcrystal_296(4693, 906), 3);
    add_object(create_monitorkeystone_581(3136, 1248), 3);
    add_object(create_objectcrystal_296(2845, 1250), 3);
    add_object(create_objectcrystal_296(2877, 1250), 3);
    add_object(create_objectcrystal_296(2909, 1250), 3);
    add_object(create_objectcrystal_296(2861, 1218), 3);
    add_object(create_objectcrystal_296(2893, 1218), 3);
    add_object(create_objectcrystal_296(2877, 1186), 3);
    add_object(create_objectcrystal_296(2549, 1130), 3);
    add_object(create_objectcrystal_296(2581, 1130), 3);
    add_object(create_objectcrystal_296(2613, 1130), 3);
    add_object(create_objectlowspring_3445(5504, 320), 3);
    add_object(create_objectlowspring_3445(5328, 584), 3);
    add_object(create_objectlowspring_3445(5432, 584), 3);
    add_object(create_objectlowspring_3445(5600, 408), 3);
    add_object(create_objectcrystal_296(5317, 554), 3);
    add_object(create_objectcrystal_296(5341, 554), 3);
    add_object(create_objectcrystal_296(5421, 554), 3);
    add_object(create_objectcrystal_296(5445, 554), 3);
    add_object(create_objectcrystal_296(8789, 1618), 3);
    add_object(create_objectcrystal_296(8813, 1618), 3);
    add_object(create_objectcrystal_296(8789, 1650), 3);
    add_object(create_objectcrystal_296(8813, 1650), 3);
    add_object(create_objectcrystal_296(8789, 1682), 3);
    add_object(create_objectcrystal_296(8813, 1682), 3);
    add_object(create_objectcrystal_296(8789, 1714), 3);
    add_object(create_objectcrystal_296(8813, 1714), 3);
    add_object(create_objectcrystal_296(8789, 1746), 3);
    add_object(create_objectcrystal_296(8813, 1746), 3);
    add_object(create_objectcrystal_296(8789, 1778), 3);
    add_object(create_objectcrystal_296(8813, 1778), 3);
    add_object(create_monitorbomb_582(1248, 1312), 3);
    add_object(create_monitorbomb_582(1280, 1312), 3);
    add_object(create_monitorbomb_582(1312, 1312), 3);
    add_object(create_objectcrystal_296(5837, 258), 3);
    add_object(create_objectcrystal_296(5869, 290), 3);
    add_object(create_objectcrystal_296(5901, 322), 3);
    add_object(create_objectcrystal_296(5933, 354), 3);
    add_object(create_objectcrystal_296(5965, 386), 3);
    add_object(create_objectcrystal_296(5997, 418), 3);
    add_object(create_objectcrystal_296(6029, 450), 3);
    add_object(create_objectcrystal_296(6061, 482), 3);
    add_object(create_monitorearthshield_343(5952, 192), 3);
    add_object(create_monitorcrate_426(5216, 320), 3);
    add_object(create_monitorcrate_426(5184, 320), 3);
    add_object(create_enemypounder_3435(7896, 424), 3);
    add_object(create_enemylimiter_367(7829, 434), 3);
    add_object(create_enemylimiter_367(8005, 434), 3);
    add_object(create_objectlowspring_3445(7776, 864), 3);
    add_object(create_objectlowspring_3445(7776, 768), 3);
    add_object(create_objectlowspring_3445(7776, 672), 3);
    add_object(create_objectlowspring_3445(7776, 576), 3);
    add_object(create_enemypounder_3435(8176, 496), 3);
    add_object(create_enemylimiter_367(8037, 506), 3);
    add_object(create_enemylimiter_367(8325, 506), 3);
    add_object(create_redspringleft_459(10224, 1472), 3);
    add_object(create_monitorbomb_582(10336, 1440), 3);
    add_object(create_monitorbomb_582(10304, 1440), 3);
    add_object(create_monitorbomb_582(10272, 1440), 3);
    add_object(create_enemyhopper_1184(8927, 2272), 3);
    add_object(create_enemyhopper_1184(9159, 2272), 3);
    add_object(create_enemyelitespawner_3361(9055, 2303), 3);
    add_object(create_objecttransporter_3360(9056, 2304), 3);
    add_object(create_objecttransporterstart2_3432(8798, 2174), 3);
    add_object(create_objecttransporter_3360(8800, 2272), 3);
    add_object(create_objecttransporter_3360(7520, 1408), 3);
    add_object(create_enemyelitespawner_3361(7519, 1407), 3);
    add_object(create_objecttransporter_3360(10720, 1792), 3);
    add_object(create_objecttransporternode270_3433(10720, 1696), 3);
    add_object(create_objecttransporterstart2_3432(9918, 2078), 3);
    add_object(create_objecttransporternode0_3431(9960, 2080), 3);
    add_object(create_objecttransporter_3360(10848, 1856), 3);
    add_object(create_objecttransporter_3360(10976, 1920), 3);
    add_object(create_enemyelitespawner_3361(10847, 1855), 3);
    add_object(create_enemyelitespawner_3361(10975, 1919), 3);
    add_object(create_enemyhopper_1184(10847, 1824), 3);
    add_object(create_enemyhopper_1184(10975, 1888), 3);
    add_object(create_enemylimiter_367(10701, 1722), 3);
    add_object(create_objectlowspring_3445(10824, 1520), 3);
    add_object(create_objectpetal_319(10849, 1449), 3);
    add_object(create_objectpetal_319(10881, 1449), 3);
    add_object(create_enemyelitespawnerspawner_3446(11615, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(11743, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(11871, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(11999, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(12127, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(12255, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(12383, 1983), 3);
    add_object(create_enemyelitespawnerspawner_3446(12511, 1983), 3);
    add_object(create_objecttransporterstart2_3432(12638, 1950), 3);
    add_object(create_objecttransporternode180_3442(12640, 1792), 3);
    add_object(create_objecttransporternode90_3444(11456, 1792), 3);
    add_object(create_objecttransporter_3360(11456, 1664), 3);
    add_object(create_objecttransporterstart2_3432(12638, 1662), 3);
    add_object(create_objecttransporternode180_3442(12640, 1472), 3);
    add_object(create_objecttransporternode90_3444(11456, 1472), 3);
    add_object(create_enemyelitespawnerspawner_3446(11615, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(11743, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(11871, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(11999, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(12127, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(12255, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(12383, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(12511, 1695), 3);
    add_object(create_enemyelitespawnerspawner_3446(11615, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(11743, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(11871, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(11999, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(12127, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(12255, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(12383, 1375), 3);
    add_object(create_enemyelitespawnerspawner_3446(12511, 1375), 3);
    add_object(create_objecttransporter_3360(11456, 1344), 3);
    add_object(create_enemylimiter_367(12693, 1946), 3);
    add_object(create_enemylimiter_367(12693, 1658), 3);
    add_object(create_enemylimiter_367(12693, 1362), 3);
    add_object(create_enemylimiter_367(11493, 1658), 3);
    add_object(create_enemylimiter_367(11493, 1362), 3);
    add_object(create_enemyhoppermkii_2214(12315, 1664), 3);
    add_object(create_enemyhoppermkii_2214(11683, 1952), 3);
    add_object(create_enemyhoppermkii_2214(11555, 1952), 3);
    add_object(create_enemyhoppermkii_2214(12195, 1952), 3);
    add_object(create_enemyhoppermkii_2214(12067, 1952), 3);
    add_object(create_enemyhoppermkii_2214(11803, 1664), 3);
    add_object(create_enemytankbot_2843(11679, 1337), 3);
    add_object(create_enemytankbot_2843(11807, 1337), 3);
    add_object(create_enemytankbot_2843(12063, 1337), 3);
    add_object(create_enemytankbot_2843(12191, 1337), 3);
    add_object(create_enemytankbot_2843(12063, 1657), 3);
    add_object(create_enemytankbot_2843(12447, 1657), 3);
    add_object(create_objecttransporterstart2_3432(11326, 1534), 3);
    add_object(create_objecttransporternode180_3442(11304, 1536), 3);
    add_object(create_objecttransporternode270_3433(10976, 1536), 3);
    add_object(create_monitorinvincibility_425(11328, 1664), 3);
    add_object(create_objecttransporterstart2_3432(10910, 1598), 3);
    add_object(create_objecttransporternode270_3433(11232, 1600), 3);
    add_object(create_objecttransporter_3360(11232, 1696), 3);
    add_object(create_objecttransporternode0_3431(10936, 1600), 3);
    add_object(create_objecttransporternode0_3431(8800, 2080), 3);
    add_object(create_objecttransporternode90_3444(10464, 2080), 3);
    add_object(create_objecttransporternode0_3431(10464, 1696), 3);
    add_object(create_objectlowspring_3445(11536, 1120), 3);
    add_object(create_objectlowspring_3445(11728, 1120), 3);
    add_object(create_objectlowspring_3445(11920, 1088), 3);
    add_object(create_objectlowspring_3445(12112, 1120), 3);
    add_object(create_objectlowspring_3445(12304, 1056), 3);
    add_object(create_objectlowspring_3445(12496, 1120), 3);
    add_object(create_monitormetalshield_346(11296, 1088), 3);
    add_object(create_objectcrystal_296(11317, 986), 3);
    add_object(create_objectcrystal_296(11349, 986), 3);
    add_object(create_objectcrystal_296(11381, 986), 3);
    add_object(create_objectcrystal_296(11317, 1026), 3);
    add_object(create_objectcrystal_296(11349, 1026), 3);
    add_object(create_objectcrystal_296(11381, 1026), 3);
    add_object(create_objectcrystal_296(11317, 1066), 3);
    add_object(create_objectcrystal_296(11349, 1066), 3);
    add_object(create_objectcrystal_296(11381, 1066), 3);
    add_object(create_yellowspringright_452(11072, 1952), 3);
    add_object(create_yellowspringright_452(11072, 1920), 3);
    add_object(create_enemylimiter_367(11093, 1946), 3);
    add_object(create_gimmickdownhillplatformwheel_3429(12944, 1168), 3);
    add_object(create_gimmickdownhillplatform_3443(12944, 1120), 3);
    add_object(create_objectcrystal_296(12949, 1098), 3);
    add_object(create_objectcrystal_296(13013, 1130), 3);
    add_object(create_objectcrystal_296(13077, 1162), 3);
    add_object(create_objectcrystal_296(13141, 1194), 3);
    add_object(create_objectcrystal_296(13205, 1226), 3);
    add_object(create_objectcrystal_296(13269, 1258), 3);
    add_object(create_objectcrystal_296(13333, 1290), 3);
    add_object(create_objectcrystal_296(13397, 1322), 3);
    add_object(create_objectcrystal_296(13461, 1354), 3);
    add_object(create_objectcrystal_296(13525, 1386), 3);
    add_object(create_objectcrystal_296(13589, 1418), 3);
    add_object(create_objectcrystal_296(13653, 1450), 3);
    add_object(create_objectcrystal_296(13717, 1482), 3);
    add_object(create_objectcrystal_296(13781, 1514), 3);
    add_object(create_objectcrystal_296(13845, 1546), 3);
    add_object(create_objectcrystal_296(13909, 1578), 3);
    add_object(create_objectcrystal_296(13973, 1610), 3);
    add_object(create_objectfuel_547(11052, 1908), 3);
    add_object(create_enemysuperturretus_1843(11651, 1016), 3);
    add_object(create_enemysuperturretus_1843(12131, 1016), 3);
    add_object(create_enemysuperturretus_1843(13747, 1576), 3);
    add_object(create_enemysuperturretus_1843(13611, 1512), 3);
    add_object(create_enemysuperturretus_1843(13483, 1440), 3);
    add_object(create_objectfuel_547(8540, 596), 3);
    add_object(create_monitorearthshield_343(8576, 576), 3);
    add_object(create_hazardspiralsparkmaker_3438(14424, 1460), 3);
    add_object(create_fdspiralsparktowerlight_3439(14432, 1536), 3);
    add_object(create_fdspiralsparktowerlight_3439(14432, 1600), 3);
    add_object(create_fdspiralsparktowerlight_3439(14432, 1632), 3);
    add_object(create_fdspiralsparktowerlight_3439(14432, 1664), 3);
    add_object(create_fdspiralsparktowerlight_3439(14432, 1568), 3);
    add_object(create_yellowspringup_451(14336, 1616), 3);
    add_object(create_yellowspringup_451(14368, 1616), 3);
    add_object(create_hazardspiralsparkmaker_3438(14568, 1460), 3);
    add_object(create_fdspiralsparktowerlight_3439(14576, 1536), 3);
    add_object(create_fdspiralsparktowerlight_3439(14576, 1600), 3);
    add_object(create_fdspiralsparktowerlight_3439(14576, 1632), 3);
    add_object(create_fdspiralsparktowerlight_3439(14576, 1664), 3);
    add_object(create_fdspiralsparktowerlight_3439(14576, 1568), 3);
    add_object(create_yellowspringup_451(14448, 1616), 3);
    add_object(create_yellowspringup_451(14480, 1616), 3);
    add_object(create_yellowspringup_451(14512, 1616), 3);
    add_object(create_yellowspringup_451(14304, 1616), 3);
    add_object(create_hazardspiralsparkmaker_3438(14712, 1460), 3);
    add_object(create_fdspiralsparktowerlight_3439(14720, 1536), 3);
    add_object(create_fdspiralsparktowerlight_3439(14720, 1600), 3);
    add_object(create_fdspiralsparktowerlight_3439(14720, 1632), 3);
    add_object(create_fdspiralsparktowerlight_3439(14720, 1664), 3);
    add_object(create_fdspiralsparktowerlight_3439(14720, 1568), 3);
    add_object(create_yellowspringup_451(14624, 1616), 3);
    add_object(create_yellowspringup_451(14656, 1616), 3);
    add_object(create_hazardspiralsparkmaker_3438(14856, 1460), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1536), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1600), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1632), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1664), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1568), 3);
    add_object(create_yellowspringup_451(14736, 1616), 3);
    add_object(create_yellowspringup_451(14768, 1616), 3);
    add_object(create_yellowspringup_451(14800, 1616), 3);
    add_object(create_yellowspringup_451(14592, 1616), 3);
    add_object(create_enemypounder_3435(14712, 1160), 3);
    add_object(create_enemylimiter_367(14805, 1170), 3);
    add_object(create_enemylimiter_367(14629, 1170), 3);
    add_object(create_objectpetal_319(10897, 1833), 3);
    add_object(create_objectpetal_319(10929, 1833), 3);
    add_object(create_objectpetal_319(10769, 1769), 3);
    add_object(create_objectpetal_319(10801, 1769), 3);
    add_object(create_hazardspikesup_2691(14272, 1504), 3);
    add_object(create_hazardspikesdown_2879(14608, 1328), 3);
    add_object(create_hazardspikesdown_2879(14640, 1328), 3);
    add_object(create_hazardspikesdown_2879(14752, 1328), 3);
    add_object(create_hazardspikesdown_2879(14784, 1328), 3);
    add_object(create_hazardspikesright_3447(11264, 832), 3);
    add_object(create_hazardspikesright_3447(11264, 864), 3);
    add_object(create_hazardspikesright_3447(11264, 896), 3);
    add_object(create_hazardspikesright_3447(11264, 928), 3);
    add_object(create_hazardspikesright_3447(11264, 960), 3);
    add_object(create_hazardspikesright_3447(11264, 992), 3);
    add_object(create_hazardspikesright_3447(11264, 1024), 3);
    add_object(create_hazardspikesright_3447(11264, 1056), 3);
    add_object(create_hazardspikesright_3447(11264, 1088), 3);
    add_object(create_monitor1up_427(11136, 800), 3);
    add_object(create_monitorcrate_426(11168, 800), 3);
    add_object(create_hazardspiralsparkmaker_3438(14856, 1188), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1264), 3);
    add_object(create_fdspiralsparktowerlight_3439(14864, 1296), 3);
    add_object(create_hazardspikesup_2691(14528, 1232), 3);
    add_object(create_hazardspikesup_2691(14560, 1232), 3);
    add_object(create_hazardspikesdown_2879(14528, 1120), 3);
    add_object(create_hazardspikesdown_2879(14560, 1120), 3);
    add_object(create_objectcrystal_296(14621, 1410), 3);
    add_object(create_objectcrystal_296(14661, 1410), 3);
    add_object(create_objectcrystal_296(14765, 1410), 3);
    add_object(create_objectcrystal_296(14805, 1410), 3);
    add_object(create_objectcrystal_296(14645, 1426), 3);
    add_object(create_objectcrystal_296(14637, 1394), 3);
    add_object(create_objectcrystal_296(14781, 1426), 3);
    add_object(create_objectcrystal_296(14789, 1394), 3);
    add_object(create_objectcrystal_296(14477, 1410), 3);
    add_object(create_objectcrystal_296(14517, 1410), 3);
    add_object(create_objectcrystal_296(14493, 1426), 3);
    add_object(create_objectcrystal_296(14501, 1394), 3);
    add_object(create_objectcrystal_296(14541, 1186), 3);
    add_object(create_objectcrystal_296(14581, 1186), 3);
    add_object(create_objectpetal_319(14561, 1185), 3);
    add_object(create_monitorrings_424(12752, 1088), 3);
    add_object(create_halfcorkscrewleft_959(15320, 1631), 3);
    add_object(create_halfcorkscrewright_960(16104, 1631), 3);
    add_object(create_layerchangeswitch_421(15424, 1544), 3);
    add_object(create_layerchangeswitch_421(15984, 1544), 3);
    add_object(create_layerchangeswitch_421(15320, 1576), 3);
    add_object(create_layerchangeswitch_421(16096, 1576), 3);
    add_object(create_objectcrystal_296(15549, 1506), 3);
    add_object(create_objectcrystal_296(15589, 1506), 3);
    add_object(create_objectcrystal_296(15629, 1506), 3);
    add_object(create_objectcrystal_296(15669, 1506), 3);
    add_object(create_objectcrystal_296(15709, 1506), 3);
    add_object(create_objectcrystal_296(15749, 1506), 3);
    add_object(create_objectcrystal_296(15789, 1506), 3);
    add_object(create_objectcrystal_296(15829, 1506), 3);
    add_object(create_objectcrystal_296(15869, 1506), 3);
    add_object(create_objectcrystal_296(15861, 1738), 3);
    add_object(create_objectcrystal_296(15885, 1714), 3);
    add_object(create_objectcrystal_296(15909, 1690), 3);
    add_object(create_objectcrystal_296(15933, 1666), 3);
    add_object(create_objectcrystal_296(15957, 1642), 3);
    add_object(create_objecttransporterstart2_3432(16478, 1438), 3);
    add_object(create_objecttransporternode180_3442(16448, 1440), 3);
    add_object(create_objecttransporternode90_3444(16224, 1440), 3);
    add_object(create_objecttransporternode180_3442(16224, 768), 3);
    add_object(create_objecttransporternode270_3433(16096, 768), 3);
    add_object(create_objecttransporter_3360(16096, 1024), 3);
    add_object(create_redspringright_458(15008, 1568), 3);
    add_object(create_redspringright_458(15008, 1600), 3);
    add_object(create_enemysuperturretus_1843(15907, 976), 3);
    add_object(create_redspringright_458(16032, 960), 3);
    add_object(create_redspringright_458(16032, 992), 3);
    add_object(create_objectcrystal_296(16061, 978), 3);
    add_object(create_objectcrystal_296(16061, 1010), 3);
    add_object(create_objectcrystal_296(12509, 1466), 3);
    add_object(create_objectcrystal_296(12381, 1466), 3);
    add_object(create_objectcrystal_296(12253, 1466), 3);
    add_object(create_objectcrystal_296(12125, 1466), 3);
    add_object(create_objectcrystal_296(11997, 1466), 3);
    add_object(create_objectcrystal_296(11869, 1466), 3);
    add_object(create_objectcrystal_296(11741, 1466), 3);
    add_object(create_objectcrystal_296(11613, 1466), 3);
    add_object(create_enemysuperturretus_1843(16347, 1176), 3);
    add_object(create_enemysuperturretus_1843(16475, 1048), 3);
    add_object(create_objecttransporternode270_3433(1408, 224), 3);
    add_object(create_objecttransporternode0_3431(1152, 224), 3);
    add_object(create_objecttransporterstart2_3432(1150, 414), 3);
    add_object(create_objecttransporter_3360(608, 352), 3);
    add_object(create_objecttransporter_3360(736, 416), 3);
    add_object(create_objecttransporter_3360(864, 352), 3);
    add_object(create_objecttransporter_3360(992, 416), 3);
    add_object(create_enemyelitespawner_3361(607, 351), 3);
    add_object(create_enemyelitespawner_3361(735, 415), 3);
    add_object(create_enemyelitespawner_3361(863, 351), 3);
    add_object(create_enemyelitespawner_3361(991, 415), 3);
    add_object(create_enemyhopper_1184(423, 416), 3);
    add_object(create_enemyhopper_1184(543, 352), 3);
    add_object(create_enemyhopper_1184(607, 320), 3);
    add_object(create_enemyhopper_1184(735, 384), 3);
    add_object(create_enemyhopper_1184(863, 320), 3);
    add_object(create_enemyhopper_1184(991, 384), 3);
    add_object(create_objectcrystal_296(397, 298), 3);
    add_object(create_objectcrystal_296(429, 298), 3);
    add_object(create_objectcrystal_296(461, 298), 3);
    add_object(create_objectcrystal_296(493, 298), 3);
    add_object(create_objectcrystal_296(397, 330), 3);
    add_object(create_objectcrystal_296(429, 330), 3);
    add_object(create_objectcrystal_296(461, 330), 3);
    add_object(create_objectcrystal_296(493, 330), 3);
    add_object(create_objectcrystal_296(661, 298), 3);
    add_object(create_objectcrystal_296(693, 298), 3);
    add_object(create_objectcrystal_296(725, 298), 3);
    add_object(create_objectcrystal_296(757, 298), 3);
    add_object(create_objectcrystal_296(661, 330), 3);
    add_object(create_objectcrystal_296(693, 330), 3);
    add_object(create_objectcrystal_296(725, 330), 3);
    add_object(create_objectcrystal_296(757, 330), 3);
    add_object(create_objecttaostone_551(8675, 1506), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_842(1520, 536), 4);
    add_background_object(create_teetertotteraxle_842(3568, 464), 4);
    add_background_object(create_teetertotteraxle_842(3824, 464), 4);
    add_background_object(create_teetertotteraxle_842(6288, 712), 4);
    add_background_object(create_teetertotteraxle_842(8248, 656), 4);
    add_background_object(create_fdhangarwall1_3408(9440, 1120), 4);
    add_background_object(create_fdhangarwall1_3408(9440, 1248), 4);
    add_background_object(create_fdhangarwall1_3408(9440, 992), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1184), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1120), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1184), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1120), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1248), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1248), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1056), 4);
    add_background_object(create_fdhangarwall1_3408(9440, 1376), 4);
    add_background_object(create_fdhangarwall1_3408(9440, 1504), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1504), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1504), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1440), 4);
    add_background_object(create_fdhangarfloor4_3406(9568, 1376), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1440), 4);
    add_background_object(create_fdhangarfloor8_3410(9408, 1376), 4);
    add_background_object(create_teetertotteraxle_842(9648, 1928), 4);
    add_background_object(create_teetertotteraxle_842(6096, 712), 4);
    add_background_object(create_teetertotteraxle_842(5904, 712), 4);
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
    add_object(create_hazardspikesup_2691(-208, 392), 5);
    add_object(create_hazardspikesdown_2879(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_3447(-88, 392), 5);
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
    add_object(create_layerobject_10(-88, 1016), 5);
    add_object(create_subtitledata_3448(-80, 496), 5);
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
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_background_object(create_fdhangarcurve1_3450(88, 1768), 7);
    add_background_object(create_fdhangarcurve2_3426(88, 1864), 7);
    add_background_object(create_fdhangarcurve3_3451(184, 1768), 7);
    add_background_object(create_fdhangarcurve4_3427(184, 1864), 7);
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
    loop_hopper_running = false;
    loop_hopper_index = 0;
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
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_hopper_spore_running = false;
    loop_hopper_spore_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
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
    loop_hopper_floor_running = false;
    loop_hopper_floor_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_65, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_65, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_65, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_65, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_65, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_65, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_65, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_65, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_65, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_65, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_65, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_65, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_65, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_65, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_65, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_65, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_65, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_65, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_65, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_65, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_65, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_65, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_65, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_65, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_65, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_65, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_65, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_65, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_65, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_65, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_65, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_65, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_65, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_65, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_65, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_65, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_65, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_65, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_65, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_65, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_65, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_65, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_65, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_65, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_65, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_65, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_65, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_65, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_65, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_65, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_65, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1594_16 = loop_count;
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
    group_main_engine_level_specific_methods_cutscenes_taunt_1 = false;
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
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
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
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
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
    once_condition_2051_65 = false;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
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
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1582_65 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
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
    once_condition_1953_65 = false;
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
void Frames::event_func_14894()
{
    // event 2391_66
    {
        if (!(group_pause_1)) goto event_2391_66_end;
        if (!((global_values->get(1)) == (5))) goto event_2391_66_end;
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
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosstrainbream_3457_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3457_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxelecball_3458_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosspushbeam_3491_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3445_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3445_instances); !it.end(); ++it) {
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
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2391_66_end: ;
}
void Frames::loop_weaponpause_66()
{
    event_func_14894();
    event_func_4717();
}
void Frames::loop_wrapper_sound_hurt1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_66(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_66(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_66(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_66(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_66(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
