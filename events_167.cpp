#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13248()
{
    // event 1555_57
    {
        if (!(group_main_engine_1)) goto event_1555_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1555_57_end;
        FrameObject * single_instance_1555_57_0; single_instance_1555_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbarrel_3182_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbarreldebris_3103(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_57_0 == NULL)
                    single_instance_1555_57_0 = new_obj;
            }
        }
        if (single_instance_1555_57_0 == NULL) {
            single_instance_1555_57_0 = add_object(create_gimmickbarreldebris_3103(0, 0), 0);
            single_instance_1555_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1555_57_0))->force_frame(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(11));
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1555_57_end: ;
}
void Frames::event_func_13249()
{
    // event 1557_57
    {
        if (!(group_main_engine_1)) goto event_1557_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (14))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1557_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1557_57_end: ;
}
void Frames::event_func_13250()
{
    // event 1558_57
    {
        if (!(group_main_engine_1)) goto event_1558_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1558_57_end;
        playersensorbottombig_414_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelthcollapsingplatform_3187_instances)) goto event_1558_57_end;
        for (ObjectIterator it(levelthcollapsingplatform_3187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_57();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(3187, 2): 'levelthcollapsingplatform_3187_instances', (414, 2): 'playersensorbottombig_414_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1558_57_end: ;
}
void Frames::event_func_13251()
{
    // event 1560_57
    {
        if (!(group_main_engine_1)) goto event_1560_57_end;
        levelthcollapsingplatform_3187_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatform_3187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (8))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatform_3187_instances.has_selection()) goto event_1560_57_end;
        for (ObjectIterator it(levelthcollapsingplatform_3187_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1560_57_end: ;
}
void Frames::event_func_13252()
{
    // event 1561_57
    {
        if (!(group_main_engine_1)) goto event_1561_57_end;
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatformpiece_3188_instances.has_selection()) goto event_1561_57_end;
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1561_57_end: ;
}
void Frames::event_func_13253()
{
    // event 1562_57
    {
        if (!(group_main_engine_1)) goto event_1562_57_end;
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatformpiece_3188_instances.has_selection()) goto event_1562_57_end;
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1562_57_end: ;
}
void Frames::event_func_13254()
{
    // event 1563_57
    {
        if (!(group_main_engine_1)) goto event_1563_57_end;
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatformpiece_3188_instances.has_selection()) goto event_1563_57_end;
        for (ObjectIterator it(levelthcollapsingplatformpiece_3188_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1563_57_end: ;
}
void Frames::event_func_13255()
{
    // event 1569_57
    {
        if (!(group_main_engine_1)) goto event_1569_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1569_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1569_57_end: ;
}
void Frames::event_func_13256()
{
    // event 1570_57
    {
        if (!(group_main_engine_1)) goto event_1570_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1570_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1570_57_end: ;
}
void Frames::event_func_13257()
{
    // event 1571_57
    {
        if (!(group_main_engine_1)) goto event_1571_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1571_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4)*2);
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1571_57_end: ;
}
void Frames::event_func_13258()
{
    // event 1572_57
    {
        if (!(group_main_engine_1)) goto event_1572_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1572_57_end;
        if (!check_not_overlap(enemymetalpup_3172_instances, enemylimiter_367_instances)) goto event_1572_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1572_57_end: ;
}
void Frames::event_func_13259()
{
    // event 1573_57
    {
        if (!(group_main_engine_1)) goto event_1573_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1573_57_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemymetalpup_3172_instances, enemylimiter_367_instances)) goto event_1573_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1573_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1573_57_end: ;
}
void Frames::event_func_13260()
{
    // event 1574_57
    {
        if (!(group_main_engine_1)) goto event_1574_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1574_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1574_57_end: ;
}
void Frames::event_func_13261()
{
    // event 1575_57
    {
        if (!(group_main_engine_1)) goto event_1575_57_end;
        enemymetalpup_3172_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(enemymetalpup_3172_instances, player_406_instances)) goto event_1575_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1575_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1575_57_end: ;
}
void Frames::event_func_13262()
{
    // event 1576_57
    {
        if (!(group_main_engine_1)) goto event_1576_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (3))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1576_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1576_57_end: ;
}
void Frames::event_func_13263()
{
    // event 1577_57
    {
        if (!(group_main_engine_1)) goto event_1577_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (3))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1577_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1577_57_end: ;
}
void Frames::event_func_13264()
{
    // event 1578_57
    {
        if (!(group_main_engine_1)) goto event_1578_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1578_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 30);
        }
    }
    event_1578_57_end: ;
}
void Frames::event_func_13265()
{
    // event 1579_57
    {
        if (!(group_main_engine_1)) goto event_1579_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1579_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1579_57_end: ;
}
void Frames::event_func_13266()
{
    // event 1580_57
    {
        if (!(group_main_engine_1)) goto event_1580_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1580_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1580_57_end: ;
}
void Frames::event_func_13267()
{
    // event 1581_57
    {
        if (!(group_main_engine_1)) goto event_1581_57_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto event_1581_57_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1581_57_end: ;
}
void Frames::event_func_13268()
{
    // event 1582_57
    bool or_result_1582_57 = false;
    bool or_temp_result_1582_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1582_57_0_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto or_event_1582_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymetalpup_3172_instances, qualifier_7)) goto or_event_1582_57_0_end;
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto or_event_1582_57_0_end;
        or_result_1582_57 = true;
        or_temp_result_1582_57_0 = true;
    }
    or_event_1582_57_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymetalpup_3172_instances.clear_saved_selection();
    if (or_temp_result_1582_57_0) {
        qualifier_7.save_selection();
        enemymetalpup_3172_instances.save_selection();
    }
    // event 1582_57
    bool or_temp_result_1582_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1582_57_1_end;
        enemymetalpup_3172_instances.clear_selection();
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymetalpup_3172_instances.has_selection()) goto or_event_1582_57_1_end;
        or_result_1582_57 = true;
        or_temp_result_1582_57_1 = true;
        or_event_1582_57_1_end: ;
        if (or_temp_result_1582_57_1) {
            enemymetalpup_3172_instances.save_selection();
        }
        if (!or_result_1582_57) goto or_final_or_event_1582_57_1_end;
        enemymetalpup_3172_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1582_57_0 || or_temp_result_1582_57_1) {
            enemymetalpup_3172_instances.restore_selection();
        }
        if (or_temp_result_1582_57_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemymetalpup_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1582_57_0; single_instance_1582_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymetalpup_3172_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1582_57_0 == NULL)
                    single_instance_1582_57_0 = new_obj;
            }
        }
        if (single_instance_1582_57_0 == NULL) {
            single_instance_1582_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1582_57_0->destroy();
        }
        FrameObject * single_instance_1582_57_1; single_instance_1582_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymetalpup_3172_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1582_57_1 == NULL)
                    single_instance_1582_57_1 = new_obj;
            }
        }
        if (single_instance_1582_57_1 == NULL) {
            single_instance_1582_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1582_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1582_57_1_end: ;
}
void Frames::event_func_13269()
{
    // event 1585_57
    {
        if (!(group_main_engine_1)) goto event_1585_57_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1585_57_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        FrameObject * single_instance_1585_57_0; single_instance_1585_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytotematic_3126_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1585_57_0 == NULL)
                    single_instance_1585_57_0 = new_obj;
            }
        }
        if (single_instance_1585_57_0 == NULL) {
            single_instance_1585_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1585_57_0->destroy();
        }
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemytotematic_3126_instances(enemytotematic_3126_instances);
        // Problem objs: set([(3126, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(3126, 2): 'extra_enemytotematic_3126_instances'}
        // {(3126, 2): 'extra_enemytotematic_3126_instances'}
        for (SavedIterator it(extra_enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1585_57_end: ;
}
void Frames::event_func_13270()
{
    // event 1588_57
    {
        if (!(group_main_engine_1)) goto event_1588_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1588_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1588_57_end: ;
}
void Frames::event_func_13271()
{
    // event 1589_57
    {
        if (!(group_main_engine_1)) goto event_1589_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1589_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1589_57_end: ;
}
void Frames::event_func_13272()
{
    // event 1590_57
    {
        if (!(group_main_engine_1)) goto event_1590_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1590_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1590_57_end: ;
}
void Frames::event_func_13273()
{
    // event 1591_57
    {
        if (!(group_main_engine_1)) goto event_1591_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1591_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1591_57_end: ;
}
void Frames::event_func_13274()
{
    // event 1592_57
    {
        if (!(group_main_engine_1)) goto event_1592_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1592_57_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1592_57_end: ;
}
void Frames::event_func_13275()
{
    // event 1593_57
    {
        if (!(group_main_engine_1)) goto event_1593_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1593_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1593_57_end: ;
}
void Frames::event_func_13276()
{
    // event 1594_57
    {
        if (!(group_main_engine_1)) goto event_1594_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyshockpuppet_3173_instances, playercharactersensor_400_instances)) goto event_1594_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1594_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1594_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1594_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1594_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1594_57_end: ;
}
void Frames::event_func_13277()
{
    // event 1595_57
    {
        if (!(group_main_engine_1)) goto event_1595_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (100))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1595_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -60);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1595_57_end: ;
}
void Frames::event_func_13278()
{
    // event 1596_57
    {
        if (!(group_main_engine_1)) goto event_1596_57_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto event_1596_57_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1596_57_end: ;
}
void Frames::event_func_13279()
{
    // event 1597_57
    bool or_result_1597_57 = false;
    bool or_temp_result_1597_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_57_0_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto or_event_1597_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyshockpuppet_3173_instances, qualifier_7)) goto or_event_1597_57_0_end;
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto or_event_1597_57_0_end;
        or_result_1597_57 = true;
        or_temp_result_1597_57_0 = true;
    }
    or_event_1597_57_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyshockpuppet_3173_instances.clear_saved_selection();
    if (or_temp_result_1597_57_0) {
        qualifier_7.save_selection();
        enemyshockpuppet_3173_instances.save_selection();
    }
    // event 1597_57
    bool or_temp_result_1597_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_57_1_end;
        enemyshockpuppet_3173_instances.clear_selection();
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyshockpuppet_3173_instances.has_selection()) goto or_event_1597_57_1_end;
        or_result_1597_57 = true;
        or_temp_result_1597_57_1 = true;
        or_event_1597_57_1_end: ;
        if (or_temp_result_1597_57_1) {
            enemyshockpuppet_3173_instances.save_selection();
        }
        if (!or_result_1597_57) goto or_final_or_event_1597_57_1_end;
        qualifier_7.empty_selection();
        enemyshockpuppet_3173_instances.empty_selection();
        if (or_temp_result_1597_57_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1597_57_0 || or_temp_result_1597_57_1) {
            enemyshockpuppet_3173_instances.restore_selection();
        }
        for (ObjectIterator it(enemyshockpuppet_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1597_57_0; single_instance_1597_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyshockpuppet_3173_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1597_57_0 == NULL)
                    single_instance_1597_57_0 = new_obj;
            }
        }
        if (single_instance_1597_57_0 == NULL) {
            single_instance_1597_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1597_57_0->destroy();
        }
        FrameObject * single_instance_1597_57_1; single_instance_1597_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyshockpuppet_3173_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1597_57_1 == NULL)
                    single_instance_1597_57_1 = new_obj;
            }
        }
        if (single_instance_1597_57_1 == NULL) {
            single_instance_1597_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1597_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1597_57_1_end: ;
}
void Frames::event_func_13280()
{
    // event 1599_57
    {
        if (!(group_main_engine_1)) goto event_1599_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1599_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7)+sin_deg(((Active*)*it)->alterables->values.get(8))*4);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1599_57_end: ;
}
void Frames::event_func_13281()
{
    // event 1600_57
    {
        if (!(group_main_engine_1)) goto event_1600_57_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(0, (((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)-30)*2), 315));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->force_frame(0);
        }
        enemybladeorbiterright_3175_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(0, (((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)-30)*2), 315));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_x()-20, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_x()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32));
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_y()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*(32+get_max(0, (((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)-180)*0.2))+sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(8)-30)*3);
        }
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_x()+20, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_x()+20+sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32));
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->get_y()-20-sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*(32+get_max(0, (((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(4)-180)*0.2))+sin_deg(((Active*)get_instance(enemybladeorbiter_3176_instances, it.current_index, default_active_instance))->alterables->values.get(8)-30)*3);
        }
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1600_57_end: ;
}
void Frames::event_func_13282()
{
    // event 1601_57
    {
        if (!(group_main_engine_1)) goto event_1601_57_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3174_instances.has_selection()) goto event_1601_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1601_57_end: ;
}
void Frames::event_func_13283()
{
    // event 1602_57
    {
        if (!(group_main_engine_1)) goto event_1602_57_end;
        enemybladeorbiterright_3175_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterright_3175_instances.has_selection()) goto event_1602_57_end;
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1602_57_end: ;
}
void Frames::event_func_13284()
{
    // event 1603_57
    {
        if (!(group_main_engine_1)) goto event_1603_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1603_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 80-randrange_event(40));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1603_57_end: ;
}
void Frames::event_func_13285()
{
    // event 1604_57
    {
        if (!(group_main_engine_1)) goto event_1604_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1604_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+12)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1604_57_end: ;
}
void Frames::event_func_13286()
{
    // event 1605_57
    {
        if (!(group_main_engine_1)) goto event_1605_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1605_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        media.play_id(SOUND_MANTALITH_SLASH_151, -1, 1);
    }
    event_1605_57_end: ;
}
void Frames::event_func_13287()
{
    // event 1606_57
    {
        if (!(group_main_engine_1)) goto event_1606_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1606_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, 360));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*2+180);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1606_57_end: ;
}
void Frames::event_func_13288()
{
    // event 1607_57
    {
        if (!(group_main_engine_1)) goto event_1607_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1607_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1607_57_end: ;
}
void Frames::event_func_13289()
{
    // event 1608_57
    bool or_result_1608_57 = false;
    bool or_temp_result_1608_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1608_57_0_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto or_event_1608_57_0_end;
        or_result_1608_57 = true;
        or_temp_result_1608_57_0 = true;
    }
    or_event_1608_57_0_end: ;
    enemybladeorbiter_3176_instances.clear_saved_selection();
    if (or_temp_result_1608_57_0) {
        enemybladeorbiter_3176_instances.save_selection();
    }
    // event 1608_57
    bool or_temp_result_1608_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1608_57_1_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto or_event_1608_57_1_end;
        or_result_1608_57 = true;
        or_temp_result_1608_57_1 = true;
        or_event_1608_57_1_end: ;
        if (or_temp_result_1608_57_1) {
            enemybladeorbiter_3176_instances.save_selection();
        }
        if (!or_result_1608_57) goto or_final_or_event_1608_57_1_end;
        enemybladeorbiter_3176_instances.empty_selection();
        if (or_temp_result_1608_57_0 || or_temp_result_1608_57_1) {
            enemybladeorbiter_3176_instances.restore_selection();
        }
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+6, 360));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*2+180);
        }
    }
    or_final_or_event_1608_57_1_end: ;
}
void Frames::event_func_13290()
{
    // event 1609_57
    {
        if (!(group_main_engine_1)) goto event_1609_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1609_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+6, 360));
        }
    }
    event_1609_57_end: ;
}
void Frames::event_func_13291()
{
    // event 1610_57
    {
        if (!(group_main_engine_1)) goto event_1610_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (318))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1610_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1610_57_end: ;
}
void Frames::event_func_13292()
{
    // event 1611_57
    {
        if (!(group_main_engine_1)) goto event_1611_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (360))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1611_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(9, -40);
        }
    }
    event_1611_57_end: ;
}
void Frames::event_func_13293()
{
    // event 1612_57
    {
        if (!(group_main_engine_1)) goto event_1612_57_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterleft_3174_instances, playercharactersensor_400_instances)) goto event_1612_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3174_instances.has_selection()) goto event_1612_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1612_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1612_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(1, 2);
    }
    event_1612_57_end: ;
}
void Frames::event_func_13294()
{
    // event 1613_57
    {
        if (!(group_main_engine_1)) goto event_1613_57_end;
        enemybladeorbiterright_3175_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterright_3175_instances, playercharactersensor_400_instances)) goto event_1613_57_end;
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterright_3175_instances.has_selection()) goto event_1613_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1613_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1613_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 2);
    }
    event_1613_57_end: ;
}
void Frames::event_func_13295()
{
    // event 1616_57
    {
        if (!(group_main_engine_1)) goto event_1616_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1616_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
    }
    event_1616_57_end: ;
}
void Frames::event_func_13296()
{
    // event 1617_57
    {
        if (!(group_main_engine_1)) goto event_1617_57_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto event_1617_57_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1617_57_end: ;
}
void Frames::event_func_13297()
{
    // event 1618_57
    bool or_result_1618_57 = false;
    bool or_temp_result_1618_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_57_0_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto or_event_1618_57_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybladeorbiter_3176_instances, qualifier_7)) goto or_event_1618_57_0_end;
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto or_event_1618_57_0_end;
        or_result_1618_57 = true;
        or_temp_result_1618_57_0 = true;
    }
    or_event_1618_57_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybladeorbiter_3176_instances.clear_saved_selection();
    if (or_temp_result_1618_57_0) {
        qualifier_7.save_selection();
        enemybladeorbiter_3176_instances.save_selection();
    }
    // event 1618_57
    bool or_temp_result_1618_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_57_1_end;
        enemybladeorbiter_3176_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiter_3176_instances.has_selection()) goto or_event_1618_57_1_end;
        or_result_1618_57 = true;
        or_temp_result_1618_57_1 = true;
        or_event_1618_57_1_end: ;
        if (or_temp_result_1618_57_1) {
            enemybladeorbiter_3176_instances.save_selection();
        }
        if (!or_result_1618_57) goto or_final_or_event_1618_57_1_end;
        enemybladeorbiter_3176_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1618_57_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1618_57_0 || or_temp_result_1618_57_1) {
            enemybladeorbiter_3176_instances.restore_selection();
        }
        for (ObjectIterator it(enemybladeorbiter_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1618_57_0; single_instance_1618_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladeorbiter_3176_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_57_0 == NULL)
                    single_instance_1618_57_0 = new_obj;
            }
        }
        if (single_instance_1618_57_0 == NULL) {
            single_instance_1618_57_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1618_57_0->destroy();
        }
        FrameObject * single_instance_1618_57_1; single_instance_1618_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladeorbiter_3176_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_57_1 == NULL)
                    single_instance_1618_57_1 = new_obj;
            }
        }
        if (single_instance_1618_57_1 == NULL) {
            single_instance_1618_57_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1618_57_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1618_57_1_end: ;
}
void Frames::event_func_13298()
{
    // event 1619_57
    {
        if (!(group_main_engine_1)) goto event_1619_57_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3174_instances.has_selection()) goto event_1619_57_end;
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.3);
        }
        enemybladeorbiterright_3175_instances.clear_selection();
        for (ObjectIterator it(enemybladeorbiterright_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.3);
        }
    }
    event_1619_57_end: ;
}
void Frames::event_func_13299()
{
    // event 1620_57
    {
        if (!(group_main_engine_1)) goto event_1620_57_end;
        if (!((enemybladeorbiterleft_3174_instances.size()) > (enemybladeorbiter_3176_instances.size()))) goto event_1620_57_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        FrameObject * single_instance_1620_57_0; single_instance_1620_57_0 = pick_random(enemybladeorbiterleft_3174_instances);
        if (single_instance_1620_57_0 == NULL) goto event_1620_57_end;
        ((Active*)((Active*)single_instance_1620_57_0))->destroy();
    }
    event_1620_57_end: ;
}
void Frames::event_func_13300()
{
    // event 1621_57
    {
        if (!(group_main_engine_1)) goto event_1621_57_end;
        if (!((enemybladeorbiterright_3175_instances.size()) > (enemybladeorbiter_3176_instances.size()))) goto event_1621_57_end;
        enemybladeorbiterright_3175_instances.clear_selection();
        FrameObject * single_instance_1621_57_0; single_instance_1621_57_0 = pick_random(enemybladeorbiterright_3175_instances);
        if (single_instance_1621_57_0 == NULL) goto event_1621_57_end;
        ((Active*)((Active*)single_instance_1621_57_0))->destroy();
    }
    event_1621_57_end: ;
}
void Frames::event_func_13301()
{
    // event 1623_57
    {
        if (!(group_main_engine_1)) goto event_1623_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(6)*((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4-int(((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.2));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->flags.enable(5);
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemyrocketpuncher_3183_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1623_57_end: ;
}
void Frames::event_func_13302()
{
    // event 1624_57
    {
        if (!(group_main_engine_1)) goto event_1624_57_end;
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_top()+global_values->get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+global_values->get(16)+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()+global_values->get(16)+200))) { it.deselect(); continue; }
        }
        if (!effectrocketpuncherwarning_3186_instances.has_selection()) goto event_1624_57_end;
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1624_57_end: ;
}
void Frames::event_func_13303()
{
    // event 1625_57
    {
        if (!(group_main_engine_1)) goto event_1625_57_end;
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_top()+global_values->get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!effectrocketpuncherwarning_3186_instances.has_selection()) goto event_1625_57_end;
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1625_57_end: ;
}
void Frames::event_func_13304()
{
    // event 1626_57
    {
        if (!(group_main_engine_1)) goto event_1626_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1626_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1626_57_end: ;
}
void Frames::event_func_13305()
{
    // event 1627_57
    {
        if (!(group_main_engine_1)) goto event_1627_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1627_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1627_57_end: ;
}
void Frames::event_func_13306()
{
    // event 1628_57
    {
        if (!(group_main_engine_1)) goto event_1628_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1628_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1628_57_end: ;
}
void Frames::event_func_13307()
{
    // event 1629_57
    {
        if (!(group_main_engine_1)) goto event_1629_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1629_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1629_57_end: ;
}
void Frames::event_func_13308()
{
    // event 1630_57
    {
        if (!(group_main_engine_1)) goto event_1630_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1630_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1630_57_end: ;
}
void Frames::event_func_13309()
{
    // event 1631_57
    {
        if (!(group_main_engine_1)) goto event_1631_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1631_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1631_57_end: ;
}
void Frames::event_func_13310()
{
    // event 1632_57
    {
        if (!(group_main_engine_1)) goto event_1632_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1632_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1632_57_end: ;
}
void Frames::event_func_13311()
{
    // event 1633_57
    {
        if (!(group_main_engine_1)) goto event_1633_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpunchershield_3185_instances.has_selection()) goto event_1633_57_end;
        for (ObjectIterator it(enemyrocketpunchershield_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1633_57_end: ;
}
void Frames::event_func_13312()
{
    // event 1634_57
    {
        if (!(group_main_engine_1)) goto event_1634_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1634_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1634_57_end: ;
}
void Frames::event_func_13313()
{
    // event 1635_57
    {
        if (!(group_main_engine_1)) goto event_1635_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1635_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1635_57_end: ;
}
void Frames::event_func_13314()
{
    // event 1636_57
    bool or_result_1636_57 = false;
    bool or_temp_result_1636_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1636_57_0_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto or_event_1636_57_0_end;
        or_result_1636_57 = true;
        or_temp_result_1636_57_0 = true;
    }
    or_event_1636_57_0_end: ;
    enemyrocketpuncherhand_3184_instances.clear_saved_selection();
    if (or_temp_result_1636_57_0) {
        enemyrocketpuncherhand_3184_instances.save_selection();
    }
    // event 1636_57
    bool or_temp_result_1636_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1636_57_1_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto or_event_1636_57_1_end;
        or_result_1636_57 = true;
        or_temp_result_1636_57_1 = true;
        or_event_1636_57_1_end: ;
        if (or_temp_result_1636_57_1) {
            enemyrocketpuncherhand_3184_instances.save_selection();
        }
        if (!or_result_1636_57) goto or_final_or_event_1636_57_1_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        if (or_temp_result_1636_57_0 || or_temp_result_1636_57_1) {
            enemyrocketpuncherhand_3184_instances.restore_selection();
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    or_final_or_event_1636_57_1_end: ;
}
void Frames::event_func_13315()
{
    // event 1637_57
    bool or_result_1637_57 = false;
    bool or_temp_result_1637_57_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_57_0_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto or_event_1637_57_0_end;
        or_result_1637_57 = true;
        or_temp_result_1637_57_0 = true;
    }
    or_event_1637_57_0_end: ;
    enemyrocketpuncherhand_3184_instances.clear_saved_selection();
    if (or_temp_result_1637_57_0) {
        enemyrocketpuncherhand_3184_instances.save_selection();
    }
    // event 1637_57
    bool or_temp_result_1637_57_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_57_1_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto or_event_1637_57_1_end;
        or_result_1637_57 = true;
        or_temp_result_1637_57_1 = true;
        or_event_1637_57_1_end: ;
        if (or_temp_result_1637_57_1) {
            enemyrocketpuncherhand_3184_instances.save_selection();
        }
        if (!or_result_1637_57) goto or_final_or_event_1637_57_1_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        if (or_temp_result_1637_57_0 || or_temp_result_1637_57_1) {
            enemyrocketpuncherhand_3184_instances.restore_selection();
        }
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    or_final_or_event_1637_57_1_end: ;
}
void Frames::event_func_13316()
{
    // event 1638_57
    {
        if (!(group_main_engine_1)) goto event_1638_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1638_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1638_57_end: ;
}
void Frames::event_func_13317()
{
    // event 1639_57
    {
        if (!(group_main_engine_1)) goto event_1639_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1639_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1639_57_0; single_instance_1639_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncherhand_3184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_57_0 == NULL)
                    single_instance_1639_57_0 = new_obj;
            }
        }
        if (single_instance_1639_57_0 == NULL) {
            single_instance_1639_57_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1639_57_0->destroy();
        }
    }
    event_1639_57_end: ;
}
void Frames::event_func_13318()
{
    // event 1640_57
    {
        if (!(group_main_engine_1)) goto event_1640_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1640_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1640_57_end: ;
}
void Frames::event_func_13319()
{
    // event 1641_57
    {
        if (!(group_main_engine_1)) goto event_1641_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1641_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1641_57_end: ;
}
void Frames::event_func_13320()
{
    // event 1642_57
    {
        if (!(group_main_engine_1)) goto event_1642_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1642_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1642_57_end: ;
}
void Frames::event_func_13321()
{
    // event 1643_57
    {
        if (!(group_main_engine_1)) goto event_1643_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1643_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-2, 8));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+8, 28));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1643_57_end: ;
}
void Frames::event_func_13322()
{
    // event 1644_57
    {
        if (!(group_main_engine_1)) goto event_1644_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1644_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1644_57_end: ;
}
void Frames::event_func_13323()
{
    // event 1645_57
    {
        if (!(group_main_engine_1)) goto event_1645_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1645_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+10, 200));
        }
    }
    event_1645_57_end: ;
}
void Frames::event_func_13324()
{
    // event 1646_57
    {
        if (!(group_main_engine_1)) goto event_1646_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1646_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1646_57_end: ;
}
void Frames::event_func_13325()
{
    // event 1647_57
    {
        if (!(group_main_engine_1)) goto event_1647_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1647_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3184_instances, playerreflect_464_instances)) goto event_1647_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1647_57_end: ;
}
void Frames::event_func_13326()
{
    // event 1648_57
    {
        if (!(group_main_engine_1)) goto event_1648_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1648_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-10, 28));
        }
    }
    event_1648_57_end: ;
}
void Frames::event_func_13327()
{
    // event 1649_57
    {
        if (!(group_main_engine_1)) goto event_1649_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (28))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1649_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1649_57_end: ;
}
void Frames::event_func_13328()
{
    // event 1650_57
    {
        if (!(group_main_engine_1)) goto event_1650_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3184_instances, playercharactersensor_400_instances)) goto event_1650_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1650_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1650_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1650_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_single(enemyrocketpuncherhand_3184_instances, default_active_instance))->alterables->values.get(1)*8);
    }
    event_1650_57_end: ;
}
void Frames::event_func_13329()
{
    // event 1652_57
    {
        if (!(group_main_engine_1)) goto event_1652_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1652_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+2, 24));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+2, 16));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-8, -24));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1652_57_end: ;
}
void Frames::event_func_13330()
{
    // event 1653_57
    {
        if (!(group_main_engine_1)) goto event_1653_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1653_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(9, -40);
        }
    }
    event_1653_57_end: ;
}
void Frames::event_func_13331()
{
    // event 1654_57
    {
        if (!(group_main_engine_1)) goto event_1654_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncher_3183_instances, playerreflect_464_instances)) goto event_1654_57_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1654_57_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (3))) goto event_1654_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1654_57_end;
        FrameObject * single_instance_1654_57_0; single_instance_1654_57_0 = pick_random(enemyrocketpuncher_3183_instances);
        if (single_instance_1654_57_0 == NULL) goto event_1654_57_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1654_57_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1654_57_0))->alterables->values.set(23, cos_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1654_57_0))->alterables->values.set(24, sin_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1654_57_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)*2);
        {
            ((Active*)single_instance_1654_57_0)->set_shader(Render::INVERT);
        }
    }
    event_1654_57_end: ;
}
void Frames::event_func_13332()
{
    // event 1655_57
    {
        if (!(group_main_engine_1)) goto event_1655_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1655_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1655_57_end: ;
}
void Frames::event_func_13333()
{
    // event 1656_57
    {
        if (!(group_main_engine_1)) goto event_1656_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1656_57_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1656_57_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1656_57_0; single_instance_1656_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3183_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_57_0 == NULL)
                    single_instance_1656_57_0 = new_obj;
            }
        }
        if (single_instance_1656_57_0 == NULL) {
            single_instance_1656_57_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1656_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1656_57_0))->set_x(((Active*)single_instance_1656_57_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1656_57_0))->set_y(((Active*)single_instance_1656_57_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1656_57_end: ;
}
void Frames::event_func_13334()
{
    // event 1657_57
    {
        if (!(group_main_engine_1)) goto event_1657_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1657_57_end;
        FrameObject * single_instance_1657_57_0; single_instance_1657_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3183_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_57_0 == NULL)
                    single_instance_1657_57_0 = new_obj;
            }
        }
        if (single_instance_1657_57_0 == NULL) {
            single_instance_1657_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1657_57_0->destroy();
        }
        FrameObject * single_instance_1657_57_1; single_instance_1657_57_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3183_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_57_1 == NULL)
                    single_instance_1657_57_1 = new_obj;
            }
        }
        if (single_instance_1657_57_1 == NULL) {
            single_instance_1657_57_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1657_57_1->destroy();
        }
        ((Active*)((Active*)single_instance_1657_57_1))->set_direction(3);
    }
    event_1657_57_end: ;
}
void Frames::event_func_13335()
{
    // event 1658_57
    {
        if (!(group_main_engine_1)) goto event_1658_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1658_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3183, 2): 'enemyrocketpuncher_3183_instances'}
        {
            if (loops == NULL) goto dynamic_1658_57_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1658_57_0_end;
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
        dynamic_1658_57_0_end: ;
        // {}
        // {(3183, 2): 'enemyrocketpuncher_3183_instances'}
    }
    event_1658_57_end: ;
}
void Frames::event_func_13336()
{
    // event 1660_57
    {
        if (!(group_main_engine_1)) goto event_1660_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1660_57_end;
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1660_57_end: ;
}
void Frames::event_func_13337()
{
    // event 1661_57
    {
        if (!(group_main_engine_1)) goto event_1661_57_end;
        if (!((enemyrocketpunchershield_3185_instances.size()) > (enemyrocketpuncher_3183_instances.size()))) goto event_1661_57_end;
        enemyrocketpunchershield_3185_instances.clear_selection();
        FrameObject * single_instance_1661_57_0; single_instance_1661_57_0 = pick_random(enemyrocketpunchershield_3185_instances);
        if (single_instance_1661_57_0 == NULL) goto event_1661_57_end;
        ((Active*)((Active*)single_instance_1661_57_0))->destroy();
    }
    event_1661_57_end: ;
}
void Frames::event_func_13338()
{
    // event 1662_57
    {
        if (!(group_main_engine_1)) goto event_1662_57_end;
        if (!((enemyrocketpuncherhand_3184_instances.size()) > (enemyrocketpuncher_3183_instances.size()))) goto event_1662_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        FrameObject * single_instance_1662_57_0; single_instance_1662_57_0 = pick_random(enemyrocketpuncherhand_3184_instances);
        if (single_instance_1662_57_0 == NULL) goto event_1662_57_end;
        ((Active*)((Active*)single_instance_1662_57_0))->destroy();
    }
    event_1662_57_end: ;
}
void Frames::event_func_13339()
{
    // event 1663_57
    {
        if (!(group_main_engine_1)) goto event_1663_57_end;
        if (!((effectrocketpuncherwarning_3186_instances.size()) > (enemyrocketpuncher_3183_instances.size()))) goto event_1663_57_end;
        effectrocketpuncherwarning_3186_instances.clear_selection();
        FrameObject * single_instance_1663_57_0; single_instance_1663_57_0 = pick_random(effectrocketpuncherwarning_3186_instances);
        if (single_instance_1663_57_0 == NULL) goto event_1663_57_end;
        ((Active*)((Active*)single_instance_1663_57_0))->destroy();
    }
    event_1663_57_end: ;
}
void Frames::event_func_13340()
{
    // event 1666_57
    {
        if (!(group_main_engine_1)) goto event_1666_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        gimmickbarrel_3182_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3184_instances, gimmickbarrel_3182_instances)) goto event_1666_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1666_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1666_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_ITEM_CRATE_2_278, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE9_311, -1, 1);
    }
    event_1666_57_end: ;
}
void Frames::event_func_13341()
{
    // event 1667_57
    {
        if (!(group_main_engine_1)) goto event_1667_57_end;
        enemyrocketpuncherhand_3184_instances.clear_selection();
        enemytotematic_3126_instances.clear_selection();
        if (!check_overlap(enemyrocketpuncherhand_3184_instances, enemytotematic_3126_instances)) goto event_1667_57_end;
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncherhand_3184_instances.has_selection()) goto event_1667_57_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1667_57_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1667_57_end: ;
}
void Frames::event_func_13342()
{
    // event 1676_57
    {
        if (!(group_main_engine_1)) goto event_1676_57_end;
        if (!((global_values->get(4)) < (2))) goto event_1676_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7280))) goto event_1676_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7480))) goto event_1676_57_end;
        global_values->set(4, 2);
        global_values->set(5, 7380);
        global_values->set(6, 570);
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
    event_1676_57_end: ;
}
void Frames::event_func_13343()
{
    // event 1884_57
    {
        if (!(group_pause_1)) goto event_1884_57_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1884_57_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1884_57_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1884_57_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1884_57_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1884_57_end: ;
}
void Frames::event_func_13344()
{
    // event 1885_57
    bool or_result_1885_57 = false;
    bool or_temp_result_1885_57_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1885_57_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1885_57_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1885_57_0_end;
        or_result_1885_57 = true;
        or_temp_result_1885_57_0 = true;
    }
    or_event_1885_57_0_end: ;
    // event 1885_57
    bool or_temp_result_1885_57_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1885_57_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1885_57_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1885_57_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1885_57_1_end;
        or_result_1885_57 = true;
        or_temp_result_1885_57_1 = true;
        or_event_1885_57_1_end: ;
        if (!or_result_1885_57) goto or_final_or_event_1885_57_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        enemyrocketpuncherhand_3184_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3186_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3186_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3147_instances.clear_selection();
        for (ObjectIterator it(thflame_3147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1885_57_1_end: ;
}
void Frames::handle_frame_58_events()
{
    test_collisions_57();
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
    event_func_1703();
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
    event_func_1823();
    event_func_1824();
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
    event_func_1852();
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
    event_func_4100();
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
    event_func_1952();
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
    event_func_13220();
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
    event_func_2009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_13221();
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
    event_func_2027();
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
    event_func_13222();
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
    event_func_2325();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_4109();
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
    event_func_4110();
    event_func_4111();
    event_func_2379();
    event_func_2380();
    event_func_4112();
    event_func_2382();
    event_func_4113();
    event_func_2384();
    event_func_2385();
    event_func_4114();
    event_func_2387();
    event_func_4115();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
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
    event_func_4116();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_13223();
    event_func_13224();
    event_func_13225();
    event_func_13226();
    event_func_13227();
    event_func_13228();
    event_func_13229();
    event_func_13230();
    event_func_13231();
    event_func_13232();
    event_func_13233();
    event_func_13234();
    event_func_13235();
    event_func_13236();
    event_func_13237();
    event_func_13238();
    event_func_13239();
    event_func_13240();
    event_func_13241();
    event_func_13242();
    event_func_13243();
    event_func_13244();
    event_func_13245();
    event_func_13246();
    event_func_13247();
    event_func_13248();
    event_func_13248();
    event_func_13249();
    event_func_13250();
    event_func_13251();
    event_func_13252();
    event_func_13253();
    event_func_13254();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_13255();
    event_func_13256();
    event_func_13257();
    event_func_13258();
    event_func_13259();
    event_func_13260();
    event_func_13261();
    event_func_13262();
    event_func_13263();
    event_func_13264();
    event_func_13265();
    event_func_13266();
    event_func_13267();
    event_func_13268();
    event_func_13155();
    event_func_13156();
    event_func_13269();
    event_func_13158();
    event_func_13270();
    event_func_13271();
    event_func_13272();
    event_func_13273();
    event_func_13274();
    event_func_13275();
    event_func_13276();
    event_func_13277();
    event_func_13278();
    event_func_13279();
    event_func_13280();
    event_func_13281();
    event_func_13282();
    event_func_13283();
    event_func_13284();
    event_func_13285();
    event_func_13286();
    event_func_13287();
    event_func_13288();
    event_func_13289();
    event_func_13290();
    event_func_13291();
    event_func_13292();
    event_func_13293();
    event_func_13294();
    event_func_13295();
    event_func_13296();
    event_func_13297();
    event_func_13298();
    event_func_13299();
    event_func_13300();
    event_func_13301();
    event_func_13302();
    event_func_13303();
    event_func_13304();
    event_func_13305();
    event_func_13306();
    event_func_13307();
    event_func_13308();
    event_func_13309();
    event_func_13310();
    event_func_13311();
    event_func_13312();
    event_func_13313();
    event_func_13314();
    event_func_13315();
    event_func_13316();
    event_func_13317();
    event_func_13318();
    event_func_13319();
    event_func_13320();
    event_func_13321();
    event_func_13322();
    event_func_13323();
    event_func_13324();
    event_func_13325();
    event_func_13326();
    event_func_13327();
    event_func_13328();
    event_func_13329();
    event_func_13330();
    event_func_13331();
    event_func_13332();
    event_func_13333();
    event_func_13334();
    event_func_13335();
    event_func_13336();
    event_func_13337();
    event_func_13338();
    event_func_13339();
    event_func_13340();
    event_func_13341();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    event_func_13342();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13193();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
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
    event_func_4508();
    event_func_2889();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13343();
    event_func_13344();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4364();
    event_func_3596();
    event_func_4365();
    event_func_4366();
    group_pause_1_end: ;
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
void Frames::handle_frame_58_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13345()
{
    // event 3_57
    {
        if (!(group_main_engine_1)) goto event_3_57_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 72);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 39);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_3_57_end: ;
}
