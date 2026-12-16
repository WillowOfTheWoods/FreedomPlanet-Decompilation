#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_uppercut1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_play_music_6_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_go0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_explode3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_13135()
{
    // event 1822_56
    {
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
    }
    event_1822_56_end: ;
}
void Frames::col_0_56()
{
    event_func_13135();
}
void Frames::event_func_13136()
{
    // event 1823_56
    {
        ((Active*)((Active*)col_instance_1))->set_direction(((Active*)col_instance_1)->get_direction()+16);
    }
    event_1823_56_end: ;
}
void Frames::col_18_56()
{
    event_func_13136();
}
void Frames::test_collisions_56()
{
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead3_3139_instances, 1, 1, (EventFunction)&Frames::col_0_56);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead2_3137_instances, 2, 1, (EventFunction)&Frames::col_0_56);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead4_3128_instances, 4, 1, (EventFunction)&Frames::col_0_56);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, enemyiris_1199_instances, 268435456, 1, (EventFunction)&Frames::col_22_24);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead5_3138_instances, 8, 1, (EventFunction)&Frames::col_0_56);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = hazardscanlaserhead2_3137_instances.begin(); it1 != hazardscanlaserhead2_3137_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_56();
    }
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = hazardscanlaserhead4_3128_instances.begin(); it1 != hazardscanlaserhead4_3128_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_56();
    }
    for (it1 = hazardscanlaserhead5_3138_instances.begin(); it1 != hazardscanlaserhead5_3138_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_56();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = hazardscanlaserhead3_3139_instances.begin(); it1 != hazardscanlaserhead3_3139_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_56();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
}
void Frames::event_func_13137()
{
    // event 546_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_56_end;
        FrameObject * single_instance_546_56_0; single_instance_546_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_56_0 == NULL)
                    single_instance_546_56_0 = new_obj;
            }
        }
        if (single_instance_546_56_0 == NULL) {
            single_instance_546_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_56_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_56_end: ;
}
void Frames::event_func_13138()
{
    // event 564_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_56_end;
        FrameObject * single_instance_564_56_0; single_instance_564_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_56_0 == NULL)
                    single_instance_564_56_0 = new_obj;
            }
        }
        if (single_instance_564_56_0 == NULL) {
            single_instance_564_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_56_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_56_end: ;
}
void Frames::event_func_13139()
{
    // event 701_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_56_end;
        FrameObject * single_instance_701_56_0; single_instance_701_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_56_0 == NULL)
                    single_instance_701_56_0 = new_obj;
            }
        }
        if (single_instance_701_56_0 == NULL) {
            single_instance_701_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_56_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_56_end: ;
}
void Frames::event_func_13140()
{
    // event 1525_56
    {
        if (!(group_main_engine_1)) goto event_1525_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1525_56_end;
        hazardscanlaserhead_3136_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead_3136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+sin_deg((global_values->get_int(3)*2)%MathHelper()%360)*-45);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1525_56_end: ;
}
void Frames::event_func_13141()
{
    // event 1526_56
    {
        if (!(group_main_engine_1)) goto event_1526_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1526_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) <= (90))) goto event_1526_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1526_56_end: ;
}
void Frames::event_func_13142()
{
    // event 1527_56
    {
        if (!(group_main_engine_1)) goto event_1527_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1527_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) >= (270))) goto event_1527_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1527_56_end: ;
}
void Frames::event_func_13143()
{
    // event 1528_56
    {
        if (!(group_main_engine_1)) goto event_1528_56_end;
        hazardscanlasersweep_3132_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1528_56_end: ;
}
void Frames::event_func_13144()
{
    // event 1529_56
    {
        if (!(group_main_engine_1)) goto event_1529_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) > (90))) goto event_1529_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) < (270))) goto event_1529_56_end;
        hazardscanlasersweep_3132_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1529_56_end: ;
}
void Frames::event_func_13145()
{
    // event 1530_56
    {
        if (!(group_main_engine_1)) goto event_1530_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        {
            loop_l_running = true;
            int times = int(16);
            loop_l_index = 0;
            while (loop_l_index < times) {
                loop_l_56();
                if (!loop_l_running) break;
                loop_l_index++;
            }
        }
        // {}
        // {(3134, 2): 'hazardscanlaserleft_3134_instances', (3127, 2): 'hazardscanlaserdown_3127_instances', (3132, 2): 'hazardscanlasersweep_3132_instances', (3133, 2): 'hazardscanlaserright_3133_instances', (3135, 2): 'hazardscanlaserup_3135_instances', (32804, 2): 'qualifier_33', (3140, 2): 'hazardscanlaserboss_3140_instances'}
    }
    event_1530_56_end: ;
}
void Frames::event_func_13146()
{
    // event 1537_56
    {
        if (!(group_main_engine_1)) goto event_1537_56_end;
        hazardscanlasersweep_3132_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3132_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead_3136_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_56_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_56_0: ;
        }
        for (ObjectIterator it(hazardscanlasersweep_3132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(hazardscanlaserhead_3136_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
        hazardscanlaserright_3133_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserright_3133_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead2_3137_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_56_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_56_1: ;
        }
        hazardscanlaserleft_3134_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3134_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead3_3139_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_56_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_56_2: ;
        }
        hazardscanlaserup_3135_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3135_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead5_3138_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_56_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_56_3: ;
        }
        hazardscanlaserdown_3127_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3127_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead4_3128_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_56_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_56_4: ;
        }
        // icache destruction
        hazardscanlaserboss_3140_instances.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_action_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_action_y());
        }
    }
    event_1537_56_end: ;
}
void Frames::event_func_13147()
{
    // event 1538_56
    {
        if (!(group_main_engine_1)) goto event_1538_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (frame_left()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (frame_left()+global_values->get(16)+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_top()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (frame_top()+global_values->get(17)+20))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1538_56_end;
        FrameObject * single_instance_1538_56_0; single_instance_1538_56_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_33); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1538_56_0 == NULL)
                    single_instance_1538_56_0 = new_obj;
            }
        }
        if (single_instance_1538_56_0 == NULL) {
            single_instance_1538_56_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1538_56_0->destroy();
        }
    }
    event_1538_56_end: ;
}
void Frames::event_func_13148()
{
    // event 1539_56
    {
        if (!(group_main_engine_1)) goto event_1539_56_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1199_instances.has_selection()) goto event_1539_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(enemyiris_1199_instances, qualifier_33)) goto event_1539_56_end;
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1539_56_end: ;
}
void Frames::event_func_13149()
{
    // event 1540_56
    {
        if (!(group_main_engine_1)) goto event_1540_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1540_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(enemytotematic_3126_instances, qualifier_33)) goto event_1540_56_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1540_56_end: ;
}
void Frames::event_func_13150()
{
    // event 1541_56
    {
        if (!(group_main_engine_1)) goto event_1541_56_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1541_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(effectsdust_322_instances, qualifier_33)) goto event_1541_56_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_1541_56_end: ;
}
void Frames::event_func_13151()
{
    // event 1546_56
    {
        if (!(group_main_engine_1)) goto event_1546_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1546_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1546_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1546_56_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1546_56_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1546_56_end: ;
}
void Frames::event_func_13152()
{
    // event 1547_56
    {
        if (!(group_main_engine_1)) goto event_1547_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1547_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1547_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1547_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1547_56_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1547_56_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1547_56_end: ;
}
void Frames::event_func_13153()
{
    // event 1548_56
    {
        if (!(group_main_engine_1)) goto event_1548_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1548_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1548_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (8))) goto event_1548_56_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1548_56_end: ;
}
void Frames::event_func_13154()
{
    // event 1549_56
    {
        if (!(group_main_engine_1)) goto event_1549_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1549_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1549_56_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 6));
    }
    event_1549_56_end: ;
}
void Frames::event_func_13155()
{
    // event 1550_56
    {
        if (!(group_main_engine_1)) goto event_1550_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%9);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1550_56_end: ;
}
void Frames::event_func_13156()
{
    // event 1551_56
    {
        if (!(group_main_engine_1)) goto event_1551_56_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1551_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1551_56_end: ;
}
void Frames::event_func_13157()
{
    // event 1552_56
    {
        if (!(group_main_engine_1)) goto event_1552_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1552_56_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        FrameObject * single_instance_1552_56_0; single_instance_1552_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytotematic_3126_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_56_0 == NULL)
                    single_instance_1552_56_0 = new_obj;
            }
        }
        if (single_instance_1552_56_0 == NULL) {
            single_instance_1552_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1552_56_0->destroy();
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
                loop_spawndebris_56();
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
    event_1552_56_end: ;
}
void Frames::event_func_13158()
{
    // event 1554_56
    {
        if (!(group_main_engine_1)) goto event_1554_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1554_56_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1554_56_end: ;
}
void Frames::event_func_13159()
{
    // event 1581_56
    {
        if (!(group_main_engine_1)) goto event_1581_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (0))) goto event_1581_56_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_1581_56_end: ;
}
void Frames::event_func_13160()
{
    // event 1582_56
    {
        if (!(group_main_engine_1)) goto event_1582_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (0))) goto event_1582_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (2180))) goto event_1582_56_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(3, 1);
    }
    event_1582_56_end: ;
}
void Frames::event_func_13161()
{
    // event 1583_56
    {
        if (!(group_main_engine_1)) goto event_1583_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (1))) goto event_1583_56_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 2016);
    }
    event_1583_56_end: ;
}
void Frames::event_func_13162()
{
    // event 1584_56
    {
        if (!(group_main_engine_1)) goto event_1584_56_end;
        if (!((global_values->get(4)) < (2))) goto event_1584_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (2208))) goto event_1584_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (2000))) goto event_1584_56_end;
        global_values->set(4, 2);
        global_values->set(5, 180);
        global_values->set(6, 2288);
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
    event_1584_56_end: ;
}
void Frames::event_func_13163()
{
    // event 1586_56
    {
        if (!(group_main_engine_1)) goto event_1586_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7)+sin_deg(((Active*)*it)->alterables->values.get(4))*5);
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1586_56_end: ;
}
void Frames::event_func_13164()
{
    // event 1587_56
    {
        if (!(group_main_engine_1)) goto event_1587_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1587_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1587_56_end: ;
}
void Frames::event_func_13165()
{
    // event 1588_56
    {
        if (!(group_main_engine_1)) goto event_1588_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1588_56_end;
        media.play_id(SOUND_BATFLAP_2_336, -1, 1);
    }
    event_1588_56_end: ;
}
void Frames::event_func_13166()
{
    // event 1589_56
    {
        if (!(group_main_engine_1)) goto event_1589_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1589_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1589_56_end: ;
}
void Frames::event_func_13167()
{
    // event 1590_56
    {
        if (!(group_main_engine_1)) goto event_1590_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1590_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1590_56_end: ;
}
void Frames::event_func_13168()
{
    // event 1591_56
    {
        if (!(group_main_engine_1)) goto event_1591_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1591_56_end;
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1591_56_0;
            ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1591_56_0: ;
        }
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_angle(((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(3), 0);
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1591_56_1;
            ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1591_56_1: ;
        }
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_x_scale(0.5+get_abs(sin_deg(((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(4)*0.5)*0.5));
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_angle(cos_deg(((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(4)+90)*30, 0);
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1591_56_2;
            ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1591_56_2: ;
        }
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_x_scale(0.5+get_abs(sin_deg(((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(4)*0.5)*0.5));
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_angle(cos_deg(((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(4)+90)*-30, 0);
    }
    event_1591_56_end: ;
}
void Frames::event_func_13169()
{
    // event 1592_56
    {
        if (!(group_main_engine_1)) goto event_1592_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1592_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->get_x()-150))) goto event_1592_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1592_56_end: ;
}
void Frames::event_func_13170()
{
    // event 1593_56
    {
        if (!(group_main_engine_1)) goto event_1593_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1593_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+15, 90));
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((((Active*)*it)->alterables->values.get(9)%MathHelper()%4)/MathHelper()/2)*2);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1593_56_0;
            ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1593_56_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1593_56_1;
            ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1593_56_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3125_instances));
            if (parent == NULL) goto pos_end_1593_56_2;
            ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1593_56_2: ;
        }
    }
    event_1593_56_end: ;
}
void Frames::event_func_13171()
{
    // event 1594_56
    {
        if (!(group_main_engine_1)) goto event_1594_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1594_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
            ((Active*)*it)->alterables->values.set(5, 15);
        }
    }
    event_1594_56_end: ;
}
void Frames::event_func_13172()
{
    // event 1595_56
    {
        if (!(group_main_engine_1)) goto event_1595_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1595_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 10);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1595_56_end: ;
}
void Frames::event_func_13173()
{
    // event 1596_56
    {
        if (!(group_main_engine_1)) goto event_1596_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1596_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 10);
        }
    }
    event_1596_56_end: ;
}
void Frames::event_func_13174()
{
    // event 1597_56
    {
        if (!(group_main_engine_1)) goto event_1597_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1597_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->get_x()-200))) goto event_1597_56_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1) {
            group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1 = true;
        }
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 10);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        hazardscanlaserright_3133_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserright_3133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead2_3137_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3137_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead5_3138_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3138_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead4_3128_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead3_3139_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3139_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserleft_3134_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead_3136_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead_3136_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlasersweep_3132_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3132_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserdown_3127_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserup_3135_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3135_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1597_56_end: ;
}
void Frames::event_func_13175()
{
    // event 1598_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1598_56_end;
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosslaseririscannon_3124_instances));
            if (parent == NULL) goto pos_end_1598_56_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1598_56_0: ;
        }
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosslaseririscannon_3124_instances))->get_angle(), 0);
        }
    }
    event_1598_56_end: ;
}
void Frames::event_func_13176()
{
    // event 1599_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1599_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1599_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+2)%MathHelper()%360);
        }
    }
    event_1599_56_end: ;
}
void Frames::event_func_13177()
{
    // event 1600_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1600_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1600_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->alterables->values.set(5, 15);
        }
    }
    event_1600_56_end: ;
}
void Frames::event_func_13178()
{
    // event 1601_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1601_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1601_56_end;
        if (!((((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1601_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1601_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 2);
        }
    }
    event_1601_56_end: ;
}
void Frames::event_func_13179()
{
    // event 1602_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1602_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1602_56_end;
        if (!((((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1602_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1602_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -2);
        }
    }
    event_1602_56_end: ;
}
void Frames::event_func_13180()
{
    // event 1603_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1603_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1603_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+4)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1603_56_end: ;
}
void Frames::event_func_13181()
{
    // event 1604_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1604_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1604_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 5);
            ((Active*)*it)->alterables->values.set(12, 4);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1604_56_end: ;
}
void Frames::event_func_13182()
{
    // event 1605_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1605_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1605_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 5);
            ((Active*)*it)->alterables->values.set(12, -4);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1605_56_end: ;
}
void Frames::event_func_13183()
{
    // event 1606_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1606_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1606_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+4)%MathHelper()%360);
        }
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1606_56_end: ;
}
void Frames::event_func_13184()
{
    // event 1607_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1607_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1607_56_end;
        if (!((((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1607_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1607_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 4);
        }
    }
    event_1607_56_end: ;
}
void Frames::event_func_13185()
{
    // event 1608_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1608_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1608_56_end;
        if (!((((Active*)get_single(bosslaseriris_3125_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1608_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1608_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -4);
        }
    }
    event_1608_56_end: ;
}
void Frames::event_func_13186()
{
    // event 1609_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1609_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1609_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(5, 10);
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(12)*0.5);
        }
    }
    event_1609_56_end: ;
}
void Frames::event_func_13187()
{
    // event 1610_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1610_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4740))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1610_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1610_56_end: ;
}
void Frames::event_func_13188()
{
    // event 1612_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1612_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (6))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1612_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 6);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_direction(16);
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_direction(16);
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_direction(16);
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 20);
        }
    }
    event_1612_56_end: ;
}
void Frames::event_func_13189()
{
    // event 1613_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1613_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (6))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1613_56_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1613_56_end;
        FrameObject * single_instance_1613_56_0; single_instance_1613_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3125_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1613_56_0 == NULL)
                    single_instance_1613_56_0 = new_obj;
            }
        }
        if (single_instance_1613_56_0 == NULL) {
            single_instance_1613_56_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1613_56_0->destroy();
        }
        ((Active*)((Active*)single_instance_1613_56_0))->set_x(((Active*)single_instance_1613_56_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1613_56_0))->set_y(((Active*)single_instance_1613_56_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1613_56_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1613_56_1_end;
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
        dynamic_1613_56_1_end: ;
        // {}
        // {(3125, 2): 'bosslaseriris_3125_instances'}
    }
    event_1613_56_end: ;
}
void Frames::event_func_13190()
{
    // event 1614_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1614_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (15))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3125_instances.has_selection()) goto event_1614_56_end;
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->alterables->values.set(23, -8);
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->alterables->values.set(24, -2);
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->alterables->values.set(23, 8);
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->alterables->values.set(24, -2);
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->alterables->values.set(24, 8);
        FrameObject * single_instance_1614_56_0; single_instance_1614_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3125_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_56_0 == NULL)
                    single_instance_1614_56_0 = new_obj;
            }
        }
        if (single_instance_1614_56_0 == NULL) {
            single_instance_1614_56_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1614_56_0->destroy();
        }
        FrameObject * single_instance_1614_56_1; single_instance_1614_56_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3125_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_56_1 == NULL)
                    single_instance_1614_56_1 = new_obj;
            }
        }
        if (single_instance_1614_56_1 == NULL) {
            single_instance_1614_56_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1614_56_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1614_56_end: ;
}
void Frames::event_func_13191()
{
    // event 1615_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1615_56_end;
        if (!((bosslaseriris_3125_instances.size()) == (0))) goto event_1615_56_end;
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_x(((Active*)get_instance(bosslaseririswingleft_3122_instances))->get_x()+((Active*)get_instance(bosslaseririswingleft_3122_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->set_y(((Active*)get_instance(bosslaseririswingleft_3122_instances))->get_y()+((Active*)get_instance(bosslaseririswingleft_3122_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->alterables->values.add(24, 0.25);
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_x(((Active*)get_instance(bosslaseririswingright_3123_instances))->get_x()+((Active*)get_instance(bosslaseririswingright_3123_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->set_y(((Active*)get_instance(bosslaseririswingright_3123_instances))->get_y()+((Active*)get_instance(bosslaseririswingright_3123_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->alterables->values.add(24, 0.25);
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_x(((Active*)get_instance(bosslaseririscannon_3124_instances))->get_x()+((Active*)get_instance(bosslaseririscannon_3124_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->set_y(((Active*)get_instance(bosslaseririscannon_3124_instances))->get_y()+((Active*)get_instance(bosslaseririscannon_3124_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->alterables->values.add(24, 0.25);
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1615_56_end: ;
}
void Frames::event_func_13192()
{
    // event 1616_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1616_56_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!minibossrailing_941_instances.has_selection()) goto event_1616_56_end;
        if (once_condition_1616_56) goto event_1616_56_end;
        once_condition_1616_56 = true;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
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
    }
    event_1616_56_end: ;
}
void Frames::event_func_13193()
{
    // event 1617_56
    {
        if (!(group_main_engine_1)) goto event_1617_56_end;
        thbacklight1_3106_instances.clear_selection();
        for (ObjectIterator it(thbacklight1_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%6);
        }
    }
    event_1617_56_end: ;
}
void Frames::event_func_13194()
{
    // event 1776_56
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1776_56_end;
        if (!((global_values->get(4)) == (1))) goto event_1776_56_end;
        if (!((levelcardfade_480_instances.size()) > (0))) goto event_1776_56_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1776_56_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1776_56_end: ;
}
void Frames::event_func_13195()
{
    // event 1827_56
    {
        if (!(group_pause_1)) goto event_1827_56_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1827_56_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1827_56_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1827_56_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1827_56_end;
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
        hazardscanlaserhead4_3128_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead5_3138_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3138_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead2_3137_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3137_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead3_3139_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->stop_animation();
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->stop_animation();
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->stop_animation();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1827_56_end: ;
}
void Frames::event_func_13196()
{
    // event 1828_56
    bool or_result_1828_56 = false;
    bool or_temp_result_1828_56_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1828_56_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1828_56_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1828_56_0_end;
        or_result_1828_56 = true;
        or_temp_result_1828_56_0 = true;
    }
    or_event_1828_56_0_end: ;
    // event 1828_56
    bool or_temp_result_1828_56_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1828_56_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1828_56_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1828_56_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1828_56_1_end;
        or_result_1828_56 = true;
        or_temp_result_1828_56_1 = true;
        or_event_1828_56_1_end: ;
        if (!or_result_1828_56) goto or_final_or_event_1828_56_1_end;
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
        hazardscanlaserhead4_3128_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead5_3138_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3138_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead2_3137_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3137_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead3_3139_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bosslaseririswingleft_3122_instances))->start_animation();
        ((Active*)get_instance(bosslaseririswingright_3123_instances))->start_animation();
        ((Active*)get_instance(bosslaseririscannon_3124_instances))->start_animation();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1828_56_1_end: ;
}
void Frames::handle_frame_57_events()
{
    test_collisions_56();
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
    event_func_13137();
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
    event_func_13138();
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
    event_func_13139();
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
    event_func_5659();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_13140();
    event_func_13141();
    event_func_13142();
    event_func_13143();
    event_func_13144();
    event_func_13145();
    event_func_13146();
    event_func_13147();
    event_func_13148();
    event_func_13149();
    event_func_13150();
    event_func_13151();
    event_func_13152();
    event_func_13153();
    event_func_13154();
    event_func_13155();
    event_func_13156();
    event_func_13157();
    event_func_13158();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_13159();
    event_func_13160();
    event_func_13161();
    event_func_13162();
    event_func_13163();
    event_func_13164();
    event_func_13165();
    event_func_13166();
    event_func_13167();
    event_func_13168();
    event_func_13169();
    event_func_13170();
    event_func_13171();
    event_func_13172();
    event_func_13173();
    event_func_13174();
    if (!group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1_end;
    event_func_13175();
    event_func_13176();
    event_func_13177();
    event_func_13178();
    event_func_13179();
    event_func_13180();
    event_func_13181();
    event_func_13182();
    event_func_13183();
    event_func_13184();
    event_func_13185();
    event_func_13186();
    event_func_13187();
    event_func_13175();
    event_func_13188();
    event_func_13189();
    event_func_13190();
    event_func_13191();
    event_func_13192();
    group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1_end: ;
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
    event_func_4301();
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
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_13194();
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
    event_func_13195();
    event_func_13196();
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
void Frames::handle_frame_57_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13197()
{
    // event 1_56
    {
        if (!((global_values->get(1)) == (0))) goto event_1_56_end;
        global_values->set(1, 2);
    }
    event_1_56_end: ;
}
void Frames::event_func_13198()
{
    // event 3_56
    {
        if (!(group_main_engine_1)) goto event_3_56_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_583_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_3_56_end: ;
}
void Frames::event_func_13199()
{
    // event 4_56
    {
        if (!(group_main_engine_1)) goto event_4_56_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 71);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 38);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_4_56_end: ;
}
void Frames::event_func_13200()
{
    // event 21_56
    {
        if (!(group_main_engine_1)) goto event_21_56_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.6);
    }
    event_21_56_end: ;
}
void Frames::event_func_13201()
{
    // event 1517_56
    {
        if (!(group_main_engine_1)) goto event_1517_56_end;
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1189_instances))->alterables->flags.enable(6);
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1517_56_end: ;
}
void Frames::event_func_13202()
{
    // event 1524_56
    {
        if (!(group_main_engine_1)) goto event_1524_56_end;
        hazardscanlaserup_3135_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(90, 0);
        }
        hazardscanlaserleft_3134_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180, 0);
        }
        hazardscanlaserdown_3127_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(270, 0);
        }
    }
    event_1524_56_end: ;
}
void Frames::event_func_13203()
{
    // event 1542_56
    {
        if (!(group_main_engine_1)) goto event_1542_56_end;
        hazardscanlaserhead2_3137_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead2_3137_instances, enemylimiter_367_instances)) goto event_1542_56_end;
        for (ObjectIterator it(hazardscanlaserhead2_3137_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1542_56_end: ;
}
void Frames::event_func_13204()
{
    // event 1543_56
    {
        if (!(group_main_engine_1)) goto event_1543_56_end;
        hazardscanlaserhead3_3139_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead3_3139_instances, enemylimiter_367_instances)) goto event_1543_56_end;
        for (ObjectIterator it(hazardscanlaserhead3_3139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1543_56_end: ;
}
void Frames::event_func_13205()
{
    // event 1544_56
    {
        if (!(group_main_engine_1)) goto event_1544_56_end;
        hazardscanlaserhead4_3128_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead4_3128_instances, enemylimiter_367_instances)) goto event_1544_56_end;
        for (ObjectIterator it(hazardscanlaserhead4_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1544_56_end: ;
}
void Frames::event_func_13206()
{
    // event 1545_56
    {
        if (!(group_main_engine_1)) goto event_1545_56_end;
        hazardscanlaserhead5_3138_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead5_3138_instances, enemylimiter_367_instances)) goto event_1545_56_end;
        for (ObjectIterator it(hazardscanlaserhead5_3138_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1545_56_end: ;
}
void Frames::event_func_13207()
{
    // event 1585_56
    {
        if (!(group_main_engine_1)) goto event_1585_56_end;
        bosslaseriris_3125_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        hazardscanlaserboss_3140_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3140_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1585_56_end: ;
}
void Frames::event_func_13208()
{
    // event 1765_56
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1765_56_end;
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
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1765_56_end: ;
}
void Frames::on_frame_57_start_events()
{
    event_func_13197();
    event_func_4368();
    event_func_13198();
    event_func_13199();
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
    event_func_13200();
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
    event_func_4374();
    event_func_4375();
    event_func_13201();
    event_func_13202();
    event_func_13203();
    event_func_13204();
    event_func_13205();
    event_func_13206();
    event_func_2998();
    event_func_2999();
    event_func_13207();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_13208();
    event_func_4387();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_57_init()
{
    index = 56;
    width = 6000;
    height = 2400;
    virtual_width = 6000;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_57_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1199_instances, &bosslaseriris_3125_instances, &enemytotematic_3126_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &enemytotematic_3126_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_33_instances[] = {&hazardscanlaserdown_3127_instances, &hazardscanlasersweep_3132_instances, &hazardscanlaserright_3133_instances, &hazardscanlaserleft_3134_instances, &hazardscanlaserup_3135_instances, &hazardscanlaserboss_3140_instances, NULL};
    qualifier_33.set(6, &qualifier_33_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1189_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3102(0, 0), 0);
    add_background_object(create_thback5_3104(0, 1344), 1);
    add_background_object(create_thback5_3104(128, 1344), 1);
    add_background_object(create_thback5_3104(256, 1344), 1);
    add_background_object(create_thback5_3104(384, 1344), 1);
    add_background_object(create_thback5_3104(512, 1344), 1);
    add_background_object(create_thsewerback_3105(0, 1600), 1);
    add_background_object(create_thback5_3104(0, 1472), 1);
    add_background_object(create_thback5_3104(128, 1472), 1);
    add_background_object(create_thback5_3104(256, 1472), 1);
    add_background_object(create_thback5_3104(384, 1472), 1);
    add_background_object(create_thback5_3104(512, 1472), 1);
    add_object(create_thbacklight1_3106(96, 1408), 1);
    add_object(create_thbacklight1_3106(224, 1408), 1);
    add_object(create_thbacklight1_3106(352, 1408), 1);
    add_background_object(create_thback5_3104(5536, 2112), 2);
    add_background_object(create_thback5_3104(5664, 2112), 2);
    add_background_object(create_thback5_3104(5792, 2112), 2);
    add_background_object(create_thback5_3104(5920, 2112), 2);
    add_background_object(create_thdirtypipe_3107(784, 2272), 2);
    add_background_object(create_thdirtypipe_3107(784, 2208), 2);
    add_background_object(create_thdirtypipe_3107(784, 2144), 2);
    add_background_object(create_thdirtypipe_3107(784, 2080), 2);
    add_background_object(create_thdirtypipe_3107(976, 2272), 2);
    add_background_object(create_thdirtypipe_3107(976, 2208), 2);
    add_background_object(create_thdirtypipe_3107(976, 2144), 2);
    add_background_object(create_thdirtypipe_3107(976, 2080), 2);
    add_background_object(create_thdirtypipe_3107(1176, 2272), 2);
    add_background_object(create_thdirtypipe_3107(1176, 2208), 2);
    add_background_object(create_thdirtypipe_3107(1680, 2096), 2);
    add_background_object(create_thdirtypipe_3107(1680, 2032), 2);
    add_background_object(create_thdirtypipe_3107(1808, 2096), 2);
    add_background_object(create_thdirtypipe_3107(1808, 2032), 2);
    add_background_object(create_thdirtypipe_3107(1936, 2096), 2);
    add_background_object(create_thdirtypipe_3107(1936, 2032), 2);
    add_background_object(create_thdirtypipe_3107(2064, 2096), 2);
    add_background_object(create_thdirtypipe_3107(2064, 2032), 2);
    add_background_object(create_thdirtypipe_3107(2224, 2240), 2);
    add_background_object(create_thdirtypipe_3107(2960, 2128), 2);
    add_background_object(create_thdirtypipe_3107(2960, 2064), 2);
    add_background_object(create_thdirtypipe_3107(2960, 2288), 2);
    add_background_object(create_thdirtypipe_3107(2960, 2224), 2);
    add_background_object(create_thdirtypipe_3107(3360, 2080), 2);
    add_background_object(create_thdirtypipe_3107(3360, 2024), 2);
    add_background_object(create_thdirtypipe_3107(3520, 2080), 2);
    add_background_object(create_thdirtypipe_3107(3520, 2024), 2);
    add_background_object(create_thdirtypipe_3107(3360, 2288), 2);
    add_background_object(create_thdirtypipe_3107(3360, 2240), 2);
    add_background_object(create_thdirtypipe_3107(3520, 2288), 2);
    add_background_object(create_thdirtypipe_3107(3520, 2240), 2);
    add_background_object(create_thdirtypipe_3107(3696, 2176), 2);
    add_background_object(create_thdirtypipe_3107(3888, 2176), 2);
    add_background_object(create_thdirtypipe_3107(3696, 2112), 2);
    add_background_object(create_thdirtypipe_3107(3888, 2112), 2);
    add_background_object(create_thdirtypipe_3107(4656, 2192), 2);
    add_background_object(create_thdirtypipe_3107(4832, 2192), 2);
    add_background_object(create_thdirtypipe_3107(4656, 2128), 2);
    add_background_object(create_thdirtypipe_3107(4832, 2128), 2);
    add_background_object(create_thdirtypipe_3107(4832, 2256), 2);
    add_background_object(create_thdirtypipe_3107(4832, 2320), 2);
    add_background_object(create_thdirtypipe_3107(4656, 2320), 2);
    add_background_object(create_thdirtypipe_3107(4656, 2256), 2);
    add_background_object(create_thdirtypipe_3107(4736, 2192), 2);
    add_background_object(create_thdirtypipe_3107(4736, 2128), 2);
    add_background_object(create_thdirtypipe_3107(4736, 2256), 2);
    add_background_object(create_thdirtypipe_3107(4736, 2320), 2);
    add_background_object(create_thdirtypipe_3107(5024, 2192), 2);
    add_background_object(create_thdirtypipe_3107(5024, 2128), 2);
    add_background_object(create_thdirtypipe_3107(5024, 2256), 2);
    add_background_object(create_thdirtypipe_3107(5024, 2320), 2);
    add_background_object(create_thdirtypipe_3107(4928, 2192), 2);
    add_background_object(create_thdirtypipe_3107(4928, 2128), 2);
    add_background_object(create_thdirtypipe_3107(4928, 2256), 2);
    add_background_object(create_thdirtypipe_3107(4928, 2320), 2);
    add_background_object(create_thdirtypipe_3107(5216, 2192), 2);
    add_background_object(create_thdirtypipe_3107(5216, 2128), 2);
    add_background_object(create_thdirtypipe_3107(5216, 2256), 2);
    add_background_object(create_thdirtypipe_3107(5216, 2320), 2);
    add_background_object(create_thdirtypipe_3107(5120, 2192), 2);
    add_background_object(create_thdirtypipe_3107(5120, 2128), 2);
    add_background_object(create_thdirtypipe_3107(5120, 2256), 2);
    add_background_object(create_thdirtypipe_3107(5120, 2320), 2);
    add_background_object(create_thdirtypipe_3107(5408, 2192), 2);
    add_background_object(create_thdirtypipe_3107(5408, 2128), 2);
    add_background_object(create_thdirtypipe_3107(5408, 2256), 2);
    add_background_object(create_thdirtypipe_3107(5408, 2320), 2);
    add_background_object(create_thdirtypipe_3107(5312, 2192), 2);
    add_background_object(create_thdirtypipe_3107(5312, 2128), 2);
    add_background_object(create_thdirtypipe_3107(5312, 2256), 2);
    add_background_object(create_thdirtypipe_3107(5312, 2320), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(6000, -67), 2);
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
    add_object(create_thbacklight1_3106(5568, 2112), 2);
    add_object(create_thbacklight1_3106(5696, 2112), 2);
    add_object(create_thbacklight1_3106(5824, 2112), 2);
    add_object(create_thbacklight1_3106(5952, 2112), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thstone11_3108(5504, 1984), 3);
    add_background_object(create_thstone4_3109(5568, 1984), 3);
    add_background_object(create_thtotemback_3110(2752, 2240), 3);
    add_background_object(create_thtotemback_3110(2752, 2272), 3);
    add_background_object(create_thtotemback_3110(2752, 2304), 3);
    add_background_object(create_thtotemback_3110(4296, 2272), 3);
    add_background_object(create_thtotemback_3110(4296, 2304), 3);
    add_background_object(create_thtotemback_3110(4296, 2240), 3);
    add_background_object(create_thtotemback_3110(4136, 2272), 3);
    add_background_object(create_thtotemback_3110(4136, 2304), 3);
    add_background_object(create_thtotemback_3110(4136, 2240), 3);
    add_background_object(create_thtotemback_3110(2696, 2144), 3);
    add_background_object(create_thtotemback_3110(2696, 2176), 3);
    add_background_object(create_thtotemback_3110(2696, 2208), 3);
    add_background_object(create_thtotemback_3110(2696, 2240), 3);
    add_background_object(create_thtotemback_3110(2640, 2208), 3);
    add_background_object(create_thtotemback_3110(2640, 2240), 3);
    add_background_object(create_thtotemback_3110(2640, 2272), 3);
    add_background_object(create_thtotemback_3110(2640, 2304), 3);
    add_background_object(create_thtotemback_3110(4584, 2080), 3);
    add_background_object(create_thtotemback_3110(4528, 2080), 3);
    add_background_object(create_thtotemback_3110(4640, 2080), 3);
    add_background_object(create_thtotemback_3110(4584, 2048), 3);
    add_background_object(create_thtotemback_3110(4528, 2048), 3);
    add_background_object(create_thtotemback_3110(4640, 2048), 3);
    add_background_object(create_thtotemback_3110(3784, 2176), 3);
    add_background_object(create_thtotemback_3110(3784, 2208), 3);
    add_background_object(create_thtotemback_3110(3728, 2176), 3);
    add_background_object(create_thtotemback_3110(3728, 2208), 3);
    add_background_object(create_thtotemback_3110(3840, 2176), 3);
    add_background_object(create_thtotemback_3110(3840, 2208), 3);
    add_background_object(create_rydiagonalpipe1_3111(3616, 2240), 3);
    add_background_object(create_rydiagonalpipe1_3111(3552, 2304), 3);
    add_background_object(create_rydiagonalpipe2_3112(4000, 2304), 3);
    add_background_object(create_rydiagonalpipe2_3112(3936, 2240), 3);
    add_background_object(create_thstone11_3108(3680, 2272), 3);
    add_background_object(create_thstone11_3108(3808, 2272), 3);
    add_background_object(create_thstone4_3109(1536, 2176), 3);
    add_background_object(create_thstone3_3113(1568, 2176), 3);
    add_background_object(create_thstone1_3114(400, 1296), 3);
    add_background_object(create_thstone2_3115(400, 1200), 3);
    add_background_object(create_thstone9_3116(400, 1232), 3);
    add_background_object(create_thwood1_3117(416, 1728), 3);
    add_background_object(create_thwood1_3117(360, 256), 3);
    add_background_object(create_rydiagonalpipe2_3112(288, 912), 3);
    add_background_object(create_rydiagonalpipe1_3111(160, 912), 3);
    add_background_object(create_thstone2_3115(-224, 1072), 3);
    add_background_object(create_thstone9_3116(-224, 1104), 3);
    add_background_object(create_thwood1_3117(-144, 848), 3);
    add_background_object(create_thstone6_3118(-256, 1168), 3);
    add_background_object(create_thstone4_3109(-256, 1104), 3);
    add_background_object(create_thstone3_3113(-160, 1104), 3);
    add_background_object(create_thstone5_3119(-160, 1168), 3);
    add_background_object(create_thstone7_3120(-160, 1072), 3);
    add_background_object(create_thstone8_3121(-256, 1072), 3);
    add_background_object(create_thstone1_3114(-224, 1168), 3);
    add_background_object(create_thstone11_3108(1728, 216), 3);
    add_background_object(create_thstone11_3108(1856, 216), 3);
    add_background_object(create_thstone11_3108(1728, 88), 3);
    add_background_object(create_thstone11_3108(1856, 88), 3);
    add_background_object(create_thstone11_3108(1984, 88), 3);
    add_background_object(create_thstone11_3108(2112, 88), 3);
    add_background_object(create_thstone11_3108(2240, 88), 3);
    add_background_object(create_thstone11_3108(2368, 88), 3);
    add_background_object(create_thstone11_3108(2496, 88), 3);
    add_background_object(create_thback5_3104(-552, 912), 3);
    add_background_object(create_thstone11_3108(64, 0), 3);
    add_background_object(create_thstone3_3113(192, 0), 3);
    add_background_object(create_thstone3_3113(192, 64), 3);
    add_background_object(create_thstone11_3108(320, 0), 3);
    add_background_object(create_thstone4_3109(288, 64), 3);
    add_background_object(create_thstone4_3109(288, 0), 3);
    add_background_object(create_thstone11_3108(384, 0), 3);
    add_background_object(create_thstone11_3108(0, 0), 3);
    add_background_object(create_thstone5_3119(192, 128), 3);
    add_background_object(create_thstone6_3118(288, 128), 3);
    add_background_object(create_thstone1_3114(128, 128), 3);
    add_background_object(create_thstone1_3114(64, 128), 3);
    add_background_object(create_thstone1_3114(0, 128), 3);
    add_background_object(create_thstone1_3114(448, 128), 3);
    add_background_object(create_thstone1_3114(384, 128), 3);
    add_background_object(create_thstone1_3114(320, 128), 3);
    add_background_object(create_thstone8_3121(416, 160), 3);
    add_background_object(create_thstone7_3120(64, 160), 3);
    add_background_object(create_thstone2_3115(448, 160), 3);
    add_background_object(create_thstone2_3115(0, 160), 3);
    add_background_object(create_thstone9_3116(0, 192), 3);
    add_background_object(create_thstone9_3116(448, 192), 3);
    add_background_object(create_thstone4_3109(416, 192), 3);
    add_background_object(create_thstone3_3113(64, 192), 3);
    add_background_object(create_thstone5_3119(64, 256), 3);
    add_background_object(create_thstone1_3114(0, 256), 3);
    add_background_object(create_thstone1_3114(448, 256), 3);
    add_background_object(create_thstone6_3118(416, 256), 3);
    add_background_object(create_thstone7_3120(0, 288), 3);
    add_background_object(create_thstone3_3113(0, 320), 3);
    add_background_object(create_thstone8_3121(480, 288), 3);
    add_background_object(create_thstone4_3109(480, 320), 3);
    add_background_object(create_thstone3_3113(0, 384), 3);
    add_background_object(create_thstone4_3109(480, 384), 3);
    add_background_object(create_thwood1_3117(200, 256), 3);
    add_background_object(create_thwood1_3117(96, 256), 3);
    add_background_object(create_thwood1_3117(264, 256), 3);
    add_background_object(create_ladder_513(160, 256), 3);
    add_background_object(create_ladder_513(160, 288), 3);
    add_background_object(create_ladder_513(160, 320), 3);
    add_background_object(create_thwood1_3117(296, 256), 3);
    add_background_object(create_thstone3_3113(0, 448), 3);
    add_background_object(create_thstone4_3109(480, 448), 3);
    add_background_object(create_thstone3_3113(0, 512), 3);
    add_background_object(create_thstone4_3109(480, 512), 3);
    add_background_object(create_thstone3_3113(0, 576), 3);
    add_background_object(create_thstone4_3109(480, 576), 3);
    add_background_object(create_thstone3_3113(0, 640), 3);
    add_background_object(create_thstone4_3109(480, 640), 3);
    add_background_object(create_thwood1_3117(96, 448), 3);
    add_background_object(create_thwood1_3117(32, 448), 3);
    add_background_object(create_thwood1_3117(160, 448), 3);
    add_background_object(create_thwood1_3117(288, 448), 3);
    add_background_object(create_thwood1_3117(224, 448), 3);
    add_background_object(create_thwood1_3117(352, 448), 3);
    add_background_object(create_thstone8_3121(416, 576), 3);
    add_background_object(create_thstone7_3120(448, 576), 3);
    add_background_object(create_thstone5_3119(448, 608), 3);
    add_background_object(create_thstone6_3118(416, 608), 3);
    add_background_object(create_thwood1_3117(224, 608), 3);
    add_background_object(create_thwood1_3117(160, 608), 3);
    add_background_object(create_thwood1_3117(288, 608), 3);
    add_background_object(create_thwood1_3117(96, 608), 3);
    add_background_object(create_thwood1_3117(352, 608), 3);
    add_background_object(create_thstone3_3113(0, 704), 3);
    add_background_object(create_thstone4_3109(480, 704), 3);
    add_background_object(create_thstone3_3113(0, 768), 3);
    add_background_object(create_thstone4_3109(480, 768), 3);
    add_background_object(create_thstone3_3113(0, 832), 3);
    add_background_object(create_thstone4_3109(480, 832), 3);
    add_background_object(create_thstone3_3113(0, 896), 3);
    add_background_object(create_thstone4_3109(480, 896), 3);
    add_background_object(create_thwood1_3117(96, 784), 3);
    add_background_object(create_thwood1_3117(32, 784), 3);
    add_background_object(create_thwood1_3117(160, 784), 3);
    add_background_object(create_thwood1_3117(352, 784), 3);
    add_background_object(create_thwood1_3117(288, 784), 3);
    add_background_object(create_thwood1_3117(416, 784), 3);
    add_background_object(create_thstone8_3121(224, 880), 3);
    add_background_object(create_thstone7_3120(256, 880), 3);
    add_background_object(create_thstone5_3119(256, 976), 3);
    add_background_object(create_thstone6_3118(224, 976), 3);
    add_background_object(create_thstone4_3109(224, 912), 3);
    add_background_object(create_thstone3_3113(256, 912), 3);
    add_background_object(create_thstone8_3121(96, 976), 3);
    add_background_object(create_thstone7_3120(128, 976), 3);
    add_background_object(create_thstone5_3119(128, 1136), 3);
    add_background_object(create_thstone6_3118(96, 1136), 3);
    add_background_object(create_thstone4_3109(96, 1072), 3);
    add_background_object(create_thstone3_3113(128, 1072), 3);
    add_background_object(create_thstone8_3121(352, 976), 3);
    add_background_object(create_thstone7_3120(384, 976), 3);
    add_background_object(create_thstone5_3119(384, 1072), 3);
    add_background_object(create_thstone6_3118(352, 1072), 3);
    add_background_object(create_thstone4_3109(352, 1008), 3);
    add_background_object(create_thstone3_3113(384, 1008), 3);
    add_background_object(create_thstone3_3113(0, 960), 3);
    add_background_object(create_thstone3_3113(0, 1024), 3);
    add_background_object(create_thstone3_3113(0, 1088), 3);
    add_background_object(create_thstone4_3109(480, 960), 3);
    add_background_object(create_thstone4_3109(480, 1024), 3);
    add_background_object(create_thstone4_3109(480, 1088), 3);
    add_background_object(create_thstone4_3109(480, 1152), 3);
    add_background_object(create_thstone4_3109(480, 1216), 3);
    add_background_object(create_thstone3_3113(0, 1152), 3);
    add_background_object(create_thstone3_3113(0, 1216), 3);
    add_background_object(create_thstone4_3109(96, 1008), 3);
    add_background_object(create_thstone3_3113(128, 1008), 3);
    add_background_object(create_thwood1_3117(32, 1168), 3);
    add_background_object(create_thwood1_3117(96, 1168), 3);
    add_background_object(create_thwood1_3117(160, 1168), 3);
    add_background_object(create_thwood1_3117(288, 1168), 3);
    add_background_object(create_thwood1_3117(352, 1168), 3);
    add_background_object(create_thwood1_3117(416, 1168), 3);
    add_background_object(create_thstone4_3109(480, 1280), 3);
    add_background_object(create_thstone4_3109(480, 1344), 3);
    add_background_object(create_thstone3_3113(0, 1280), 3);
    add_background_object(create_thstone3_3113(0, 1344), 3);
    add_background_object(create_thstone4_3109(480, 1408), 3);
    add_background_object(create_thstone4_3109(480, 1472), 3);
    add_background_object(create_thstone3_3113(0, 1408), 3);
    add_background_object(create_thstone3_3113(0, 1472), 3);
    add_background_object(create_thwood1_3117(320, 1456), 3);
    add_background_object(create_thwood1_3117(384, 1456), 3);
    add_background_object(create_thwood1_3117(256, 1456), 3);
    add_background_object(create_thwood1_3117(192, 1456), 3);
    add_background_object(create_thwood1_3117(128, 1456), 3);
    add_background_object(create_thstone8_3121(224, 480), 3);
    add_background_object(create_thstone7_3120(256, 480), 3);
    add_background_object(create_thstone5_3119(256, 512), 3);
    add_background_object(create_thstone6_3118(224, 512), 3);
    add_background_object(create_thstone8_3121(352, 288), 3);
    add_background_object(create_thstone7_3120(384, 288), 3);
    add_background_object(create_thstone5_3119(384, 320), 3);
    add_background_object(create_thstone6_3118(352, 320), 3);
    add_background_object(create_thstone4_3109(480, 1536), 3);
    add_background_object(create_thstone3_3113(0, 1536), 3);
    add_background_object(create_thstone4_3109(480, 1600), 3);
    add_background_object(create_thstone4_3109(480, 1664), 3);
    add_background_object(create_thstone3_3113(0, 1600), 3);
    add_background_object(create_thstone3_3113(0, 1664), 3);
    add_background_object(create_thwood1_3117(128, 1728), 3);
    add_background_object(create_thwood1_3117(384, 1728), 3);
    add_background_object(create_thwood1_3117(192, 1728), 3);
    add_background_object(create_thwood1_3117(320, 1728), 3);
    add_background_object(create_thstone5_3119(448, 1296), 3);
    add_background_object(create_thstone7_3120(448, 1200), 3);
    add_background_object(create_thstone5_3119(288, 1488), 3);
    add_background_object(create_thstone6_3118(256, 1488), 3);
    add_background_object(create_thstone8_3121(256, 1696), 3);
    add_background_object(create_thstone7_3120(288, 1696), 3);
    add_background_object(create_thstone8_3121(416, 1664), 3);
    add_background_object(create_thstone8_3121(384, 1200), 3);
    add_background_object(create_thstone6_3118(384, 1296), 3);
    add_background_object(create_thstone4_3109(384, 1232), 3);
    add_background_object(create_thstone3_3113(448, 1232), 3);
    add_background_object(create_thstone4_3109(480, 1728), 3);
    add_background_object(create_thstone3_3113(0, 1728), 3);
    add_background_object(create_thstone4_3109(480, 1792), 3);
    add_background_object(create_thstone4_3109(480, 1856), 3);
    add_background_object(create_thstone3_3113(0, 1792), 3);
    add_background_object(create_thstone3_3113(0, 1856), 3);
    add_background_object(create_thstone8_3121(72, 1696), 3);
    add_background_object(create_thstone7_3120(96, 1696), 3);
    add_background_object(create_thstone6_3118(416, 1696), 3);
    add_background_object(create_thwood1_3117(256, 1264), 3);
    add_background_object(create_thwood1_3117(320, 1264), 3);
    add_background_object(create_thwood1_3117(192, 1264), 3);
    add_background_object(create_thwood1_3117(128, 1264), 3);
    add_background_object(create_thstone1_3114(48, 1504), 3);
    add_background_object(create_thstone2_3115(48, 1408), 3);
    add_background_object(create_thstone9_3116(48, 1440), 3);
    add_background_object(create_thstone5_3119(96, 1504), 3);
    add_background_object(create_thstone7_3120(96, 1408), 3);
    add_background_object(create_thstone8_3121(32, 1408), 3);
    add_background_object(create_thstone6_3118(32, 1504), 3);
    add_background_object(create_thstone4_3109(32, 1440), 3);
    add_background_object(create_thstone3_3113(96, 1440), 3);
    add_background_object(create_thstone8_3121(64, 1264), 3);
    add_background_object(create_thstone7_3120(96, 1264), 3);
    add_background_object(create_thstone5_3119(96, 1296), 3);
    add_background_object(create_thstone6_3118(64, 1296), 3);
    add_background_object(create_thstone4_3109(480, 1920), 3);
    add_background_object(create_thstone3_3113(0, 1920), 3);
    add_background_object(create_thstone4_3109(480, 1984), 3);
    add_background_object(create_thstone4_3109(480, 2048), 3);
    add_background_object(create_thstone3_3113(0, 1984), 3);
    add_background_object(create_thstone3_3113(0, 2048), 3);
    add_background_object(create_thstone4_3109(480, 2112), 3);
    add_background_object(create_thstone3_3113(0, 2112), 3);
    add_background_object(create_thstone3_3113(0, 2176), 3);
    add_background_object(create_thstone3_3113(0, 2240), 3);
    add_background_object(create_thstone2_3115(0, 2304), 3);
    add_background_object(create_thstone11_3108(0, 2336), 3);
    add_background_object(create_thstone2_3115(64, 2304), 3);
    add_background_object(create_thstone2_3115(128, 2304), 3);
    add_background_object(create_thstone11_3108(128, 2336), 3);
    add_background_object(create_thstone2_3115(192, 2304), 3);
    add_background_object(create_thstone2_3115(256, 2304), 3);
    add_background_object(create_thstone11_3108(256, 2336), 3);
    add_background_object(create_thstone2_3115(320, 2304), 3);
    add_background_object(create_thstone2_3115(384, 2304), 3);
    add_background_object(create_thstone11_3108(384, 2336), 3);
    add_background_object(create_thstone2_3115(448, 2304), 3);
    add_background_object(create_thstone2_3115(512, 2304), 3);
    add_background_object(create_thstone11_3108(512, 2336), 3);
    add_background_object(create_thstone2_3115(576, 2304), 3);
    add_background_object(create_thstone5_3119(96, 1792), 3);
    add_background_object(create_thstone6_3118(72, 1792), 3);
    add_background_object(create_thstone4_3109(72, 1728), 3);
    add_background_object(create_thstone3_3113(96, 1728), 3);
    add_background_object(create_thstone5_3119(288, 1792), 3);
    add_background_object(create_thstone6_3118(256, 1792), 3);
    add_background_object(create_thstone4_3109(256, 1728), 3);
    add_background_object(create_thstone3_3113(288, 1728), 3);
    add_background_object(create_thstone8_3121(256, 1920), 3);
    add_background_object(create_thstone7_3120(288, 1920), 3);
    add_background_object(create_thstone5_3119(288, 2048), 3);
    add_background_object(create_thstone6_3118(256, 2048), 3);
    add_background_object(create_thstone4_3109(256, 1952), 3);
    add_background_object(create_thstone3_3113(288, 1952), 3);
    add_background_object(create_thwood1_3117(192, 2048), 3);
    add_background_object(create_thwood1_3117(320, 1960), 3);
    add_background_object(create_thwood1_3117(384, 1960), 3);
    add_background_object(create_thstone7_3120(448, 2144), 3);
    add_background_object(create_thstone5_3119(448, 2176), 3);
    add_background_object(create_thstone6_3118(480, 2176), 3);
    add_background_object(create_thstone2_3115(192, 2144), 3);
    add_background_object(create_thstone2_3115(256, 2144), 3);
    add_background_object(create_thstone2_3115(320, 2144), 3);
    add_background_object(create_thstone2_3115(384, 2144), 3);
    add_background_object(create_thstone8_3121(160, 2144), 3);
    add_background_object(create_thstone6_3118(160, 2176), 3);
    add_background_object(create_thstone1_3114(192, 2176), 3);
    add_background_object(create_thstone1_3114(256, 2176), 3);
    add_background_object(create_thstone1_3114(320, 2176), 3);
    add_background_object(create_thstone1_3114(384, 2176), 3);
    add_background_object(create_thstone8_3121(416, 1856), 3);
    add_background_object(create_thstone6_3118(416, 1888), 3);
    add_background_object(create_thstone7_3120(448, 1856), 3);
    add_background_object(create_thstone5_3119(448, 1888), 3);
    add_background_object(create_thstone7_3120(448, 1664), 3);
    add_background_object(create_thstone5_3119(448, 1696), 3);
    add_background_object(create_ladder_513(32, 1696), 3);
    add_background_object(create_ladder_513(32, 1728), 3);
    add_background_object(create_ladder_513(32, 1760), 3);
    add_background_object(create_ladder_513(32, 1792), 3);
    add_background_object(create_ladder_513(32, 1824), 3);
    add_background_object(create_thwood1_3117(32, 1920), 3);
    add_background_object(create_thwood1_3117(96, 1920), 3);
    add_background_object(create_thstone8_3121(32, 2016), 3);
    add_background_object(create_thstone6_3118(32, 2048), 3);
    add_background_object(create_thstone4_3109(256, 1984), 3);
    add_background_object(create_thstone3_3113(288, 1984), 3);
    add_background_object(create_thstone7_3120(640, 2304), 3);
    add_background_object(create_thstone3_3113(640, 2336), 3);
    add_background_object(create_thstone8_3121(672, 2336), 3);
    add_background_object(create_thstone4_3109(672, 2368), 3);
    add_background_object(create_thstone11_3108(704, 2368), 3);
    add_background_object(create_thstone2_3115(704, 2336), 3);
    add_background_object(create_thstone2_3115(768, 2336), 3);
    add_background_object(create_thstone8_3121(672, 2144), 3);
    add_background_object(create_thstone7_3120(704, 2144), 3);
    add_background_object(create_thstone5_3119(704, 2304), 3);
    add_background_object(create_thstone6_3118(672, 2304), 3);
    add_background_object(create_thstone4_3109(672, 2176), 3);
    add_background_object(create_thstone3_3113(704, 2176), 3);
    add_background_object(create_thstone4_3109(672, 2240), 3);
    add_background_object(create_thstone3_3113(704, 2240), 3);
    add_background_object(create_thstone5_3119(512, 2176), 3);
    add_background_object(create_thstone3_3113(512, 2112), 3);
    add_background_object(create_thstone3_3113(512, 2048), 3);
    add_background_object(create_thstone3_3113(512, 1984), 3);
    add_background_object(create_thstone6_3118(544, 2016), 3);
    add_background_object(create_thstone4_3109(544, 1952), 3);
    add_background_object(create_thstone3_3113(512, 1920), 3);
    add_background_object(create_thstone1_3114(576, 2016), 3);
    add_background_object(create_thstone1_3114(640, 2016), 3);
    add_background_object(create_thstone1_3114(704, 2016), 3);
    add_background_object(create_thstone1_3114(864, 2016), 3);
    add_background_object(create_thstone11_3108(832, 2368), 3);
    add_background_object(create_thstone2_3115(832, 2336), 3);
    add_background_object(create_thstone2_3115(896, 2336), 3);
    add_background_object(create_thstone11_3108(960, 2368), 3);
    add_background_object(create_thstone2_3115(960, 2336), 3);
    add_background_object(create_thstone2_3115(1024, 2336), 3);
    add_background_object(create_thstone1_3114(1024, 2016), 3);
    add_background_object(create_thstone11_3108(1088, 2368), 3);
    add_background_object(create_thstone2_3115(1088, 2336), 3);
    add_background_object(create_thstone2_3115(1152, 2336), 3);
    add_background_object(create_thstone11_3108(1216, 2368), 3);
    add_background_object(create_thstone2_3115(1216, 2336), 3);
    add_background_object(create_thstone2_3115(1280, 2336), 3);
    add_background_object(create_thstone8_3121(1056, 2144), 3);
    add_background_object(create_thstone7_3120(1088, 2144), 3);
    add_background_object(create_thstone5_3119(1088, 2304), 3);
    add_background_object(create_thstone6_3118(1056, 2304), 3);
    add_background_object(create_thstone4_3109(1056, 2176), 3);
    add_background_object(create_thstone3_3113(1088, 2176), 3);
    add_background_object(create_thstone4_3109(1056, 2240), 3);
    add_background_object(create_thstone3_3113(1088, 2240), 3);
    add_background_object(create_thstone1_3114(1088, 2016), 3);
    add_background_object(create_thstone1_3114(1152, 2016), 3);
    add_background_object(create_thstone1_3114(1216, 2016), 3);
    add_background_object(create_thstone1_3114(1280, 2016), 3);
    add_background_object(create_thstone1_3114(1344, 2016), 3);
    add_background_object(create_thstone1_3114(1408, 2016), 3);
    add_background_object(create_thstone8_3121(768, 2016), 3);
    add_background_object(create_thstone7_3120(800, 2016), 3);
    add_background_object(create_thstone8_3121(960, 2016), 3);
    add_background_object(create_thstone7_3120(992, 2016), 3);
    add_background_object(create_thstone5_3119(800, 2048), 3);
    add_background_object(create_thstone6_3118(768, 2048), 3);
    add_background_object(create_thstone5_3119(992, 2048), 3);
    add_background_object(create_thstone6_3118(960, 2048), 3);
    add_background_object(create_thstone5_3119(736, 2016), 3);
    add_background_object(create_thstone5_3119(928, 2016), 3);
    add_background_object(create_thstone6_3118(832, 2016), 3);
    add_background_object(create_thstone6_3118(1024, 2016), 3);
    add_background_object(create_thstone2_3115(64, 2016), 3);
    add_background_object(create_thstone1_3114(64, 2048), 3);
    add_background_object(create_thstone5_3119(128, 2048), 3);
    add_background_object(create_thstone7_3120(128, 2016), 3);
    add_background_object(create_thwood1_3117(160, 2048), 3);
    add_background_object(create_thstone8_3121(1160, 2048), 3);
    add_background_object(create_thstone7_3120(1192, 2048), 3);
    add_background_object(create_thstone5_3119(1192, 2208), 3);
    add_background_object(create_thstone6_3118(1160, 2208), 3);
    add_background_object(create_thstone4_3109(1160, 2080), 3);
    add_background_object(create_thstone3_3113(1192, 2080), 3);
    add_background_object(create_thstone4_3109(1160, 2144), 3);
    add_background_object(create_thstone3_3113(1192, 2144), 3);
    add_background_object(create_ladder_513(1120, 2144), 3);
    add_background_object(create_ladder_513(1120, 2176), 3);
    add_background_object(create_ladder_513(1120, 2208), 3);
    add_background_object(create_ladder_513(1120, 2240), 3);
    add_background_object(create_thstone8_3121(1280, 2272), 3);
    add_background_object(create_thstone7_3120(1568, 2272), 3);
    add_background_object(create_thstone5_3119(1568, 2304), 3);
    add_background_object(create_thstone6_3118(1280, 2304), 3);
    add_background_object(create_thstone2_3115(1312, 2272), 3);
    add_background_object(create_thstone1_3114(1312, 2304), 3);
    add_background_object(create_thstone2_3115(1376, 2272), 3);
    add_background_object(create_thstone1_3114(1376, 2304), 3);
    add_background_object(create_thstone2_3115(1504, 2272), 3);
    add_background_object(create_thstone1_3114(1504, 2304), 3);
    add_background_object(create_thstone11_3108(1344, 2368), 3);
    add_background_object(create_thstone2_3115(1344, 2336), 3);
    add_background_object(create_thstone2_3115(1408, 2336), 3);
    add_background_object(create_thstone11_3108(1472, 2368), 3);
    add_background_object(create_thstone2_3115(1472, 2336), 3);
    add_background_object(create_thstone2_3115(1536, 2336), 3);
    add_background_object(create_thstone2_3115(1440, 2272), 3);
    add_background_object(create_thstone1_3114(1440, 2304), 3);
    add_background_object(create_thstone8_3121(1408, 2208), 3);
    add_background_object(create_thstone6_3118(1408, 2240), 3);
    add_background_object(create_thstone2_3115(1440, 2208), 3);
    add_background_object(create_thstone1_3114(1440, 2240), 3);
    add_background_object(create_thstone7_3120(1504, 2208), 3);
    add_background_object(create_thstone5_3119(1504, 2240), 3);
    add_background_object(create_thstone8_3121(1536, 2176), 3);
    add_background_object(create_thstone6_3118(1536, 2240), 3);
    add_background_object(create_thstone7_3120(1568, 2176), 3);
    add_background_object(create_thstone5_3119(1568, 2240), 3);
    add_background_object(create_thstone1_3114(1472, 2016), 3);
    add_background_object(create_thstone1_3114(1536, 2016), 3);
    add_background_object(create_thstone1_3114(1600, 2016), 3);
    add_background_object(create_thstone11_3108(1600, 2368), 3);
    add_background_object(create_thstone2_3115(1600, 2336), 3);
    add_background_object(create_thstone2_3115(1664, 2336), 3);
    add_background_object(create_thstone11_3108(1728, 2368), 3);
    add_background_object(create_thstone2_3115(1728, 2336), 3);
    add_background_object(create_thstone2_3115(1792, 2336), 3);
    add_background_object(create_thstone1_3114(1664, 2016), 3);
    add_background_object(create_thstone1_3114(1728, 2016), 3);
    add_background_object(create_thstone1_3114(1792, 2016), 3);
    add_background_object(create_thstone1_3114(1856, 2016), 3);
    add_background_object(create_thstone1_3114(1920, 2016), 3);
    add_background_object(create_thstone11_3108(1856, 2368), 3);
    add_background_object(create_thstone2_3115(1856, 2336), 3);
    add_background_object(create_thstone2_3115(1920, 2336), 3);
    add_background_object(create_thwood1_3117(864, 2192), 3);
    add_background_object(create_thstone11_3108(1984, 2368), 3);
    add_background_object(create_thstone2_3115(1984, 2336), 3);
    add_background_object(create_thstone2_3115(2048, 2336), 3);
    add_background_object(create_thstone1_3114(1984, 2016), 3);
    add_background_object(create_thstone1_3114(2048, 2016), 3);
    add_background_object(create_thstone1_3114(2112, 2016), 3);
    add_background_object(create_thstone1_3114(2176, 2016), 3);
    add_background_object(create_thstone11_3108(2112, 2336), 3);
    add_background_object(create_thstone2_3115(2112, 2336), 3);
    add_background_object(create_thstone4_3109(1664, 2176), 3);
    add_background_object(create_thstone3_3113(1696, 2176), 3);
    add_background_object(create_thstone8_3121(1664, 2144), 3);
    add_background_object(create_thstone6_3118(1664, 2304), 3);
    add_background_object(create_thstone7_3120(1696, 2144), 3);
    add_background_object(create_thstone5_3119(1696, 2304), 3);
    add_background_object(create_thstone4_3109(1792, 2176), 3);
    add_background_object(create_thstone3_3113(1824, 2176), 3);
    add_background_object(create_thstone8_3121(1792, 2144), 3);
    add_background_object(create_thstone6_3118(1792, 2304), 3);
    add_background_object(create_thstone7_3120(1824, 2144), 3);
    add_background_object(create_thstone5_3119(1824, 2304), 3);
    add_background_object(create_thstone4_3109(1920, 2176), 3);
    add_background_object(create_thstone3_3113(1952, 2176), 3);
    add_background_object(create_thstone8_3121(1920, 2144), 3);
    add_background_object(create_thstone6_3118(1920, 2304), 3);
    add_background_object(create_thstone7_3120(1952, 2144), 3);
    add_background_object(create_thstone5_3119(1952, 2304), 3);
    add_background_object(create_thstone4_3109(2048, 2176), 3);
    add_background_object(create_thstone3_3113(2080, 2176), 3);
    add_background_object(create_thstone8_3121(2048, 2144), 3);
    add_background_object(create_thstone6_3118(2048, 2304), 3);
    add_background_object(create_thstone7_3120(2080, 2144), 3);
    add_background_object(create_thstone5_3119(2080, 2304), 3);
    add_background_object(create_thstone11_3108(2240, 2336), 3);
    add_background_object(create_thstone2_3115(2304, 2336), 3);
    add_background_object(create_thstone11_3108(2368, 2368), 3);
    add_background_object(create_thstone2_3115(2368, 2336), 3);
    add_background_object(create_thstone2_3115(2432, 2336), 3);
    add_background_object(create_thstone4_3109(2208, 2144), 3);
    add_background_object(create_thstone3_3113(2240, 2144), 3);
    add_background_object(create_thstone8_3121(2208, 2048), 3);
    add_background_object(create_thstone6_3118(2208, 2208), 3);
    add_background_object(create_thstone7_3120(2240, 2048), 3);
    add_background_object(create_thstone5_3119(2240, 2208), 3);
    add_background_object(create_thstone4_3109(2208, 2080), 3);
    add_background_object(create_thstone3_3113(2240, 2080), 3);
    add_background_object(create_thstone1_3114(2240, 2016), 3);
    add_background_object(create_thstone1_3114(2304, 2016), 3);
    add_background_object(create_thstone1_3114(2368, 2016), 3);
    add_background_object(create_thstone1_3114(2432, 2016), 3);
    add_background_object(create_thstone4_3109(1792, 2240), 3);
    add_background_object(create_thstone3_3113(1824, 2240), 3);
    add_background_object(create_thstone4_3109(2048, 2240), 3);
    add_background_object(create_thstone3_3113(2080, 2240), 3);
    add_background_object(create_thstone4_3109(1664, 2240), 3);
    add_background_object(create_thstone3_3113(1696, 2240), 3);
    add_background_object(create_thstone4_3109(1920, 2240), 3);
    add_background_object(create_thstone3_3113(1952, 2240), 3);
    add_background_object(create_thstone8_3121(2176, 2304), 3);
    add_background_object(create_thstone7_3120(2272, 2304), 3);
    add_background_object(create_thstone4_3109(2176, 2336), 3);
    add_background_object(create_thstone3_3113(2272, 2336), 3);
    add_background_object(create_thstone7_3120(2144, 2336), 3);
    add_background_object(create_thstone8_3121(2304, 2336), 3);
    add_background_object(create_thstone3_3113(2144, 2368), 3);
    add_background_object(create_thstone4_3109(2304, 2368), 3);
    add_background_object(create_thstone2_3115(2208, 2304), 3);
    add_background_object(create_thstone11_3108(2496, 2368), 3);
    add_background_object(create_thstone2_3115(2496, 2336), 3);
    add_background_object(create_thstone2_3115(2560, 2336), 3);
    add_background_object(create_thstone1_3114(2496, 2016), 3);
    add_background_object(create_thstone1_3114(2560, 2016), 3);
    add_background_object(create_thstone11_3108(2624, 2368), 3);
    add_background_object(create_thstone2_3115(2624, 2336), 3);
    add_background_object(create_thstone2_3115(2688, 2336), 3);
    add_background_object(create_thstone1_3114(2624, 2016), 3);
    add_background_object(create_thstone1_3114(2688, 2016), 3);
    add_background_object(create_thstone8_3121(2688, 2272), 3);
    add_background_object(create_thstone7_3120(2720, 2272), 3);
    add_background_object(create_thstone6_3118(2688, 2304), 3);
    add_background_object(create_thstone5_3119(2720, 2304), 3);
    add_background_object(create_thstone11_3108(2752, 2368), 3);
    add_background_object(create_thstone2_3115(2752, 2336), 3);
    add_background_object(create_thstone2_3115(2816, 2336), 3);
    add_background_object(create_thstone1_3114(2752, 2016), 3);
    add_background_object(create_thstone1_3114(2816, 2016), 3);
    add_background_object(create_thstone11_3108(2880, 2368), 3);
    add_background_object(create_thstone2_3115(2880, 2336), 3);
    add_background_object(create_thstone2_3115(2944, 2336), 3);
    add_background_object(create_thstone1_3114(2880, 2016), 3);
    add_background_object(create_thstone1_3114(2944, 2016), 3);
    add_background_object(create_thstone8_3121(2944, 2176), 3);
    add_background_object(create_thstone7_3120(2976, 2176), 3);
    add_background_object(create_thstone6_3118(2944, 2208), 3);
    add_background_object(create_thstone5_3119(2976, 2208), 3);
    add_background_object(create_thstone11_3108(3008, 2368), 3);
    add_background_object(create_thstone2_3115(3008, 2336), 3);
    add_background_object(create_thstone2_3115(3072, 2336), 3);
    add_background_object(create_thstone1_3114(3008, 2016), 3);
    add_background_object(create_thstone1_3114(3072, 2016), 3);
    add_background_object(create_thstone11_3108(3136, 2368), 3);
    add_background_object(create_thstone2_3115(3136, 2336), 3);
    add_background_object(create_thstone2_3115(3200, 2336), 3);
    add_background_object(create_thstone1_3114(3136, 2016), 3);
    add_background_object(create_thstone1_3114(3200, 2016), 3);
    add_background_object(create_thstone8_3121(3200, 2272), 3);
    add_background_object(create_thstone7_3120(3232, 2272), 3);
    add_background_object(create_thstone6_3118(3200, 2304), 3);
    add_background_object(create_thstone5_3119(3232, 2304), 3);
    add_background_object(create_thstone6_3118(2944, 2048), 3);
    add_background_object(create_thstone5_3119(2976, 2048), 3);
    add_background_object(create_thstone1_3114(3264, 2016), 3);
    add_background_object(create_thstone1_3114(3328, 2016), 3);
    add_background_object(create_thstone1_3114(3392, 2016), 3);
    add_background_object(create_thstone11_3108(3328, 2128), 3);
    add_background_object(create_thstone8_3121(3328, 2128), 3);
    add_background_object(create_thstone4_3109(3328, 2160), 3);
    add_background_object(create_thstone6_3118(3328, 2224), 3);
    add_background_object(create_thstone2_3115(3360, 2128), 3);
    add_background_object(create_thstone1_3114(3360, 2224), 3);
    add_background_object(create_thstone11_3108(3456, 2128), 3);
    add_background_object(create_thstone2_3115(3424, 2128), 3);
    add_background_object(create_thstone1_3114(3424, 2224), 3);
    add_background_object(create_thstone2_3115(3488, 2128), 3);
    add_background_object(create_thstone1_3114(3488, 2224), 3);
    add_background_object(create_thstone7_3120(3552, 2128), 3);
    add_background_object(create_thstone5_3119(3552, 2224), 3);
    add_background_object(create_thstone3_3113(3552, 2160), 3);
    add_background_object(create_thstone1_3114(3456, 2016), 3);
    add_background_object(create_thstone1_3114(3520, 2016), 3);
    add_background_object(create_thstone1_3114(3584, 2016), 3);
    add_background_object(create_thstone5_3119(3648, 2016), 3);
    add_background_object(create_thstone11_3108(3264, 2368), 3);
    add_background_object(create_thstone2_3115(3264, 2336), 3);
    add_background_object(create_thstone2_3115(3328, 2336), 3);
    add_background_object(create_thstone11_3108(3392, 2368), 3);
    add_background_object(create_thstone2_3115(3392, 2336), 3);
    add_background_object(create_thstone2_3115(3456, 2336), 3);
    add_background_object(create_thstone11_3108(3520, 2368), 3);
    add_background_object(create_thstone2_3115(3520, 2336), 3);
    add_background_object(create_thstone2_3115(3584, 2336), 3);
    add_background_object(create_thstone7_3120(3648, 2336), 3);
    add_background_object(create_thstone3_3113(3648, 2368), 3);
    add_background_object(create_thstone4_3109(3680, 2336), 3);
    add_background_object(create_thstone4_3109(3680, 2272), 3);
    add_background_object(create_thstone8_3121(3680, 2240), 3);
    add_background_object(create_thstone2_3115(3712, 2240), 3);
    add_background_object(create_thstone2_3115(3776, 2240), 3);
    add_background_object(create_thstone4_3109(3680, 2016), 3);
    add_background_object(create_thstone6_3118(3680, 2080), 3);
    add_background_object(create_thstone1_3114(3712, 2080), 3);
    add_background_object(create_thstone1_3114(3776, 2080), 3);
    add_background_object(create_thstone11_3108(3712, 1952), 3);
    add_background_object(create_thstone1_3114(3840, 2080), 3);
    add_background_object(create_thstone1_3114(3904, 2080), 3);
    add_background_object(create_thstone11_3108(3840, 1952), 3);
    add_background_object(create_thstone1_3114(4032, 2144), 3);
    add_background_object(create_thstone1_3114(4096, 2144), 3);
    add_background_object(create_thstone11_3108(4032, 2016), 3);
    add_background_object(create_thstone5_3119(3968, 2080), 3);
    add_background_object(create_thstone3_3113(3968, 2016), 3);
    add_background_object(create_thstone4_3109(4000, 2016), 3);
    add_background_object(create_thstone4_3109(4000, 2080), 3);
    add_background_object(create_thstone6_3118(4000, 2144), 3);
    add_background_object(create_thstone2_3115(3840, 2240), 3);
    add_background_object(create_thstone7_3120(3904, 2240), 3);
    add_background_object(create_thstone3_3113(3904, 2272), 3);
    add_background_object(create_thstone3_3113(3904, 2336), 3);
    add_background_object(create_thstone11_3108(3968, 2368), 3);
    add_background_object(create_thstone2_3115(3968, 2336), 3);
    add_background_object(create_thstone2_3115(4032, 2336), 3);
    add_background_object(create_thstone8_3121(3936, 2336), 3);
    add_background_object(create_thstone4_3109(3936, 2368), 3);
    add_background_object(create_thstone11_3108(4096, 2368), 3);
    add_background_object(create_thstone2_3115(4096, 2336), 3);
    add_background_object(create_thstone2_3115(4160, 2336), 3);
    add_background_object(create_thstone1_3114(4160, 2144), 3);
    add_background_object(create_thstone1_3114(4224, 2144), 3);
    add_background_object(create_thstone11_3108(4160, 2016), 3);
    add_background_object(create_thstone11_3108(4224, 2368), 3);
    add_background_object(create_thstone2_3115(4224, 2336), 3);
    add_background_object(create_thstone2_3115(4288, 2336), 3);
    add_background_object(create_thstone11_3108(4352, 2368), 3);
    add_background_object(create_thstone2_3115(4352, 2336), 3);
    add_background_object(create_thstone2_3115(4416, 2336), 3);
    add_background_object(create_thstone1_3114(4288, 2144), 3);
    add_background_object(create_thstone1_3114(4352, 2144), 3);
    add_background_object(create_thstone11_3108(4288, 2016), 3);
    add_background_object(create_thstone8_3121(4448, 2272), 3);
    add_background_object(create_thstone7_3120(4480, 2272), 3);
    add_background_object(create_thstone6_3118(4448, 2304), 3);
    add_background_object(create_thstone5_3119(4480, 2304), 3);
    add_background_object(create_thstone5_3119(4416, 2144), 3);
    add_background_object(create_thstone3_3113(4416, 2080), 3);
    add_background_object(create_thstone3_3113(4416, 2016), 3);
    add_background_object(create_thstone7_3120(4480, 2336), 3);
    add_background_object(create_thstone3_3113(4480, 2368), 3);
    add_background_object(create_thstone2_3115(4544, 2144), 3);
    add_background_object(create_thstone8_3121(4512, 2144), 3);
    add_background_object(create_thstone4_3109(4512, 2176), 3);
    add_background_object(create_thstone4_3109(4512, 2368), 3);
    add_background_object(create_thstone7_3120(4608, 2144), 3);
    add_background_object(create_thstone3_3113(4608, 2176), 3);
    add_background_object(create_thstone3_3113(4608, 2368), 3);
    add_background_object(create_thstone1_3114(4480, 2016), 3);
    add_background_object(create_thstone6_3118(4448, 2016), 3);
    add_background_object(create_thstone1_3114(4544, 2016), 3);
    add_background_object(create_thstone1_3114(4608, 2016), 3);
    add_background_object(create_thstone1_3114(4672, 2016), 3);
    add_background_object(create_thstone1_3114(4736, 2112), 3);
    add_background_object(create_thstone1_3114(4800, 2112), 3);
    add_background_object(create_thstone1_3114(4864, 2112), 3);
    add_background_object(create_thstone1_3114(4928, 2112), 3);
    add_background_object(create_thstone2_3115(4736, 2368), 3);
    add_background_object(create_thstone2_3115(4800, 2368), 3);
    add_background_object(create_thstone8_3121(4640, 2368), 3);
    add_background_object(create_thstone2_3115(4864, 2368), 3);
    add_background_object(create_thstone2_3115(4928, 2368), 3);
    add_background_object(create_thstone1_3114(4992, 2112), 3);
    add_background_object(create_thstone1_3114(5056, 2112), 3);
    add_background_object(create_thstone1_3114(5120, 2112), 3);
    add_background_object(create_thstone1_3114(5184, 2112), 3);
    add_background_object(create_thstone2_3115(4992, 2368), 3);
    add_background_object(create_thstone2_3115(5056, 2368), 3);
    add_background_object(create_thstone2_3115(5120, 2368), 3);
    add_background_object(create_thstone2_3115(5184, 2368), 3);
    add_background_object(create_thstone1_3114(5248, 2112), 3);
    add_background_object(create_thstone1_3114(5312, 2112), 3);
    add_background_object(create_thstone2_3115(5248, 2368), 3);
    add_background_object(create_thstone2_3115(5312, 2368), 3);
    add_background_object(create_thstone1_3114(5376, 2112), 3);
    add_background_object(create_thstone1_3114(5440, 2112), 3);
    add_background_object(create_thstone2_3115(5376, 2368), 3);
    add_background_object(create_thstone2_3115(5440, 2368), 3);
    add_background_object(create_thstone7_3120(5504, 2368), 3);
    add_background_object(create_thstone1_3114(5504, 2112), 3);
    add_background_object(create_thstone1_3114(5568, 2080), 3);
    add_background_object(create_thstone2_3115(5568, 2240), 3);
    add_background_object(create_thstone2_3115(5632, 2240), 3);
    add_background_object(create_thstone8_3121(5536, 2240), 3);
    add_background_object(create_thstone4_3109(5536, 2272), 3);
    add_background_object(create_thstone11_3108(5568, 2272), 3);
    add_background_object(create_thstone4_3109(5536, 2336), 3);
    add_background_object(create_thstone1_3114(5632, 2080), 3);
    add_background_object(create_thstone1_3114(5696, 2080), 3);
    add_background_object(create_thstone11_3108(5632, 1952), 3);
    add_background_object(create_thstone2_3115(5696, 2240), 3);
    add_background_object(create_thstone2_3115(5760, 2240), 3);
    add_background_object(create_thstone11_3108(5696, 2272), 3);
    add_background_object(create_thstone1_3114(5760, 2080), 3);
    add_background_object(create_thstone1_3114(5824, 2080), 3);
    add_background_object(create_thstone11_3108(5760, 1952), 3);
    add_background_object(create_thstone2_3115(5824, 2240), 3);
    add_background_object(create_thstone2_3115(5888, 2240), 3);
    add_background_object(create_thstone11_3108(5824, 2272), 3);
    add_background_object(create_thstone1_3114(5888, 2080), 3);
    add_background_object(create_thstone1_3114(5952, 2080), 3);
    add_background_object(create_thstone11_3108(5888, 1952), 3);
    add_background_object(create_thstone2_3115(5952, 2240), 3);
    add_background_object(create_thstone2_3115(6016, 2240), 3);
    add_background_object(create_thstone11_3108(5952, 2272), 3);
    add_background_object(create_thstone1_3114(2368, 1952), 3);
    add_background_object(create_thstone8_3121(4288, 2176), 3);
    add_background_object(create_thstone7_3120(4320, 2176), 3);
    add_background_object(create_thstone6_3118(4288, 2208), 3);
    add_background_object(create_thstone5_3119(4320, 2208), 3);
    add_background_object(create_thstone8_3121(4128, 2176), 3);
    add_background_object(create_thstone7_3120(4160, 2176), 3);
    add_background_object(create_thstone6_3118(4128, 2208), 3);
    add_background_object(create_thstone5_3119(4160, 2208), 3);
    add_background_object(create_thstone11_3108(5376, 1984), 3);
    add_background_object(create_thstone11_3108(5248, 1984), 3);
    add_background_object(create_thstone11_3108(5120, 1984), 3);
    add_background_object(create_thstone11_3108(4992, 1984), 3);
    add_background_object(create_thstone11_3108(4864, 1984), 3);
    add_background_object(create_thstone11_3108(4736, 1984), 3);
    add_background_object(create_thstone5_3119(4704, 2016), 3);
    add_background_object(create_thstone4_3109(4736, 2048), 3);
    add_background_object(create_thstone6_3118(4736, 2112), 3);
    add_background_object(create_thstone4_3109(4736, 1984), 3);
    add_background_object(create_thstone9_3116(4544, 2368), 3);
    add_background_object(create_thstone9_3116(4544, 2176), 3);
    add_background_object(create_thstone4_3109(4512, 2240), 3);
    add_background_object(create_thstone3_3113(4608, 2240), 3);
    add_background_object(create_thstone9_3116(4544, 2240), 3);
    add_background_object(create_thstone4_3109(4512, 2304), 3);
    add_background_object(create_thstone3_3113(4608, 2304), 3);
    add_background_object(create_thstone9_3116(4544, 2304), 3);
    add_background_object(create_thstone2_3115(4672, 2368), 3);
    add_background_object(create_thwood1_3117(4512, 2112), 3);
    add_background_object(create_thwood1_3117(4576, 2112), 3);
    add_background_object(create_thwood1_3117(4640, 2112), 3);
    add_background_object(create_thstone5_3119(5536, 2112), 3);
    add_background_object(create_thstone6_3118(5568, 2080), 3);
    add_background_object(create_thstone4_3109(5568, 2016), 3);
    add_background_object(create_thstone3_3113(5536, 2048), 3);
    add_background_object(create_thstone3_3113(5536, 1984), 3);
    add_object(create_minibossrailing_941(5552, 2192), 3);
    add_object(create_minibossrailing_941(5552, 2144), 3);
    add_object(create_bosslaseririswingleft_3122(2480, 2192), 3);
    add_object(create_bosslaseririswingright_3123(2480, 2192), 3);
    add_object(create_bosslaseririscannon_3124(2480, 2208), 3);
    add_object(create_bosslaseriris_3125(2480, 2208), 3);
    add_object(create_enemytotematic_3126(2776, 2256), 3);
    add_object(create_enemytotematic_3126(2776, 2320), 3);
    add_object(create_enemytotematic_3126(2776, 2288), 3);
    add_object(create_enemytotematic_3126(4320, 2320), 3);
    add_object(create_enemytotematic_3126(4320, 2288), 3);
    add_object(create_enemytotematic_3126(4320, 2256), 3);
    add_object(create_enemytotematic_3126(4160, 2320), 3);
    add_object(create_enemytotematic_3126(4160, 2288), 3);
    add_object(create_enemytotematic_3126(4160, 2256), 3);
    add_object(create_enemytotematic_3126(2720, 2192), 3);
    add_object(create_enemytotematic_3126(2720, 2160), 3);
    add_object(create_enemytotematic_3126(2720, 2256), 3);
    add_object(create_enemytotematic_3126(2720, 2224), 3);
    add_object(create_enemytotematic_3126(2664, 2256), 3);
    add_object(create_enemytotematic_3126(2664, 2224), 3);
    add_object(create_enemytotematic_3126(2664, 2320), 3);
    add_object(create_enemytotematic_3126(2664, 2288), 3);
    add_object(create_enemytotematic_3126(4608, 2096), 3);
    add_object(create_enemytotematic_3126(4552, 2096), 3);
    add_object(create_enemytotematic_3126(4664, 2096), 3);
    add_object(create_enemytotematic_3126(4608, 2064), 3);
    add_object(create_enemytotematic_3126(4552, 2064), 3);
    add_object(create_enemytotematic_3126(4664, 2064), 3);
    add_object(create_enemytotematic_3126(3808, 2224), 3);
    add_object(create_enemytotematic_3126(3808, 2192), 3);
    add_object(create_enemytotematic_3126(3752, 2224), 3);
    add_object(create_enemytotematic_3126(3752, 2192), 3);
    add_object(create_enemytotematic_3126(3864, 2224), 3);
    add_object(create_enemytotematic_3126(3864, 2192), 3);
    add_object(create_hazardscanlaserdown_3127(40, 2115), 3);
    add_object(create_hazardscanlaserhead4_3128(47, 2080), 3);
    add_object(create_hazardspikesdown_3129(416, 1488), 3);
    add_object(create_playerstartingpoint_375(253, -35), 3);
    add_object(create_gimmickhangingmovingbar_3130(3768, 512), 3);
    add_object(create_gimmickhangingmovingsensor_3131(3793, 572), 3);
    add_object(create_thbacklight1_3106(-512, 912), 3);
    add_object(create_laddertop_374(180, 279), 3);
    add_object(create_hazardscanlasersweep_3132(248, 667), 3);
    add_object(create_hazardscanlaserright_3133(192, 1107), 3);
    add_object(create_hazardscanlaserleft_3134(112, 2179), 3);
    add_object(create_hazardscanlaserup_3135(232, 1699), 3);
    add_object(create_hazardscanlaserhead_3136(255, 647), 3);
    add_object(create_hazardscanlaserhead2_3137(160, 1103), 3);
    add_object(create_hazardscanlaserhead5_3138(239, 1727), 3);
    add_object(create_hazardscanlaserhead3_3139(159, 2175), 3);
    add_object(create_hazardscanlaserdown_3127(240, 323), 3);
    add_object(create_hazardscanlaserhead4_3128(247, 288), 3);
    add_object(create_enemylimiter_367(269, 306), 3);
    add_object(create_hazardscanlaserdown_3127(136, 515), 3);
    add_object(create_hazardscanlaserhead4_3128(143, 480), 3);
    add_object(create_monitorcrate_426(320, 224), 3);
    add_object(create_monitorcrate_426(384, 576), 3);
    add_object(create_hazardscanlasersweep_3132(280, 1547), 3);
    add_object(create_hazardscanlaserhead_3136(287, 1527), 3);
    add_object(create_monitorkeystone_581(416, 752), 3);
    add_object(create_monitorcrate_426(288, 1232), 3);
    add_object(create_monitorbomb_582(64, 1232), 3);
    add_object(create_monitorbomb_582(96, 1232), 3);
    add_object(create_monitorbomb_582(128, 1232), 3);
    add_object(create_monitorbomb_582(160, 1232), 3);
    add_object(create_hazardscanlaserdown_3127(136, 1331), 3);
    add_object(create_hazardscanlaserhead4_3128(143, 1296), 3);
    add_object(create_hazardscanlaserdown_3127(232, 1331), 3);
    add_object(create_hazardscanlaserhead4_3128(239, 1296), 3);
    add_object(create_hazardscanlaserdown_3127(184, 1331), 3);
    add_object(create_hazardscanlaserhead4_3128(191, 1296), 3);
    add_object(create_hazardscanlaserdown_3127(280, 1331), 3);
    add_object(create_hazardscanlaserhead4_3128(287, 1296), 3);
    add_object(create_objectcrystal_296(413, 1826), 3);
    add_object(create_objectcrystal_296(413, 1786), 3);
    add_object(create_objectcrystal_296(437, 1826), 3);
    add_object(create_objectcrystal_296(437, 1786), 3);
    add_object(create_objectcrystal_296(461, 1826), 3);
    add_object(create_objectcrystal_296(461, 1786), 3);
    add_object(create_objectcrystal_296(341, 1826), 3);
    add_object(create_objectcrystal_296(341, 1786), 3);
    add_object(create_objectcrystal_296(365, 1826), 3);
    add_object(create_objectcrystal_296(365, 1786), 3);
    add_object(create_objectcrystal_296(389, 1826), 3);
    add_object(create_objectcrystal_296(389, 1786), 3);
    add_object(create_objectcrystal_296(141, 954), 3);
    add_object(create_objectcrystal_296(157, 938), 3);
    add_object(create_objectcrystal_296(173, 922), 3);
    add_object(create_objectcrystal_296(189, 906), 3);
    add_object(create_objectcrystal_296(205, 890), 3);
    add_object(create_objectcrystal_296(301, 890), 3);
    add_object(create_objectcrystal_296(317, 906), 3);
    add_object(create_objectcrystal_296(333, 922), 3);
    add_object(create_objectcrystal_296(349, 938), 3);
    add_object(create_objectcrystal_296(365, 954), 3);
    add_object(create_objectcrystal_296(437, 466), 3);
    add_object(create_objectcrystal_296(461, 466), 3);
    add_object(create_objectcrystal_296(53, 626), 3);
    add_object(create_objectcrystal_296(77, 626), 3);
    add_object(create_objectcrystal_296(245, 802), 3);
    add_object(create_objectcrystal_296(269, 802), 3);
    add_object(create_objectcrystal_296(245, 1186), 3);
    add_object(create_objectcrystal_296(269, 1186), 3);
    add_object(create_objectcrystal_296(461, 1474), 3);
    add_object(create_hazardspikesdown_3129(384, 1328), 3);
    add_object(create_hazardspikesdown_3129(416, 1328), 3);
    add_object(create_hazardspikesdown_3129(448, 1328), 3);
    add_object(create_hazardspikesdown_3129(32, 816), 3);
    add_object(create_hazardspikesdown_3129(64, 816), 3);
    add_object(create_hazardspikesdown_3129(416, 816), 3);
    add_object(create_hazardspikesdown_3129(448, 816), 3);
    add_object(create_hazardspikesdown_3129(416, 640), 3);
    add_object(create_hazardspikesdown_3129(448, 640), 3);
    add_object(create_hazardspikesdown_3129(416, 288), 3);
    add_object(create_hazardspikesdown_3129(448, 288), 3);
    add_object(create_hazardspikesdown_3129(32, 288), 3);
    add_object(create_hazardspikesdown_3129(64, 288), 3);
    add_object(create_laddertop_374(52, 1719), 3);
    add_object(create_enemylimiter_367(181, 2098), 3);
    add_object(create_hazardscanlasersweep_3132(376, 2019), 3);
    add_object(create_hazardscanlaserhead_3136(383, 1999), 3);
    add_object(create_hazardscanlasersweep_3132(888, 2075), 3);
    add_object(create_hazardscanlaserhead_3136(895, 2055), 3);
    add_object(create_enemylimiter_367(157, 2178), 3);
    add_object(create_laddertop_374(1140, 2167), 3);
    add_object(create_hazardscanlaserup_3135(1288, 2243), 3);
    add_object(create_hazardscanlaserhead5_3138(1295, 2271), 3);
    add_object(create_hazardscanlaserup_3135(1416, 2179), 3);
    add_object(create_hazardscanlaserhead5_3138(1423, 2207), 3);
    add_object(create_enemylimiter_367(1413, 2194), 3);
    add_object(create_enemylimiter_367(1285, 2258), 3);
    add_object(create_monitorcrate_426(80, 1984), 3);
    add_object(create_objectpetal_319(209, 2273), 3);
    add_object(create_objectpetal_319(249, 2273), 3);
    add_object(create_objectpetal_319(289, 2273), 3);
    add_object(create_objectpetal_319(329, 2273), 3);
    add_object(create_objectpetal_319(369, 2273), 3);
    add_object(create_objectcrystal_296(861, 2290), 3);
    add_object(create_objectcrystal_296(885, 2290), 3);
    add_object(create_objectcrystal_296(861, 2322), 3);
    add_object(create_objectcrystal_296(885, 2322), 3);
    add_object(create_objectcrystal_296(909, 2290), 3);
    add_object(create_objectcrystal_296(933, 2290), 3);
    add_object(create_objectcrystal_296(909, 2322), 3);
    add_object(create_objectcrystal_296(933, 2322), 3);
    add_object(create_objectpetal_319(209, 2241), 3);
    add_object(create_objectpetal_319(249, 2241), 3);
    add_object(create_objectpetal_319(289, 2241), 3);
    add_object(create_objectpetal_319(329, 2241), 3);
    add_object(create_objectpetal_319(369, 2241), 3);
    add_object(create_objectpetal_319(409, 2273), 3);
    add_object(create_objectpetal_319(449, 2273), 3);
    add_object(create_objectpetal_319(409, 2241), 3);
    add_object(create_objectpetal_319(449, 2241), 3);
    add_object(create_objectpetal_319(49, 1145), 3);
    add_object(create_objectpetal_319(81, 1145), 3);
    add_object(create_objectpetal_319(49, 1113), 3);
    add_object(create_objectpetal_319(81, 1113), 3);
    add_object(create_objectpetal_319(49, 1081), 3);
    add_object(create_objectpetal_319(81, 1081), 3);
    add_object(create_objectpetal_319(49, 1049), 3);
    add_object(create_objectpetal_319(81, 1049), 3);
    add_object(create_hazardscanlaserup_3135(1624, 2307), 3);
    add_object(create_hazardscanlaserhead5_3138(1631, 2335), 3);
    add_object(create_hazardscanlaserup_3135(1752, 2307), 3);
    add_object(create_hazardscanlaserhead5_3138(1759, 2335), 3);
    add_object(create_hazardscanlaserup_3135(1880, 2307), 3);
    add_object(create_hazardscanlaserhead5_3138(1887, 2335), 3);
    add_object(create_hazardscanlaserup_3135(2008, 2307), 3);
    add_object(create_hazardscanlaserhead5_3138(2015, 2335), 3);
    add_object(create_hazardscanlaserup_3135(2136, 2307), 3);
    add_object(create_hazardscanlaserhead5_3138(2143, 2335), 3);
    add_object(create_objectcrystal_296(1677, 2114), 3);
    add_object(create_objectcrystal_296(1709, 2114), 3);
    add_object(create_objectcrystal_296(1805, 2114), 3);
    add_object(create_objectcrystal_296(1837, 2114), 3);
    add_object(create_objectcrystal_296(1933, 2114), 3);
    add_object(create_objectcrystal_296(1965, 2114), 3);
    add_object(create_objectcrystal_296(2061, 2114), 3);
    add_object(create_objectcrystal_296(2093, 2114), 3);
    add_object(create_objectcrystal_296(2213, 2258), 3);
    add_object(create_objectcrystal_296(2237, 2258), 3);
    add_object(create_objectcrystal_296(2237, 2282), 3);
    add_object(create_objectcrystal_296(2213, 2282), 3);
    add_object(create_objectcrystal_296(2261, 2258), 3);
    add_object(create_objectcrystal_296(2261, 2282), 3);
    add_object(create_objectcrystal_296(1181, 2274), 3);
    add_object(create_objectcrystal_296(1205, 2274), 3);
    add_object(create_objectcrystal_296(1181, 2306), 3);
    add_object(create_objectcrystal_296(1205, 2306), 3);
    add_object(create_objectcrystal_296(1229, 2274), 3);
    add_object(create_objectcrystal_296(1253, 2274), 3);
    add_object(create_objectcrystal_296(1229, 2306), 3);
    add_object(create_objectcrystal_296(1253, 2306), 3);
    add_object(create_hazardscanlasersweep_3132(2968, 2107), 3);
    add_object(create_hazardscanlaserhead_3136(2975, 2087), 3);
    add_object(create_objectpetal_319(2905, 2305), 3);
    add_object(create_objectpetal_319(2865, 2305), 3);
    add_object(create_objectpetal_319(2825, 2305), 3);
    add_object(create_objectpetal_319(3121, 2305), 3);
    add_object(create_objectpetal_319(3081, 2305), 3);
    add_object(create_objectpetal_319(3041, 2305), 3);
    add_object(create_enemyiris_1199(2976, 2252), 3);
    add_object(create_enemyiris_1199(3384, 2268), 3);
    add_object(create_enemyiris_1199(3528, 2268), 3);
    add_object(create_enemyiris_1199(3424, 2060), 3);
    add_object(create_enemyiris_1199(3608, 2060), 3);
    add_object(create_enemyiris_1199(3744, 2124), 3);
    add_object(create_enemyiris_1199(3824, 2124), 3);
    add_object(create_enemyiris_1199(3928, 2124), 3);
    add_object(create_enemyiris_1199(4024, 2188), 3);
    add_object(create_enemyiris_1199(4096, 2188), 3);
    add_object(create_enemyiris_1199(4224, 2188), 3);
    add_object(create_enemyiris_1199(4400, 2188), 3);
    add_object(create_enemyiris_1199(4264, 2188), 3);
    add_object(create_enemyiris_1199(3888, 2124), 3);
    add_object(create_hazardscanlaserboss_3140(2352, 1964), 3);
    add_object(create_minibossbarrier_942(5536, 2192), 3);
    add_object(create_minibossbarrier_942(5536, 2144), 3);
    add_object(create_minibossrailing_941(5360, 2320), 3);
    add_object(create_minibossbarrier_942(5344, 2320), 3);
    add_object(create_minibossbarrier_942(5360, 2320), 3);
    add_object(create_minibossrailing_941(5392, 2320), 3);
    add_object(create_minibossbarrier_942(5376, 2320), 3);
    add_object(create_minibossbarrier_942(5392, 2320), 3);
    add_object(create_minibossrailing_941(5360, 2272), 3);
    add_object(create_minibossbarrier_942(5344, 2272), 3);
    add_object(create_minibossbarrier_942(5360, 2272), 3);
    add_object(create_minibossrailing_941(5392, 2272), 3);
    add_object(create_minibossbarrier_942(5376, 2272), 3);
    add_object(create_minibossbarrier_942(5392, 2272), 3);
    add_object(create_minibossrailing_941(5168, 2320), 3);
    add_object(create_minibossbarrier_942(5152, 2320), 3);
    add_object(create_minibossbarrier_942(5168, 2320), 3);
    add_object(create_minibossrailing_941(5200, 2320), 3);
    add_object(create_minibossbarrier_942(5184, 2320), 3);
    add_object(create_minibossbarrier_942(5200, 2320), 3);
    add_object(create_minibossrailing_941(5168, 2272), 3);
    add_object(create_minibossbarrier_942(5152, 2272), 3);
    add_object(create_minibossbarrier_942(5168, 2272), 3);
    add_object(create_minibossrailing_941(5200, 2272), 3);
    add_object(create_minibossbarrier_942(5184, 2272), 3);
    add_object(create_minibossbarrier_942(5200, 2272), 3);
    add_object(create_minibossrailing_941(4976, 2320), 3);
    add_object(create_minibossbarrier_942(4960, 2320), 3);
    add_object(create_minibossbarrier_942(4976, 2320), 3);
    add_object(create_minibossrailing_941(5008, 2320), 3);
    add_object(create_minibossbarrier_942(4992, 2320), 3);
    add_object(create_minibossbarrier_942(5008, 2320), 3);
    add_object(create_minibossrailing_941(4976, 2272), 3);
    add_object(create_minibossbarrier_942(4960, 2272), 3);
    add_object(create_minibossbarrier_942(4976, 2272), 3);
    add_object(create_minibossrailing_941(5008, 2272), 3);
    add_object(create_minibossbarrier_942(4992, 2272), 3);
    add_object(create_minibossbarrier_942(5008, 2272), 3);
    add_object(create_minibossrailing_941(4784, 2320), 3);
    add_object(create_minibossbarrier_942(4768, 2320), 3);
    add_object(create_minibossbarrier_942(4784, 2320), 3);
    add_object(create_minibossrailing_941(4816, 2320), 3);
    add_object(create_minibossbarrier_942(4800, 2320), 3);
    add_object(create_minibossbarrier_942(4816, 2320), 3);
    add_object(create_minibossrailing_941(4784, 2272), 3);
    add_object(create_minibossbarrier_942(4768, 2272), 3);
    add_object(create_minibossbarrier_942(4784, 2272), 3);
    add_object(create_minibossrailing_941(4816, 2272), 3);
    add_object(create_minibossbarrier_942(4800, 2272), 3);
    add_object(create_minibossbarrier_942(4816, 2272), 3);
    add_object(create_hazardscanlaserdown_3127(184, 1795), 3);
    add_object(create_hazardscanlaserhead4_3128(191, 1760), 3);
    add_object(create_yellowspringup_451(1600, 2336), 3);
    add_object(create_yellowspringup_451(1632, 2336), 3);
    add_object(create_yellowspringup_451(1728, 2336), 3);
    add_object(create_yellowspringup_451(1760, 2336), 3);
    add_object(create_yellowspringup_451(1856, 2336), 3);
    add_object(create_yellowspringup_451(1888, 2336), 3);
    add_object(create_yellowspringup_451(1984, 2336), 3);
    add_object(create_yellowspringup_451(2016, 2336), 3);
    add_object(create_objectcodec_371(3458, 2093), 3);
    add_background_object(create_thstone2_3115(1536, 2336), 4);
    add_background_object(create_thstone2_3115(1600, 2336), 4);
    add_background_object(create_thstone2_3115(1664, 2336), 4);
    add_background_object(create_thstone2_3115(1728, 2336), 4);
    add_background_object(create_thstone2_3115(1792, 2336), 4);
    add_background_object(create_thstone2_3115(1856, 2336), 4);
    add_background_object(create_thstone2_3115(1920, 2336), 4);
    add_background_object(create_thstone2_3115(1984, 2336), 4);
    add_background_object(create_thstone2_3115(2048, 2336), 4);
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
    add_object(create_hazardspikesup_3141(-208, 392), 5);
    add_object(create_hazardspikesdown_3129(-168, 392), 5);
    add_object(create_hazardspikesleft_3142(-128, 392), 5);
    add_object(create_hazardspikesright_3143(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(192, 2367), 5);
    add_object(create_cameralimitbossleft_438(8, 128), 5);
    add_object(create_cameralimitbossright_439(511, 128), 5);
    add_object(create_cameralimitbosstop_440(168, 8), 5);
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
    loop_l_running = false;
    loop_l_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_56, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_56, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_56, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_56, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_56, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_56, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_56, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_56, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_56, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_56, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_56, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_56, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_56, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_56, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_56, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_56, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_56, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_56, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_56, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_56, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_56, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_56, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_56, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_56, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_56, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_56, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_56, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_56, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_56, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_56, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_56, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_56, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_56, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_56, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_56, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_56, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_56, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_56, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_56, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_56, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_56, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_56, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_56, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_56, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_56, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_56, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_56, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_56, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_56, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_56, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_56, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_56, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_56, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_56, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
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
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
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
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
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
    not_always_569_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    once_condition_1616_56 = false;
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
    group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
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
