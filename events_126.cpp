#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10244()
{
    // event 1583_40
    {
        if (!(group_main_engine_1)) goto event_1583_40_end;
        gimmickbubblespringspawner_2458_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringspawner_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringspawner_2458_instances.has_selection()) goto event_1583_40_end;
        for (ObjectIterator it(gimmickbubblespringspawner_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1583_40_0; single_instance_1583_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringspawner_2458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbubblespringback2_2444(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1583_40_0 == NULL)
                    single_instance_1583_40_0 = new_obj;
            }
        }
        if (single_instance_1583_40_0 == NULL) {
            single_instance_1583_40_0 = add_object(create_gimmickbubblespringback2_2444(0, 0), 0);
            single_instance_1583_40_0->destroy();
        }
        FrameObject * single_instance_1583_40_1; single_instance_1583_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringspawner_2458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbubblespringfront2_2445(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1583_40_1 == NULL)
                    single_instance_1583_40_1 = new_obj;
            }
        }
        if (single_instance_1583_40_1 == NULL) {
            single_instance_1583_40_1 = add_object(create_gimmickbubblespringfront2_2445(0, 0), 0);
            single_instance_1583_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1583_40_0))->move_back();
        ((Active*)((Active*)single_instance_1583_40_1))->move_back();
    }
    event_1583_40_end: ;
}
void Frames::event_func_10245()
{
    // event 1584_40
    {
        if (!(group_main_engine_1)) goto event_1584_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1584_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1584_40_end: ;
}
void Frames::event_func_10246()
{
    // event 1585_40
    {
        if (!(group_main_engine_1)) goto event_1585_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1585_40_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1585_40_end;
        FrameObject * single_instance_1585_40_0; single_instance_1585_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2444_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1585_40_0 == NULL)
                    single_instance_1585_40_0 = new_obj;
            }
        }
        if (single_instance_1585_40_0 == NULL) {
            single_instance_1585_40_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1585_40_0->destroy();
        }
    }
    event_1585_40_end: ;
}
void Frames::event_func_10247()
{
    // event 1586_40
    {
        if (!(group_main_engine_1)) goto event_1586_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1586_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1586_40_end: ;
}
void Frames::event_func_10248()
{
    // event 1587_40
    {
        if (!(group_main_engine_1)) goto event_1587_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (-50))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1587_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1587_40_end: ;
}
void Frames::event_func_10249()
{
    // event 1588_40
    {
        if (!(group_main_engine_1)) goto event_1588_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1588_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(6, -60-randrange_event(60));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1588_40_end: ;
}
void Frames::event_func_10250()
{
    // event 1590_40
    {
        if (!(group_main_engine_1)) goto event_1590_40_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1590_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_1590_40_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1590_40_end: ;
}
void Frames::event_func_10251()
{
    // event 1591_40
    {
        if (!(group_main_engine_1)) goto event_1591_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1591_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1591_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1591_40_0: ;
        }
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+24);
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 15));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->alterables->values.get(3))*4);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->alterables->values.get(3))*4);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
    }
    event_1591_40_end: ;
}
void Frames::event_func_10252()
{
    // event 1592_40
    {
        if (!(group_main_engine_1)) goto event_1592_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1592_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1592_40_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 5);
    }
    event_1592_40_end: ;
}
void Frames::event_func_10253()
{
    // event 1593_40
    {
        if (!(group_main_engine_1)) goto event_1593_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1593_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1593_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (5))) goto event_1593_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1593_40_end;
        qualifier_20.clear_selection();
        if (!check_overlap(gimmickbubblespringback2_2444_instances, qualifier_20)) goto event_1593_40_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1593_40_end;
        FrameObject * single_instance_1593_40_0; single_instance_1593_40_0 = pick_random(qualifier_20);
        if (single_instance_1593_40_0 == NULL) goto event_1593_40_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1593_40_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1593_40_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1593_40_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1593_40_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1593_40_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1593_40_end: ;
}
void Frames::event_func_10254()
{
    // event 1594_40
    {
        if (!(group_main_engine_1)) goto event_1594_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1594_40_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1594_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, -8));
        }
    }
    event_1594_40_end: ;
}
void Frames::event_func_10255()
{
    // event 1595_40
    {
        if (!(group_main_engine_1)) goto event_1595_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1595_40_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1595_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 8));
        }
    }
    event_1595_40_end: ;
}
void Frames::event_func_10256()
{
    // event 1596_40
    {
        if (!(group_main_engine_1)) goto event_1596_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1596_40_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1596_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1596_40_end;
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1596_40_end: ;
}
void Frames::event_func_10257()
{
    // event 1597_40
    bool or_result_1597_40 = false;
    bool or_temp_result_1597_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_40_0_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto or_event_1597_40_0_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1597_40_0_end;
        or_result_1597_40 = true;
        or_temp_result_1597_40_0 = true;
    }
    or_event_1597_40_0_end: ;
    gimmickbubblespringback2_2444_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1597_40_0) {
        gimmickbubblespringback2_2444_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1597_40
    bool or_temp_result_1597_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_40_1_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto or_event_1597_40_1_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_7)) goto or_event_1597_40_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_1597_40_1_end;
        or_result_1597_40 = true;
        or_temp_result_1597_40_1 = true;
    }
    or_event_1597_40_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1597_40_1) {
        qualifier_7.save_selection();
        gimmickbubblespringback2_2444_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1597_40
    bool or_temp_result_1597_40_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_40_2_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto or_event_1597_40_2_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto or_event_1597_40_2_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_1597_40_2_end;
        or_result_1597_40 = true;
        or_temp_result_1597_40_2 = true;
        or_event_1597_40_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1597_40_2) {
            gimmickbubblespringback2_2444_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1597_40) goto or_final_or_event_1597_40_2_end;
        qualifier_8.empty_selection();
        gimmickbubblespringback2_2444_instances.empty_selection();
        qualifier_7.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1597_40_0 || or_temp_result_1597_40_1 || or_temp_result_1597_40_2) {
            gimmickbubblespringback2_2444_instances.restore_selection();
        }
        if (or_temp_result_1597_40_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1597_40_0 || or_temp_result_1597_40_1 || or_temp_result_1597_40_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1597_40_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), ((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.25));
        }
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
    }
    or_final_or_event_1597_40_2_end: ;
}
void Frames::event_func_10258()
{
    // event 1598_40
    {
        if (!(group_main_engine_1)) goto event_1598_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1598_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)*it)->alterables->values.get(4))*0.6);
            ((Active*)*it)->alterables->values.add(4, 10);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->get_action_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->get_action_y());
    }
    event_1598_40_end: ;
}
void Frames::event_func_10259()
{
    // event 1599_40
    {
        if (!(group_main_engine_1)) goto event_1599_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1599_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(3, get_max(-4-((Active*)*it)->alterables->values.get(3), -15));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_single(gimmickbubblespringback2_2444_instances, default_active_instance))->alterables->values.get(3));
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1599_40_end: ;
}
void Frames::event_func_10260()
{
    // event 1600_40
    {
        if (!(group_main_engine_1)) goto event_1600_40_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto event_1600_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (99))) goto event_1600_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1600_40_0; single_instance_1600_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2444_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1600_40_0 == NULL)
                    single_instance_1600_40_0 = new_obj;
            }
        }
        if (single_instance_1600_40_0 == NULL) {
            single_instance_1600_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1600_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1600_40_0))->move_back();
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1600_40_end: ;
}
void Frames::event_func_10261()
{
    // event 1602_40
    bool or_result_1602_40 = false;
    bool or_temp_result_1602_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_40_0_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto or_event_1602_40_0_end;
        or_result_1602_40 = true;
        or_temp_result_1602_40_0 = true;
    }
    or_event_1602_40_0_end: ;
    gimmickbubblespringback2_2444_instances.clear_saved_selection();
    if (or_temp_result_1602_40_0) {
        gimmickbubblespringback2_2444_instances.save_selection();
    }
    // event 1602_40
    bool or_temp_result_1602_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_40_1_end;
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2444_instances.has_selection()) goto or_event_1602_40_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1602_40_1_end;
        or_result_1602_40 = true;
        or_temp_result_1602_40_1 = true;
        or_event_1602_40_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1602_40_1) {
            gimmickbubblespringback2_2444_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_1602_40) goto or_final_or_event_1602_40_1_end;
        gimmickbubblespringback2_2444_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1602_40_0 || or_temp_result_1602_40_1) {
            gimmickbubblespringback2_2444_instances.restore_selection();
        }
        if (or_temp_result_1602_40_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1602_40_0; single_instance_1602_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2444_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1602_40_0 == NULL)
                    single_instance_1602_40_0 = new_obj;
            }
        }
        if (single_instance_1602_40_0 == NULL) {
            single_instance_1602_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1602_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1602_40_0))->move_back();
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    or_final_or_event_1602_40_1_end: ;
}
void Frames::event_func_10262()
{
    // event 1603_40
    {
        if (!(group_main_engine_1)) goto event_1603_40_end;
        if (!((gimmickbubblespringfront2_2445_instances.size()) > (gimmickbubblespringback2_2444_instances.size()))) goto event_1603_40_end;
        gimmickbubblespringfront2_2445_instances.clear_selection();
        FrameObject * single_instance_1603_40_0; single_instance_1603_40_0 = pick_random(gimmickbubblespringfront2_2445_instances);
        if (single_instance_1603_40_0 == NULL) goto event_1603_40_end;
        ((Active*)((Active*)single_instance_1603_40_0))->destroy();
    }
    event_1603_40_end: ;
}
void Frames::event_func_10263()
{
    // event 1604_40
    {
        if (!(group_main_engine_1)) goto event_1604_40_end;
        gimmickbubblespringfront2_2445_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbubblespringback2_2444_instances, it.current_index));
            if (parent == NULL) goto pos_end_1604_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1604_40_0: ;
        }
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y_scale(1-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1+((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_y_scale(1-((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickbubblespringback2_2444_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1604_40_end: ;
}
void Frames::event_func_10264()
{
    // event 1605_40
    {
        if (!(group_main_engine_1)) goto event_1605_40_end;
        gimmickbubblespringfront2_2445_instances.clear_selection();
        if (!check_not_overlap(gimmickbubblespringfront2_2445_instances, gimmickbubblespringspawner_2458_instances)) goto event_1605_40_end;
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1605_40_end: ;
}
void Frames::event_func_10265()
{
    // event 1606_40
    {
        if (!(group_main_engine_1)) goto event_1606_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1606_40_end;
        playersensorbottombig_414_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveljccollapsingplatform_2460_instances)) goto event_1606_40_end;
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_40();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(2460, 2): 'leveljccollapsingplatform_2460_instances', (414, 2): 'playersensorbottombig_414_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1606_40_end: ;
}
void Frames::event_func_10266()
{
    // event 1608_40
    {
        if (!(group_main_engine_1)) goto event_1608_40_end;
        leveljccollapsingplatform_2460_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (8))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatform_2460_instances.has_selection()) goto event_1608_40_end;
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1608_40_end: ;
}
void Frames::event_func_10267()
{
    // event 1609_40
    {
        if (!(group_main_engine_1)) goto event_1609_40_end;
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2443_instances.has_selection()) goto event_1609_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1609_40_end: ;
}
void Frames::event_func_10268()
{
    // event 1610_40
    {
        if (!(group_main_engine_1)) goto event_1610_40_end;
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2443_instances.has_selection()) goto event_1610_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1610_40_end: ;
}
void Frames::event_func_10269()
{
    // event 1611_40
    {
        if (!(group_main_engine_1)) goto event_1611_40_end;
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2443_instances.has_selection()) goto event_1611_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2443_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1611_40_end: ;
}
void Frames::event_func_10270()
{
    // event 1624_40
    {
        if (!(group_main_engine_1)) goto event_1624_40_end;
        jcloop1_2461_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2461_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcloop1_2461_instances.has_selection()) goto event_1624_40_end;
        if (!check_not_overlap(jcloop1_2461_instances, player_406_instances)) goto event_1624_40_end;
        for (ObjectIterator it(jcloop1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1624_40_end: ;
}
void Frames::event_func_10271()
{
    // event 1625_40
    {
        if (!(group_main_engine_1)) goto event_1625_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (0))) goto event_1625_40_end;
        jcloop1_2461_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1625_40_end: ;
}
void Frames::event_func_10272()
{
    // event 1626_40
    {
        if (!(group_main_engine_1)) goto event_1626_40_end;
        jcloop1_2461_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2461_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcloop1_2461_instances.has_selection()) goto event_1626_40_end;
        for (ObjectIterator it(jcloop1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1626_40_end: ;
}
void Frames::event_func_10273()
{
    // event 1649_40
    bool or_result_1649_40 = false;
    bool or_temp_result_1649_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1649_40_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1649_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1649_40_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1649_40_0_end;
        or_result_1649_40 = true;
        or_temp_result_1649_40_0 = true;
    }
    or_event_1649_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1649_40_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1649_40
    bool or_temp_result_1649_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1649_40_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1649_40_1_end;
        or_result_1649_40 = true;
        or_temp_result_1649_40_1 = true;
        or_event_1649_40_1_end: ;
        if (or_temp_result_1649_40_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1649_40) goto or_final_or_event_1649_40_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1649_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1649_40_0 || or_temp_result_1649_40_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1649_40_0; single_instance_1649_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1649_40_0 == NULL)
                    single_instance_1649_40_0 = new_obj;
            }
        }
        if (single_instance_1649_40_0 == NULL) {
            single_instance_1649_40_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1649_40_0->destroy();
        }
        FrameObject * single_instance_1649_40_1; single_instance_1649_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1649_40_1 == NULL)
                    single_instance_1649_40_1 = new_obj;
            }
        }
        if (single_instance_1649_40_1 == NULL) {
            single_instance_1649_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1649_40_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2437_instances(enemymeteorroller_2437_instances);
        // Problem objs: set([(2437, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2437, 2): 'extra_enemymeteorroller_2437_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2437, 2): 'extra_enemymeteorroller_2437_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1649_40_1_end: ;
}
void Frames::event_func_10274()
{
    // event 1682_40
    bool or_result_1682_40 = false;
    bool or_temp_result_1682_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_40_0_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1682_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2381_instances, qualifier_7)) goto or_event_1682_40_0_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1682_40_0_end;
        or_result_1682_40 = true;
        or_temp_result_1682_40_0 = true;
    }
    or_event_1682_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyplantturretus_2381_instances.clear_saved_selection();
    if (or_temp_result_1682_40_0) {
        qualifier_7.save_selection();
        enemyplantturretus_2381_instances.save_selection();
    }
    // event 1682_40
    bool or_temp_result_1682_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_40_1_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1682_40_1_end;
        or_result_1682_40 = true;
        or_temp_result_1682_40_1 = true;
        or_event_1682_40_1_end: ;
        if (or_temp_result_1682_40_1) {
            enemyplantturretus_2381_instances.save_selection();
        }
        if (!or_result_1682_40) goto or_final_or_event_1682_40_1_end;
        enemyplantturretus_2381_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1682_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1682_40_0 || or_temp_result_1682_40_1) {
            enemyplantturretus_2381_instances.restore_selection();
        }
        FrameObject * single_instance_1682_40_0; single_instance_1682_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1682_40_0 == NULL)
                    single_instance_1682_40_0 = new_obj;
            }
        }
        if (single_instance_1682_40_0 == NULL) {
            single_instance_1682_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1682_40_0->destroy();
        }
        FrameObject * single_instance_1682_40_1; single_instance_1682_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1682_40_1 == NULL)
                    single_instance_1682_40_1 = new_obj;
            }
        }
        if (single_instance_1682_40_1 == NULL) {
            single_instance_1682_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1682_40_1->destroy();
        }
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyplantturretus_2381_instances(enemyplantturretus_2381_instances);
        // Problem objs: set([(2381, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2381, 2): 'extra_enemyplantturretus_2381_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (2381, 2): 'extra_enemyplantturretus_2381_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1682_40_1_end: ;
}
void Frames::event_func_10275()
{
    // event 1702_40
    bool or_result_1702_40 = false;
    bool or_temp_result_1702_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1702_40_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1702_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1702_40_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1702_40_0_end;
        or_result_1702_40 = true;
        or_temp_result_1702_40_0 = true;
    }
    or_event_1702_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1702_40_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1702_40
    bool or_temp_result_1702_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1702_40_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1702_40_1_end;
        or_result_1702_40 = true;
        or_temp_result_1702_40_1 = true;
        or_event_1702_40_1_end: ;
        if (or_temp_result_1702_40_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1702_40) goto or_final_or_event_1702_40_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1702_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1702_40_0 || or_temp_result_1702_40_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1702_40_0; single_instance_1702_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1702_40_0 == NULL)
                    single_instance_1702_40_0 = new_obj;
            }
        }
        if (single_instance_1702_40_0 == NULL) {
            single_instance_1702_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1702_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1702_40_0))->set_direction(2);
        FrameObject * single_instance_1702_40_1; single_instance_1702_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1702_40_1 == NULL)
                    single_instance_1702_40_1 = new_obj;
            }
        }
        if (single_instance_1702_40_1 == NULL) {
            single_instance_1702_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1702_40_1->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1702_40_1_end: ;
}
void Frames::event_func_10276()
{
    // event 1726_40
    {
        if (!(group_main_engine_1)) goto event_1726_40_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1726_40_end;
        FrameObject * single_instance_1726_40_0; single_instance_1726_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_40_0 == NULL)
                    single_instance_1726_40_0 = new_obj;
            }
        }
        if (single_instance_1726_40_0 == NULL) {
            single_instance_1726_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1726_40_0->destroy();
        }
        FrameObject * single_instance_1726_40_1; single_instance_1726_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_40_1 == NULL)
                    single_instance_1726_40_1 = new_obj;
            }
        }
        if (single_instance_1726_40_1 == NULL) {
            single_instance_1726_40_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1726_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1726_40_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
        {
            if (loops == NULL) goto dynamic_1726_40_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1726_40_2_end;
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
        dynamic_1726_40_2_end: ;
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
    }
    event_1726_40_end: ;
}
void Frames::event_func_10277()
{
    // event 1756_40
    {
        if (!(group_main_engine_1)) goto event_1756_40_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1756_40_end;
        FrameObject * single_instance_1756_40_0; single_instance_1756_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1756_40_0 == NULL)
                    single_instance_1756_40_0 = new_obj;
            }
        }
        if (single_instance_1756_40_0 == NULL) {
            single_instance_1756_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1756_40_0->destroy();
        }
        FrameObject * single_instance_1756_40_1; single_instance_1756_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1756_40_1 == NULL)
                    single_instance_1756_40_1 = new_obj;
            }
        }
        if (single_instance_1756_40_1 == NULL) {
            single_instance_1756_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1756_40_1->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2439, 2): 'enemysharktorpedo_2439_instances'}
    }
    event_1756_40_end: ;
}
void Frames::event_func_10278()
{
    // event 1766_40
    {
        if (!(group_main_engine_1)) goto event_1766_40_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto event_1766_40_end;
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+3)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-16+sin_deg(((Active*)*it)->alterables->values.get(3))*16);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1766_40_end: ;
}
void Frames::event_func_10279()
{
    // event 1767_40
    {
        if (!(group_main_engine_1)) goto event_1767_40_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto event_1767_40_end;
        {
            badnikgolemshot_1213_instances.clear_selection();
            SavedSelection extra_badnikgolemshot_1213_instances(badnikgolemshot_1213_instances);
            for (SavedIterator it(extra_badnikgolemshot_1213_instances); !it.end(); ++it) {
                foreach_instance_bbl = ((Active*)*it);
                foreach_bbl_40();
            }
        }
    }
    event_1767_40_end: ;
}
void Frames::event_func_10280()
{
    // event 1769_40
    {
        if (!(group_main_engine_1)) goto event_1769_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1769_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1769_40_end: ;
}
void Frames::event_func_10281()
{
    // event 1770_40
    {
        if (!(group_main_engine_1)) goto event_1770_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (270))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1770_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1770_40_end: ;
}
void Frames::event_func_10282()
{
    // event 1771_40
    bool or_result_1771_40 = false;
    bool or_temp_result_1771_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1771_40_0_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto or_event_1771_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybubblorbiter_2459_instances, qualifier_7)) goto or_event_1771_40_0_end;
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto or_event_1771_40_0_end;
        or_result_1771_40 = true;
        or_temp_result_1771_40_0 = true;
    }
    or_event_1771_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybubblorbiter_2459_instances.clear_saved_selection();
    if (or_temp_result_1771_40_0) {
        qualifier_7.save_selection();
        enemybubblorbiter_2459_instances.save_selection();
    }
    // event 1771_40
    bool or_temp_result_1771_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1771_40_1_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto or_event_1771_40_1_end;
        or_result_1771_40 = true;
        or_temp_result_1771_40_1 = true;
        or_event_1771_40_1_end: ;
        if (or_temp_result_1771_40_1) {
            enemybubblorbiter_2459_instances.save_selection();
        }
        if (!or_result_1771_40) goto or_final_or_event_1771_40_1_end;
        enemybubblorbiter_2459_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1771_40_0 || or_temp_result_1771_40_1) {
            enemybubblorbiter_2459_instances.restore_selection();
        }
        if (or_temp_result_1771_40_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1771_40_0; single_instance_1771_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybubblorbiter_2459_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1771_40_0 == NULL)
                    single_instance_1771_40_0 = new_obj;
            }
        }
        if (single_instance_1771_40_0 == NULL) {
            single_instance_1771_40_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1771_40_0->destroy();
        }
        FrameObject * single_instance_1771_40_1; single_instance_1771_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybubblorbiter_2459_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1771_40_1 == NULL)
                    single_instance_1771_40_1 = new_obj;
            }
        }
        if (single_instance_1771_40_1 == NULL) {
            single_instance_1771_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1771_40_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1771_40_1_end: ;
}
void Frames::event_func_10283()
{
    // event 1772_40
    {
        if (!(group_main_engine_1)) goto event_1772_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1772_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6+sin_deg(((Active*)*it)->alterables->values.get(6))*6);
        }
    }
    event_1772_40_end: ;
}
void Frames::event_func_10284()
{
    // event 1773_40
    {
        if (!(group_main_engine_1)) goto event_1773_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1773_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6+sin_deg(((Active*)*it)->alterables->values.get(6))*6);
        }
    }
    event_1773_40_end: ;
}
void Frames::event_func_10285()
{
    // event 1777_40
    {
        if (!(group_main_engine_1)) goto event_1777_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (1))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1777_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        badnikgolemshot2_1214_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
        }
        FrameObject * single_instance_1777_40_1; single_instance_1777_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1777_40_1 == NULL)
                    single_instance_1777_40_1 = new_obj;
            }
        }
        if (single_instance_1777_40_1 == NULL) {
            single_instance_1777_40_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1777_40_1->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1777_40_end: ;
}
void Frames::event_func_10286()
{
    // event 1778_40
    {
        if (!(group_main_engine_1)) goto event_1778_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1778_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->destroy();
        }
        badnikgolemshot2_1214_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1778_40_1; single_instance_1778_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1778_40_1 == NULL)
                    single_instance_1778_40_1 = new_obj;
            }
        }
        if (single_instance_1778_40_1 == NULL) {
            single_instance_1778_40_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1778_40_1->destroy();
        }
    }
    event_1778_40_end: ;
}
void Frames::event_func_10287()
{
    // event 1779_40
    {
        if (!(group_main_engine_1)) goto event_1779_40_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1779_40_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1779_40_end: ;
}
void Frames::event_func_10288()
{
    // event 1823_40
    {
        if (!(group_main_engine_1)) goto event_1823_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1823_40_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1823_40_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1842, 502, 2099, 699)) == (0))) goto event_1823_40_end;
        if (!((objects_in_zone(player_406_instances, 5020, 1424, 5277, 1621)) == (0))) goto event_1823_40_end;
        if (!((objects_in_zone(player_406_instances, 6616, 1399, 6873, 1596)) == (0))) goto event_1823_40_end;
        if (!((objects_in_zone(player_406_instances, 6695, 405, 8138, 772)) == (0))) goto event_1823_40_end;
        if (!((objects_in_zone(player_406_instances, 8000, 1482, 9731, 1710)) == (0))) goto event_1823_40_end;
        if (!((objects_in_zone(player_406_instances, 10342, 1471, 14800, 1764)) == (0))) goto event_1823_40_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1823_40_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1823_40_end: ;
}
void Frames::event_func_10289()
{
    // event 1830_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1830_40_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1830_40_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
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
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
    }
    event_1830_40_end: ;
}
void Frames::event_func_10290()
{
    // event 1833_40
    {
        if (!(group_main_engine_1)) goto event_1833_40_end;
        if (!((global_values->get(4)) < (2))) goto event_1833_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (820))) goto event_1833_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7050))) goto event_1833_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7250))) goto event_1833_40_end;
        global_values->set(4, 2);
        global_values->set(5, 7080);
        global_values->set(6, 790);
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
    event_1833_40_end: ;
}
void Frames::event_func_10291()
{
    // event 1834_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1834_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(2))*5);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+2)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(4));
        }
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercopturbine1_2348_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1834_40_0_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren1_2351_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1834_40_1_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren2_2352_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1834_40_2_end: ;
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercopturbine2_2346_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_3_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1834_40_3_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren4_2344_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1834_40_4_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren3_2345_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_5_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1834_40_5_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercoppropellor_2349_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_6_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1834_40_6_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercoppropellor2_2350_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_7_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1834_40_7_end: ;
        {
            ObjectIterator other_it(bosshovercop_2347_instances);
            bosshovercophook2_2456_instances.clear_selection();
            for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1834_40_8_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1834_40_8_end: ;
        for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_box_index(3)+((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_1834_40_end: ;
}
void Frames::event_func_10292()
{
    // event 1835_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1835_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1835_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1835_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_1835_40_0: ;
        }
    }
    event_1835_40_end: ;
}
void Frames::event_func_10293()
{
    // event 1836_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1836_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1836_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1836_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_1836_40_0: ;
        }
    }
    event_1836_40_end: ;
}
void Frames::event_func_10294()
{
    // event 1837_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1837_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1837_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1837_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1837_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_1837_40_0: ;
        }
    }
    event_1837_40_end: ;
}
void Frames::event_func_10295()
{
    // event 1838_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1838_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1838_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1838_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1838_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_1838_40_0: ;
        }
    }
    event_1838_40_end: ;
}
void Frames::event_func_10296()
{
    // event 1839_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1839_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1839_40_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1839_40_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1839_40_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1839_40_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1839_40_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1839_40_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1839_40_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_40_6;
            ((Active*)*it)->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_1839_40_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1839_40_end: ;
}
void Frames::event_func_10297()
{
    // event 1840_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1840_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1840_40_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1840_40_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1840_40_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1840_40_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1840_40_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1840_40_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1840_40_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_40_6;
            ((Active*)*it)->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_1840_40_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1840_40_end: ;
}
void Frames::event_func_10298()
{
    // event 1841_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1841_40_end;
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
    event_1841_40_end: ;
}
void Frames::event_func_10299()
{
    // event 1842_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1842_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1842_40_end;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1842_40_end: ;
}
void Frames::event_func_10300()
{
    // event 1843_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1843_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1843_40_end;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1843_40_end: ;
}
void Frames::event_func_10301()
{
    // event 1844_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1844_40_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bosshovercop_2347_instances, default_active_instance))->get_x()))) goto event_1844_40_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bosshovercop_2347_instances, default_active_instance))->get_y()-100))) goto event_1844_40_end;
        if (once_condition_1844_40) goto event_1844_40_end;
        once_condition_1844_40 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = true;
        }
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+1, 9));
        }
    }
    event_1844_40_end: ;
}
void Frames::event_func_10302()
{
    // event 1845_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1845_40_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1845_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1845_40_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_1845_40_end: ;
}
void Frames::event_func_10303()
{
    // event 1846_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1846_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-500))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1846_40_end;
        if (once_condition_1846_40) goto event_1846_40_end;
        once_condition_1846_40 = true;
        media.play_id(SOUND_POLICE_277, -1, 1);
    }
    event_1846_40_end: ;
}
void Frames::event_func_10304()
{
    // event 1847_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1847_40_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1847_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1847_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
        FrameObject * single_instance_1847_40_0; single_instance_1847_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2448(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1847_40_0 == NULL)
                    single_instance_1847_40_0 = new_obj;
            }
        }
        if (single_instance_1847_40_0 == NULL) {
            single_instance_1847_40_0 = add_object(create_bosshovercopchargeglow_2448(0, 0), 0);
            single_instance_1847_40_0->destroy();
        }
    }
    event_1847_40_end: ;
}
void Frames::event_func_10305()
{
    // event 1848_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1848_40_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1848_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1848_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
        FrameObject * single_instance_1848_40_0; single_instance_1848_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2448(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1848_40_0 == NULL)
                    single_instance_1848_40_0 = new_obj;
            }
        }
        if (single_instance_1848_40_0 == NULL) {
            single_instance_1848_40_0 = add_object(create_bosshovercopchargeglow_2448(0, 0), 0);
            single_instance_1848_40_0->destroy();
        }
    }
    event_1848_40_end: ;
}
void Frames::event_func_10306()
{
    // event 1849_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1849_40_end;
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2347_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1849_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1849_40_0: ;
        }
    }
    event_1849_40_end: ;
}
void Frames::event_func_10307()
{
    // event 1850_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1850_40_end;
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosshovercopchargeglow_2448_instances.has_selection()) goto event_1850_40_end;
        FrameObject * single_instance_1850_40_0; single_instance_1850_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopchargeglow_2448_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1850_40_0 == NULL)
                    single_instance_1850_40_0 = new_obj;
            }
        }
        if (single_instance_1850_40_0 == NULL) {
            single_instance_1850_40_0 = add_object(create_bossicecrystal_2446(0, 0), 0);
            single_instance_1850_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1850_40_0))->alterables->values.set(2, (3+randrange_event(30)*0.1)*((Active*)get_single(bosshovercopchargeglow_2448_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1850_40_0))->alterables->values.set(3, -5);
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1850_40_end: ;
}
void Frames::event_func_10308()
{
    // event 1851_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1851_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1851_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1851_40_end: ;
}
void Frames::event_func_10309()
{
    // event 1852_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1852_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1852_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
        FrameObject * single_instance_1852_40_0; single_instance_1852_40_0 = NULL;
        // select single: true false false
        bosshovercophook2_2456_instances.clear_selection();
        for (ObjectIterator p_it(bosshovercophook2_2456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2449(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1852_40_0 == NULL)
                    single_instance_1852_40_0 = new_obj;
            }
        }
        if (single_instance_1852_40_0 == NULL) {
            single_instance_1852_40_0 = add_object(create_bossicemissile_2449(0, 0), 0);
            single_instance_1852_40_0->destroy();
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1852_40_end: ;
}
void Frames::event_func_10310()
{
    // event 1853_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1853_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1853_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
        }
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1853_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1853_40_0: ;
        }
        {
            bosshovercophook2_2456_instances.clear_selection();
            ObjectIterator other_it(bosshovercophook2_2456_instances);
            for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1853_40_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1853_40_1_end: ;
    }
    event_1853_40_end: ;
}
void Frames::event_func_10311()
{
    // event 1854_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1854_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1854_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1854_40_end: ;
}
void Frames::event_func_10312()
{
    // event 1855_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1855_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (30))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1855_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1855_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1855_40_0: ;
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2);
        }
    }
    event_1855_40_end: ;
}
void Frames::event_func_10313()
{
    // event 1856_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1856_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (30))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1856_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1856_40_end: ;
}
void Frames::event_func_10314()
{
    // event 1857_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1857_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (60))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1857_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1857_40_end: ;
}
void Frames::event_func_10315()
{
    // event 1858_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1858_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1858_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -2);
        }
    }
    event_1858_40_end: ;
}
void Frames::event_func_10316()
{
    // event 1859_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1859_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (-56))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1859_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1859_40_end: ;
}
void Frames::event_func_10317()
{
    // event 1860_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1860_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (2))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1860_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1860_40_end: ;
}
void Frames::event_func_10318()
{
    // event 1861_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1861_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (-200))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1861_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
    }
    event_1861_40_end: ;
}
void Frames::event_func_10319()
{
    // event 1862_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1862_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1862_40_end;
        if (!check_not_overlap(bosshovercop_2347_instances, player_406_instances)) goto event_1862_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1862_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1862_40_end: ;
}
void Frames::event_func_10320()
{
    // event 1863_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1863_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1863_40_end;
        if (!check_not_overlap(bosshovercop_2347_instances, player_406_instances)) goto event_1863_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1863_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1863_40_end: ;
}
void Frames::event_func_10321()
{
    // event 1864_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1864_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1864_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+0.2);
        }
    }
    event_1864_40_end: ;
}
void Frames::event_func_10322()
{
    // event 1865_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1865_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1865_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-0.2);
        }
    }
    event_1865_40_end: ;
}
void Frames::event_func_10323()
{
    // event 1866_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1866_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1866_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+0.2);
        }
    }
    event_1866_40_end: ;
}
void Frames::event_func_10324()
{
    // event 1867_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1867_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1867_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1867_40_end;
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
        ((Active*)get_instance(playericedeath_2457_instances))->set_visible(true);
    }
    event_1867_40_end: ;
}
void Frames::event_func_10325()
{
    // event 1868_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1868_40_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1868_40_end;
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1868_40_0;
            ((Active*)get_instance(playericedeath_2457_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1868_40_0: ;
        }
        ((Active*)get_instance(playericedeath_2457_instances))->move_back();
    }
    event_1868_40_end: ;
}
void Frames::event_func_10326()
{
    // event 1869_40
    bool or_result_1869_40 = false;
    bool or_temp_result_1869_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1869_40_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1869_40_0_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2457_instances.has_selection()) goto or_event_1869_40_0_end;
        or_result_1869_40 = true;
        or_temp_result_1869_40_0 = true;
    }
    or_event_1869_40_0_end: ;
    playericedeath_2457_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1869_40_0) {
        playericedeath_2457_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1869_40
    bool or_temp_result_1869_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1869_40_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1869_40_1_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1869_40_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1869_40_1_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2457_instances.has_selection()) goto or_event_1869_40_1_end;
        or_result_1869_40 = true;
        or_temp_result_1869_40_1 = true;
        or_event_1869_40_1_end: ;
        bosshovercop_2347_instances.clear_saved_selection();
        if (or_temp_result_1869_40_1) {
            playericedeath_2457_instances.save_selection();
            bosshovercop_2347_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1869_40) goto or_final_or_event_1869_40_1_end;
        bosshovercop_2347_instances.empty_selection();
        playericedeath_2457_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1869_40_0 || or_temp_result_1869_40_1) {
            playericedeath_2457_instances.restore_selection();
        }
        if (or_temp_result_1869_40_1) {
            bosshovercop_2347_instances.restore_selection();
        }
        if (or_temp_result_1869_40_0 || or_temp_result_1869_40_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_1869_40_1_end: ;
}
void Frames::event_func_10327()
{
    // event 1870_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1870_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1870_40_end;
        if (not_always_1870_40 > loop_count) {
            not_always_1870_40 = loop_count + 2;
            goto event_1870_40_end;
        }
        not_always_1870_40 = loop_count + 2;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1870_40_end: ;
}
void Frames::event_func_10328()
{
    // event 1871_40
    bool or_result_1871_40 = false;
    bool or_temp_result_1871_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto or_event_1871_40_0_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1871_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine2_2346_instances, qualifier_7)) goto or_event_1871_40_0_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1871_40_0_end;
        or_result_1871_40 = true;
        or_temp_result_1871_40_0 = true;
    }
    or_event_1871_40_0_end: ;
    bosshovercopturbine2_2346_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1871_40_0) {
        bosshovercopturbine2_2346_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1871_40
    bool or_temp_result_1871_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto or_event_1871_40_1_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1871_40_1_end;
        or_result_1871_40 = true;
        or_temp_result_1871_40_1 = true;
        or_event_1871_40_1_end: ;
        if (or_temp_result_1871_40_1) {
            bosshovercopturbine2_2346_instances.save_selection();
        }
        if (!or_result_1871_40) goto or_final_or_event_1871_40_1_end;
        bosshovercopturbine2_2346_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1871_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1871_40_0 || or_temp_result_1871_40_1) {
            bosshovercopturbine2_2346_instances.restore_selection();
        }
        FrameObject * single_instance_1871_40_0; single_instance_1871_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1871_40_0 == NULL)
                    single_instance_1871_40_0 = new_obj;
            }
        }
        if (single_instance_1871_40_0 == NULL) {
            single_instance_1871_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1871_40_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (2346, 2): 'bosshovercopturbine2_2346_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1871_40_1_end: ;
}
void Frames::event_func_10329()
{
    // event 1873_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1873_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1873_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1873_40_end: ;
}
void Frames::event_func_10330()
{
    // event 1874_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1874_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1874_40_end;
        if (not_always_1874_40 > loop_count) {
            not_always_1874_40 = loop_count + 2;
            goto event_1874_40_end;
        }
        not_always_1874_40 = loop_count + 2;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1874_40_end: ;
}
void Frames::event_func_10331()
{
    // event 1875_40
    bool or_result_1875_40 = false;
    bool or_temp_result_1875_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto or_event_1875_40_0_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1875_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine1_2348_instances, qualifier_7)) goto or_event_1875_40_0_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1875_40_0_end;
        or_result_1875_40 = true;
        or_temp_result_1875_40_0 = true;
    }
    or_event_1875_40_0_end: ;
    qualifier_7.clear_saved_selection();
    bosshovercopturbine1_2348_instances.clear_saved_selection();
    if (or_temp_result_1875_40_0) {
        qualifier_7.save_selection();
        bosshovercopturbine1_2348_instances.save_selection();
    }
    // event 1875_40
    bool or_temp_result_1875_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto or_event_1875_40_1_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1875_40_1_end;
        or_result_1875_40 = true;
        or_temp_result_1875_40_1 = true;
        or_event_1875_40_1_end: ;
        if (or_temp_result_1875_40_1) {
            bosshovercopturbine1_2348_instances.save_selection();
        }
        if (!or_result_1875_40) goto or_final_or_event_1875_40_1_end;
        bosshovercopturbine1_2348_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1875_40_0 || or_temp_result_1875_40_1) {
            bosshovercopturbine1_2348_instances.restore_selection();
        }
        if (or_temp_result_1875_40_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1875_40_0; single_instance_1875_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1875_40_0 == NULL)
                    single_instance_1875_40_0 = new_obj;
            }
        }
        if (single_instance_1875_40_0 == NULL) {
            single_instance_1875_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1875_40_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'bosshovercopturbine1_2348_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1875_40_1_end: ;
}
void Frames::event_func_10332()
{
    // event 1877_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1877_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1877_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1877_40_end: ;
}
void Frames::event_func_10333()
{
    // event 1878_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1878_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(minibossrailing_941_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1878_40_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto event_1878_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(minibossrailing_941_instances, it.current_index, default_active_instance))->get_x()-100);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1878_40_end: ;
}
void Frames::event_func_10334()
{
    // event 1879_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1879_40_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) <= (0))) goto event_1879_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(1, 2);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1879_40_end: ;
}
void Frames::event_func_10335()
{
    // event 1880_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1880_40_end;
        ((Active*)get_instance(playericedeath_2457_instances))->move_back();
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playericedeath_2457_instances))->force_frame(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
    }
    event_1880_40_end: ;
}
void Frames::event_func_10336()
{
    // event 1881_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1881_40_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1881_40_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_y(get_max(((Active*)get_instance(playericedeath_2457_instances))->get_y()-1, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
    }
    event_1881_40_end: ;
}
void Frames::event_func_10337()
{
    // event 1882_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1882_40_end;
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bosshovercophook_2465_instances.has_selection()) goto event_1882_40_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(playericedeath_2457_instances))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(playericedeath_2457_instances))->get_y())*0.05);
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(frame_left()-100, get_min(((Active*)*it)->alterables->values.get(0), frame_right()+100)));
        }
    }
    event_1882_40_end: ;
}
void Frames::event_func_10338()
{
    // event 1883_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1883_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1883_40_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1883_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1883_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1883_40_end: ;
}
void Frames::event_func_10339()
{
    // event 1884_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1884_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1884_40_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1884_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1884_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1884_40_end: ;
}
void Frames::event_func_10340()
{
    // event 1885_40
    bool or_result_1885_40 = false;
    bool or_temp_result_1885_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1885_40_0_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1885_40_0_end;
        or_result_1885_40 = true;
        or_temp_result_1885_40_0 = true;
    }
    or_event_1885_40_0_end: ;
    bosshovercop_2347_instances.clear_saved_selection();
    if (or_temp_result_1885_40_0) {
        bosshovercop_2347_instances.save_selection();
    }
    // event 1885_40
    bool or_temp_result_1885_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1885_40_1_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1885_40_1_end;
        or_result_1885_40 = true;
        or_temp_result_1885_40_1 = true;
        or_event_1885_40_1_end: ;
        if (or_temp_result_1885_40_1) {
            bosshovercop_2347_instances.save_selection();
        }
        if (!or_result_1885_40) goto or_final_or_event_1885_40_1_end;
        bosshovercop_2347_instances.empty_selection();
        if (or_temp_result_1885_40_0 || or_temp_result_1885_40_1) {
            bosshovercop_2347_instances.restore_selection();
        }
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_1885_40_1_end: ;
}
void Frames::event_func_10341()
{
    // event 1886_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1886_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1886_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.1, 12));
        }
    }
    event_1886_40_end: ;
}
void Frames::event_func_10342()
{
    // event 1887_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1887_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1887_40_end;
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playericedeath_2457_instances))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)get_instance(playericedeath_2457_instances))->get_x(), ((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x()-200));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1887_40_end: ;
}
void Frames::event_func_10343()
{
    // event 1888_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1888_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1888_40_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_x(((Active*)get_single(bosshovercop_2347_instances, default_active_instance))->get_x()-200);
    }
    event_1888_40_end: ;
}
