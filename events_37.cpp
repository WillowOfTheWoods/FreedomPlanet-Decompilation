#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3243()
{
    // event 1150_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1150_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1150_14_end;
        if (not_always_1150_14 > loop_count) {
            not_always_1150_14 = loop_count + 2;
            goto event_1150_14_end;
        }
        not_always_1150_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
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
    }
    event_1150_14_end: ;
}
void Frames::event_func_3244()
{
    // event 1151_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1151_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1151_14_end;
        if (not_always_1151_14 > loop_count) {
            not_always_1151_14 = loop_count + 2;
            goto event_1151_14_end;
        }
        not_always_1151_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1151_14_end: ;
}
void Frames::event_func_3245()
{
    // event 1152_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1152_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1152_14_end;
        if (not_always_1152_14 > loop_count) {
            not_always_1152_14 = loop_count + 2;
            goto event_1152_14_end;
        }
        not_always_1152_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1152_14_end: ;
}
void Frames::event_func_3246()
{
    // event 1153_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1153_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (5))) goto event_1153_14_end;
        if (not_always_1153_14 > loop_count) {
            not_always_1153_14 = loop_count + 2;
            goto event_1153_14_end;
        }
        not_always_1153_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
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
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1153_14_end: ;
}
void Frames::event_func_3247()
{
    // event 1164_14
    {
        if (!(group_main_engine_1)) goto event_1164_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1164_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1164_14_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1164_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1164_14_end: ;
}
void Frames::event_func_3248()
{
    // event 1187_14
    {
        if (!(group_main_engine_1)) goto event_1187_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1187_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1187_14_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1187_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1187_14_end: ;
}
void Frames::event_func_3249()
{
    // event 1206_14
    {
        if (!(group_main_engine_1)) goto event_1206_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1206_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1206_14_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1206_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1206_14_end: ;
}
void Frames::event_func_3250()
{
    // event 1250_14
    {
        if (!(group_main_engine_1)) goto event_1250_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1250_14_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_EXTRALIFE_36, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1250_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1250_14_0_end: ;
    }
    event_1250_14_end: ;
}
void Frames::event_func_3251()
{
    // event 1252_14
    {
        if (!(group_main_engine_1)) goto event_1252_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1252_14_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4)*(((Active*)*it)->alterables->values.get(4)*0.1))*25);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->alterables->values.get(4)*0.5);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1252_14_0; single_instance_1252_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1252_14_0 == NULL)
                    single_instance_1252_14_0 = new_obj;
            }
        }
        if (single_instance_1252_14_0 == NULL) {
            single_instance_1252_14_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1252_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1252_14_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1252_14_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        ((Active*)single_instance_1252_14_0)->move_back(((Active*)get_single(objectextralife_321_instances)));
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1252_14_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1252_14_1_end: ;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1252_14_end: ;
}
void Frames::event_func_3252()
{
    // event 1253_14
    {
        if (!(group_main_engine_1)) goto event_1253_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1253_14_end;
        if (!((sin_deg(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*0.1))) > (0))) goto event_1253_14_end;
        {
            playerskinsashhair_434_instances.clear_selection();
            ObjectIterator other_it(playerskinsashhair_434_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1253_14_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1253_14_0_end: ;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1253_14_end: ;
}
void Frames::event_func_3253()
{
    // event 1257_14
    {
        if (!(group_main_engine_1)) goto event_1257_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1257_14_end;
        if (not_always_1257_14 > loop_count) {
            not_always_1257_14 = loop_count + 2;
            goto event_1257_14_end;
        }
        not_always_1257_14 = loop_count + 2;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1257_14_end: ;
}
void Frames::event_func_3254()
{
    // event 1258_14
    bool or_result_1258_14 = false;
    bool or_temp_result_1258_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1258_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1258_14_0_end;
        if (not_always_1258_14 > loop_count) {
            not_always_1258_14 = loop_count + 2;
            goto or_event_1258_14_0_end;
        }
        not_always_1258_14 = loop_count + 2;
        or_result_1258_14 = true;
        or_temp_result_1258_14_0 = true;
    }
    or_event_1258_14_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1258_14_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1258_14
    bool or_temp_result_1258_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1258_14_1_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto or_event_1258_14_1_end;
        if (not_always_1258_14 > loop_count) {
            not_always_1258_14 = loop_count + 2;
            goto or_event_1258_14_1_end;
        }
        not_always_1258_14 = loop_count + 2;
        or_result_1258_14 = true;
        or_temp_result_1258_14_1 = true;
        or_event_1258_14_1_end: ;
        objectfuel_547_instances.clear_saved_selection();
        if (or_temp_result_1258_14_1) {
            objectfuel_547_instances.save_selection();
        }
        if (!or_result_1258_14) goto or_final_or_event_1258_14_1_end;
        objectfuel_547_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1258_14_1) {
            objectfuel_547_instances.restore_selection();
        }
        if (or_temp_result_1258_14_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    or_final_or_event_1258_14_1_end: ;
}
void Frames::event_func_3255()
{
    // event 1259_14
    {
        if (!(group_main_engine_1)) goto event_1259_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1259_14_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_547_instances)) goto event_1259_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1259_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1259_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1259_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        FrameObject * single_instance_1259_14_0; single_instance_1259_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1259_14_0 == NULL)
                    single_instance_1259_14_0 = new_obj;
            }
        }
        if (single_instance_1259_14_0 == NULL) {
            single_instance_1259_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1259_14_0->destroy();
        }
        global_values->set(1, 3);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1259_14_end: ;
}
void Frames::event_func_3256()
{
    // event 1260_14
    {
        if (!(group_main_engine_1)) goto event_1260_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1260_14_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_547_instances)) goto event_1260_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1260_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1260_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1260_14_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
    }
    event_1260_14_end: ;
}
void Frames::event_func_3257()
{
    // event 1261_14
    {
        if (!(group_main_engine_1)) goto event_1261_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1261_14_end;
        FrameObject * single_instance_1261_14_0; single_instance_1261_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1261_14_0 == NULL)
                    single_instance_1261_14_0 = new_obj;
            }
        }
        if (single_instance_1261_14_0 == NULL) {
            single_instance_1261_14_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1261_14_0->destroy();
        }
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1261_14_end: ;
}
void Frames::event_func_3258()
{
    // event 1262_14
    {
        if (!(group_main_engine_1)) goto event_1262_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1262_14_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (2))) goto event_1262_14_end;
        FrameObject * single_instance_1262_14_0; single_instance_1262_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1262_14_0 == NULL)
                    single_instance_1262_14_0 = new_obj;
            }
        }
        if (single_instance_1262_14_0 == NULL) {
            single_instance_1262_14_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1262_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1262_14_0))->set_x(((Active*)get_single(objectfuel_547_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(33));
        ((Active*)((Active*)single_instance_1262_14_0))->set_y(((Active*)get_single(objectfuel_547_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(33));
        ((Active*)((Active*)single_instance_1262_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1262_14_0))->restore_frame();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1262_14_end: ;
}
void Frames::event_func_3259()
{
    // event 1263_14
    {
        if (!(group_main_engine_1)) goto event_1263_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1263_14_end;
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1263_14_end: ;
}
void Frames::event_func_3260()
{
    // event 1264_14
    {
        if (!(group_main_engine_1)) goto event_1264_14_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1264_14_end;
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
        }
    }
    event_1264_14_end: ;
}
void Frames::event_func_3261()
{
    // event 1265_14
    bool or_result_1265_14 = false;
    bool or_temp_result_1265_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1265_14_0_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto or_event_1265_14_0_end;
        or_result_1265_14 = true;
        or_temp_result_1265_14_0 = true;
    }
    or_event_1265_14_0_end: ;
    objectfuel_547_instances.clear_saved_selection();
    if (or_temp_result_1265_14_0) {
        objectfuel_547_instances.save_selection();
    }
    // event 1265_14
    bool or_temp_result_1265_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1265_14_1_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto or_event_1265_14_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(objectfuel_547_instances, qualifier_7)) goto or_event_1265_14_1_end;
        or_result_1265_14 = true;
        or_temp_result_1265_14_1 = true;
    }
    or_event_1265_14_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1265_14_1) {
        qualifier_7.save_selection();
        objectfuel_547_instances.save_selection();
    }
    // event 1265_14
    bool or_temp_result_1265_14_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1265_14_2_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto or_event_1265_14_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(objectfuel_547_instances, qualifier_8)) goto or_event_1265_14_2_end;
        or_result_1265_14 = true;
        or_temp_result_1265_14_2 = true;
        or_event_1265_14_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1265_14_2) {
            objectfuel_547_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1265_14) goto or_final_or_event_1265_14_2_end;
        qualifier_8.empty_selection();
        objectfuel_547_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1265_14_0 || or_temp_result_1265_14_1 || or_temp_result_1265_14_2) {
            objectfuel_547_instances.restore_selection();
        }
        if (or_temp_result_1265_14_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1265_14_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1265_14_0; single_instance_1265_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectfuel_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1265_14_0 == NULL)
                    single_instance_1265_14_0 = new_obj;
            }
        }
        if (single_instance_1265_14_0 == NULL) {
            single_instance_1265_14_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1265_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1265_14_0))->force_frame(9);
    }
    or_final_or_event_1265_14_2_end: ;
}
void Frames::event_func_3262()
{
    // event 1266_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1266_14_end;
        if (!((objecttaostone_551_instances.size()) == (0))) goto event_1266_14_end;
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1266_14_end: ;
}
void Frames::event_func_3263()
{
    // event 1268_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1268_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1268_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%10);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1268_14_end: ;
}
void Frames::event_func_3264()
{
    // event 1269_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1269_14_end;
        if (!((global_values->get_int(3)%MathHelper()%25) == (0))) goto event_1269_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!objecttaostone_551_instances.has_selection()) goto event_1269_14_end;
        FrameObject * single_instance_1269_14_0; single_instance_1269_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_551_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1269_14_0 == NULL)
                    single_instance_1269_14_0 = new_obj;
            }
        }
        if (single_instance_1269_14_0 == NULL) {
            single_instance_1269_14_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1269_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1269_14_0))->set_x(((Active*)single_instance_1269_14_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1269_14_0))->set_y(((Active*)single_instance_1269_14_0)->get_y()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1269_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1269_14_0))->restore_frame();
    }
    event_1269_14_end: ;
}
void Frames::event_func_3265()
{
    // event 1270_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1270_14_end;
        if (!((global_values->get_int(3)%MathHelper()%16) == (0))) goto event_1270_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!objecttaostone_551_instances.has_selection()) goto event_1270_14_end;
        FrameObject * single_instance_1270_14_0; single_instance_1270_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_551_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1270_14_0 == NULL)
                    single_instance_1270_14_0 = new_obj;
            }
        }
        if (single_instance_1270_14_0 == NULL) {
            single_instance_1270_14_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1270_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1270_14_0))->set_x(((Active*)single_instance_1270_14_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1270_14_0))->set_y(((Active*)single_instance_1270_14_0)->get_y()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1270_14_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1270_14_0))->restore_frame();
    }
    event_1270_14_end: ;
}
void Frames::event_func_3266()
{
    // event 1271_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1271_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1271_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1271_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objecttaostone_551_instances.has_selection()) goto event_1271_14_end;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_instance(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        media.play_id(SOUND_ITEM_TAOSTONE_429, -1, 1);
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(9);
    }
    event_1271_14_end: ;
}
void Frames::event_func_3267()
{
    // event 1272_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1272_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objecttaostone_551_instances.has_selection()) goto event_1272_14_end;
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%10);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-40-((Active*)*it)->alterables->values.get(1)*0.5);
        }
    }
    event_1272_14_end: ;
}
void Frames::event_func_3268()
{
    // event 1273_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1273_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!objecttaostone_551_instances.has_selection()) goto event_1273_14_end;
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1273_14_0; single_instance_1273_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttaostone_551_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1273_14_0 == NULL)
                    single_instance_1273_14_0 = new_obj;
            }
        }
        if (single_instance_1273_14_0 == NULL) {
            single_instance_1273_14_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1273_14_0->destroy();
        }
        {
            ((Active*)single_instance_1273_14_0)->set_shader(Render::ADDITIVE);
        }
        ((Active*)((Active*)single_instance_1273_14_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1273_14_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1273_14_0))->alterables->flags.enable(4);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_1273_14_end: ;
}
void Frames::event_func_3269()
{
    // event 1278_14
    {
        if (!(group_main_engine_1)) goto event_1278_14_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/120)%MathHelper()%5);
        }
        monitorkeystone_581_instances.clear_selection();
        for (ObjectIterator it(monitorkeystone_581_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/60)%MathHelper()%30);
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        for (ObjectIterator it(monitorkeystone_581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((global_values->get_int(3)/MathHelper()/30)%MathHelper()%5);
        }
    }
    event_1278_14_end: ;
}
void Frames::event_func_3270()
{
    // event 1363_14
    bool or_result_1363_14 = false;
    bool or_temp_result_1363_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1363_14_0_end;
        playersensorleftbig_408_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, monitorbomb_582_instances)) goto or_event_1363_14_0_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto or_event_1363_14_0_end;
        or_result_1363_14 = true;
        or_temp_result_1363_14_0 = true;
    }
    or_event_1363_14_0_end: ;
    monitorbomb_582_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1363_14_0) {
        monitorbomb_582_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1363_14
    bool or_temp_result_1363_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1363_14_1_end;
        playersensorrightbig_410_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, monitorbomb_582_instances)) goto or_event_1363_14_1_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto or_event_1363_14_1_end;
        or_result_1363_14 = true;
        or_temp_result_1363_14_1 = true;
    }
    or_event_1363_14_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1363_14_1) {
        monitorbomb_582_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1363_14
    bool or_temp_result_1363_14_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1363_14_2_end;
        playersensortopbig_412_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, monitorbomb_582_instances)) goto or_event_1363_14_2_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto or_event_1363_14_2_end;
        or_result_1363_14 = true;
        or_temp_result_1363_14_2 = true;
    }
    or_event_1363_14_2_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_1363_14_2) {
        playersensortopbig_412_instances.save_selection();
        monitorbomb_582_instances.save_selection();
    }
    // event 1363_14
    bool or_temp_result_1363_14_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1363_14_3_end;
        playersensorbottombig_414_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, monitorbomb_582_instances)) goto or_event_1363_14_3_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto or_event_1363_14_3_end;
        or_result_1363_14 = true;
        or_temp_result_1363_14_3 = true;
        or_event_1363_14_3_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_1363_14_3) {
            monitorbomb_582_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1363_14) goto or_final_or_event_1363_14_3_end;
        monitorbomb_582_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playersensorrightbig_410_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        if (or_temp_result_1363_14_2) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1363_14_0 || or_temp_result_1363_14_1 || or_temp_result_1363_14_2 || or_temp_result_1363_14_3) {
            monitorbomb_582_instances.restore_selection();
        }
        if (or_temp_result_1363_14_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1363_14_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1363_14_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    or_final_or_event_1363_14_3_end: ;
}
void Frames::event_func_3271()
{
    // event 1364_14
    {
        if (!(group_main_engine_1)) goto event_1364_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1364_14_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_1364_14_end: ;
}
void Frames::event_func_3272()
{
    // event 1365_14
    {
        if (!(group_main_engine_1)) goto event_1365_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1365_14_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1365_14_end: ;
}
void Frames::event_func_3273()
{
    // event 1366_14
    {
        if (!(group_main_engine_1)) goto event_1366_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1366_14_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->force_speed(10+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1366_14_end: ;
}
void Frames::event_func_3274()
{
    // event 1367_14
    {
        if (!(group_main_engine_1)) goto event_1367_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1367_14_end;
        FrameObject * single_instance_1367_14_0; single_instance_1367_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1367_14_0 == NULL)
                    single_instance_1367_14_0 = new_obj;
            }
        }
        if (single_instance_1367_14_0 == NULL) {
            single_instance_1367_14_0 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1367_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1367_14_0))->set_direction(((Active*)get_single(monitorbomb_582_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1367_14_0))->move_back();
    }
    event_1367_14_end: ;
}
void Frames::event_func_3275()
{
    // event 1368_14
    {
        if (!(group_main_engine_1)) goto event_1368_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1368_14_end;
        FrameObject * single_instance_1368_14_0; single_instance_1368_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1368_14_0 == NULL)
                    single_instance_1368_14_0 = new_obj;
            }
        }
        if (single_instance_1368_14_0 == NULL) {
            single_instance_1368_14_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1368_14_0->destroy();
        }
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1368_14_0))->force_frame(((Active*)get_single(monitorbomb_582_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1368_14_0))->set_direction(((Active*)get_single(monitorbomb_582_instances, default_active_instance))->get_direction());
        FrameObject * single_instance_1368_14_1; single_instance_1368_14_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1368_14_1 == NULL)
                    single_instance_1368_14_1 = new_obj;
            }
        }
        if (single_instance_1368_14_1 == NULL) {
            single_instance_1368_14_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1368_14_1->destroy();
        }
        ((Active*)((Active*)single_instance_1368_14_1))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1368_14_1))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1368_14_1))->set_direction(8);
        ((Active*)((Active*)single_instance_1368_14_1))->get_movement()->set_speed(70);
    }
    event_1368_14_end: ;
}
void Frames::event_func_3276()
{
    // event 1369_14
    {
        if (!(group_main_engine_1)) goto event_1369_14_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1369_14_end;
        FrameObject * single_instance_1369_14_0; single_instance_1369_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1369_14_0 == NULL)
                    single_instance_1369_14_0 = new_obj;
            }
        }
        if (single_instance_1369_14_0 == NULL) {
            single_instance_1369_14_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1369_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1369_14_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1369_14_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1369_14_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1369_14_0))->get_movement()->set_speed(70);
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(9);
        }
    }
    event_1369_14_end: ;
}
void Frames::event_func_3277()
{
    // event 1382_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1382_14_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1382_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1382_14_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1382_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1382_14_0_end: ;
    }
    event_1382_14_end: ;
}
void Frames::event_func_3278()
{
    // event 1391_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1391_14_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1391_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1391_14_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1391_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1391_14_0_end: ;
    }
    event_1391_14_end: ;
}
void Frames::event_func_3279()
{
    // event 1392_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1392_14_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1392_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1392_14_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1392_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1392_14_0_end: ;
    }
    event_1392_14_end: ;
}
void Frames::event_func_3280()
{
    // event 1395_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1395_14_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1395_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1395_14_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1395_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1395_14_0_end: ;
    }
    event_1395_14_end: ;
}
void Frames::event_func_3281()
{
    // event 1397_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1397_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1397_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1397_14_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1397_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1397_14_0_end: ;
    }
    event_1397_14_end: ;
}
void Frames::event_func_3282()
{
    // event 1402_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1402_14_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1402_14_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1402_14_end: ;
}
void Frames::event_func_3283()
{
    // event 1404_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1404_14_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1404_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1404_14_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1404_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1404_14_0_end: ;
    }
    event_1404_14_end: ;
}
void Frames::event_func_3284()
{
    // event 1408_14
    {
        if (!(group_main_engine_1)) goto event_1408_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1408_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1408_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1408_14_end;
        playersensorbottombig_414_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, hazardspikesup_577_instances)) goto event_1408_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1408_14_end: ;
}
void Frames::event_func_3285()
{
    // event 1409_14
    {
        if (!(group_main_engine_1)) goto event_1409_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) <= (0))) goto event_1409_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1409_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1409_14_end;
        playersensortopbig_412_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, hazardspikesdown_578_instances)) goto event_1409_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1409_14_end: ;
}
void Frames::event_func_3286()
{
    // event 1410_14
    {
        if (!(group_main_engine_1)) goto event_1410_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1410_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1410_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1410_14_end;
        playersensorrightbig_410_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, hazardspikesleft_579_instances)) goto event_1410_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2));
    }
    event_1410_14_end: ;
}
void Frames::event_func_3287()
{
    // event 1411_14
    {
        if (!(group_main_engine_1)) goto event_1411_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1411_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1411_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1411_14_end;
        playersensorleftbig_408_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, hazardspikesright_580_instances)) goto event_1411_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2));
    }
    event_1411_14_end: ;
}
void Frames::event_func_3288()
{
    // event 1430_14
    {
        if (!(group_main_engine_1)) goto event_1430_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1430_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1430_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1430_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1430_14_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1430_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1430_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1430_14_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1430_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1430_14_end: ;
}
void Frames::event_func_3289()
{
    // event 1441_14
    {
        if (!(group_main_engine_1)) goto event_1441_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_1441_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1441_14_end: ;
}
void Frames::event_func_3290()
{
    // event 1442_14
    {
        if (!(group_main_engine_1)) goto event_1442_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_1442_14_end;
        if (not_always_1442_14 > loop_count) {
            not_always_1442_14 = loop_count + 2;
            goto event_1442_14_end;
        }
        not_always_1442_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        {
            loop_sound_stoppush_running = true;
            int times = int(1);
            loop_sound_stoppush_index = 0;
            while (loop_sound_stoppush_index < times) {
                loop_sound_stoppush_0();
                if (!loop_sound_stoppush_running) break;
                loop_sound_stoppush_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1442_14_end: ;
}
void Frames::event_func_3291()
{
    // event 1444_14
    {
        if (!(group_main_engine_1)) goto event_1444_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1444_14_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (435, 2): 'playerskinsash_435_instances', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (435, 2): 'playerskinsash_435_instances', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1444_14_end: ;
}
void Frames::event_func_3292()
{
    // event 1446_14
    {
        if (!(group_main_engine_1)) goto event_1446_14_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1446_14_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (435, 2): 'playerskinsash_435_instances', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (435, 2): 'playerskinsash_435_instances', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1446_14_end: ;
}
void Frames::event_func_3293()
{
    // event 1447_14
    {
        if (!(group_main_engine_1)) goto event_1447_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1447_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_sound_cantmoveit_running = true;
            int times = int(1);
            loop_sound_cantmoveit_index = 0;
            while (loop_sound_cantmoveit_index < times) {
                loop_sound_cantmoveit_8();
                if (!loop_sound_cantmoveit_running) break;
                loop_sound_cantmoveit_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_1447_14_end: ;
}
void Frames::event_func_3294()
{
    // event 1459_14
    {
        if (!(group_main_engine_1)) goto event_1459_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1459_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) > (0))) goto event_1459_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(8, 0);
    }
    event_1459_14_end: ;
}
void Frames::event_func_3295()
{
    // event 1461_14
    {
        if (!(group_main_engine_1)) goto event_1461_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-get_floor(((Active*)*it)->alterables->values.get(18)));
        }
    }
    event_1461_14_end: ;
}
void Frames::event_func_3296()
{
    // event 1462_14
    {
        if (!(group_main_engine_1)) goto event_1462_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1462_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, ((Active*)*it)->alterables->values.get(18)*0.2);
        }
    }
    event_1462_14_end: ;
}
void Frames::event_func_3297()
{
    // event 1463_14
    {
        if (!(group_main_engine_1)) goto event_1463_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, 0);
    }
    event_1463_14_end: ;
}
void Frames::event_func_3298()
{
    // event 1465_14
    {
        if (!(group_main_engine_1)) goto event_1465_14_end;
        ((Active*)get_instance(objectjumppad_549_instances))->set_direction(((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4));
        ((Active*)get_instance(objectjumppad_549_instances))->set_angle(((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(1), 0);
    }
    event_1465_14_end: ;
}
void Frames::event_func_3299()
{
    // event 1466_14
    {
        if (!(group_main_engine_1)) goto event_1466_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1466_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1466_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(1)) == (0))) goto event_1466_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4)) == (1))) goto event_1466_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1466_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1466_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(5)) == (0))) goto event_1466_14_end;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(objectjumppad_549_instances))->set_direction(0);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(5, 1);
        FrameObject * single_instance_1466_14_0; single_instance_1466_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_549_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1466_14_0 == NULL)
                    single_instance_1466_14_0 = new_obj;
            }
        }
        if (single_instance_1466_14_0 == NULL) {
            single_instance_1466_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1466_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1466_14_0))->set_scale(0.5);
    }
    event_1466_14_end: ;
}
void Frames::event_func_3300()
{
    // event 1467_14
    bool or_result_1467_14 = false;
    bool or_temp_result_1467_14_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1467_14_0_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto or_event_1467_14_0_end;
        or_result_1467_14 = true;
        or_temp_result_1467_14_0 = true;
    }
    or_event_1467_14_0_end: ;
    objectjumppad_549_instances.clear_saved_selection();
    if (or_temp_result_1467_14_0) {
        objectjumppad_549_instances.save_selection();
    }
    // event 1467_14
    bool or_temp_result_1467_14_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1467_14_1_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto or_event_1467_14_1_end;
        or_result_1467_14 = true;
        or_temp_result_1467_14_1 = true;
        or_event_1467_14_1_end: ;
        if (or_temp_result_1467_14_1) {
            objectjumppad_549_instances.save_selection();
        }
        if (!or_result_1467_14) goto or_final_or_event_1467_14_1_end;
        objectjumppad_549_instances.empty_selection();
        if (or_temp_result_1467_14_0 || or_temp_result_1467_14_1) {
            objectjumppad_549_instances.restore_selection();
        }
        FrameObject * single_instance_1467_14_0; single_instance_1467_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1467_14_0 == NULL)
                    single_instance_1467_14_0 = new_obj;
            }
        }
        if (single_instance_1467_14_0 == NULL) {
            single_instance_1467_14_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1467_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1467_14_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1467_14_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1467_14_0))->set_direction(8);
    }
    or_final_or_event_1467_14_1_end: ;
}
void Frames::event_func_3301()
{
    // event 1468_14
    {
        if (!(group_main_engine_1)) goto event_1468_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(5)) > (0))) goto event_1468_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(5)) < (12))) goto event_1468_14_end;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.add(5, 1);
    }
    event_1468_14_end: ;
}
void Frames::event_func_3302()
{
    // event 1469_14
    {
        if (!(group_main_engine_1)) goto event_1469_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1469_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1469_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(1)) == (0))) goto event_1469_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4)) == (1))) goto event_1469_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(3)) == (0))) goto event_1469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1469_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1469_14_end: ;
}
void Frames::event_func_3303()
{
    // event 1470_14
    {
        if (!(group_main_engine_1)) goto event_1470_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1470_14_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_549_instances)) goto event_1470_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(1)) != (0))) goto event_1470_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4)) == (1))) goto event_1470_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(3)) == (0))) goto event_1470_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1470_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1470_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1470_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1470_14_end: ;
}
void Frames::event_func_3304()
{
    // event 1471_14
    {
        if (!(group_main_engine_1)) goto event_1471_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1471_14_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_549_instances)) goto event_1471_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(1)) != (0))) goto event_1471_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4)) == (1))) goto event_1471_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(3)) == (0))) goto event_1471_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1471_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1471_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1471_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0));
        }
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, -1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1471_14_end: ;
}
void Frames::event_func_3305()
{
    // event 1472_14
    {
        if (!(group_main_engine_1)) goto event_1472_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(4)) == (-1))) goto event_1472_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1472_14_end;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
    }
    event_1472_14_end: ;
}
void Frames::event_func_3306()
{
    // event 1473_14
    {
        if (!(group_main_engine_1)) goto event_1473_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (0))) goto event_1473_14_end;
        if (not_always_1473_14 > loop_count) {
            not_always_1473_14 = loop_count + 2;
            goto event_1473_14_end;
        }
        not_always_1473_14 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
    }
    event_1473_14_end: ;
}
void Frames::event_func_3307()
{
    // event 1474_14
    {
        if (!(group_main_engine_1)) goto event_1474_14_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (1))) goto event_1474_14_end;
        if (not_always_1474_14 > loop_count) {
            not_always_1474_14 = loop_count + 2;
            goto event_1474_14_end;
        }
        not_always_1474_14 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
    }
    event_1474_14_end: ;
}
void Frames::event_func_3308()
{
    // event 1476_14
    {
        if (!(group_main_engine_1)) goto event_1476_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1476_14_end: ;
}
void Frames::event_func_3309()
{
    // event 1477_14
    {
        if (!(group_main_engine_1)) goto event_1477_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1477_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(8)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1477_14_end: ;
}
void Frames::event_func_3310()
{
    // event 1478_14
    {
        if (!(group_main_engine_1)) goto event_1478_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1478_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1478_14_end: ;
}
void Frames::event_func_3311()
{
    // event 1479_14
    {
        if (!(group_main_engine_1)) goto event_1479_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1479_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(9)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1479_14_end: ;
}
void Frames::event_func_3312()
{
    // event 1480_14
    {
        if (!(group_main_engine_1)) goto event_1480_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1480_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(9)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1480_14_end: ;
}
void Frames::event_func_3313()
{
    // event 1481_14
    {
        if (!(group_main_engine_1)) goto event_1481_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_floor(((Active*)*it)->alterables->values.get(12))-get_floor(((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->alterables->values.set(15, get_floor(((Active*)*it)->alterables->values.get(13))-get_floor(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1481_14_end: ;
}
void Frames::event_func_3314()
{
    // event 1482_14
    {
        if (!(group_main_engine_1)) goto event_1482_14_end;
        {
            loop_plaftorms_updateposition_running = true;
            int times = int(1);
            loop_plaftorms_updateposition_index = 0;
            while (loop_plaftorms_updateposition_index < times) {
                loop_plaftorms_updateposition_14();
                if (!loop_plaftorms_updateposition_running) break;
                loop_plaftorms_updateposition_index++;
            }
        }
        // {}
        // {}
    }
    event_1482_14_end: ;
}
void Frames::event_func_3315()
{
    // event 1484_14
    {
        if (!(group_main_engine_1)) goto event_1484_14_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+1);
    }
    event_1484_14_end: ;
}
void Frames::event_func_3316()
{
    // event 1485_14
    {
        if (!(group_main_engine_1)) goto event_1485_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1485_14_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1485_14_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1485_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (1654, 2): 'gimmickdragontunnel2_1654_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2211, 2): 'levelsbplatform3_2211_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1783, 2): 'levelferriswheel4_1783_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1414, 2): 'gimmickelevator2_1414_instances', (2740, 2): 'levelspinplatform_2740_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (846, 2): 'levelaxelplatform1_674_instances', (1189, 2): 'gimmickhangingmovingbar_1189_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (847, 2): 'levelaxelplatform2_675_instances', (2761, 2): 'levelfireplatform2_2761_instances', (862, 2): 'levelaxelplatform3_862_instances', (1782, 2): 'levelferriswheel3_1782_instances', (3130, 2): 'gimmickhangingmovingbar_1189_instances', (401, 2): 'mastergroupsa_401_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1016, 2): 'levelgeyserplate_1016_instances', (1780, 2): 'levelferriswheel1_1780_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1283, 2): 'gimmickhangingmovingsensor_1190_instances', (1982, 2): 'levelmovingplatform2_958_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1652, 2): 'gimmickdragontunnel1_1652_instances', (2430, 2): 'jcslidingplatform_2430_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2323, 2): 'gimmicksbbar_2323_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (674, 2): 'levelaxelplatform1_674_instances', (1284, 2): 'gimmickhangingmovingbar_1189_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (3857, 2): 'levelmovingplatform2_958_instances', (2738, 2): 'levelfireplatform1_2668_instances', (3337, 2): 'levelcrankferris_3337_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (414, 2): 'playersensorbottombig_414_instances', (1781, 2): 'levelferriswheel2_1781_instances', (1264, 2): 'gimmickhangingmovingbar2_1264_instances', (855, 2): 'levelaxelplatform2_675_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (32788, 2): 'qualifier_13', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_1485_14_end: ;
}
void Frames::event_func_3317()
{
    // event 1486_14
    {
        if (!(group_main_engine_1)) goto event_1486_14_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()-1);
    }
    event_1486_14_end: ;
}
void Frames::event_func_3318()
{
    // event 1487_14
    {
        if (!(group_main_engine_1)) goto event_1487_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1487_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (846, 2): 'levelaxelplatform1_674_instances', (3857, 2): 'levelmovingplatform2_958_instances', (790, 2): 'levelcrusher1_790_instances', (847, 2): 'levelaxelplatform2_675_instances', (862, 2): 'levelaxelplatform3_862_instances', (401, 2): 'mastergroupsa_401_instances', (455, 2): 'redspringupright_455_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1982, 2): 'levelmovingplatform2_958_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1022, 2): 'spinninglogmask_1022_instances', (32787, 2): 'qualifier_12', (674, 2): 'levelaxelplatform1_674_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2738, 2): 'levelfireplatform1_2668_instances', (542, 2): 'levelfloatingplatform_542_instances', (855, 2): 'levelaxelplatform2_675_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (3384, 2): 'active_3384_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
    }
    event_1487_14_end: ;
}
void Frames::event_func_3319()
{
    // event 1490_14
    {
        if (!(group_main_engine_1)) goto event_1490_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1490_14_end: ;
}
void Frames::event_func_3320()
{
    // event 1491_14
    {
        if (!(group_main_engine_1)) goto event_1491_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1491_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1491_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1491_14_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(get_floor(get_abs(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x())/MathHelper()/16), 192), 0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6)*get_max(1-(get_abs(get_floor(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x()-96)/MathHelper()/96)), 0));
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.set(3, 90/MathHelper()/((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(5, 90/MathHelper()/(12-((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1491_14_end: ;
}
void Frames::event_func_3321()
{
    // event 1492_14
    {
        if (!(group_main_engine_1)) goto event_1492_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1492_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1492_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1492_14_end;
        {
            loop_gimmik_bridge12_rightside_running = true;
            int times = int(get_max(12-((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0), 0));
            loop_gimmik_bridge12_rightside_index = 0;
            while (loop_gimmik_bridge12_rightside_index < times) {
                loop_gimmik_bridge12_rightside_14();
                if (!loop_gimmik_bridge12_rightside_running) break;
                loop_gimmik_bridge12_rightside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1492_14_end: ;
}
void Frames::event_func_3322()
{
    // event 1493_14
    {
        if (!(group_main_engine_1)) goto event_1493_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1493_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1493_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1493_14_end;
        {
            loop_gimmik_bridge12_leftside_running = true;
            int times = int(((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0));
            loop_gimmik_bridge12_leftside_index = 0;
            while (loop_gimmik_bridge12_leftside_index < times) {
                loop_gimmik_bridge12_leftside_14();
                if (!loop_gimmik_bridge12_leftside_running) break;
                loop_gimmik_bridge12_leftside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1493_14_end: ;
}
void Frames::event_func_3323()
{
    // event 1498_14
    {
        if (!(group_main_engine_1)) goto event_1498_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(3))*0.2);
        }
    }
    event_1498_14_end: ;
}
void Frames::event_func_3324()
{
    // event 1499_14
    {
        if (!(group_main_engine_1)) goto event_1499_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1499_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1499_14_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1499_14_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1499_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1499_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1499_14_end: ;
}
void Frames::event_func_3325()
{
    // event 1500_14
    {
        if (!(group_main_engine_1)) goto event_1500_14_end;
        gimmickbridge12logs_370_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1500_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridge12logs_370_instances, gimmickbridgelog_429_instances)) goto event_1500_14_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1500_14_end: ;
}
void Frames::event_func_3326()
{
    // event 1501_14
    {
        if (!(group_main_engine_1)) goto event_1501_14_end;
        breakablerockpiece_372_instances.clear_selection();
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1501_14_end: ;
}
void Frames::event_func_3327()
{
    // event 1502_14
    {
        if (!(group_main_engine_1)) goto event_1502_14_end;
        breakablerockpiece_372_instances.clear_selection();
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablerockpiece_372_instances.has_selection()) goto event_1502_14_end;
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1502_14_end: ;
}
void Frames::event_func_3328()
{
    // event 1503_14
    {
        if (!(group_main_engine_1)) goto event_1503_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1503_14_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_12.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_12)) goto event_1503_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1503_14_end: ;
}
void Frames::event_func_3329()
{
    // event 1504_14
    {
        if (!(group_main_engine_1)) goto event_1504_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1504_14_end;
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(7, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18));
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, (9-((Active*)*it)->alterables->values.get(18))*0.2);
        }
    }
    event_1504_14_end: ;
}
void Frames::event_func_3330()
{
    // event 1505_14
    {
        if (!(group_main_engine_1)) goto event_1505_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1505_14_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1505_14_end;
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(6, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(7, ((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18));
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18), 8));
        }
    }
    event_1505_14_end: ;
}
void Frames::event_func_3331()
{
    // event 1506_14
    {
        if (!(group_main_engine_1)) goto event_1506_14_end;
        if (!((((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(6)) > (0))) goto event_1506_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1506_14_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(18, ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(7));
        }
    }
    event_1506_14_end: ;
}
void Frames::event_func_3332()
{
    // event 1507_14
    {
        if (!(group_main_engine_1)) goto event_1507_14_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)*it)->alterables->values.get(18)));
        }
    }
    event_1507_14_end: ;
}
void Frames::event_func_3333()
{
    // event 1508_14
    {
        if (!(group_main_engine_1)) goto event_1508_14_end;
        if (!(frame_time >= 0.5)) goto event_1508_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1508_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1508_14_end;
        if (not_always_1508_14 > loop_count) {
            not_always_1508_14 = loop_count + 2;
            goto event_1508_14_end;
        }
        not_always_1508_14 = loop_count + 2;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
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
    event_1508_14_end: ;
}
void Frames::event_func_3334()
{
    // event 1509_14
    {
        if (!(group_main_engine_1)) goto event_1509_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1509_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1509_14_end: ;
}
void Frames::event_func_3335()
{
    // event 1510_14
    {
        if (!(group_main_engine_1)) goto event_1510_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1510_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1510_14_end: ;
}
void Frames::event_func_3336()
{
    // event 1511_14
    {
        if (!(group_main_engine_1)) goto event_1511_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1511_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1511_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1511_14_end: ;
}
void Frames::event_func_3337()
{
    // event 1512_14
    {
        if (!(group_main_engine_1)) goto event_1512_14_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1512_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1512_14_end;
        global_values->set(4, 1);
        next_frame = 79 + 0;    
    
    }
    event_1512_14_end: ;
}
void Frames::event_func_3338()
{
    // event 1515_14
    {
        if (!(group_main_engine_1)) goto event_1515_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1515_14_end: ;
}
void Frames::event_func_3339()
{
    // event 1516_14
    {
        if (!(group_main_engine_1)) goto event_1516_14_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -17, 929, 1779, 1137)) > (0))) goto event_1516_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1516_14_end: ;
}
void Frames::event_func_3340()
{
    // event 1520_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1)) goto event_1520_14_end;
        if (not_always_1520_14 > loop_count) {
            not_always_1520_14 = loop_count + 2;
            goto event_1520_14_end;
        }
        not_always_1520_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_13();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {}
    }
    event_1520_14_end: ;
}
void Frames::event_func_3341()
{
    // event 1522_14
    {
        if (!(group_main_engine_1)) goto event_1522_14_end;
        if (!((global_values->get(4)) >= (10))) goto event_1522_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1522_14_end: ;
}
void Frames::event_func_3342()
{
    // event 1523_14
    {
        if (!(group_main_engine_1)) goto event_1523_14_end;
        if (!(((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.is_on(0))) goto event_1523_14_end;
        ((TextBlitter*)get_instance(locationname_25_instances))->set_text(left_string(((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.get(0), ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.get(0)));
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->values.add(0, 1);
        ((TextBlitter*)get_instance(locationname_25_instances))->set_visible(true);
    }
    event_1523_14_end: ;
}
