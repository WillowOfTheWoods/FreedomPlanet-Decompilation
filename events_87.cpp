#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7242()
{
    // event 1684_29
    {
        if (!(group_main_engine_1)) goto event_1684_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1684_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1684_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1684_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1684_29_end: ;
}
void Frames::event_func_7243()
{
    // event 1685_29
    {
        if (!(group_main_engine_1)) goto event_1685_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1685_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1685_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1685_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1685_29_end: ;
}
void Frames::event_func_7244()
{
    // event 1686_29
    bool or_result_1686_29 = false;
    bool or_temp_result_1686_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1686_29_0_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1686_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1686_29_0_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1686_29_0_end;
        or_result_1686_29 = true;
        or_temp_result_1686_29_0 = true;
    }
    or_event_1686_29_0_end: ;
    enemytrafficle2_1773_instances.clear_saved_selection();
    if (or_temp_result_1686_29_0) {
        enemytrafficle2_1773_instances.save_selection();
    }
    // event 1686_29
    bool or_temp_result_1686_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1686_29_1_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1686_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1686_29_1_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1686_29_1_end;
        or_result_1686_29 = true;
        or_temp_result_1686_29_1 = true;
        or_event_1686_29_1_end: ;
        if (or_temp_result_1686_29_1) {
            enemytrafficle2_1773_instances.save_selection();
        }
        if (!or_result_1686_29) goto or_final_or_event_1686_29_1_end;
        enemytrafficle2_1773_instances.empty_selection();
        if (or_temp_result_1686_29_0 || or_temp_result_1686_29_1) {
            enemytrafficle2_1773_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1686_29_1_end: ;
}
void Frames::event_func_7245()
{
    // event 1687_29
    {
        if (!(group_main_engine_1)) goto event_1687_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1687_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1687_29_end: ;
}
void Frames::event_func_7246()
{
    // event 1688_29
    {
        if (!(group_main_engine_1)) goto event_1688_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1688_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1688_29_0; single_instance_1688_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1688_29_0 == NULL)
                    single_instance_1688_29_0 = new_obj;
            }
        }
        if (single_instance_1688_29_0 == NULL) {
            single_instance_1688_29_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_1688_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1688_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1688_29_0)->move_back(((Active*)get_single(enemytrafficle2_1773_instances)));
        ((Active*)((Active*)single_instance_1688_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle2_1773_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1688_29_0))->set_direction(1);
    }
    event_1688_29_end: ;
}
void Frames::event_func_7247()
{
    // event 1689_29
    {
        if (!(group_main_engine_1)) goto event_1689_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1689_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1689_29_end: ;
}
void Frames::event_func_7248()
{
    // event 1690_29
    {
        if (!(group_main_engine_1)) goto event_1690_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1690_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1690_29_end: ;
}
void Frames::event_func_7249()
{
    // event 1691_29
    bool or_result_1691_29 = false;
    bool or_temp_result_1691_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_29_0_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1691_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle2_1773_instances, qualifier_7)) goto or_event_1691_29_0_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1691_29_0_end;
        or_result_1691_29 = true;
        or_temp_result_1691_29_0 = true;
    }
    or_event_1691_29_0_end: ;
    enemytrafficle2_1773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1691_29_0) {
        enemytrafficle2_1773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1691_29
    bool or_temp_result_1691_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_29_1_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto or_event_1691_29_1_end;
        or_result_1691_29 = true;
        or_temp_result_1691_29_1 = true;
        or_event_1691_29_1_end: ;
        if (or_temp_result_1691_29_1) {
            enemytrafficle2_1773_instances.save_selection();
        }
        if (!or_result_1691_29) goto or_final_or_event_1691_29_1_end;
        enemytrafficle2_1773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1691_29_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1691_29_0 || or_temp_result_1691_29_1) {
            enemytrafficle2_1773_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1691_29_0; single_instance_1691_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1691_29_0 == NULL)
                    single_instance_1691_29_0 = new_obj;
            }
        }
        if (single_instance_1691_29_0 == NULL) {
            single_instance_1691_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1691_29_0->destroy();
        }
        FrameObject * single_instance_1691_29_1; single_instance_1691_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1691_29_1 == NULL)
                    single_instance_1691_29_1 = new_obj;
            }
        }
        if (single_instance_1691_29_1 == NULL) {
            single_instance_1691_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1691_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1691_29_1_end: ;
}
void Frames::event_func_7250()
{
    // event 1692_29
    {
        if (!(group_main_engine_1)) goto event_1692_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1692_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1692_29_end: ;
}
void Frames::event_func_7251()
{
    // event 1693_29
    {
        if (!(group_main_engine_1)) goto event_1693_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1693_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1693_29_end: ;
}
void Frames::event_func_7252()
{
    // event 1694_29
    {
        if (!(group_main_engine_1)) goto event_1694_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1694_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1694_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1694_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1694_29_end: ;
}
void Frames::event_func_7253()
{
    // event 1695_29
    {
        if (!(group_main_engine_1)) goto event_1695_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1695_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1695_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1695_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1695_29_end: ;
}
void Frames::event_func_7254()
{
    // event 1696_29
    bool or_result_1696_29 = false;
    bool or_temp_result_1696_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_29_0_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1696_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1696_29_0_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1696_29_0_end;
        or_result_1696_29 = true;
        or_temp_result_1696_29_0 = true;
    }
    or_event_1696_29_0_end: ;
    enemytrafficle3_1774_instances.clear_saved_selection();
    if (or_temp_result_1696_29_0) {
        enemytrafficle3_1774_instances.save_selection();
    }
    // event 1696_29
    bool or_temp_result_1696_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_29_1_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1696_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1696_29_1_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1696_29_1_end;
        or_result_1696_29 = true;
        or_temp_result_1696_29_1 = true;
        or_event_1696_29_1_end: ;
        if (or_temp_result_1696_29_1) {
            enemytrafficle3_1774_instances.save_selection();
        }
        if (!or_result_1696_29) goto or_final_or_event_1696_29_1_end;
        enemytrafficle3_1774_instances.empty_selection();
        if (or_temp_result_1696_29_0 || or_temp_result_1696_29_1) {
            enemytrafficle3_1774_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1696_29_1_end: ;
}
void Frames::event_func_7255()
{
    // event 1697_29
    {
        if (!(group_main_engine_1)) goto event_1697_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1697_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1697_29_end: ;
}
void Frames::event_func_7256()
{
    // event 1698_29
    {
        if (!(group_main_engine_1)) goto event_1698_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1698_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1698_29_0; single_instance_1698_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1698_29_0 == NULL)
                    single_instance_1698_29_0 = new_obj;
            }
        }
        if (single_instance_1698_29_0 == NULL) {
            single_instance_1698_29_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_1698_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1698_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1698_29_0)->move_back(((Active*)get_single(enemytrafficle3_1774_instances)));
        ((Active*)((Active*)single_instance_1698_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle3_1774_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1698_29_0))->set_direction(2);
    }
    event_1698_29_end: ;
}
void Frames::event_func_7257()
{
    // event 1699_29
    {
        if (!(group_main_engine_1)) goto event_1699_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1699_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1699_29_end: ;
}
void Frames::event_func_7258()
{
    // event 1700_29
    {
        if (!(group_main_engine_1)) goto event_1700_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto event_1700_29_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1700_29_end: ;
}
void Frames::event_func_7259()
{
    // event 1701_29
    bool or_result_1701_29 = false;
    bool or_temp_result_1701_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1701_29_0_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1701_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle3_1774_instances, qualifier_7)) goto or_event_1701_29_0_end;
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1701_29_0_end;
        or_result_1701_29 = true;
        or_temp_result_1701_29_0 = true;
    }
    or_event_1701_29_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytrafficle3_1774_instances.clear_saved_selection();
    if (or_temp_result_1701_29_0) {
        qualifier_7.save_selection();
        enemytrafficle3_1774_instances.save_selection();
    }
    // event 1701_29
    bool or_temp_result_1701_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1701_29_1_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1774_instances.has_selection()) goto or_event_1701_29_1_end;
        or_result_1701_29 = true;
        or_temp_result_1701_29_1 = true;
        or_event_1701_29_1_end: ;
        if (or_temp_result_1701_29_1) {
            enemytrafficle3_1774_instances.save_selection();
        }
        if (!or_result_1701_29) goto or_final_or_event_1701_29_1_end;
        enemytrafficle3_1774_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1701_29_0 || or_temp_result_1701_29_1) {
            enemytrafficle3_1774_instances.restore_selection();
        }
        if (or_temp_result_1701_29_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1701_29_0; single_instance_1701_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_29_0 == NULL)
                    single_instance_1701_29_0 = new_obj;
            }
        }
        if (single_instance_1701_29_0 == NULL) {
            single_instance_1701_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1701_29_0->destroy();
        }
        FrameObject * single_instance_1701_29_1; single_instance_1701_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1774_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_29_1 == NULL)
                    single_instance_1701_29_1 = new_obj;
            }
        }
        if (single_instance_1701_29_1 == NULL) {
            single_instance_1701_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1701_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1701_29_1_end: ;
}
void Frames::event_func_7260()
{
    // event 1702_29
    {
        if (!(group_main_engine_1)) goto event_1702_29_end;
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1702_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1702_29_end: ;
}
void Frames::event_func_7261()
{
    // event 1703_29
    {
        if (!(group_main_engine_1)) goto event_1703_29_end;
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1703_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)), 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1703_29_end: ;
}
void Frames::event_func_7262()
{
    // event 1705_29
    {
        if (!(group_main_engine_1)) goto event_1705_29_end;
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1705_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1705_29_0; single_instance_1705_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1641_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1705_29_0 == NULL)
                    single_instance_1705_29_0 = new_obj;
            }
        }
        if (single_instance_1705_29_0 == NULL) {
            single_instance_1705_29_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1705_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1705_29_0))->set_scale(0.5);
    }
    event_1705_29_end: ;
}
void Frames::event_func_7263()
{
    // event 1707_29
    {
        if (!(group_main_engine_1)) goto event_1707_29_end;
        enemylaser_1641_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemylaser_1641_instances, qualifier_20)) goto event_1707_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1707_29_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1707_29_end;
        FrameObject * single_instance_1707_29_0; single_instance_1707_29_0 = pick_random(qualifier_20);
        if (single_instance_1707_29_0 == NULL) goto event_1707_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1707_29_1; single_instance_1707_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1641_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_29_1 == NULL)
                    single_instance_1707_29_1 = new_obj;
            }
        }
        if (single_instance_1707_29_1 == NULL) {
            single_instance_1707_29_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1707_29_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1707_29_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1707_29_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1707_29_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1707_29_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1707_29_0)->set_shader(Render::INVERT);
        }
    }
    event_1707_29_end: ;
}
void Frames::event_func_7264()
{
    // event 1708_29
    {
        if (!(group_main_engine_1)) goto event_1708_29_end;
        enemylaser_1641_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemylaser_1641_instances, playercharactersensor_400_instances)) goto event_1708_29_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1708_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1708_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1708_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1708_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1708_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1708_29_0; single_instance_1708_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1641_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_29_0 == NULL)
                    single_instance_1708_29_0 = new_obj;
            }
        }
        if (single_instance_1708_29_0 == NULL) {
            single_instance_1708_29_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1708_29_0->destroy();
        }
    }
    event_1708_29_end: ;
}
void Frames::event_func_7265()
{
    // event 1709_29
    {
        if (!(group_main_engine_1)) goto event_1709_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (1500))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1709_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        enemycoilflip_1771_instances.clear_selection();
        for (ObjectIterator it(enemycoilflip_1771_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1709_29_end: ;
}
void Frames::event_func_7266()
{
    // event 1710_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1710_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1710_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1710_29_end;
        if (not_always_1710_29 > loop_count) {
            not_always_1710_29 = loop_count + 2;
            goto event_1710_29_end;
        }
        not_always_1710_29 = loop_count + 2;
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
    event_1710_29_end: ;
}
void Frames::event_func_7267()
{
    // event 1713_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1713_29_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1713_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1713_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1713_29_end: ;
}
void Frames::event_func_7268()
{
    // event 1714_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1714_29_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1714_29_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1714_29_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1714_29_end: ;
}
void Frames::event_func_7269()
{
    // event 1723_29
    {
        if (!(group_main_engine_1)) goto event_1723_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1723_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1723_29_end: ;
}
void Frames::event_func_7270()
{
    // event 1724_29
    {
        if (!(group_main_engine_1)) goto event_1724_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1724_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(2, -1);
        }
    }
    event_1724_29_end: ;
}
void Frames::event_func_7271()
{
    // event 1725_29
    {
        if (!(group_main_engine_1)) goto event_1725_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1725_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1725_29_end: ;
}
void Frames::event_func_7272()
{
    // event 1726_29
    {
        if (!(group_main_engine_1)) goto event_1726_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1726_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 0, 1, 16, 17));
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(2, -80+randrange_event(60));
        }
    }
    event_1726_29_end: ;
}
void Frames::event_func_7273()
{
    // event 1727_29
    {
        if (!(group_main_engine_1)) goto event_1727_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1727_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 4+randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_243, -1, 1);
    }
    event_1727_29_end: ;
}
void Frames::event_func_7274()
{
    // event 1728_29
    {
        if (!(group_main_engine_1)) goto event_1728_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1728_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, -4-randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_243, -1, 1);
    }
    event_1728_29_end: ;
}
void Frames::event_func_7275()
{
    // event 1729_29
    {
        if (!(group_main_engine_1)) goto event_1729_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1729_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 4+randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_243, -1, 1);
    }
    event_1729_29_end: ;
}
void Frames::event_func_7276()
{
    // event 1730_29
    {
        if (!(group_main_engine_1)) goto event_1730_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1730_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, -4-randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_243, -1, 1);
    }
    event_1730_29_end: ;
}
void Frames::event_func_7277()
{
    // event 1731_29
    {
        if (!(group_main_engine_1)) goto event_1731_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1731_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -12));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1731_29_end: ;
}
void Frames::event_func_7278()
{
    // event 1732_29
    {
        if (!(group_main_engine_1)) goto event_1732_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (-100))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1732_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1732_29_end: ;
}
void Frames::event_func_7279()
{
    // event 1733_29
    {
        if (!(group_main_engine_1)) goto event_1733_29_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (1))) goto event_1733_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (10))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1733_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1733_29_end: ;
}
void Frames::event_func_7280()
{
    // event 1734_29
    {
        if (!(group_main_engine_1)) goto event_1734_29_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1734_29_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1734_29_end: ;
}
void Frames::event_func_7281()
{
    // event 1735_29
    {
        if (!(group_main_engine_1)) goto event_1735_29_end;
        fireworklauncher_1648_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+10))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1648_instances.has_selection()) goto event_1735_29_end;
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1735_29_end: ;
}
void Frames::event_func_7282()
{
    // event 1736_29
    {
        if (!(group_main_engine_1)) goto event_1736_29_end;
        fireworklauncher_1648_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1648_instances.has_selection()) goto event_1736_29_end;
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-6);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1736_29_end: ;
}
void Frames::event_func_7283()
{
    // event 1737_29
    {
        if (!(group_main_engine_1)) goto event_1737_29_end;
        fireworklauncher_1648_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1648_instances.has_selection()) goto event_1737_29_end;
        fireworkparticle_1637_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fireworklauncher_1648_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
        }
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(10));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16+randrange_event(33));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16+randrange_event(33));
            ((Active*)*it)->force_frame(randrange_event(4));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(fireworklauncher_1648_instances, it.current_index))->x + 0, ((Active*)get_single(fireworklauncher_1648_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1737_29_end: ;
}
void Frames::event_func_7284()
{
    // event 1738_29
    {
        if (!(group_main_engine_1)) goto event_1738_29_end;
        fireworklauncher_1648_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1648_instances.has_selection()) goto event_1738_29_end;
        fireworkparticle_1637_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fireworklauncher_1648_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1637(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1637_instances.add_back();
            }
        }
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16+randrange_event(33));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16+randrange_event(33));
            ((Active*)*it)->force_frame(1+randrange_event(5));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(fireworklauncher_1648_instances, it.current_index))->x + 0, ((Active*)get_single(fireworklauncher_1648_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        for (ObjectIterator it(fireworklauncher_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
    }
    event_1738_29_end: ;
}
void Frames::event_func_7285()
{
    // event 1739_29
    {
        if (!(group_main_engine_1)) goto event_1739_29_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (1))) goto event_1739_29_end;
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1739_29_end: ;
}
void Frames::event_func_7286()
{
    // event 1740_29
    {
        if (!(group_main_engine_1)) goto event_1740_29_end;
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!fireworkparticle_1637_instances.has_selection()) goto event_1740_29_end;
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1740_29_end: ;
}
void Frames::event_func_7287()
{
    // event 1741_29
    {
        if (!(group_main_engine_1)) goto event_1741_29_end;
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!fireworkparticle_1637_instances.has_selection()) goto event_1741_29_end;
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1741_29_end: ;
}
void Frames::event_func_7288()
{
    // event 1742_29
    {
        if (!(group_main_engine_1)) goto event_1742_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7700))) goto event_1742_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1742_29_end;
        if (!((global_values->get(4)) < (2))) goto event_1742_29_end;
        global_values->set(4, 2);
        global_values->set(5, 7700);
        global_values->set(6, 1500);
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
    event_1742_29_end: ;
}
void Frames::event_func_7289()
{
    // event 1743_29
    {
        if (!(group_main_engine_1)) goto event_1743_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1743_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1743_29_end: ;
}
void Frames::event_func_7290()
{
    // event 1744_29
    {
        if (!(group_main_engine_1)) goto event_1744_29_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1744_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1744_29_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto event_1744_29_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = true;
        }
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_visible(true);
        }
        minibossufo2_1779_instances.clear_selection();
        spread_value(minibossufo2_1779_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1744_29_end: ;
}
void Frames::event_func_7291()
{
    // event 1745_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1745_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1745_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_y()+300))) goto event_1745_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1745_29_end: ;
}
void Frames::event_func_7292()
{
    // event 1746_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1746_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1746_29_end: ;
}
void Frames::event_func_7293()
{
    // event 1747_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1747_29_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1747_29_0;
            ((Active*)get_instance(minibossufohatch1_1737_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1747_29_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1747_29_1;
            ((Active*)get_instance(minibossufohatch2_1738_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1747_29_1: ;
        }
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1747_29_end: ;
}
void Frames::event_func_7294()
{
    // event 1748_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1748_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_1748_29_end: ;
}
void Frames::event_func_7295()
{
    // event 1749_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1749_29_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1749_29_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1749_29_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1749_29_0_end: ;
    }
    event_1749_29_end: ;
}
void Frames::event_func_7296()
{
    // event 1750_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1750_29_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1750_29_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1750_29_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1750_29_0_end: ;
    }
    event_1750_29_end: ;
}
void Frames::event_func_7297()
{
    // event 1751_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1751_29_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1751_29_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_1751_29_end: ;
}
void Frames::event_func_7298()
{
    // event 1752_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1752_29_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1752_29_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_1752_29_end: ;
}
void Frames::event_func_7299()
{
    // event 1753_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1753_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1753_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 12);
        }
    }
    event_1753_29_end: ;
}
void Frames::event_func_7300()
{
    // event 1754_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1754_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossufoborder_1777_instances, default_active_instance))->get_x()-450))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1754_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1754_29_end: ;
}
void Frames::event_func_7301()
{
    // event 1755_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1755_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1755_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 3));
        }
    }
    event_1755_29_end: ;
}
void Frames::event_func_7302()
{
    // event 1756_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1756_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1756_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, -0.075);
        }
    }
    event_1756_29_end: ;
}
void Frames::event_func_7303()
{
    // event 1757_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1757_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1757_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.075);
        }
    }
    event_1757_29_end: ;
}
void Frames::event_func_7304()
{
    // event 1758_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1758_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1758_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1758_29_end: ;
}
void Frames::event_func_7305()
{
    // event 1759_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1759_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1759_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_1759_29_end: ;
}
void Frames::event_func_7306()
{
    // event 1760_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1760_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1760_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(9))*10);
            ((Active*)*it)->alterables->values.add(9, 2);
        }
    }
    event_1760_29_end: ;
}
void Frames::event_func_7307()
{
    // event 1762_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1762_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1762_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+3, 45));
        }
    }
    event_1762_29_end: ;
}
void Frames::event_func_7308()
{
    // event 1763_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1763_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (45))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1763_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_CHARGESMALL_2_168, -1, 1);
    }
    event_1763_29_end: ;
}
void Frames::event_func_7309()
{
    // event 1764_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1764_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1764_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1764_29_end: ;
}
void Frames::event_func_7310()
{
    // event 1765_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1765_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1765_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1765_29_end: ;
}
void Frames::event_func_7311()
{
    // event 1766_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1766_29_end;
        minibossufobeam_1736_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, playercharactersensor_400_instances)) goto event_1766_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1766_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1766_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1766_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1766_29_end: ;
}
void Frames::event_func_7312()
{
    // event 1767_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1767_29_end;
        minibossufobeam_1736_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, breakablefloor1_1775_instances)) goto event_1767_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1767_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.sub(0, 0.5);
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1736_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1767_29_end: ;
}
void Frames::event_func_7313()
{
    // event 1768_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1768_29_end;
        minibossufobeam_1736_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, breakablefloor2_1776_instances)) goto event_1768_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1768_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1736_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.sub(0, 0.5);
    }
    event_1768_29_end: ;
}
void Frames::event_func_7314()
{
    // event 1769_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1769_29_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1775_instances.has_selection()) goto event_1769_29_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1769_29_end: ;
}
void Frames::event_func_7315()
{
    // event 1770_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1770_29_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1770_29_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1770_29_end: ;
}
void Frames::event_func_7316()
{
    // event 1771_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1771_29_end;
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1771_29_0;
            ((Active*)get_instance(minibossufobeam_1736_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1771_29_0: ;
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0));
    }
    event_1771_29_end: ;
}
void Frames::event_func_7317()
{
    // event 1772_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1772_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1772_29_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) < (12))) goto event_1772_29_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
    }
    event_1772_29_end: ;
}
void Frames::event_func_7318()
{
    // event 1773_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1773_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (220))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1773_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
    }
    event_1773_29_end: ;
}
void Frames::event_func_7319()
{
    // event 1774_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1774_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1774_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 1);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1774_29_end: ;
}
void Frames::event_func_7320()
{
    // event 1775_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1775_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1775_29_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1775_29_end: ;
}
void Frames::event_func_7321()
{
    // event 1776_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1776_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1776_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1776_29_end: ;
}
void Frames::event_func_7322()
{
    // event 1777_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1777_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1777_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-3, 0));
        }
    }
    event_1777_29_end: ;
}
void Frames::event_func_7323()
{
    // event 1778_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1778_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (16))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1778_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 16));
        }
    }
    event_1778_29_end: ;
}
void Frames::event_func_7324()
{
    // event 1779_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1779_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-90))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1779_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1779_29_end: ;
}
void Frames::event_func_7325()
{
    // event 1780_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1780_29_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1780_29_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(false);
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_visible(false);
    }
    event_1780_29_end: ;
}
void Frames::event_func_7326()
{
    // event 1782_29
    {
        if (!(group_main_engine_1)) goto event_1782_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1782_29_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto event_1782_29_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = true;
        }
    }
    event_1782_29_end: ;
}
void Frames::event_func_7327()
{
    // event 1783_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1783_29_end;
        player_406_instances.clear_selection();
        minibossbulldozerclaw_1790_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibossbulldozerclaw_1790_instances)) goto event_1783_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(2)) < (0))) goto event_1783_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(2));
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
        // {(406, 2): 'player_406_instances', (1790, 2): 'minibossbulldozerclaw_1790_instances'}
    }
    event_1783_29_end: ;
}
void Frames::event_func_7328()
{
    // event 1784_29
    bool or_result_1784_29 = false;
    bool or_temp_result_1784_29_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1784_29_0_end;
        playersensorleftbig_408_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, minibossbulldozerhitbox_1791_instances)) goto or_event_1784_29_0_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1791_instances.has_selection()) goto or_event_1784_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1784_29_0_end;
        or_result_1784_29 = true;
        or_temp_result_1784_29_0 = true;
    }
    or_event_1784_29_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    minibossbulldozerhitbox_1791_instances.clear_saved_selection();
    if (or_temp_result_1784_29_0) {
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        minibossbulldozerhitbox_1791_instances.save_selection();
    }
    // event 1784_29
    bool or_temp_result_1784_29_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1784_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbulldozerhitbox_1791_instances)) goto or_event_1784_29_1_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1791_instances.has_selection()) goto or_event_1784_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1784_29_1_end;
        or_result_1784_29 = true;
        or_temp_result_1784_29_1 = true;
        or_event_1784_29_1_end: ;
        playersensorrightbig_410_instances.clear_saved_selection();
        if (or_temp_result_1784_29_1) {
            playermovementvalues_245_instances.save_selection();
            minibossbulldozerhitbox_1791_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1784_29) goto or_final_or_event_1784_29_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        minibossbulldozerhitbox_1791_instances.empty_selection();
        if (or_temp_result_1784_29_0 || or_temp_result_1784_29_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1784_29_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1784_29_0 || or_temp_result_1784_29_1) {
            minibossbulldozerhitbox_1791_instances.restore_selection();
        }
        if (or_temp_result_1784_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)+((Active*)get_single(minibossbulldozerhitbox_1791_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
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
        // {(245, 2): 'playermovementvalues_245_instances', (408, 2): 'playersensorleftbig_408_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1784_29_1_end: ;
}
void Frames::event_func_7329()
{
    // event 1785_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1785_29_end;
        minibossbulldozerclaw_1790_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(minibossbulldozerclaw_1790_instances, player_406_instances)) goto event_1785_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(1)) == (1))) goto event_1785_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1785_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1785_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -8);
    }
    event_1785_29_end: ;
}
void Frames::event_func_7330()
{
    // event 1786_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1786_29_end;
        minibossbulldozerclaw_1790_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(minibossbulldozerclaw_1790_instances, player_406_instances)) goto event_1786_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(1)) == (1))) goto event_1786_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (8))) goto event_1786_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->flags.enable(0);
    }
    event_1786_29_end: ;
}
void Frames::event_func_7331()
{
    // event 1787_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1787_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1787_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, -3));
        }
    }
    event_1787_29_end: ;
}
void Frames::event_func_7332()
{
    // event 1788_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1788_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1788_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 3));
        }
    }
    event_1788_29_end: ;
}
void Frames::event_func_7333()
{
    // event 1789_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1789_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1789_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 0));
        }
    }
    event_1789_29_end: ;
}
void Frames::event_func_7334()
{
    // event 1790_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1790_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1790_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
        }
    }
    event_1790_29_end: ;
}
void Frames::event_func_7335()
{
    // event 1791_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1791_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1791_29_end;
        if (!check_not_overlap(minibossbulldozer_1734_instances, minibosslimiter_1786_instances)) goto event_1791_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1791_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1791_29_end: ;
}
void Frames::event_func_7336()
{
    // event 1792_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1792_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1792_29_end;
        minibosslimiter_1786_instances.clear_selection();
        if (!check_overlap(minibossbulldozer_1734_instances, minibosslimiter_1786_instances)) goto event_1792_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1792_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(12)*-1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1792_29_end: ;
}
void Frames::event_func_7337()
{
    // event 1793_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1793_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1793_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 12);
        }
    }
    event_1793_29_end: ;
}
void Frames::event_func_7338()
{
    // event 1794_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1794_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1794_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1794_29_end: ;
}
void Frames::event_func_7339()
{
    // event 1795_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1795_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (150))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1795_29_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1795_29_end: ;
}
void Frames::event_func_7340()
{
    // event 1796_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1796_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (150))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1796_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1796_29_end: ;
}
void Frames::event_func_7341()
{
    // event 1797_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1797_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1797_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+2, 90));
        }
    }
    event_1797_29_end: ;
}
