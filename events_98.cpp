#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8089()
{
    // event 1674_32
    {
        if (!(group_main_engine_1)) goto event_1674_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (39))) goto event_1674_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1674_32_end: ;
}
void Frames::event_func_8090()
{
    // event 1675_32
    {
        if (!(group_main_engine_1)) goto event_1675_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto event_1675_32_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->move_front();
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1675_32_end: ;
}
void Frames::event_func_8091()
{
    // event 1676_32
    {
        if (!(group_main_engine_1)) goto event_1676_32_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto event_1676_32_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->move_front();
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1676_32_end: ;
}
void Frames::event_func_8092()
{
    // event 1678_32
    {
        if (!(group_main_engine_1)) goto event_1678_32_end;
        keyboard_1955_instances.clear_selection();
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1678_32_end: ;
}
void Frames::event_func_8093()
{
    // event 1679_32
    {
        if (!(group_main_engine_1)) goto event_1679_32_end;
        playersensorbottombig_414_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, keyboard_1955_instances)) goto event_1679_32_end;
        FrameObject * single_instance_1679_32_0; single_instance_1679_32_0 = pick_random(keyboard_1955_instances);
        if (single_instance_1679_32_0 == NULL) goto event_1679_32_end;
        ((Active*)((Active*)single_instance_1679_32_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1679_32_0))->alterables->values.set(1, 0);
    }
    event_1679_32_end: ;
}
void Frames::event_func_8094()
{
    // event 1680_32
    {
        if (!(group_main_engine_1)) goto event_1680_32_end;
        enemyroller_1958_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        if (!check_overlap(enemyroller_1958_instances, keyboard_1955_instances)) goto event_1680_32_end;
        FrameObject * single_instance_1680_32_0; single_instance_1680_32_0 = pick_random(keyboard_1955_instances);
        if (single_instance_1680_32_0 == NULL) goto event_1680_32_end;
        ((Active*)((Active*)single_instance_1680_32_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1680_32_0))->alterables->values.set(1, 0);
    }
    event_1680_32_end: ;
}
void Frames::event_func_8095()
{
    // event 1681_32
    {
        if (!(group_main_engine_1)) goto event_1681_32_end;
        keyboard_1955_instances.clear_selection();
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!keyboard_1955_instances.has_selection()) goto event_1681_32_end;
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1681_32_0; single_instance_1681_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(keyboard_1955_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1681_32_0 == NULL)
                    single_instance_1681_32_0 = new_obj;
            }
        }
        if (single_instance_1681_32_0 == NULL) {
            single_instance_1681_32_0 = add_object(create_effectsheart_324(0, 0), 0);
            single_instance_1681_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1681_32_0))->force_animation(7);
        ((Active*)((Active*)single_instance_1681_32_0))->force_frame(randrange_event(3));
        ((Active*)((Active*)single_instance_1681_32_0))->alterables->values.set(0, ((Active*)single_instance_1681_32_0)->get_x());
        ((Active*)((Active*)single_instance_1681_32_0))->restore_frame();
        {
            if (loops == NULL) goto dynamic_1681_32_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_p_160+number_to_string(((Active*)get_single(keyboard_1955_instances, default_active_instance))->alterables->values.get(0)));
            if (dyn_it == (*loops).end()) goto dynamic_1681_32_1_end;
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
        dynamic_1681_32_1_end: ;
        // {}
        // {(1955, 2): 'keyboard_1955_instances'}
    }
    event_1681_32_end: ;
}
void Frames::event_func_8096()
{
    // event 1690_32
    {
        if (!(group_main_engine_1)) goto event_1690_32_end;
        keyboard_1955_instances.clear_selection();
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!keyboard_1955_instances.has_selection()) goto event_1690_32_end;
        if (!check_not_overlap(keyboard_1955_instances, playersensorbottombig_414_instances)) goto event_1690_32_end;
        if (!check_not_overlap(keyboard_1955_instances, enemyroller_1958_instances)) goto event_1690_32_end;
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1690_32_end: ;
}
void Frames::event_func_8097()
{
    // event 1691_32
    {
        if (!(group_main_engine_1)) goto event_1691_32_end;
        keyboard_1955_instances.clear_selection();
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!keyboard_1955_instances.has_selection()) goto event_1691_32_end;
        for (ObjectIterator it(keyboard_1955_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1691_32_end: ;
}
void Frames::event_func_8098()
{
    // event 1692_32
    bool or_result_1692_32 = false;
    bool or_temp_result_1692_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_0_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_0_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_0 = true;
    }
    or_event_1692_32_0_end: ;
    discolight_1959_instances.clear_saved_selection();
    if (or_temp_result_1692_32_0) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_1_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_1_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_1 = true;
    }
    or_event_1692_32_1_end: ;
    if (or_temp_result_1692_32_1) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_2_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_2_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_2 = true;
    }
    or_event_1692_32_2_end: ;
    if (or_temp_result_1692_32_2) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_3_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_3_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_3 = true;
    }
    or_event_1692_32_3_end: ;
    if (or_temp_result_1692_32_3) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_4_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_4_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_4 = true;
    }
    or_event_1692_32_4_end: ;
    if (or_temp_result_1692_32_4) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_5_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_5_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_5 = true;
    }
    or_event_1692_32_5_end: ;
    if (or_temp_result_1692_32_5) {
        discolight_1959_instances.save_selection();
    }
    // event 1692_32
    bool or_temp_result_1692_32_6 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1692_32_6_end;
        discolight_1959_instances.clear_selection();
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (8))) { it.deselect(); continue; }
        }
        if (!discolight_1959_instances.has_selection()) goto or_event_1692_32_6_end;
        or_result_1692_32 = true;
        or_temp_result_1692_32_6 = true;
        or_event_1692_32_6_end: ;
        if (or_temp_result_1692_32_6) {
            discolight_1959_instances.save_selection();
        }
        if (!or_result_1692_32) goto or_final_or_event_1692_32_6_end;
        discolight_1959_instances.empty_selection();
        if (or_temp_result_1692_32_0 || or_temp_result_1692_32_1 || or_temp_result_1692_32_2 || or_temp_result_1692_32_3 || or_temp_result_1692_32_4 || or_temp_result_1692_32_5 || or_temp_result_1692_32_6) {
            discolight_1959_instances.restore_selection();
        }
        for (ObjectIterator it(discolight_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1692_32_6_end: ;
}
void Frames::event_func_8099()
{
    // event 1693_32
    {
        if (!(group_main_engine_1)) goto event_1693_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(2)) > (0))) goto event_1693_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(1, 0);
    }
    event_1693_32_end: ;
}
void Frames::event_func_8100()
{
    // event 1694_32
    {
        if (!(group_main_engine_1)) goto event_1694_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(1)) == (7))) goto event_1694_32_end;
        if (once_condition_1694_32) goto event_1694_32_end;
        once_condition_1694_32 = true;
        FrameObject * single_instance_1694_32_0; single_instance_1694_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1694_32_0 == NULL)
                    single_instance_1694_32_0 = new_obj;
            }
        }
        if (single_instance_1694_32_0 == NULL) {
            single_instance_1694_32_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1694_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1694_32_0))->force_frame(8);
    }
    event_1694_32_end: ;
}
void Frames::event_func_8101()
{
    // event 1695_32
    {
        if (!(group_main_engine_1)) goto event_1695_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(1)) == (7))) goto event_1695_32_end;
        if (once_condition_1695_32) goto event_1695_32_end;
        once_condition_1695_32 = true;
        media.play_id(SOUND_APPLAUSE_2_428, -1, 1);
        FrameObject * single_instance_1695_32_0; single_instance_1695_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1695_32_0 == NULL)
                    single_instance_1695_32_0 = new_obj;
            }
        }
        if (single_instance_1695_32_0 == NULL) {
            single_instance_1695_32_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1695_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1695_32_0))->force_frame(1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 41)), 2, 41);
    }
    event_1695_32_end: ;
}
void Frames::event_func_8102()
{
    // event 1701_32
    {
        if (!(group_main_engine_1)) goto event_1701_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7)) != (180))) goto event_1701_32_end;
        enemycoil_1770_instances.clear_selection();
        enemycoilflip_1771_instances.clear_selection();
        if (!check_overlap(enemycoil_1770_instances, enemycoilflip_1771_instances)) goto event_1701_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(7, 180);
        for (ObjectIterator it(enemycoilflip_1771_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1701_32_end: ;
}
void Frames::event_func_8103()
{
    // event 1702_32
    {
        if (!(group_main_engine_1)) goto event_1702_32_end;
        if (((Active*)get_instance(enemycoil_1770_instances))->is_near_border(-100)) goto event_1702_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(4)) <= (0))) goto event_1702_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(6)) == (1))) goto event_1702_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.add(3, -4);
    }
    event_1702_32_end: ;
}
void Frames::event_func_8104()
{
    // event 1703_32
    {
        if (!(group_main_engine_1)) goto event_1703_32_end;
        if (((Active*)get_instance(enemycoil_1770_instances))->is_near_border(-100)) goto event_1703_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(4)) <= (0))) goto event_1703_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(6)) == (-1))) goto event_1703_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.add(3, 4);
    }
    event_1703_32_end: ;
}
void Frames::event_func_8105()
{
    // event 1704_32
    {
        if (!(group_main_engine_1)) goto event_1704_32_end;
        if (((Active*)get_instance(enemycoil_1770_instances))->is_near_border(-100)) goto event_1704_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) == (0))) goto event_1704_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_off(1))) goto event_1704_32_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_1704_32_end: ;
}
void Frames::event_func_8106()
{
    // event 1705_32
    {
        if (!(group_main_engine_1)) goto event_1705_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) == (0))) goto event_1705_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_off(1))) goto event_1705_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)) != (0))) goto event_1705_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(5, (((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)+1)%MathHelper()%2);
    }
    event_1705_32_end: ;
}
void Frames::event_func_8107()
{
    // event 1706_32
    {
        if (!(group_main_engine_1)) goto event_1706_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) == (0))) goto event_1706_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_off(1))) goto event_1706_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)) == (0))) goto event_1706_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(5, (((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)+1)%MathHelper()%2);
    }
    event_1706_32_end: ;
}
void Frames::event_func_8108()
{
    // event 1707_32
    {
        if (!(group_main_engine_1)) goto event_1707_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)) != (0))) goto event_1707_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(4, get_max(0, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(4)-1));
    }
    event_1707_32_end: ;
}
void Frames::event_func_8109()
{
    // event 1708_32
    {
        if (!(group_main_engine_1)) goto event_1708_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5)) == (0))) goto event_1708_32_end;
        if (((Active*)get_instance(enemycoil_1770_instances))->is_near_border(-100)) goto event_1708_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(4, get_max(0, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(4)-1));
    }
    event_1708_32_end: ;
}
void Frames::event_func_8110()
{
    // event 1715_32
    {
        if (!(group_main_engine_1)) goto event_1715_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) != (0))) goto event_1715_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_on(1))) goto event_1715_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.disable(1);
    }
    event_1715_32_end: ;
}
void Frames::event_func_8111()
{
    // event 1716_32
    {
        if (!(group_main_engine_1)) goto event_1716_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) > (60))) goto event_1716_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.sub(3, 120);
        ((Active*)get_instance(enemycoil_1770_instances))->set_x(((Active*)get_instance(enemycoil_1770_instances))->get_x()-cos_deg(((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7))*75);
        ((Active*)get_instance(enemycoil_1770_instances))->set_y(((Active*)get_instance(enemycoil_1770_instances))->get_y()-sin_deg(((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7))*-75);
    }
    event_1716_32_end: ;
}
void Frames::event_func_8112()
{
    // event 1717_32
    {
        if (!(group_main_engine_1)) goto event_1717_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)) < (-60))) goto event_1717_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.add(3, 120);
        ((Active*)get_instance(enemycoil_1770_instances))->set_x(((Active*)get_instance(enemycoil_1770_instances))->get_x()+cos_deg(((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7))*75);
        ((Active*)get_instance(enemycoil_1770_instances))->set_y(((Active*)get_instance(enemycoil_1770_instances))->get_y()+sin_deg(((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7))*-75);
    }
    event_1717_32_end: ;
}
void Frames::event_func_8113()
{
    // event 1718_32
    {
        if (!(group_main_engine_1)) goto event_1718_32_end;
        enemycoil_1770_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemycoil_1770_instances, enemylimiter_367_instances)) goto event_1718_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_off(2))) goto event_1718_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(6, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(6)*-1);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.enable(2);
    }
    event_1718_32_end: ;
}
void Frames::event_func_8114()
{
    // event 1719_32
    {
        if (!(group_main_engine_1)) goto event_1719_32_end;
        if (!(((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.is_on(2))) goto event_1719_32_end;
        enemycoil_1770_instances.clear_selection();
        if (!check_not_overlap(enemycoil_1770_instances, enemylimiter_367_instances)) goto event_1719_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.disable(2);
    }
    event_1719_32_end: ;
}
void Frames::event_func_8115()
{
    // event 1720_32
    {
        if (!(group_main_engine_1)) goto event_1720_32_end;
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)*2);
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)*2);
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1720_32_end: ;
}
void Frames::event_func_8116()
{
    // event 1721_32
    {
        if (!(group_main_engine_1)) goto event_1721_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(3)) >= (0))) goto event_1721_32_end;
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(3)*0.5);
    }
    event_1721_32_end: ;
}
void Frames::event_func_8117()
{
    // event 1722_32
    {
        if (!(group_main_engine_1)) goto event_1722_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(3)) < (0))) goto event_1722_32_end;
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(3)*1.5);
    }
    event_1722_32_end: ;
}
void Frames::event_func_8118()
{
    // event 1723_32
    {
        if (!(group_main_engine_1)) goto event_1723_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(3)) >= (0))) goto event_1723_32_end;
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(3)*1.5);
    }
    event_1723_32_end: ;
}
void Frames::event_func_8119()
{
    // event 1724_32
    {
        if (!(group_main_engine_1)) goto event_1724_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(3)) < (0))) goto event_1724_32_end;
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(3)*0.5);
    }
    event_1724_32_end: ;
}
void Frames::event_func_8120()
{
    // event 1725_32
    {
        if (!(group_main_engine_1)) goto event_1725_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->set_angle(((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(3)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->set_angle(get_max(get_min(45, ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(0)), -90)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->set_angle(get_max(get_min(0, ((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.get(0)), -120)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->set_angle(get_min(get_max(-45, ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(0)), 90)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->set_angle(get_min(get_max(0, ((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.get(0)), 120)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7), 0);
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(7));
        }
    }
    event_1725_32_end: ;
}
void Frames::event_func_8121()
{
    // event 1726_32
    {
        if (!(group_main_engine_1)) goto event_1726_32_end;
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances));
            if (parent == NULL) goto pos_end_1726_32_0;
            ((Active*)get_instance(enemycoilpiece1_1766_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1726_32_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances));
            if (parent == NULL) goto pos_end_1726_32_1;
            ((Active*)get_instance(enemycoilpiece2_1768_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1726_32_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances));
            if (parent == NULL) goto pos_end_1726_32_2;
            ((Active*)get_instance(enemycoilpiece3_1767_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1726_32_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances));
            if (parent == NULL) goto pos_end_1726_32_3;
            ((Active*)get_instance(enemycoilpiece4_1769_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1726_32_3: ;
        }
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0));
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances))->alterables->flags.get(1)+((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemycoil_1770_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemycoil_1770_instances))->get_action_y());
        }
    }
    event_1726_32_end: ;
}
void Frames::event_func_8122()
{
    // event 1729_32
    bool or_result_1729_32 = false;
    bool or_temp_result_1729_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1729_32_0_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1729_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1797_instances, qualifier_7)) goto or_event_1729_32_0_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1729_32_0_end;
        or_result_1729_32 = true;
        or_temp_result_1729_32_0 = true;
    }
    or_event_1729_32_0_end: ;
    qualifier_7.clear_saved_selection();
    enemycoilhead_1797_instances.clear_saved_selection();
    if (or_temp_result_1729_32_0) {
        qualifier_7.save_selection();
        enemycoilhead_1797_instances.save_selection();
    }
    // event 1729_32
    bool or_temp_result_1729_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1729_32_1_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1729_32_1_end;
        or_result_1729_32 = true;
        or_temp_result_1729_32_1 = true;
        or_event_1729_32_1_end: ;
        if (or_temp_result_1729_32_1) {
            enemycoilhead_1797_instances.save_selection();
        }
        if (!or_result_1729_32) goto or_final_or_event_1729_32_1_end;
        enemycoilhead_1797_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1729_32_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1729_32_0 || or_temp_result_1729_32_1) {
            enemycoilhead_1797_instances.restore_selection();
        }
        FrameObject * single_instance_1729_32_0; single_instance_1729_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_32_0 == NULL)
                    single_instance_1729_32_0 = new_obj;
            }
        }
        if (single_instance_1729_32_0 == NULL) {
            single_instance_1729_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1729_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_32_0))->set_direction(2);
        FrameObject * single_instance_1729_32_1; single_instance_1729_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_32_1 == NULL)
                    single_instance_1729_32_1 = new_obj;
            }
        }
        if (single_instance_1729_32_1 == NULL) {
            single_instance_1729_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1729_32_1->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (1797, 2): 'enemycoilhead_1797_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1729_32_1_end: ;
}
void Frames::event_func_8123()
{
    // event 1732_32
    {
        if (!(group_main_engine_1)) goto event_1732_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.get(1)) <= (0))) goto event_1732_32_end;
        if (!(((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->flags.is_off(0))) goto event_1732_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.get(0)) > (0))) goto event_1732_32_end;
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->set_visible(false);
    }
    event_1732_32_end: ;
}
void Frames::event_func_8124()
{
    // event 1733_32
    {
        if (!(group_main_engine_1)) goto event_1733_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.get(1)) <= (0))) goto event_1733_32_end;
        if (!(((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->flags.is_off(0))) goto event_1733_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.get(0)) > (0))) goto event_1733_32_end;
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->set_visible(false);
    }
    event_1733_32_end: ;
}
void Frames::event_func_8125()
{
    // event 1734_32
    {
        if (!(group_main_engine_1)) goto event_1734_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->values.get(1)) <= (0))) goto event_1734_32_end;
        if (!(((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->flags.is_off(0))) goto event_1734_32_end;
        ((Active*)get_instance(enemycoilpiece2_1768_instances))->alterables->flags.enable(0);
    }
    event_1734_32_end: ;
}
void Frames::event_func_8126()
{
    // event 1735_32
    {
        if (!(group_main_engine_1)) goto event_1735_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->values.get(1)) <= (0))) goto event_1735_32_end;
        if (!(((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->flags.is_off(0))) goto event_1735_32_end;
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(enemycoilpiece1_1766_instances))->set_visible(false);
    }
    event_1735_32_end: ;
}
void Frames::event_func_8127()
{
    // event 1736_32
    {
        if (!(group_main_engine_1)) goto event_1736_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->values.get(1)) <= (0))) goto event_1736_32_end;
        if (!(((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->flags.is_off(0))) goto event_1736_32_end;
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(enemycoilpiece3_1767_instances))->set_visible(false);
    }
    event_1736_32_end: ;
}
void Frames::event_func_8128()
{
    // event 1737_32
    {
        if (!(group_main_engine_1)) goto event_1737_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->values.get(1)) <= (0))) goto event_1737_32_end;
        if (!(((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->flags.is_off(0))) goto event_1737_32_end;
        ((Active*)get_instance(enemycoilpiece4_1769_instances))->alterables->flags.enable(0);
    }
    event_1737_32_end: ;
}
void Frames::event_func_8129()
{
    // event 1738_32
    {
        if (!(group_main_engine_1)) goto event_1738_32_end;
        if (!((((Active*)get_instance(enemycoil_1770_instances))->alterables->values.get(0)) <= (0))) goto event_1738_32_end;
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(enemycoil_1770_instances))->alterables->values.set(4, 99);
    }
    event_1738_32_end: ;
}
void Frames::event_func_8130()
{
    // event 1740_32
    {
        if (!(group_main_engine_1)) goto event_1740_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1740_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1740_32_end: ;
}
void Frames::event_func_8131()
{
    // event 1741_32
    {
        if (!(group_main_engine_1)) goto event_1741_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1741_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y())) goto event_1741_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1741_32_end: ;
}
void Frames::event_func_8132()
{
    // event 1742_32
    {
        if (!(group_main_engine_1)) goto event_1742_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1742_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y())) goto event_1742_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1742_32_end: ;
}
void Frames::event_func_8133()
{
    // event 1743_32
    {
        if (!(group_main_engine_1)) goto event_1743_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1743_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.set(9, 99);
        }
    }
    event_1743_32_end: ;
}
void Frames::event_func_8134()
{
    // event 1744_32
    {
        if (!(group_main_engine_1)) goto event_1744_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1744_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1744_32_end: ;
}
void Frames::event_func_8135()
{
    // event 1745_32
    {
        if (!(group_main_engine_1)) goto event_1745_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1745_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, -5));
        }
    }
    event_1745_32_end: ;
}
void Frames::event_func_8136()
{
    // event 1746_32
    {
        if (!(group_main_engine_1)) goto event_1746_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1746_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 5));
        }
    }
    event_1746_32_end: ;
}
void Frames::event_func_8137()
{
    // event 1747_32
    {
        if (!(group_main_engine_1)) goto event_1747_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1747_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, randrange_event(50));
            ((Active*)*it)->alterables->values.set(11, -1);
        }
    }
    event_1747_32_end: ;
}
void Frames::event_func_8138()
{
    // event 1748_32
    {
        if (!(group_main_engine_1)) goto event_1748_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1748_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, randrange_event(50));
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1748_32_end: ;
}
void Frames::event_func_8139()
{
    // event 1749_32
    {
        if (!(group_main_engine_1)) goto event_1749_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1749_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1749_32_end: ;
}
void Frames::event_func_8140()
{
    // event 1750_32
    {
        if (!(group_main_engine_1)) goto event_1750_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1750_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1750_32_end: ;
}
void Frames::event_func_8141()
{
    // event 1751_32
    {
        if (!(group_main_engine_1)) goto event_1751_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (10))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1751_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_1751_32_end: ;
}
void Frames::event_func_8142()
{
    // event 1752_32
    {
        if (!(group_main_engine_1)) goto event_1752_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1752_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1752_32_end: ;
}
void Frames::event_func_8143()
{
    // event 1753_32
    {
        if (!(group_main_engine_1)) goto event_1753_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1753_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(6, -6);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1753_32_end: ;
}
void Frames::event_func_8144()
{
    // event 1754_32
    {
        if (!(group_main_engine_1)) goto event_1754_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1754_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
        }
    }
    event_1754_32_end: ;
}
void Frames::event_func_8145()
{
    // event 1755_32
    {
        if (!(group_main_engine_1)) goto event_1755_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1755_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_box_index(3)+1)) goto event_1755_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1755_32_end: ;
}
void Frames::event_func_8146()
{
    // event 1756_32
    {
        if (!(group_main_engine_1)) goto event_1756_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1756_32_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1756_32_0; single_instance_1756_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1756_32_0 == NULL)
                    single_instance_1756_32_0 = new_obj;
            }
        }
        if (single_instance_1756_32_0 == NULL) {
            single_instance_1756_32_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1756_32_0->destroy();
        }
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1756_32_0))->set_direction(24);
        ((Active*)((Active*)single_instance_1756_32_0))->get_movement()->set_speed(50);
    }
    event_1756_32_end: ;
}
void Frames::event_func_8147()
{
    // event 1757_32
    {
        if (!(group_main_engine_1)) goto event_1757_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1757_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y()-12))) goto event_1757_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1757_32_end: ;
}
void Frames::event_func_8148()
{
    // event 1758_32
    {
        if (!(group_main_engine_1)) goto event_1758_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1758_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_box_index(3)+1))) goto event_1758_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->values.set(10, -30-randrange_event(30));
        }
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 99);
        }
    }
    event_1758_32_end: ;
}
void Frames::event_func_8149()
{
    // event 1759_32
    {
        if (!(group_main_engine_1)) goto event_1759_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1759_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_box_index(3)))) goto event_1759_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1759_32_end: ;
}
void Frames::event_func_8150()
{
    // event 1761_32
    bool or_result_1761_32 = false;
    bool or_temp_result_1761_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_32_0_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto or_event_1761_32_0_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x()+12, ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y()))) goto or_event_1761_32_0_end;
        if (test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x()-12, ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y())) goto or_event_1761_32_0_end;
        or_result_1761_32 = true;
        or_temp_result_1761_32_0 = true;
    }
    or_event_1761_32_0_end: ;
    enemyroller_1958_instances.clear_saved_selection();
    if (or_temp_result_1761_32_0) {
        enemyroller_1958_instances.save_selection();
    }
    // event 1761_32
    bool or_temp_result_1761_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_32_1_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto or_event_1761_32_1_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x()-12, ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y()))) goto or_event_1761_32_1_end;
        if (test_obstacle(((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_x()+12, ((Active*)get_single(enemyroller_1958_instances, default_active_instance))->get_y())) goto or_event_1761_32_1_end;
        or_result_1761_32 = true;
        or_temp_result_1761_32_1 = true;
        or_event_1761_32_1_end: ;
        if (or_temp_result_1761_32_1) {
            enemyroller_1958_instances.save_selection();
        }
        if (!or_result_1761_32) goto or_final_or_event_1761_32_1_end;
        enemyroller_1958_instances.empty_selection();
        if (or_temp_result_1761_32_0 || or_temp_result_1761_32_1) {
            enemyroller_1958_instances.restore_selection();
        }
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
        }
    }
    or_final_or_event_1761_32_1_end: ;
}
void Frames::event_func_8151()
{
    // event 1762_32
    {
        if (!(group_main_engine_1)) goto event_1762_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1762_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1762_32_end: ;
}
void Frames::event_func_8152()
{
    // event 1763_32
    {
        if (!(group_main_engine_1)) goto event_1763_32_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1763_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1763_32_end: ;
}
void Frames::event_func_8153()
{
    // event 1764_32
    bool or_result_1764_32 = false;
    bool or_temp_result_1764_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1764_32_0_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto or_event_1764_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyroller_1958_instances, qualifier_7)) goto or_event_1764_32_0_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto or_event_1764_32_0_end;
        or_result_1764_32 = true;
        or_temp_result_1764_32_0 = true;
    }
    or_event_1764_32_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyroller_1958_instances.clear_saved_selection();
    if (or_temp_result_1764_32_0) {
        qualifier_7.save_selection();
        enemyroller_1958_instances.save_selection();
    }
    // event 1764_32
    bool or_temp_result_1764_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1764_32_1_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto or_event_1764_32_1_end;
        or_result_1764_32 = true;
        or_temp_result_1764_32_1 = true;
        or_event_1764_32_1_end: ;
        if (or_temp_result_1764_32_1) {
            enemyroller_1958_instances.save_selection();
        }
        if (!or_result_1764_32) goto or_final_or_event_1764_32_1_end;
        enemyroller_1958_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1764_32_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1764_32_0 || or_temp_result_1764_32_1) {
            enemyroller_1958_instances.restore_selection();
        }
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1764_32_0; single_instance_1764_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_32_0 == NULL)
                    single_instance_1764_32_0 = new_obj;
            }
        }
        if (single_instance_1764_32_0 == NULL) {
            single_instance_1764_32_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1764_32_0->destroy();
        }
        FrameObject * single_instance_1764_32_1; single_instance_1764_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_32_1 == NULL)
                    single_instance_1764_32_1 = new_obj;
            }
        }
        if (single_instance_1764_32_1 == NULL) {
            single_instance_1764_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1764_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1764_32_1_end: ;
}
void Frames::event_func_8154()
{
    // event 1766_32
    {
        if (!(group_main_engine_1)) goto event_1766_32_end;
        enemydusterarm2_1953_instances.clear_selection();
        for (ObjectIterator it(enemydusterarm2_1953_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyduster_1973_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1766_32_0: ;
        }
        enemydusterarm1_1954_instances.clear_selection();
        for (ObjectIterator it(enemydusterarm1_1954_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemydusterarm2_1953_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1766_32_1: ;
        }
        enemydustermouth_1972_instances.clear_selection();
        for (ObjectIterator it(enemydustermouth_1972_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemydusterarm1_1954_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_32_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1766_32_2: ;
        }
        for (ObjectIterator it(enemydusterarm2_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(enemyduster_1973_instances, it.current_index, default_active_instance))->alterables->values.get(3))*20-20, 0);
        }
        for (ObjectIterator it(enemydusterarm1_1954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(enemyduster_1973_instances, it.current_index, default_active_instance))->alterables->values.get(3))*-20+20, 0);
        }
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
        }
        for (ObjectIterator it(enemydusterarm2_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_1973_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemydusterarm1_1954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_1973_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemydustermouth_1972_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_1973_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyduster_1973_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->flags.get(6));
        }
    }
    event_1766_32_end: ;
}
void Frames::event_func_8155()
{
    // event 1767_32
    {
        if (!(group_main_engine_1)) goto event_1767_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1767_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(3)*0.5)*3);
        }
    }
    event_1767_32_end: ;
}
void Frames::event_func_8156()
{
    // event 1768_32
    {
        if (!(group_main_engine_1)) goto event_1768_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1768_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, sin_deg(((Active*)*it)->alterables->values.get(3)*0.5)*3);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+355)%MathHelper()%360);
        }
    }
    event_1768_32_end: ;
}
void Frames::event_func_8157()
{
    // event 1769_32
    {
        if (!(group_main_engine_1)) goto event_1769_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1769_32_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyduster_1973_instances, enemylimiter_367_instances)) goto event_1769_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1769_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1769_32_end: ;
}
void Frames::event_func_8158()
{
    // event 1770_32
    {
        if (!(group_main_engine_1)) goto event_1770_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1770_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(6, 100);
        }
    }
    event_1770_32_end: ;
}
void Frames::event_func_8159()
{
    // event 1771_32
    {
        if (!(group_main_engine_1)) goto event_1771_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1771_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1771_32_end: ;
}
void Frames::event_func_8160()
{
    // event 1772_32
    {
        if (!(group_main_engine_1)) goto event_1772_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1772_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1772_32_0; single_instance_1772_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_1973_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_32_0 == NULL)
                    single_instance_1772_32_0 = new_obj;
            }
        }
        if (single_instance_1772_32_0 == NULL) {
            single_instance_1772_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1772_32_0->destroy();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1772_32_1; single_instance_1772_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_1973_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1772_32_1 == NULL)
                    single_instance_1772_32_1 = new_obj;
            }
        }
        if (single_instance_1772_32_1 == NULL) {
            single_instance_1772_32_1 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1772_32_1->destroy();
        }
        ((Active*)((Active*)single_instance_1772_32_1))->force_frame(2);
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1772_32_end: ;
}
void Frames::event_func_8161()
{
    // event 1773_32
    {
        if (!(group_main_engine_1)) goto event_1773_32_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1773_32_end;
        enemyduster_1973_instances.clear_selection();
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyduster_1973_instances.has_selection()) goto event_1773_32_end;
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        FrameObject * single_instance_1773_32_0; single_instance_1773_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_1973_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1773_32_0 == NULL)
                    single_instance_1773_32_0 = new_obj;
            }
        }
        if (single_instance_1773_32_0 == NULL) {
            single_instance_1773_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1773_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1773_32_0))->set_x(((Active*)single_instance_1773_32_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1773_32_0))->set_y(((Active*)single_instance_1773_32_0)->get_y()-8+randrange_event(17));
    }
    event_1773_32_end: ;
}
void Frames::event_func_8162()
{
    // event 1774_32
    {
        if (!(group_main_engine_1)) goto event_1774_32_end;
        enemydustermouth_1972_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemydustermouth_1972_instances, qualifier_20)) goto event_1774_32_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1774_32_end;
        FrameObject * single_instance_1774_32_0; single_instance_1774_32_0 = pick_random(qualifier_20);
        if (single_instance_1774_32_0 == NULL) goto event_1774_32_end;
        ((Active*)((Active*)single_instance_1774_32_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1774_32_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1774_32_0))->alterables->values.set(24, 0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1774_32_0))->alterables->values.sub(0, 3);
        {
            ((Active*)single_instance_1774_32_0)->set_shader(Render::INVERT);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1774_32_end: ;
}
void Frames::event_func_8163()
{
    // event 1775_32
    {
        if (!(group_main_engine_1)) goto event_1775_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1775_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1775_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1775_32_end;
        playercharactersensor_400_instances.clear_selection();
        enemydustermouth_1972_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, enemydustermouth_1972_instances)) goto event_1775_32_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_single(enemydustermouth_1972_instances, default_active_instance))->get_x()+8))) goto event_1775_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1775_32_end: ;
}
void Frames::event_func_8164()
{
    // event 1785_32
    {
        if (!(group_main_engine_1)) goto event_1785_32_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1785_32_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1785_32_0; single_instance_1785_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_32_0 == NULL)
                    single_instance_1785_32_0 = new_obj;
            }
        }
        if (single_instance_1785_32_0 == NULL) {
            single_instance_1785_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1785_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_32_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1785_32_0))->alterables->values.set(1, -3);
        FrameObject * single_instance_1785_32_1; single_instance_1785_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1785_32_1 == NULL)
                    single_instance_1785_32_1 = new_obj;
            }
        }
        if (single_instance_1785_32_1 == NULL) {
            single_instance_1785_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1785_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1835, 2): 'enemyflarecannon_1835_instances'}
    }
    event_1785_32_end: ;
}
void Frames::event_func_8165()
{
    // event 1819_32
    bool or_result_1819_32 = false;
    bool or_temp_result_1819_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1819_32_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1819_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1819_32_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1819_32_0_end;
        or_result_1819_32 = true;
        or_temp_result_1819_32_0 = true;
    }
    or_event_1819_32_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1819_32_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1819_32
    bool or_temp_result_1819_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1819_32_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1819_32_1_end;
        or_result_1819_32 = true;
        or_temp_result_1819_32_1 = true;
        or_event_1819_32_1_end: ;
        if (or_temp_result_1819_32_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1819_32) goto or_final_or_event_1819_32_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1819_32_0 || or_temp_result_1819_32_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1819_32_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1819_32_0; single_instance_1819_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1819_32_0 == NULL)
                    single_instance_1819_32_0 = new_obj;
            }
        }
        if (single_instance_1819_32_0 == NULL) {
            single_instance_1819_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1819_32_0->destroy();
        }
        FrameObject * single_instance_1819_32_1; single_instance_1819_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1819_32_1 == NULL)
                    single_instance_1819_32_1 = new_obj;
            }
        }
        if (single_instance_1819_32_1 == NULL) {
            single_instance_1819_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1819_32_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1819_32_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1819_32_1_end: ;
}
void Frames::event_func_8166()
{
    // event 1828_32
    {
        if (!(group_main_engine_1)) goto event_1828_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1828_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(6))*40);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+2)%MathHelper()%360);
        }
    }
    event_1828_32_end: ;
}
void Frames::event_func_8167()
{
    // event 1829_32
    {
        if (!(group_main_engine_1)) goto event_1829_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1829_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1829_32_end: ;
}
void Frames::event_func_8168()
{
    // event 1830_32
    {
        if (!(group_main_engine_1)) goto event_1830_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1830_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1830_32_end: ;
}
void Frames::event_func_8169()
{
    // event 1831_32
    {
        if (!(group_main_engine_1)) goto event_1831_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1831_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1831_32_end: ;
}
void Frames::event_func_8170()
{
    // event 1832_32
    {
        if (!(group_main_engine_1)) goto event_1832_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1832_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -90);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1832_32_end: ;
}
void Frames::event_func_8171()
{
    // event 1833_32
    {
        if (!(group_main_engine_1)) goto event_1833_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1833_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 6);
        }
        media.play_id(SOUND_ENEMY_GHETTOBLAST_231, -1, 1);
    }
    event_1833_32_end: ;
}
void Frames::event_func_8172()
{
    // event 1834_32
    {
        if (!(group_main_engine_1)) goto event_1834_32_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1834_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1834_32_end;
        FrameObject * single_instance_1834_32_0; single_instance_1834_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysoundwave_1900(parent->x + 0, parent->y + -18), parent->layer);
                if (single_instance_1834_32_0 == NULL)
                    single_instance_1834_32_0 = new_obj;
            }
        }
        if (single_instance_1834_32_0 == NULL) {
            single_instance_1834_32_0 = add_object(create_enemysoundwave_1900(0, 0), 0);
            single_instance_1834_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1834_32_0))->set_direction(((Active*)get_single(enemyghettoshell_1986_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1834_32_0))->alterables->values.set(1, ((Active*)get_single(enemyghettoshell_1986_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1834_32_end: ;
}
void Frames::event_func_8173()
{
    // event 1835_32
    {
        if (!(group_main_engine_1)) goto event_1835_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1835_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1835_32_end: ;
}
void Frames::event_func_8174()
{
    // event 1836_32
    {
        if (!(group_main_engine_1)) goto event_1836_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1836_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1836_32_end: ;
}
void Frames::event_func_8175()
{
    // event 1837_32
    {
        if (!(group_main_engine_1)) goto event_1837_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1837_32_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1837_32_end;
        FrameObject * single_instance_1837_32_0; single_instance_1837_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1837_32_0 == NULL)
                    single_instance_1837_32_0 = new_obj;
            }
        }
        if (single_instance_1837_32_0 == NULL) {
            single_instance_1837_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1837_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1837_32_0))->set_x(((Active*)single_instance_1837_32_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1837_32_0))->set_y(((Active*)single_instance_1837_32_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1837_32_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1837_32_1_end;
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
        dynamic_1837_32_1_end: ;
        // {}
        // {(1986, 2): 'enemyghettoshell_1986_instances'}
    }
    event_1837_32_end: ;
}
void Frames::event_func_8176()
{
    // event 1838_32
    {
        if (!(group_main_engine_1)) goto event_1838_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1838_32_end;
        FrameObject * single_instance_1838_32_0; single_instance_1838_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1838_32_0 == NULL)
                    single_instance_1838_32_0 = new_obj;
            }
        }
        if (single_instance_1838_32_0 == NULL) {
            single_instance_1838_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1838_32_0->destroy();
        }
        FrameObject * single_instance_1838_32_1; single_instance_1838_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1838_32_1 == NULL)
                    single_instance_1838_32_1 = new_obj;
            }
        }
        if (single_instance_1838_32_1 == NULL) {
            single_instance_1838_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1838_32_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1986, 2): 'enemyghettoshell_1986_instances'}
    }
    event_1838_32_end: ;
}
void Frames::event_func_8177()
{
    // event 1840_32
    {
        if (!(group_main_engine_1)) goto event_1840_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1840_32_end;
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1840_32_end: ;
}
void Frames::event_func_8178()
{
    // event 1841_32
    {
        if (!(group_main_engine_1)) goto event_1841_32_end;
        enemysoundwave_1900_instances.clear_selection();
        for (ObjectIterator it(enemysoundwave_1900_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1)*6);
            ((Active*)*it)->set_scale(0.5+get_min(((Active*)*it)->alterables->values.get(0)*0.1, 0.5));
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1841_32_end: ;
}
void Frames::event_func_8179()
{
    // event 1842_32
    {
        if (!(group_main_engine_1)) goto event_1842_32_end;
        enemysoundwave_1900_instances.clear_selection();
        for (ObjectIterator it(enemysoundwave_1900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (16))) { it.deselect(); continue; }
        }
        if (!enemysoundwave_1900_instances.has_selection()) goto event_1842_32_end;
        for (ObjectIterator it(enemysoundwave_1900_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1842_32_end: ;
}
void Frames::event_func_8180()
{
    // event 1843_32
    {
        if (!(group_main_engine_1)) goto event_1843_32_end;
        enemysoundwave_1900_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemysoundwave_1900_instances, playercharactersensor_400_instances)) goto event_1843_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1843_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1843_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1843_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1843_32_end: ;
}
void Frames::event_func_8181()
{
    // event 1844_32
    {
        if (!(group_main_engine_1)) goto event_1844_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1844_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1844_32_end;
        if (not_always_1844_32 > loop_count) {
            not_always_1844_32 = loop_count + 2;
            goto event_1844_32_end;
        }
        not_always_1844_32 = loop_count + 2;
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
    event_1844_32_end: ;
}
void Frames::event_func_8182()
{
    // event 1853_32
    bool or_result_1853_32 = false;
    bool or_temp_result_1853_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1853_32_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2560, 770, 2784, 834)) > (0))) goto or_event_1853_32_0_end;
        or_result_1853_32 = true;
        or_temp_result_1853_32_0 = true;
    }
    or_event_1853_32_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1853_32_0) {
        player_406_instances.save_selection();
    }
    // event 1853_32
    bool or_temp_result_1853_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1853_32_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3008, 768, 3232, 832)) > (0))) goto or_event_1853_32_1_end;
        or_result_1853_32 = true;
        or_temp_result_1853_32_1 = true;
    }
    or_event_1853_32_1_end: ;
    if (or_temp_result_1853_32_1) {
        player_406_instances.save_selection();
    }
    // event 1853_32
    bool or_temp_result_1853_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1853_32_2_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2815, 1009, 3184, 1073)) > (0))) goto or_event_1853_32_2_end;
        or_result_1853_32 = true;
        or_temp_result_1853_32_2 = true;
        or_event_1853_32_2_end: ;
        if (or_temp_result_1853_32_2) {
            player_406_instances.save_selection();
        }
        if (!or_result_1853_32) goto or_final_or_event_1853_32_2_end;
        player_406_instances.empty_selection();
        if (or_temp_result_1853_32_0 || or_temp_result_1853_32_1 || or_temp_result_1853_32_2) {
            player_406_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_1853_32_2_end: ;
}
void Frames::event_func_8183()
{
    // event 1859_32
    {
        if (!(group_main_engine_1)) goto event_1859_32_end;
        if (!((global_values->get(4)) < (2))) goto event_1859_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7670))) goto event_1859_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7770))) goto event_1859_32_end;
        global_values->set(4, 2);
        global_values->set(5, 7670);
        global_values->set(6, 840);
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
    event_1859_32_end: ;
}
void Frames::event_func_8184()
{
    // event 1861_32
    {
        if (!(group_main_engine_1)) goto event_1861_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->flags.disable(1);
    }
    event_1861_32_end: ;
}
void Frames::event_func_8185()
{
    // event 1862_32
    {
        if (!(group_main_engine_1)) goto event_1862_32_end;
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!objectdiscoball_1970_instances.has_selection()) goto event_1862_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->flags.enable(1);
    }
    event_1862_32_end: ;
}
void Frames::event_func_8186()
{
    // event 1863_32
    {
        if (!(group_main_engine_1)) goto event_1863_32_end;
        if (!(((Active*)get_instance(discolight_1959_instances))->alterables->flags.is_off(1))) goto event_1863_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) > (1))) goto event_1863_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(discolight_1959_instances))->blend_color.set_alpha_coefficient(255-((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)*4);
    }
    event_1863_32_end: ;
}
void Frames::event_func_8187()
{
    // event 1864_32
    {
        if (!(group_main_engine_1)) goto event_1864_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) == (1))) goto event_1864_32_end;
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(discolight_1959_instances))->set_visible(false);
    }
    event_1864_32_end: ;
}
void Frames::event_func_8188()
{
    // event 1865_32
    {
        if (!(group_main_engine_1)) goto event_1865_32_end;
        if (!(((Active*)get_instance(discolight_1959_instances))->alterables->flags.is_on(1))) goto event_1865_32_end;
        if (!((((Active*)get_instance(discolight_1959_instances))->alterables->values.get(0)) == (0))) goto event_1865_32_end;
        ((Active*)get_instance(discolight_1959_instances))->blend_color.set_alpha_coefficient(255);
        ((Active*)get_instance(discolight_1959_instances))->set_visible(true);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.add(0, 1);
    }
    event_1865_32_end: ;
}
