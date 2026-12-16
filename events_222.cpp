#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_0_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_play_music_6_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_sound_go0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_process_call_unqueue_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_75()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 268435456, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 67108864, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, enemypellet_881_instances, 33554432, 4, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 16777216, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 8388608, 1, (EventFunction)&Frames::col_14_44);
    test_collisions(qualifier_8, playerreflect_464_instances, 4194304, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 2097152, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 2, 2, (EventFunction)&Frames::col_1_44);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 4, 8, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 8, 4, (EventFunction)&Frames::col_20_44);
    ObjectList::iterator it1, it2;
    for (it1 = enemyhomingbullet_2590_instances.begin(); it1 != enemyhomingbullet_2590_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_20();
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
void Frames::event_func_17615()
{
    // event 1528_75
    {
        if (!(group_main_engine_1)) goto event_1528_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1528_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1528_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1528_75_end;
        player_406_instances.clear_selection();
        gimmickrebounderstart_3965_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickrebounderstart_3965_instances)) goto event_1528_75_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(gimmickrebounderstart_3965_instances))->get_y()-4))) goto event_1528_75_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmickrebounderstart_3965_instances))->get_y()+6))) goto event_1528_75_end;
        FrameObject * single_instance_1528_75_0; single_instance_1528_75_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickrebounderstart_3965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickrebounder_3893(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1528_75_0 == NULL)
                    single_instance_1528_75_0 = new_obj;
            }
        }
        if (single_instance_1528_75_0 == NULL) {
            single_instance_1528_75_0 = add_object(create_gimmickrebounder_3893(0, 0), 0);
            single_instance_1528_75_0->destroy();
        }
        ((Active*)((Active*)single_instance_1528_75_0))->alterables->values.set(0, ((Active*)get_instance(gimmickrebounderstart_3965_instances))->get_x());
        ((Active*)((Active*)single_instance_1528_75_0))->alterables->values.set(1, ((Active*)get_instance(gimmickrebounderstart_3965_instances))->get_y());
        FrameObject * single_instance_1528_75_1; single_instance_1528_75_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickrebounderstart_3965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickreboundermask_3894(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1528_75_1 == NULL)
                    single_instance_1528_75_1 = new_obj;
            }
        }
        if (single_instance_1528_75_1 == NULL) {
            single_instance_1528_75_1 = add_object(create_gimmickreboundermask_3894(0, 0), 0);
            single_instance_1528_75_1->destroy();
        }
        ((Active*)((Active*)single_instance_1528_75_1))->move_back();
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 98);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1528_75_end: ;
}
void Frames::event_func_17616()
{
    // event 1529_75
    {
        if (!(group_main_engine_1)) goto event_1529_75_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        gimmickreboundermask_3894_instances.clear_selection();
        for (ObjectIterator it(gimmickreboundermask_3894_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickrebounder_3893_instances, it.current_index));
            if (parent == NULL) goto pos_end_1529_75_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1529_75_0: ;
        }
        for (ObjectIterator it(gimmickreboundermask_3894_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrebounder_3893_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        ((Active*)get_instance(gimmickrebounderstart_3965_instances))->move_front();
        ((Active*)get_instance(gimmickrebounderend_3966_instances))->move_front();
    }
    event_1529_75_end: ;
}
void Frames::event_func_17617()
{
    // event 1545_75
    {
        if (!(group_main_engine_1)) goto event_1545_75_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1545_75_end;
        gimmickrebounderend_3966_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderend_3966_instances)) goto event_1545_75_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickrebounderend_3966_instances))->get_x());
            ((Active*)*it)->alterables->values.set(3, 8);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1545_75_end: ;
}
void Frames::event_func_17618()
{
    // event 1551_75
    {
        if (!(group_main_engine_1)) goto event_1551_75_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform_3967_instances));
            if (parent == NULL) goto pos_end_1551_75_0;
            ((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1551_75_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances));
            if (parent == NULL) goto pos_end_1551_75_1;
            ((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1551_75_1: ;
        }
        ((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18));
        ((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18));
    }
    event_1551_75_end: ;
}
void Frames::event_func_17619()
{
    // event 1552_75
    {
        if (!(group_main_engine_1)) goto event_1552_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (0))) goto event_1552_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(8, get_max(((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(17), ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(8)-4));
    }
    event_1552_75_end: ;
}
void Frames::event_func_17620()
{
    // event 1553_75
    {
        if (!(group_main_engine_1)) goto event_1553_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (0))) goto event_1553_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(8, get_min(((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(17), ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(8)+4));
    }
    event_1553_75_end: ;
}
void Frames::event_func_17621()
{
    // event 1554_75
    {
        if (!(group_main_engine_1)) goto event_1554_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1554_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1554_75_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform_3967_instances)) goto event_1554_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) < (3))) goto event_1554_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) != (1))) goto event_1554_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(18, 1);
        media.play_id(SOUND_RAILPLATFORM_START_2_482, -1, 1);
    }
    event_1554_75_end: ;
}
void Frames::event_func_17622()
{
    // event 1555_75
    {
        if (!(group_main_engine_1)) goto event_1555_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1555_75_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1555_75_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform2_3968_instances)) goto event_1555_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) < (3))) goto event_1555_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) != (1))) goto event_1555_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(18, 1);
        media.play_id(SOUND_RAILPLATFORM_START_2_482, -1, 1);
    }
    event_1555_75_end: ;
}
void Frames::event_func_17623()
{
    // event 1556_75
    {
        if (!(group_main_engine_1)) goto event_1556_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (1))) goto event_1556_75_end;
        if (!(((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->overlaps_background())) goto event_1556_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(18, 3);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1556_75_end: ;
}
void Frames::event_func_17624()
{
    // event 1557_75
    {
        if (!(group_main_engine_1)) goto event_1557_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (1))) goto event_1557_75_end;
        if (!(((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->overlaps_background())) goto event_1557_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(18, 3);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1557_75_end: ;
}
void Frames::event_func_17625()
{
    // event 1558_75
    {
        if (!(group_main_engine_1)) goto event_1558_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (1))) goto event_1558_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.add(8, 4);
    }
    event_1558_75_end: ;
}
void Frames::event_func_17626()
{
    // event 1559_75
    {
        if (!(group_main_engine_1)) goto event_1559_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (1))) goto event_1559_75_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1559_75_end;
        FrameObject * single_instance_1559_75_0; single_instance_1559_75_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform_3967_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstarportrailflame_3896(parent->x + 32, parent->y + 48), parent->layer);
                if (single_instance_1559_75_0 == NULL)
                    single_instance_1559_75_0 = new_obj;
            }
        }
        if (single_instance_1559_75_0 == NULL) {
            single_instance_1559_75_0 = add_object(create_effectstarportrailflame_3896(0, 0), 0);
            single_instance_1559_75_0->destroy();
        }
        ((Active*)((Active*)single_instance_1559_75_0))->set_layer(((Active*)single_instance_1559_75_0)->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1559_75_0))->move_back();
    }
    event_1559_75_end: ;
}
void Frames::event_func_17627()
{
    // event 1560_75
    {
        if (!(group_main_engine_1)) goto event_1560_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (1))) goto event_1560_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.add(8, -4);
    }
    event_1560_75_end: ;
}
void Frames::event_func_17628()
{
    // event 1561_75
    {
        if (!(group_main_engine_1)) goto event_1561_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (1))) goto event_1561_75_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1561_75_end;
        FrameObject * single_instance_1561_75_0; single_instance_1561_75_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstarportrailflame_3896(parent->x + -32, parent->y + 48), parent->layer);
                if (single_instance_1561_75_0 == NULL)
                    single_instance_1561_75_0 = new_obj;
            }
        }
        if (single_instance_1561_75_0 == NULL) {
            single_instance_1561_75_0 = add_object(create_effectstarportrailflame_3896(0, 0), 0);
            single_instance_1561_75_0->destroy();
        }
        ((Active*)((Active*)single_instance_1561_75_0))->set_layer(((Active*)single_instance_1561_75_0)->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1561_75_0))->move_back();
    }
    event_1561_75_end: ;
}
void Frames::event_func_17629()
{
    // event 1562_75
    {
        if (!(group_main_engine_1)) goto event_1562_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) > (0))) goto event_1562_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) != (2))) goto event_1562_75_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform_3967_instances)) goto event_1562_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(18, 2);
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(19, 0);
    }
    event_1562_75_end: ;
}
void Frames::event_func_17630()
{
    // event 1563_75
    {
        if (!(group_main_engine_1)) goto event_1563_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (2))) goto event_1563_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.add(19, 1);
    }
    event_1563_75_end: ;
}
void Frames::event_func_17631()
{
    // event 1564_75
    {
        if (!(group_main_engine_1)) goto event_1564_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(18)) == (2))) goto event_1564_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.get(19)) > (30))) goto event_1564_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(18, 0);
    }
    event_1564_75_end: ;
}
void Frames::event_func_17632()
{
    // event 1565_75
    {
        if (!(group_main_engine_1)) goto event_1565_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) > (0))) goto event_1565_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) != (2))) goto event_1565_75_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform2_3968_instances)) goto event_1565_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(18, 2);
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(19, 0);
    }
    event_1565_75_end: ;
}
void Frames::event_func_17633()
{
    // event 1566_75
    {
        if (!(group_main_engine_1)) goto event_1566_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (2))) goto event_1566_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.add(19, 1);
    }
    event_1566_75_end: ;
}
void Frames::event_func_17634()
{
    // event 1567_75
    {
        if (!(group_main_engine_1)) goto event_1567_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(18)) == (2))) goto event_1567_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.get(19)) > (30))) goto event_1567_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(18, 0);
    }
    event_1567_75_end: ;
}
void Frames::event_func_17635()
{
    // event 1568_75
    {
        if (!(group_main_engine_1)) goto event_1568_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->alterables->values.get(0)) == (1))) goto event_1568_75_end;
        ((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->set_direction(1);
    }
    event_1568_75_end: ;
}
void Frames::event_func_17636()
{
    // event 1569_75
    {
        if (!(group_main_engine_1)) goto event_1569_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->alterables->values.get(0)) == (1))) goto event_1569_75_end;
        ((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->set_direction(1);
    }
    event_1569_75_end: ;
}
void Frames::event_func_17637()
{
    // event 1570_75
    {
        if (!(group_main_engine_1)) goto event_1570_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->alterables->values.get(0)) > (1))) goto event_1570_75_end;
        ((Active*)get_instance(gimmickstarportrailplatformmask_3906_instances))->set_direction(0);
    }
    event_1570_75_end: ;
}
void Frames::event_func_17638()
{
    // event 1571_75
    {
        if (!(group_main_engine_1)) goto event_1571_75_end;
        if (!((((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->alterables->values.get(0)) > (1))) goto event_1571_75_end;
        ((Active*)get_instance(gimmickstarportrailplatformmask2_3907_instances))->set_direction(0);
    }
    event_1571_75_end: ;
}
void Frames::event_func_17639()
{
    // event 1882_75
    {
        if (!(group_pause_1)) goto event_1882_75_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1882_75_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1882_75_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1882_75_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1882_75_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
    }
    event_1882_75_end: ;
}
void Frames::handle_frame_76_events()
{
    test_collisions_75();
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
    event_func_17518();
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
    event_func_1957();
    event_func_1958();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    event_func_4929();
    event_func_4930();
    event_func_4931();
    event_func_4932();
    event_func_4933();
    event_func_4740();
    event_func_4934();
    event_func_4935();
    event_func_4936();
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
    event_func_17520();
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
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_17522();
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
    event_func_3115();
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
    event_func_17524();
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
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_17525();
    event_func_17615();
    event_func_17616();
    event_func_17528();
    event_func_17529();
    event_func_17530();
    event_func_17531();
    event_func_17532();
    event_func_17533();
    event_func_17534();
    event_func_17535();
    event_func_17536();
    event_func_17537();
    event_func_17538();
    event_func_17617();
    event_func_17540();
    event_func_17541();
    event_func_17542();
    event_func_17543();
    event_func_17618();
    event_func_17619();
    event_func_17620();
    event_func_17621();
    event_func_17622();
    event_func_17623();
    event_func_17624();
    event_func_17625();
    event_func_17626();
    event_func_17627();
    event_func_17628();
    event_func_17629();
    event_func_17630();
    event_func_17631();
    event_func_17632();
    event_func_17633();
    event_func_17634();
    event_func_17635();
    event_func_17636();
    event_func_17637();
    event_func_17638();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_17565();
    event_func_17566();
    event_func_17567();
    event_func_8133();
    event_func_8134();
    event_func_8135();
    event_func_8136();
    event_func_8137();
    event_func_8138();
    event_func_8139();
    event_func_8140();
    event_func_8141();
    event_func_8142();
    event_func_8143();
    event_func_8144();
    event_func_8146();
    event_func_8151();
    event_func_8152();
    event_func_8153();
    event_func_16208();
    event_func_16209();
    event_func_16210();
    event_func_16211();
    event_func_16212();
    event_func_16213();
    event_func_17568();
    event_func_16215();
    event_func_11545();
    event_func_11546();
    event_func_17569();
    event_func_17570();
    event_func_17571();
    event_func_17572();
    event_func_17573();
    event_func_17574();
    event_func_17575();
    event_func_17576();
    event_func_17577();
    event_func_17578();
    event_func_17579();
    event_func_17580();
    event_func_17581();
    event_func_17582();
    event_func_17583();
    event_func_17584();
    event_func_17585();
    event_func_17586();
    event_func_17587();
    event_func_17588();
    event_func_17589();
    event_func_17590();
    event_func_17591();
    event_func_17592();
    event_func_17593();
    event_func_17594();
    event_func_17595();
    event_func_17596();
    event_func_17597();
    event_func_17598();
    event_func_17599();
    event_func_17600();
    event_func_17601();
    event_func_17602();
    event_func_17603();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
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
    event_func_4346();
    event_func_4347();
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
    event_func_17639();
    event_func_17605();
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
void Frames::handle_frame_76_pre_events()
{
    event_func_2962();
}
void Frames::event_func_17640()
{
    // event 1550_75
    {
        if (!(group_main_engine_1)) goto event_1550_75_end;
        ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->alterables->values.set(17, ((Active*)get_instance(gimmickstarportrailplatform_3967_instances))->get_x());
        ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->alterables->values.set(17, ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances))->get_x());
    }
    event_1550_75_end: ;
}
void Frames::on_frame_76_start_events()
{
    event_func_17607();
    event_func_4368();
    event_func_17608();
    event_func_4522();
    event_func_4907();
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
    event_func_17609();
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
    event_func_17610();
    event_func_17640();
    event_func_8209();
    event_func_16248();
    event_func_17612();
    event_func_17613();
    event_func_2998();
    event_func_2999();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_17614();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_76_init()
{
    index = 75;
    width = 14816;
    height = 960;
    virtual_width = 14816;
    virtual_height = 960;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_76_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.75, 0.75, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelstarportplatform_3942_instances, &gimmickrebounderend_3966_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelstarportplatform_3942_instances, &gimmickrebounderend_3966_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyroller_1958_instances, &enemyspiderbeamer_3744_instances, &enemyfleetmissile_3943_instances, &enemychainlightning_3945_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hslayer1pipe3_3941_instances, &hslayer1pipe_3948_instances, &hslayer1pipe2_3949_instances, &hslayer1pipe4_3950_instances, &hslayer1pipe5_3951_instances, &hslayer1pipe6_3952_instances, &hslayer1pipe7_3953_instances, &hslayer0pipe_3954_instances, &hslayer0pipe2_3955_instances, &hslayer0pipe3_3956_instances, &hslayer0pipe4_3957_instances, &hslayer0pipe5_3958_instances, &hslayer0pipe6_3959_instances, &hslayer0pipe7_3960_instances, NULL};
    qualifier_7.set(40, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &hslayer0pipe_3954_instances, &hslayer0pipe2_3955_instances, &hslayer0pipe3_3956_instances, &hslayer0pipe4_3957_instances, &hslayer0pipe5_3958_instances, &hslayer0pipe6_3959_instances, &hslayer0pipe7_3960_instances, NULL};
    qualifier_10.set(10, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &hslayer1pipe3_3941_instances, &hslayer1pipe_3948_instances, &hslayer1pipe2_3949_instances, &hslayer1pipe4_3950_instances, &hslayer1pipe5_3951_instances, &hslayer1pipe6_3952_instances, &hslayer1pipe7_3953_instances, NULL};
    qualifier_11.set(10, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelstarportplatform_3942_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelstarportplatform_3942_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3885(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3886(0, 112), 0);
    add_background_object(create_levelparallaxpiece2_3887(0, -56), 0);
    add_background_object(create_levelparallaxpiece7_3888(0, 136), 0);
    add_background_object(create_levelparallaxpiece6_3889(0, 128), 0);
    add_background_object(create_levelparallaxpiece3_3890(0, 0), 0);
    add_background_object(create_levelparallaxpiece4_3891(0, 216), 0);
    add_background_object(create_levelparallaxpiece5_3892(0, 0), 0);
    add_background_object(create_quickbackdrop_3969(2016, 0), 1);
    add_background_object(create_hsbackcolumn2_3901(3320, 544), 2);
    add_background_object(create_hsbackcolumn2_3901(1440, 480), 2);
    add_background_object(create_hsbackcolumn2_3901(1440, 672), 2);
    add_background_object(create_backdrop2_3970(176, 1104), 2);
    add_background_object(create_backdrop3_3971(368, 1104), 2);
    add_background_object(create_hsrailing_3898(160, 768), 2);
    add_background_object(create_hsrailing2_3899(544, 672), 2);
    add_background_object(create_hsrailing_3898(608, 768), 2);
    add_background_object(create_hsrailing2_3899(224, 672), 2);
    add_background_object(create_hsrailing3_3972(288, 672), 2);
    add_background_object(create_hsrailing4_3973(416, 672), 2);
    add_background_object(create_backdrop_3974(64, 608), 2);
    add_background_object(create_backdrop4_3975(64, 736), 2);
    add_background_object(create_backdrop_3974(704, 608), 2);
    add_background_object(create_hsrailing_3898(160, 512), 2);
    add_background_object(create_hsrailing2_3899(544, 416), 2);
    add_background_object(create_hsrailing_3898(608, 512), 2);
    add_background_object(create_hsrailing2_3899(224, 416), 2);
    add_background_object(create_hsrailing3_3972(288, 416), 2);
    add_background_object(create_hsrailing4_3973(416, 416), 2);
    add_background_object(create_backdrop4_3975(704, 736), 2);
    add_background_object(create_hsbackcolumn_3897(1952, 416), 2);
    add_background_object(create_backdrop_3974(2400, 608), 2);
    add_background_object(create_backdrop4_3975(2400, 736), 2);
    add_background_object(create_backdrop_3974(2528, 608), 2);
    add_background_object(create_backdrop4_3975(2528, 736), 2);
    add_background_object(create_backdrop_3974(2656, 608), 2);
    add_background_object(create_backdrop4_3975(2656, 736), 2);
    add_background_object(create_backdrop_3974(2784, 608), 2);
    add_background_object(create_backdrop4_3975(2784, 736), 2);
    add_background_object(create_backdrop_3974(2912, 608), 2);
    add_background_object(create_backdrop4_3975(2912, 736), 2);
    add_background_object(create_hsrailing3_3972(2112, 672), 2);
    add_background_object(create_hsrailing4_3973(2240, 672), 2);
    add_background_object(create_hsrailing_3898(1120, 256), 2);
    add_background_object(create_hsrailing2_3899(1056, 160), 2);
    add_background_object(create_hsrailing2_3899(1184, 160), 2);
    add_background_object(create_hsrailing_3898(1296, 768), 2);
    add_background_object(create_hsrailing_3898(1952, 256), 2);
    add_background_object(create_hsrailing2_3899(1888, 160), 2);
    add_background_object(create_hsrailing2_3899(2016, 160), 2);
    add_background_object(create_hsrailing_3898(2400, 256), 2);
    add_background_object(create_hsrailing_3898(2400, 512), 2);
    add_background_object(create_hsrailing2_3899(2464, 416), 2);
    add_background_object(create_hsbacktube2_3903(1376, 480), 2);
    add_background_object(create_hsbacktube2_3903(1376, 544), 2);
    add_background_object(create_hsbacktube2_3903(1568, 480), 2);
    add_background_object(create_hsbacktube2_3903(1568, 544), 2);
    add_background_object(create_hsbacktube2_3903(1376, 672), 2);
    add_background_object(create_hsbacktube2_3903(1376, 736), 2);
    add_background_object(create_hsbacktube2_3903(1568, 672), 2);
    add_background_object(create_hsbacktube2_3903(1568, 736), 2);
    add_background_object(create_hsbacktube2_3903(1376, 608), 2);
    add_background_object(create_hsbacktube2_3903(1568, 608), 2);
    add_background_object(create_hsbacktube2_3903(1376, 160), 2);
    add_background_object(create_hsbacktube2_3903(1376, 224), 2);
    add_background_object(create_hsbacktube2_3903(1568, 160), 2);
    add_background_object(create_hsbacktube2_3903(1568, 224), 2);
    add_background_object(create_hsbacktube2_3903(1376, 352), 2);
    add_background_object(create_hsbacktube2_3903(1376, 416), 2);
    add_background_object(create_hsbacktube2_3903(1568, 352), 2);
    add_background_object(create_hsbacktube2_3903(1568, 416), 2);
    add_background_object(create_hsbacktube2_3903(1376, 288), 2);
    add_background_object(create_hsbacktube2_3903(1568, 288), 2);
    add_background_object(create_hsbacktube2_3903(1568, 32), 2);
    add_background_object(create_hsbacktube2_3903(1568, 96), 2);
    add_background_object(create_hsbacktube2_3903(1568, -32), 2);
    add_background_object(create_hsbackcolumn2_3901(3296, 416), 2);
    add_background_object(create_hsbacktube2_3903(3232, 480), 2);
    add_background_object(create_hsbacktube2_3903(3232, 416), 2);
    add_background_object(create_hsbackcolumn3_3904(3424, 400), 2);
    add_background_object(create_hsbackcolumn3_3904(3552, 464), 2);
    add_background_object(create_hsbackcolumn2_3901(3680, 544), 2);
    add_background_object(create_hsbacktube2_3903(3808, 608), 2);
    add_background_object(create_hsbacktube2_3903(3808, 544), 2);
    add_background_object(create_hsbackcolumn2_3901(3680, 416), 2);
    add_background_object(create_hsbacktube2_3903(2464, 672), 2);
    add_background_object(create_hsbacktube2_3903(2464, 608), 2);
    add_background_object(create_hsbacktube2_3903(2464, 736), 2);
    add_background_object(create_hsbacktube2_3903(2592, 672), 2);
    add_background_object(create_hsbacktube2_3903(2592, 608), 2);
    add_background_object(create_hsbacktube2_3903(2592, 736), 2);
    add_background_object(create_hsbacktube2_3903(2720, 672), 2);
    add_background_object(create_hsbacktube2_3903(2720, 608), 2);
    add_background_object(create_hsbacktube2_3903(2720, 736), 2);
    add_background_object(create_hsbacktube2_3903(2848, 672), 2);
    add_background_object(create_hsbacktube2_3903(2848, 608), 2);
    add_background_object(create_hsbacktube2_3903(2848, 736), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14992, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_halfcorkscrewleft_959(2904, -121), 2);
    add_object(create_halfcorkscrewright_960(3112, -113), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_549(6312, -128), 2);
    add_object(create_objectfuel_547(-204, 100), 2);
    add_object(create_levelstarportplatform2_3905(1696, 720), 2);
    add_object(create_levelstarportplatform2_3905(1696, 616), 2);
    add_object(create_levelstarportplatform2_3905(1696, 512), 2);
    add_object(create_levelstarportplatform2_3905(1696, 408), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_hsfloor9_3908(3456, 312), 3);
    add_background_object(create_hsfloor9_3908(3520, 344), 3);
    add_background_object(create_hsfloor9_3908(3584, 376), 3);
    add_background_object(create_hsfloor9_3908(3648, 408), 3);
    add_background_object(create_hsfloor21_3909(3520, 384), 3);
    add_background_object(create_hsfloor21_3909(3520, 304), 3);
    add_background_object(create_hsfloor21_3909(3584, 416), 3);
    add_background_object(create_hsfloor21_3909(3584, 336), 3);
    add_background_object(create_hsfloor21_3909(3648, 448), 3);
    add_background_object(create_hsfloor21_3909(3648, 368), 3);
    add_background_object(create_hsfloor21_3909(3456, 352), 3);
    add_background_object(create_hsfloor21_3909(3456, 272), 3);
    add_background_object(create_hsfloor9_3908(3392, 320), 3);
    add_background_object(create_hsfloor9_3908(3392, 256), 3);
    add_background_object(create_hsfloor1_3915(0, 800), 3);
    add_background_object(create_hsfloor1_3915(64, 800), 3);
    add_background_object(create_hsfloor1_3915(128, 800), 3);
    add_background_object(create_hsfloor1_3915(192, 800), 3);
    add_background_object(create_hsfloor1_3915(256, 800), 3);
    add_background_object(create_hsfloor1_3915(320, 800), 3);
    add_background_object(create_hsfloor1_3915(384, 800), 3);
    add_background_object(create_hsfloor1_3915(448, 800), 3);
    add_background_object(create_hsfloor1_3915(512, 800), 3);
    add_background_object(create_hsfloor9_3908(448, 832), 3);
    add_background_object(create_hsfloor9_3908(192, 832), 3);
    add_background_object(create_hsfloor12_3922(64, 832), 3);
    add_background_object(create_hsfloor9_3908(0, 832), 3);
    add_background_object(create_hsfloor12_3922(320, 832), 3);
    add_background_object(create_hsfloor21_3909(256, 832), 3);
    add_background_object(create_hsfloor10_3925(-416, 864), 3);
    add_background_object(create_hsfloor11_3926(-320, 800), 3);
    add_background_object(create_hsfloor17_3927(-216, 816), 3);
    add_background_object(create_hsfloor18_3928(-280, 824), 3);
    add_background_object(create_hsfloor20_3929(-272, 904), 3);
    add_background_object(create_hsfloor19_3930(-208, 912), 3);
    add_background_object(create_hsfloor21_3909(512, 832), 3);
    add_background_object(create_hspipe1_3912(4280, 1016), 3);
    add_background_object(create_hspipe3_3931(4472, 1088), 3);
    add_background_object(create_hspipe6_3932(4808, 1088), 3);
    add_background_object(create_hspipe2_3933(4344, 1016), 3);
    add_background_object(create_hspipe5_3934(4856, 1016), 3);
    add_background_object(create_hspipe4_3935(4512, 1128), 3);
    add_background_object(create_hspipe7_3936(4688, 1128), 3);
    add_background_object(create_hsbackcolumn_3897(-600, 760), 3);
    add_background_object(create_hsbackcolumn2_3901(-592, 760), 3);
    add_background_object(create_hsbackcolumn3_3904(-592, 744), 3);
    add_background_object(create_hsbacktube1_3902(-576, 784), 3);
    add_background_object(create_hsbacktube2_3903(-576, 776), 3);
    add_background_object(create_hsfloor1_3915(-568, 776), 3);
    add_background_object(create_hsfloor10_3925(-576, 784), 3);
    add_background_object(create_hsfloor11_3926(-552, 808), 3);
    add_background_object(create_hsfloor12_3922(-584, 792), 3);
    add_background_object(create_hsfloor13_3911(-592, 784), 3);
    add_background_object(create_hsfloor14_3913(-584, 792), 3);
    add_background_object(create_hsfloor15_3924(-592, 776), 3);
    add_background_object(create_hsfloor16_3923(-592, 784), 3);
    add_background_object(create_hsfloor17_3927(-584, 808), 3);
    add_background_object(create_hsfloor18_3928(-608, 808), 3);
    add_background_object(create_hsfloor19_3930(-568, 816), 3);
    add_background_object(create_hsfloor2_3918(-568, 832), 3);
    add_background_object(create_hsfloor20_3929(-552, 848), 3);
    add_background_object(create_hsfloor21_3909(-560, 832), 3);
    add_background_object(create_hsfloor22_3940(-568, 840), 3);
    add_background_object(create_hsfloor23_3910(-592, 848), 3);
    add_background_object(create_hsfloor3_3914(-584, 848), 3);
    add_background_object(create_hsfloor4_3919(-560, 880), 3);
    add_background_object(create_hsfloor5_3916(-560, 848), 3);
    add_background_object(create_hsfloor6_3920(-560, 856), 3);
    add_background_object(create_hsfloor7_3917(-536, 840), 3);
    add_background_object(create_hsfloor8_3921(-536, 840), 3);
    add_background_object(create_hsfloor9_3908(-552, 840), 3);
    add_background_object(create_hsladder_3937(-544, 928), 3);
    add_background_object(create_hspipe1_3912(-568, 824), 3);
    add_background_object(create_hspipe2_3933(-608, 792), 3);
    add_background_object(create_hspipe3_3931(-576, 808), 3);
    add_background_object(create_hspipe4_3935(-616, 792), 3);
    add_background_object(create_hspipe5_3934(-616, 792), 3);
    add_background_object(create_hspipe6_3932(-576, 808), 3);
    add_background_object(create_hspipe7_3936(-608, 792), 3);
    add_background_object(create_hsrail_3900(2272, 296), 3);
    add_background_object(create_hsrailing_3898(-552, 840), 3);
    add_background_object(create_hsrailing2_3899(-560, 792), 3);
    add_background_object(create_hsramp2_3939(-560, 824), 3);
    add_background_object(create_hsramp1_3938(-560, 824), 3);
    add_background_object(create_hsfloor21_3909(192, 896), 3);
    add_background_object(create_hsfloor9_3908(256, 896), 3);
    add_background_object(create_hsfloor21_3909(448, 896), 3);
    add_background_object(create_hsfloor9_3908(512, 896), 3);
    add_background_object(create_hsfloor21_3909(0, 896), 3);
    add_background_object(create_hsfloor1_3915(576, 800), 3);
    add_background_object(create_hsfloor1_3915(640, 800), 3);
    add_background_object(create_hsfloor1_3915(704, 800), 3);
    add_background_object(create_hsfloor1_3915(768, 800), 3);
    add_background_object(create_hsfloor9_3908(704, 832), 3);
    add_background_object(create_hsfloor12_3922(576, 832), 3);
    add_background_object(create_hsfloor21_3909(768, 832), 3);
    add_background_object(create_hsfloor21_3909(704, 896), 3);
    add_background_object(create_hsfloor9_3908(768, 896), 3);
    add_background_object(create_hsfloor9_3908(0, 512), 3);
    add_background_object(create_hsfloor5_3916(0, 576), 3);
    add_background_object(create_hsfloor5_3916(192, 576), 3);
    add_background_object(create_hsfloor5_3916(256, 576), 3);
    add_background_object(create_hsfloor1_3915(192, 544), 3);
    add_background_object(create_hsfloor1_3915(256, 544), 3);
    add_background_object(create_hsfloor5_3916(320, 576), 3);
    add_background_object(create_hsfloor5_3916(384, 576), 3);
    add_background_object(create_hsfloor1_3915(320, 544), 3);
    add_background_object(create_hsfloor1_3915(384, 544), 3);
    add_background_object(create_hsfloor5_3916(448, 576), 3);
    add_background_object(create_hsfloor5_3916(512, 576), 3);
    add_background_object(create_hsfloor1_3915(448, 544), 3);
    add_background_object(create_hsfloor1_3915(512, 544), 3);
    add_background_object(create_hsfloor5_3916(576, 576), 3);
    add_background_object(create_hsfloor5_3916(640, 576), 3);
    add_background_object(create_hsfloor1_3915(576, 544), 3);
    add_background_object(create_hsfloor1_3915(640, 544), 3);
    add_background_object(create_hsfloor5_3916(704, 576), 3);
    add_background_object(create_hsfloor1_3915(704, 544), 3);
    add_background_object(create_hsfloor2_3918(768, 544), 3);
    add_background_object(create_hsfloor4_3919(768, 576), 3);
    add_background_object(create_hsfloor2_3918(960, 800), 3);
    add_background_object(create_hspipevertical_3976(992, 800), 3);
    add_background_object(create_hspipevertical_3976(992, 864), 3);
    add_background_object(create_hspipevertical_3976(992, 928), 3);
    add_background_object(create_hsfloor3_3914(960, 832), 3);
    add_background_object(create_hsfloor3_3914(960, 896), 3);
    add_background_object(create_hsfloor6_3920(160, 576), 3);
    add_background_object(create_hsfloor8_3921(160, 544), 3);
    add_background_object(create_hsfloor4_3919(64, 576), 3);
    add_background_object(create_hsfloor3_3914(64, 512), 3);
    add_background_object(create_hsfloor9_3908(0, 384), 3);
    add_background_object(create_hsfloor21_3909(0, 448), 3);
    add_background_object(create_hsfloor3_3914(64, 384), 3);
    add_background_object(create_hsfloor3_3914(64, 448), 3);
    add_background_object(create_hsfloor9_3908(0, 256), 3);
    add_background_object(create_hsfloor21_3909(0, 320), 3);
    add_background_object(create_hsfloor3_3914(64, 256), 3);
    add_background_object(create_hsfloor3_3914(64, 320), 3);
    add_background_object(create_hsfloor9_3908(0, 128), 3);
    add_background_object(create_hsfloor21_3909(0, 192), 3);
    add_background_object(create_hsfloor3_3914(64, 128), 3);
    add_background_object(create_hsfloor3_3914(64, 192), 3);
    add_background_object(create_hsfloor9_3908(0, 0), 3);
    add_background_object(create_hsfloor21_3909(0, 64), 3);
    add_background_object(create_hsfloor3_3914(64, 0), 3);
    add_background_object(create_hsfloor3_3914(64, 64), 3);
    add_background_object(create_hsfloor1_3915(832, 800), 3);
    add_background_object(create_hsfloor1_3915(896, 800), 3);
    add_background_object(create_hsfloor12_3922(832, 832), 3);
    add_background_object(create_hsfloor7_3917(1888, 896), 3);
    add_background_object(create_hsfloor7_3917(1888, 832), 3);
    add_background_object(create_hsfloor7_3917(1888, 768), 3);
    add_background_object(create_hsfloor7_3917(1888, 704), 3);
    add_background_object(create_hsfloor7_3917(1888, 640), 3);
    add_background_object(create_hsfloor7_3917(1888, 576), 3);
    add_background_object(create_hsfloor7_3917(1888, 448), 3);
    add_background_object(create_hsfloor7_3917(1888, 320), 3);
    add_background_object(create_hsfloor8_3921(1888, 288), 3);
    add_background_object(create_hsfloor12_3922(1920, 832), 3);
    add_background_object(create_hsfloor21_3909(1920, 768), 3);
    add_background_object(create_hsfloor9_3908(1984, 768), 3);
    add_background_object(create_hsfloor9_3908(1920, 704), 3);
    add_background_object(create_hsfloor21_3909(1984, 704), 3);
    add_background_object(create_hsfloor12_3922(1920, 576), 3);
    add_background_object(create_hsfloor9_3908(1920, 320), 3);
    add_background_object(create_hsfloor21_3909(1984, 320), 3);
    add_background_object(create_hsfloor1_3915(1920, 288), 3);
    add_background_object(create_hsfloor1_3915(1984, 288), 3);
    add_background_object(create_hsfloor6_3920(512, 352), 3);
    add_background_object(create_hsfloor8_3921(512, 256), 3);
    add_background_object(create_hsfloor6_3920(352, 0), 3);
    add_background_object(create_hsfloor4_3919(448, 0), 3);
    add_background_object(create_hsfloor2_3918(544, 256), 3);
    add_background_object(create_hsfloor4_3919(544, 352), 3);
    add_background_object(create_hsfloor2_3918(608, 320), 3);
    add_background_object(create_hsfloor8_3921(576, 320), 3);
    add_background_object(create_hsfloor4_3919(608, 352), 3);
    add_background_object(create_hsfloor6_3920(576, 352), 3);
    add_background_object(create_hsfloor7_3917(512, 288), 3);
    add_background_object(create_hsfloor3_3914(544, 288), 3);
    add_background_object(create_hsfloor5_3916(384, 0), 3);
    add_background_object(create_hsfloor2_3918(2048, 288), 3);
    add_background_object(create_hsfloor3_3914(2048, 320), 3);
    add_background_object(create_hsfloor3_3914(1920, 448), 3);
    add_background_object(create_hsfloor3_3914(2048, 576), 3);
    add_background_object(create_hsfloor3_3914(2048, 640), 3);
    add_background_object(create_hsfloor3_3914(2048, 704), 3);
    add_background_object(create_hsfloor3_3914(2048, 768), 3);
    add_background_object(create_hsfloor3_3914(2048, 832), 3);
    add_background_object(create_hsfloor3_3914(2048, 896), 3);
    add_background_object(create_hsfloor8_3921(2080, 800), 3);
    add_background_object(create_hsfloor7_3917(2080, 832), 3);
    add_background_object(create_hsfloor7_3917(2080, 896), 3);
    add_background_object(create_hsfloor9_3908(2112, 832), 3);
    add_background_object(create_hsfloor21_3909(2176, 832), 3);
    add_background_object(create_hsfloor21_3909(2112, 896), 3);
    add_background_object(create_hsfloor9_3908(2176, 896), 3);
    add_background_object(create_hsfloor12_3922(2240, 832), 3);
    add_background_object(create_hsfloor1_3915(2112, 800), 3);
    add_background_object(create_hsfloor1_3915(2176, 800), 3);
    add_background_object(create_hsfloor1_3915(2240, 800), 3);
    add_background_object(create_hsfloor1_3915(2304, 800), 3);
    add_background_object(create_hsfloor9_3908(2368, 832), 3);
    add_background_object(create_hsfloor21_3909(2432, 832), 3);
    add_background_object(create_hsfloor21_3909(2368, 896), 3);
    add_background_object(create_hsfloor9_3908(2432, 896), 3);
    add_background_object(create_hsfloor12_3922(2496, 832), 3);
    add_background_object(create_hsfloor1_3915(2368, 800), 3);
    add_background_object(create_hsfloor1_3915(2432, 800), 3);
    add_background_object(create_hsfloor1_3915(2496, 800), 3);
    add_background_object(create_hsfloor1_3915(2560, 800), 3);
    add_background_object(create_hsfloor5_3916(2560, 576), 3);
    add_background_object(create_hsfloor6_3920(2528, 576), 3);
    add_background_object(create_hsfloor5_3916(2624, 576), 3);
    add_background_object(create_hsfloor12_3922(2560, 448), 3);
    add_background_object(create_hsfloor7_3917(2528, 512), 3);
    add_background_object(create_hsfloor7_3917(2528, 448), 3);
    add_background_object(create_hsfloor7_3917(2528, 384), 3);
    add_background_object(create_hsfloor7_3917(2528, 320), 3);
    add_background_object(create_hsfloor21_3909(2560, 384), 3);
    add_background_object(create_hsfloor9_3908(2624, 384), 3);
    add_background_object(create_hsfloor9_3908(2560, 320), 3);
    add_background_object(create_hsfloor21_3909(2624, 320), 3);
    add_background_object(create_hsfloor12_3922(2560, 192), 3);
    add_background_object(create_hsfloor7_3917(2528, 256), 3);
    add_background_object(create_hsfloor7_3917(2528, 192), 3);
    add_background_object(create_hsfloor7_3917(2528, 128), 3);
    add_background_object(create_hsfloor7_3917(2528, 64), 3);
    add_background_object(create_hsfloor21_3909(2560, 128), 3);
    add_background_object(create_hsfloor9_3908(2624, 128), 3);
    add_background_object(create_hsfloor9_3908(2560, 64), 3);
    add_background_object(create_hsfloor21_3909(2624, 64), 3);
    add_background_object(create_hsfloor5_3916(2432, 576), 3);
    add_background_object(create_hsfloor1_3915(2432, 544), 3);
    add_background_object(create_hsfloor2_3918(2496, 544), 3);
    add_background_object(create_hsfloor4_3919(2496, 576), 3);
    add_background_object(create_hsfloor6_3920(2400, 576), 3);
    add_background_object(create_hsfloor8_3921(2400, 544), 3);
    add_background_object(create_hsfloor6_3920(2400, 320), 3);
    add_background_object(create_hsfloor8_3921(2400, 288), 3);
    add_background_object(create_hsfloor2_3918(2432, 288), 3);
    add_background_object(create_hsfloor4_3919(2432, 320), 3);
    add_background_object(create_hsrail_3900(2144, 296), 3);
    add_background_object(create_hsrail_3900(2080, 296), 3);
    add_background_object(create_hsfloor12_3922(2560, -64), 3);
    add_background_object(create_hsfloor7_3917(2528, 0), 3);
    add_background_object(create_hsfloor7_3917(2528, -64), 3);
    add_background_object(create_hsrail_3900(2144, 552), 3);
    add_background_object(create_hsrail_3900(2272, 552), 3);
    add_background_object(create_hsrail_3900(2080, 552), 3);
    add_background_object(create_hsfloor5_3916(1920, 384), 3);
    add_background_object(create_hsfloor4_3919(2048, 384), 3);
    add_background_object(create_hsfloor6_3920(1888, 384), 3);
    add_background_object(create_hsfloor5_3916(1984, 384), 3);
    add_background_object(create_hsfloor8_3921(1888, 544), 3);
    add_background_object(create_hsfloor1_3915(1920, 544), 3);
    add_background_object(create_hsfloor1_3915(1984, 544), 3);
    add_background_object(create_hsfloor2_3918(2048, 544), 3);
    add_background_object(create_hsfloor6_3920(1888, 512), 3);
    add_background_object(create_hsfloor8_3921(1888, 416), 3);
    add_background_object(create_hsfloor2_3918(1920, 416), 3);
    add_background_object(create_hsfloor4_3919(1920, 512), 3);
    add_background_object(create_hsfloor9_3908(2624, 832), 3);
    add_background_object(create_hsfloor21_3909(2688, 832), 3);
    add_background_object(create_hsfloor21_3909(2624, 896), 3);
    add_background_object(create_hsfloor9_3908(2688, 896), 3);
    add_background_object(create_hsfloor12_3922(2752, 832), 3);
    add_background_object(create_hsfloor1_3915(2624, 800), 3);
    add_background_object(create_hsfloor1_3915(2688, 800), 3);
    add_background_object(create_hsfloor1_3915(2752, 800), 3);
    add_background_object(create_hsfloor1_3915(2816, 800), 3);
    add_background_object(create_hsfloor4_3919(2688, 576), 3);
    add_background_object(create_hsfloor3_3914(2688, 384), 3);
    add_background_object(create_hsfloor3_3914(2688, 448), 3);
    add_background_object(create_hsfloor3_3914(2688, 512), 3);
    add_background_object(create_hsfloor3_3914(2688, 192), 3);
    add_background_object(create_hsfloor3_3914(2688, 256), 3);
    add_background_object(create_hsfloor3_3914(2688, 320), 3);
    add_background_object(create_hsfloor3_3914(2688, 0), 3);
    add_background_object(create_hsfloor3_3914(2688, 64), 3);
    add_background_object(create_hsfloor3_3914(2688, 128), 3);
    add_background_object(create_hsfloor3_3914(2688, -64), 3);
    add_background_object(create_hsfloor5_3916(2880, 576), 3);
    add_background_object(create_hsfloor1_3915(2880, 544), 3);
    add_background_object(create_hsfloor2_3918(2944, 544), 3);
    add_background_object(create_hsfloor4_3919(2944, 576), 3);
    add_background_object(create_hsfloor6_3920(2720, 576), 3);
    add_background_object(create_hsfloor8_3921(2720, 544), 3);
    add_background_object(create_hsfloor9_3908(2880, 832), 3);
    add_background_object(create_hsfloor21_3909(2944, 832), 3);
    add_background_object(create_hsfloor21_3909(2880, 896), 3);
    add_background_object(create_hsfloor9_3908(2944, 896), 3);
    add_background_object(create_hsfloor1_3915(2880, 800), 3);
    add_background_object(create_hsfloor1_3915(2944, 800), 3);
    add_background_object(create_hsfloor2_3918(3008, 800), 3);
    add_background_object(create_hsfloor3_3914(3008, 832), 3);
    add_background_object(create_hsfloor3_3914(3008, 896), 3);
    add_background_object(create_hsfloor7_3917(3040, 768), 3);
    add_background_object(create_hsfloor7_3917(3040, 704), 3);
    add_background_object(create_hsfloor12_3922(3072, 832), 3);
    add_background_object(create_hsfloor3_3914(3200, 704), 3);
    add_background_object(create_hsfloor3_3914(3200, 768), 3);
    add_background_object(create_hsfloor8_3921(3040, 672), 3);
    add_background_object(create_hsfloor1_3915(3072, 672), 3);
    add_background_object(create_hsfloor1_3915(3136, 672), 3);
    add_background_object(create_hsfloor2_3918(3200, 672), 3);
    add_background_object(create_hsfloor9_3908(3072, 704), 3);
    add_background_object(create_hsfloor21_3909(3136, 704), 3);
    add_background_object(create_hsfloor21_3909(3072, 768), 3);
    add_background_object(create_hsfloor9_3908(3136, 768), 3);
    add_background_object(create_hsfloor7_3917(3040, 896), 3);
    add_background_object(create_hsfloor7_3917(3040, 832), 3);
    add_background_object(create_hsfloor3_3914(3200, 832), 3);
    add_background_object(create_hsfloor3_3914(3200, 896), 3);
    add_background_object(create_hsramp1_3938(2976, 736), 3);
    add_background_object(create_hsfloor7_3917(3232, 768), 3);
    add_background_object(create_hsfloor7_3917(3232, 704), 3);
    add_background_object(create_hsfloor12_3922(3264, 576), 3);
    add_background_object(create_hsfloor3_3914(3840, 832), 3);
    add_background_object(create_hsfloor8_3921(3232, 544), 3);
    add_background_object(create_hsfloor1_3915(3264, 544), 3);
    add_background_object(create_hsfloor1_3915(3328, 544), 3);
    add_background_object(create_hsfloor2_3918(3840, 672), 3);
    add_background_object(create_hsfloor9_3908(3264, 704), 3);
    add_background_object(create_hsfloor21_3909(3328, 704), 3);
    add_background_object(create_hsfloor21_3909(3264, 768), 3);
    add_background_object(create_hsfloor9_3908(3328, 768), 3);
    add_background_object(create_hsfloor7_3917(3232, 640), 3);
    add_background_object(create_hsfloor7_3917(3232, 576), 3);
    add_background_object(create_hsfloor3_3914(3840, 704), 3);
    add_background_object(create_hsfloor3_3914(3840, 768), 3);
    add_background_object(create_hsramp1_3938(3168, 608), 3);
    add_background_object(create_hsfloor12_3922(3264, 832), 3);
    add_background_object(create_hsfloor7_3917(3232, 896), 3);
    add_background_object(create_hsfloor7_3917(3232, 832), 3);
    add_background_object(create_hsfloor5_3916(2816, 576), 3);
    add_background_object(create_hsfloor1_3915(2816, 544), 3);
    add_background_object(create_hsfloor5_3916(2752, 576), 3);
    add_background_object(create_hsfloor1_3915(2752, 544), 3);
    add_background_object(create_hsfloor6_3920(3168, 384), 3);
    add_background_object(create_hsfloor12_3922(3264, 256), 3);
    add_background_object(create_hsfloor7_3917(3168, 320), 3);
    add_background_object(create_hsfloor7_3917(3168, 256), 3);
    add_background_object(create_hsfloor8_3921(3168, 224), 3);
    add_background_object(create_hsfloor1_3915(3264, 224), 3);
    add_background_object(create_hsfloor1_3915(3328, 224), 3);
    add_background_object(create_hsfloor5_3916(3072, 320), 3);
    add_background_object(create_hsfloor5_3916(3008, 320), 3);
    add_background_object(create_hsfloor5_3916(2944, 320), 3);
    add_background_object(create_hsfloor1_3915(3072, 288), 3);
    add_background_object(create_hsfloor1_3915(3008, 288), 3);
    add_background_object(create_hsfloor1_3915(2944, 288), 3);
    add_background_object(create_hsfloor2_3918(3136, 288), 3);
    add_background_object(create_hsfloor4_3919(3136, 320), 3);
    add_background_object(create_hsfloor6_3920(2912, 320), 3);
    add_background_object(create_hsfloor8_3921(2912, 288), 3);
    add_background_object(create_hsfloor5_3916(3392, 384), 3);
    add_background_object(create_hsfloor1_3915(3200, 224), 3);
    add_background_object(create_hsfloor9_3908(3200, 320), 3);
    add_background_object(create_hsfloor9_3908(3200, 256), 3);
    add_background_object(create_hsfloor5_3916(2816, 64), 3);
    add_background_object(create_hsfloor6_3920(2720, 64), 3);
    add_background_object(create_hsfloor5_3916(2880, 64), 3);
    add_background_object(create_hsfloor5_3916(2752, 64), 3);
    add_background_object(create_hsfloor5_3916(3008, 64), 3);
    add_background_object(create_hsfloor5_3916(3072, 64), 3);
    add_background_object(create_hsfloor5_3916(2944, 64), 3);
    add_background_object(create_hsfloor5_3916(3200, 64), 3);
    add_background_object(create_hsfloor5_3916(3264, 64), 3);
    add_background_object(create_hsfloor5_3916(3136, 64), 3);
    add_background_object(create_hsfloor5_3916(3328, 64), 3);
    add_background_object(create_hsfloor7_3917(2720, 0), 3);
    add_background_object(create_hsfloor9_3908(2752, 0), 3);
    add_background_object(create_hsfloor21_3909(2816, 0), 3);
    add_background_object(create_hsfloor12_3922(2880, -64), 3);
    add_background_object(create_hsfloor9_3908(3008, 0), 3);
    add_background_object(create_hsfloor21_3909(3072, 0), 3);
    add_background_object(create_hsfloor12_3922(3136, -64), 3);
    add_background_object(create_hsfloor9_3908(3264, 0), 3);
    add_background_object(create_hsfloor21_3909(3328, 0), 3);
    add_background_object(create_hsfloor5_3916(3456, 64), 3);
    add_background_object(create_hsfloor5_3916(3520, 64), 3);
    add_background_object(create_hsfloor5_3916(3392, 64), 3);
    add_background_object(create_hsfloor5_3916(3584, 64), 3);
    add_background_object(create_hsfloor12_3922(3392, -64), 3);
    add_background_object(create_hsfloor9_3908(3520, 0), 3);
    add_background_object(create_hsfloor21_3909(3584, 0), 3);
    add_background_object(create_hsfloor5_3916(3264, 384), 3);
    add_background_object(create_hsfloor5_3916(3328, 384), 3);
    add_background_object(create_hsfloor5_3916(3200, 384), 3);
    add_background_object(create_hsfloor20_3929(3392, 224), 3);
    add_background_object(create_hsfloor10_3925(3456, 240), 3);
    add_background_object(create_hsfloor10_3925(3520, 272), 3);
    add_background_object(create_hsfloor22_3940(3456, 384), 3);
    add_background_object(create_hsfloor22_3940(3520, 416), 3);
    add_background_object(create_hsfloor22_3940(3584, 448), 3);
    add_background_object(create_hsfloor10_3925(3584, 304), 3);
    add_background_object(create_hsfloor22_3940(3648, 480), 3);
    add_background_object(create_hsfloor1_3915(3712, 352), 3);
    add_background_object(create_hsfloor1_3915(3776, 352), 3);
    add_background_object(create_hsfloor5_3916(3712, 512), 3);
    add_background_object(create_hsfloor5_3916(3776, 512), 3);
    add_background_object(create_hsfloor12_3922(3712, 384), 3);
    add_background_object(create_hsfloor2_3918(3840, 352), 3);
    add_background_object(create_hsfloor4_3919(3840, 512), 3);
    add_background_object(create_hsfloor3_3914(3840, 384), 3);
    add_background_object(create_hsfloor3_3914(3840, 448), 3);
    add_background_object(create_hsfloor5_3916(3712, 64), 3);
    add_background_object(create_hsfloor5_3916(3776, 64), 3);
    add_background_object(create_hsfloor5_3916(3648, 64), 3);
    add_background_object(create_hsfloor5_3916(3840, 64), 3);
    add_background_object(create_hsfloor12_3922(3648, -64), 3);
    add_background_object(create_hsfloor9_3908(3776, 0), 3);
    add_background_object(create_hsfloor21_3909(3840, 0), 3);
    add_background_object(create_hsfloor19_3930(3648, 328), 3);
    add_background_object(create_hsfloor21_3909(3520, 624), 3);
    add_background_object(create_hsfloor21_3909(3584, 656), 3);
    add_background_object(create_hsfloor21_3909(3648, 688), 3);
    add_background_object(create_hsfloor21_3909(3456, 592), 3);
    add_background_object(create_hsfloor9_3908(3392, 576), 3);
    add_background_object(create_hsfloor20_3929(3392, 544), 3);
    add_background_object(create_hsfloor10_3925(3456, 560), 3);
    add_background_object(create_hsfloor10_3925(3520, 592), 3);
    add_background_object(create_hsfloor10_3925(3584, 624), 3);
    add_background_object(create_hsfloor19_3930(3648, 648), 3);
    add_background_object(create_hsfloor1_3915(3712, 672), 3);
    add_background_object(create_hsfloor1_3915(3776, 672), 3);
    add_background_object(create_hsfloor12_3922(3712, 704), 3);
    add_background_object(create_hsfloor3_3914(3840, 896), 3);
    add_background_object(create_hsfloor9_3908(3712, 832), 3);
    add_background_object(create_hsfloor21_3909(3776, 832), 3);
    add_background_object(create_hsfloor21_3909(3712, 896), 3);
    add_background_object(create_hsfloor9_3908(3776, 896), 3);
    add_background_object(create_hsfloor9_3908(3456, 656), 3);
    add_background_object(create_hsfloor21_3909(3392, 640), 3);
    add_background_object(create_hsfloor21_3909(3520, 688), 3);
    add_background_object(create_hsfloor9_3908(3584, 720), 3);
    add_background_object(create_hsfloor21_3909(3648, 752), 3);
    add_background_object(create_hsfloor9_3908(3520, 752), 3);
    add_background_object(create_hsfloor21_3909(3456, 720), 3);
    add_background_object(create_hsfloor21_3909(3584, 784), 3);
    add_background_object(create_hsfloor9_3908(3648, 816), 3);
    add_background_object(create_hsfloor9_3908(3392, 704), 3);
    add_background_object(create_hsfloor9_3908(3456, 784), 3);
    add_background_object(create_hsfloor21_3909(3392, 768), 3);
    add_background_object(create_hsfloor21_3909(3520, 816), 3);
    add_background_object(create_hsfloor9_3908(3584, 848), 3);
    add_background_object(create_hsfloor21_3909(3648, 880), 3);
    add_background_object(create_hsfloor9_3908(3520, 880), 3);
    add_background_object(create_hsfloor21_3909(3456, 848), 3);
    add_background_object(create_hsfloor21_3909(3584, 912), 3);
    add_background_object(create_hsfloor9_3908(3648, 944), 3);
    add_background_object(create_hsfloor9_3908(3392, 832), 3);
    add_background_object(create_hsfloor9_3908(3456, 912), 3);
    add_background_object(create_hsfloor21_3909(3392, 896), 3);
    add_background_object(create_hsfloor21_3909(3520, 944), 3);
    add_background_object(create_hsfloor8_3921(384, 256), 3);
    add_background_object(create_hsfloor6_3920(384, 288), 3);
    add_background_object(create_hsfloor2_3918(416, 256), 3);
    add_background_object(create_hsfloor4_3919(416, 288), 3);
    add_background_object(create_hsfloor8_3921(176, 176), 3);
    add_background_object(create_hsfloor6_3920(176, 208), 3);
    add_background_object(create_hsfloor2_3918(208, 176), 3);
    add_background_object(create_hsfloor4_3919(208, 208), 3);
    add_background_object(create_hspipe1_3912(448, 256), 3);
    add_background_object(create_hsfloor6_3920(640, 352), 3);
    add_background_object(create_hsfloor8_3921(640, 256), 3);
    add_background_object(create_hsfloor2_3918(672, 256), 3);
    add_background_object(create_hsfloor4_3919(672, 352), 3);
    add_background_object(create_hsfloor7_3917(640, 288), 3);
    add_background_object(create_hsfloor3_3914(672, 288), 3);
    add_background_object(create_hspipe1_3912(704, 256), 3);
    add_background_object(create_hsfloor2_3918(800, 256), 3);
    add_background_object(create_hsfloor8_3921(768, 256), 3);
    add_background_object(create_hsfloor4_3919(800, 288), 3);
    add_background_object(create_hsfloor6_3920(768, 288), 3);
    add_background_object(create_hsfloor7_3917(1056, 896), 3);
    add_background_object(create_hsfloor7_3917(1056, 832), 3);
    add_background_object(create_hsfloor7_3917(1056, 512), 3);
    add_background_object(create_hsfloor7_3917(1056, 448), 3);
    add_background_object(create_hsfloor7_3917(1056, 384), 3);
    add_background_object(create_hsfloor7_3917(1056, 320), 3);
    add_background_object(create_hsfloor12_3922(1088, 832), 3);
    add_background_object(create_hsfloor21_3909(1088, 512), 3);
    add_background_object(create_hsfloor9_3908(1152, 512), 3);
    add_background_object(create_hsfloor9_3908(1088, 448), 3);
    add_background_object(create_hsfloor21_3909(1152, 448), 3);
    add_background_object(create_hsfloor12_3922(1088, 320), 3);
    add_background_object(create_hsfloor3_3914(1216, 320), 3);
    add_background_object(create_hsfloor3_3914(1216, 384), 3);
    add_background_object(create_hsfloor3_3914(1216, 448), 3);
    add_background_object(create_hsfloor3_3914(1216, 512), 3);
    add_background_object(create_hsfloor3_3914(1216, 832), 3);
    add_background_object(create_hsfloor3_3914(1216, 896), 3);
    add_background_object(create_hsfloor8_3921(1056, 288), 3);
    add_background_object(create_hsfloor1_3915(1088, 288), 3);
    add_background_object(create_hsfloor1_3915(1152, 288), 3);
    add_background_object(create_hsfloor2_3918(1216, 288), 3);
    add_background_object(create_hsfloor7_3917(1056, 768), 3);
    add_background_object(create_hsfloor7_3917(1056, 704), 3);
    add_background_object(create_hsfloor7_3917(1056, 640), 3);
    add_background_object(create_hsfloor7_3917(1056, 576), 3);
    add_background_object(create_hsfloor21_3909(1088, 768), 3);
    add_background_object(create_hsfloor9_3908(1152, 768), 3);
    add_background_object(create_hsfloor9_3908(1088, 704), 3);
    add_background_object(create_hsfloor21_3909(1152, 704), 3);
    add_background_object(create_hsfloor12_3922(1088, 576), 3);
    add_background_object(create_hsfloor3_3914(1216, 576), 3);
    add_background_object(create_hsfloor3_3914(1216, 640), 3);
    add_background_object(create_hsfloor3_3914(1216, 704), 3);
    add_background_object(create_hsfloor3_3914(1216, 768), 3);
    add_background_object(create_hsfloor8_3921(1248, 800), 3);
    add_background_object(create_hsfloor7_3917(1248, 832), 3);
    add_background_object(create_hsfloor7_3917(1248, 896), 3);
    add_background_object(create_hsfloor9_3908(1280, 832), 3);
    add_background_object(create_hsfloor21_3909(1344, 832), 3);
    add_background_object(create_hsfloor21_3909(1280, 896), 3);
    add_background_object(create_hsfloor9_3908(1344, 896), 3);
    add_background_object(create_hsfloor12_3922(1408, 832), 3);
    add_background_object(create_hsfloor1_3915(1280, 800), 3);
    add_background_object(create_hsfloor1_3915(1344, 800), 3);
    add_background_object(create_hsfloor1_3915(1408, 800), 3);
    add_background_object(create_hsfloor1_3915(1472, 800), 3);
    add_background_object(create_hsfloor6_3920(1344, 128), 3);
    add_background_object(create_hsfloor4_3919(1376, 128), 3);
    add_background_object(create_hsfloor7_3917(1344, 64), 3);
    add_background_object(create_hsfloor3_3914(1376, 64), 3);
    add_background_object(create_hsfloor7_3917(1344, 0), 3);
    add_background_object(create_hsfloor3_3914(1376, 0), 3);
    add_background_object(create_hsfloor7_3917(1408, 192), 3);
    add_background_object(create_hsfloor7_3917(1408, 128), 3);
    add_background_object(create_hsfloor7_3917(1408, 64), 3);
    add_background_object(create_hsfloor7_3917(1408, 0), 3);
    add_background_object(create_hsfloor12_3922(1440, 128), 3);
    add_background_object(create_hsfloor21_3909(1440, 64), 3);
    add_background_object(create_hsfloor9_3908(1504, 64), 3);
    add_background_object(create_hsfloor9_3908(1440, 0), 3);
    add_background_object(create_hsfloor21_3909(1504, 0), 3);
    add_background_object(create_hsfloor3_3914(1568, 0), 3);
    add_background_object(create_hsfloor3_3914(1568, 64), 3);
    add_background_object(create_hsfloor3_3914(1568, 128), 3);
    add_background_object(create_hsfloor3_3914(1568, 192), 3);
    add_background_object(create_hsfloor7_3917(1408, 384), 3);
    add_background_object(create_hsfloor7_3917(1408, 320), 3);
    add_background_object(create_hsfloor7_3917(1408, 256), 3);
    add_background_object(create_hsfloor12_3922(1440, 320), 3);
    add_background_object(create_hsfloor9_3908(1440, 256), 3);
    add_background_object(create_hsfloor21_3909(1504, 256), 3);
    add_background_object(create_hsfloor3_3914(1568, 256), 3);
    add_background_object(create_hsfloor3_3914(1568, 320), 3);
    add_background_object(create_hsfloor3_3914(1568, 384), 3);
    add_background_object(create_hsfloor6_3920(1408, 640), 3);
    add_background_object(create_hsfloor4_3919(1568, 640), 3);
    add_background_object(create_hsfloor5_3916(1440, 640), 3);
    add_background_object(create_hsfloor5_3916(1504, 640), 3);
    add_background_object(create_hsfloor9_3908(1536, 832), 3);
    add_background_object(create_hsfloor21_3909(1728, 832), 3);
    add_background_object(create_hsfloor21_3909(1536, 896), 3);
    add_background_object(create_hsfloor9_3908(1728, 896), 3);
    add_background_object(create_hsfloor1_3915(1536, 800), 3);
    add_background_object(create_hsfloor1_3915(1728, 800), 3);
    add_background_object(create_hsfloor2_3918(1792, 800), 3);
    add_background_object(create_hsfloor3_3914(1792, 832), 3);
    add_background_object(create_hsfloor3_3914(1792, 896), 3);
    add_background_object(create_hsfloor7_3917(1696, 832), 3);
    add_background_object(create_hsfloor8_3921(1696, 800), 3);
    add_background_object(create_hsfloor7_3917(1696, 896), 3);
    add_background_object(create_hsfloor2_3918(1600, 800), 3);
    add_background_object(create_hsfloor3_3914(1600, 832), 3);
    add_background_object(create_hsfloor3_3914(1600, 896), 3);
    add_background_object(create_hspipevertical_3976(1632, 800), 3);
    add_background_object(create_hspipevertical_3976(1632, 864), 3);
    add_background_object(create_hspipevertical_3976(1632, 928), 3);
    add_background_object(create_hspipevertical_3976(1824, 800), 3);
    add_background_object(create_hspipevertical_3976(1824, 864), 3);
    add_background_object(create_hspipevertical_3976(1824, 928), 3);
    add_background_object(create_hsfloor8_3921(1408, 608), 3);
    add_background_object(create_hsfloor1_3915(1440, 608), 3);
    add_background_object(create_hsfloor1_3915(1504, 608), 3);
    add_background_object(create_hsfloor2_3918(1568, 608), 3);
    add_background_object(create_hsfloor6_3920(1408, 448), 3);
    add_background_object(create_hsfloor4_3919(1568, 448), 3);
    add_background_object(create_hsfloor5_3916(1440, 448), 3);
    add_background_object(create_hsfloor5_3916(1504, 448), 3);
    add_object(create_playerstartingpoint_375(77, 781), 3);
    add_object(create_enemyspiderbeamer_3744(967, -128), 3);
    add_object(create_enemyfleetmissile_3943(-545, 1032), 3);
    add_object(create_monitorkeystone_581(-200, 536), 3);
    add_object(create_enemyroller_1958(-545, 1072), 3);
    add_object(create_enemychainlightninglink_3944(-454, 1140), 3);
    add_object(create_enemychainlightninglink_3944(-470, 1140), 3);
    add_object(create_enemychainlightninglink_3944(-486, 1140), 3);
    add_object(create_enemychainlightninglink_3944(-526, 1140), 3);
    add_object(create_enemychainlightninglink_3944(-542, 1140), 3);
    add_object(create_enemychainlightninglink_3944(-558, 1140), 3);
    add_object(create_enemychainlightning_3945(-504, 1136), 3);
    add_object(create_hslayer1pipe_3948(3480, 1016), 3);
    add_object(create_hslayer1pipe2_3949(3544, 1016), 3);
    add_object(create_hslayer1pipe3_3941(3672, 1088), 3);
    add_object(create_hslayer1pipe4_3950(3712, 1128), 3);
    add_object(create_hslayer1pipe5_3951(4056, 1016), 3);
    add_object(create_hslayer1pipe6_3952(4008, 1088), 3);
    add_object(create_hslayer1pipe7_3953(3888, 1128), 3);
    add_object(create_hslayer0pipe_3954(3480, 1160), 3);
    add_object(create_hslayer0pipe2_3955(3544, 1160), 3);
    add_object(create_hslayer0pipe3_3956(3672, 1232), 3);
    add_object(create_hslayer0pipe4_3957(3712, 1272), 3);
    add_object(create_hslayer0pipe5_3958(4056, 1160), 3);
    add_object(create_hslayer0pipe6_3959(4008, 1232), 3);
    add_object(create_hslayer0pipe7_3960(3888, 1272), 3);
    add_object(create_laddertop_374(-540, 975), 3);
    add_object(create_gimmickstarportrailplatformmask2_3907(2335, 544), 3);
    add_object(create_gimmickstarportrailplatformmask_3906(2144, 288), 3);
    add_object(create_levelstarportplatform_3942(1696, 720), 3);
    add_object(create_enemyspiderbeamer_3744(-401, 1136), 3);
    add_object(create_gimmickrebounderbottomwall_3964(-232, 1040), 3);
    add_object(create_gimmickrebounderend_3966(607, 288), 3);
    add_object(create_gimmickrebounderentrylight1_3946(-88, 1072), 3);
    add_object(create_gimmickrebounderentrylight2_3947(191, 512), 3);
    add_object(create_gimmickrebounderleftwall_3962(-249, 1144), 3);
    add_object(create_gimmickrebounderrightwall_3961(-168, 1144), 3);
    add_object(create_gimmickrebounderstart_3965(127, 576), 3);
    add_object(create_gimmickreboundertopwall_3963(416, 31), 3);
    add_object(create_active_3977(992, 992), 3);
    add_object(create_gimmickstarportrailplatform_3967(2144, 288), 3);
    add_object(create_gimmickstarportrailplatform2_3968(2336, 544), 3);
    add_object(create_enemyroller_1958(479, 776), 3);
    add_object(create_enemyroller_1958(599, 776), 3);
    add_object(create_enemyroller_1958(695, 776), 3);
    add_object(create_enemyroller_1958(863, 776), 3);
    add_object(create_gimmickrebounderrightwall_3961(384, 288), 3);
    add_object(create_gimmickrebounderleftwall_3962(239, 208), 3);
    add_object(create_levelstarportplatform_3942(1696, 616), 3);
    add_object(create_levelstarportplatform_3942(1696, 512), 3);
    add_object(create_levelstarportplatform_3942(1696, 408), 3);
    add_object(create_enemyfleetmissile_3943(1847, 576), 3);
    add_object(create_enemyfleetmissile_3943(1663, 440), 3);
    add_object(create_enemyfleetmissile_3943(1791, 328), 3);
    add_object(create_enemyfleetmissile_3943(2119, 120), 3);
    add_object(create_enemyfleetmissile_3943(2175, 120), 3);
    add_object(create_enemyfleetmissile_3943(2231, 120), 3);
    add_object(create_objectcrystal_296(853, 642), 3);
    add_object(create_objectcrystal_296(853, 610), 3);
    add_object(create_objectcrystal_296(853, 578), 3);
    add_object(create_objectcrystal_296(853, 546), 3);
    add_object(create_objectcrystal_296(853, 514), 3);
    add_object(create_objectcrystal_296(853, 482), 3);
    add_object(create_objectcrystal_296(829, 482), 3);
    add_object(create_objectcrystal_296(805, 482), 3);
    add_object(create_objectcrystal_296(781, 482), 3);
    add_object(create_objectcrystal_296(757, 482), 3);
    add_object(create_objectcrystal_296(853, 674), 3);
    add_object(create_objectcrystal_296(3013, 450), 3);
    add_object(create_objectcrystal_296(2981, 450), 3);
    add_object(create_objectcrystal_296(2949, 450), 3);
    add_object(create_objectcrystal_296(2917, 450), 3);
    add_object(create_objectcrystal_296(2885, 450), 3);
    add_object(create_objectcrystal_296(2853, 450), 3);
    add_object(create_objectcrystal_296(2853, 418), 3);
    add_object(create_objectcrystal_296(2853, 386), 3);
    add_object(create_objectcrystal_296(2853, 354), 3);
    add_object(create_objectcrystal_296(2853, 290), 3);
    add_object(create_objectcrystal_296(2853, 226), 3);
    add_object(create_objectcrystal_296(3013, 226), 3);
    add_object(create_objectcrystal_296(2981, 226), 3);
    add_object(create_objectcrystal_296(2949, 226), 3);
    add_object(create_objectcrystal_296(2917, 226), 3);
    add_object(create_objectcrystal_296(2885, 226), 3);
    add_object(create_objectcrystal_296(2853, 258), 3);
    add_object(create_objectcrystal_296(181, 458), 3);
    add_object(create_objectcrystal_296(205, 434), 3);
    add_object(create_objectcrystal_296(229, 410), 3);
    add_object(create_objectcrystal_296(253, 386), 3);
    add_object(create_objectcrystal_296(277, 362), 3);
    add_object(create_objectcrystal_296(301, 338), 3);
    add_object(create_objectcrystal_296(325, 314), 3);
    add_object(create_objectcrystal_296(349, 290), 3);
    add_object(create_objectcrystal_296(269, 202), 3);
    add_object(create_objectcrystal_296(293, 178), 3);
    add_object(create_objectcrystal_296(317, 154), 3);
    add_object(create_objectcrystal_296(341, 130), 3);
    add_object(create_objectcrystal_296(365, 106), 3);
    add_object(create_objectcrystal_296(389, 82), 3);
    add_object(create_objectcrystal_296(413, 58), 3);
    add_object(create_objectcrystal_296(3045, 450), 3);
    add_object(create_objectcrystal_296(3045, 490), 3);
    add_object(create_objectcrystal_296(3045, 530), 3);
    add_object(create_objectcrystal_296(3045, 570), 3);
    add_object(create_objectcrystal_296(2853, 322), 3);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2248, -161), 5);
    add_object(create_cameralimitbossleft_438(2088, -280), 5);
    add_object(create_cameralimitbossright_439(2415, -280), 5);
    add_object(create_cameralimitbosstop_440(2248, -400), 5);
    add_object(create_cameratriggerboss_441(2104, -288), 5);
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
    add_object(create_mapdata2_32(-432, 240), 5);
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
    loop_rebounder_running = false;
    loop_rebounder_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_75, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_75, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_75, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_75, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_75, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_75, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_75, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_75, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_75, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_75, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_75, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_75, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_75, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_75, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_75, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_75, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_75, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_75, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_75, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_75, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_75, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_75, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_75, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_75, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_75, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_75, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_75, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_75, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_75, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_75, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_75, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_75, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_75, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_75, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_75, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_75, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_75, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_75, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_75, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_75, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_75, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_75, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_75, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_75, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_75, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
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
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    not_always_1848_14 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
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
    not_always_149_0 = loop_count;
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
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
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
    not_always_1640_13 = loop_count;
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
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_1668_74 = loop_count;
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
void Frames::event_func_17641()
{
    // event 919_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_919_76_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, cos_deg(loop_woodbomb_index*30)*7);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(7, 5);
            ((Active*)*it)->alterables->values.set(3, sin_deg(loop_woodbomb_index*30)*-7);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_919_76_end: ;
}
void Frames::loop_woodbomb_76()
{
    event_func_17641();
}
void Frames::event_func_17642()
{
    // event 1137_76
    {
        if (!(group_main_engine_1)) goto event_1137_76_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1137_76_end;
        FrameObject * single_instance_1137_76_0; single_instance_1137_76_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1137_76_0 == NULL) goto event_1137_76_end;
        ((Active*)((Active*)single_instance_1137_76_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1137_76_end: ;
}
void Frames::loop_collect_item_76()
{
    event_func_1325();
    event_func_17642();
    event_func_1328();
    event_func_1329();
    event_func_1330();
}
void Frames::event_func_17643()
{
    // event 897_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_897_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_897_76_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_897_76_end;
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 10);
        }
        FrameObject * single_instance_897_76_0; single_instance_897_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_897_76_0 == NULL)
                    single_instance_897_76_0 = new_obj;
            }
        }
        if (single_instance_897_76_0 == NULL) {
            single_instance_897_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_897_76_0->destroy();
        }
        FrameObject * single_instance_897_76_1; single_instance_897_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_897_76_1 == NULL)
                    single_instance_897_76_1 = new_obj;
            }
        }
        if (single_instance_897_76_1 == NULL) {
            single_instance_897_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_897_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_897_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_897_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_897_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_897_76_0))->force_frame(0);
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(0, ((Active*)single_instance_897_76_0)->get_x());
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(1, ((Active*)single_instance_897_76_0)->get_y());
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(7, -10);
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_897_76_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_897_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_897_76_1))->alterables->values.set(7, ((Active*)single_instance_897_76_1)->get_x()-((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_897_76_1))->alterables->values.set(8, ((Active*)single_instance_897_76_1)->get_y()-((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_897_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(8, 1);
        ((Active*)((Active*)single_instance_897_76_0))->alterables->values.set(9, 20);
    }
    event_897_76_end: ;
}
void Frames::event_func_17644()
{
    // event 900_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_900_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_900_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_900_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_900_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_900_76_end;
        media.play_id(SOUND_WEAPON_WOODBUSTER_454, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 12);
        }
        FrameObject * single_instance_900_76_0; single_instance_900_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_900_76_0 == NULL)
                    single_instance_900_76_0 = new_obj;
            }
        }
        if (single_instance_900_76_0 == NULL) {
            single_instance_900_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_900_76_0->destroy();
        }
        FrameObject * single_instance_900_76_1; single_instance_900_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_900_76_1 == NULL)
                    single_instance_900_76_1 = new_obj;
            }
        }
        if (single_instance_900_76_1 == NULL) {
            single_instance_900_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_900_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_900_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_900_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_900_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_900_76_0))->force_frame(2);
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(0, ((Active*)single_instance_900_76_0)->get_x());
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(1, ((Active*)single_instance_900_76_0)->get_y());
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+20)*10+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(9, 1);
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(7, -15);
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+20)*-10-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_900_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_900_76_1))->alterables->values.set(7, ((Active*)single_instance_900_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_900_76_1))->alterables->values.set(8, ((Active*)single_instance_900_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_900_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_900_76_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_900_76_end: ;
}
void Frames::event_func_17645()
{
    // event 901_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_901_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_901_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_901_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_901_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_901_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_901_76_0; single_instance_901_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_901_76_0 == NULL)
                    single_instance_901_76_0 = new_obj;
            }
        }
        if (single_instance_901_76_0 == NULL) {
            single_instance_901_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_901_76_0->destroy();
        }
        FrameObject * single_instance_901_76_1; single_instance_901_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_901_76_1 == NULL)
                    single_instance_901_76_1 = new_obj;
            }
        }
        if (single_instance_901_76_1 == NULL) {
            single_instance_901_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_901_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_901_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_901_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_901_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_901_76_0))->force_frame(1);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(0, ((Active*)single_instance_901_76_0)->get_x());
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(1, ((Active*)single_instance_901_76_0)->get_y());
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(9, 2);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_WEAPON_WOODBUSTER_454, -1, 1);
        ((Active*)((Active*)single_instance_901_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_901_76_1))->alterables->values.set(7, ((Active*)single_instance_901_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_901_76_1))->alterables->values.set(8, ((Active*)single_instance_901_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_901_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_901_76_0))->alterables->values.set(8, 5);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_901_76_end: ;
}
void Frames::event_func_17646()
{
    // event 902_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_902_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_902_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_902_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_902_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_902_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_902_76_0; single_instance_902_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_902_76_0 == NULL)
                    single_instance_902_76_0 = new_obj;
            }
        }
        if (single_instance_902_76_0 == NULL) {
            single_instance_902_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_902_76_0->destroy();
        }
        FrameObject * single_instance_902_76_1; single_instance_902_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_902_76_1 == NULL)
                    single_instance_902_76_1 = new_obj;
            }
        }
        if (single_instance_902_76_1 == NULL) {
            single_instance_902_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_902_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_902_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_902_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_902_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_902_76_0))->force_frame(4);
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(0, ((Active*)single_instance_902_76_0)->get_x());
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(1, ((Active*)single_instance_902_76_0)->get_y());
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(9, 3);
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(7, -90);
        media.play_id(SOUND_WEAPON_WOODFLYER_455, -1, 1);
        ((Active*)((Active*)single_instance_902_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_902_76_1))->alterables->values.set(7, ((Active*)single_instance_902_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_902_76_1))->alterables->values.set(8, ((Active*)single_instance_902_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_902_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(14, ((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*90);
        ((Active*)((Active*)single_instance_902_76_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_902_76_end: ;
}
void Frames::event_func_17647()
{
    // event 903_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_903_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_903_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_903_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_903_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_903_76_end;
        media.play_id(SOUND_WEAPON_EARTHBUSTER_448, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_903_76_0; single_instance_903_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_903_76_0 == NULL)
                    single_instance_903_76_0 = new_obj;
            }
        }
        if (single_instance_903_76_0 == NULL) {
            single_instance_903_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_903_76_0->destroy();
        }
        FrameObject * single_instance_903_76_1; single_instance_903_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_903_76_1 == NULL)
                    single_instance_903_76_1 = new_obj;
            }
        }
        if (single_instance_903_76_1 == NULL) {
            single_instance_903_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_903_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_903_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_903_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_903_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_903_76_0))->force_frame(8);
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(0, ((Active*)single_instance_903_76_0)->get_x());
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(1, ((Active*)single_instance_903_76_0)->get_y());
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*15+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(9, 4);
        ((Active*)((Active*)single_instance_903_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_903_76_1))->alterables->values.set(7, ((Active*)single_instance_903_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_903_76_1))->alterables->values.set(8, ((Active*)single_instance_903_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_903_76_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_903_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-15-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(10, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_903_76_0))->alterables->values.set(8, 6);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_903_76_end: ;
}
void Frames::event_func_17648()
{
    // event 904_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_904_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_904_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_904_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_904_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_904_76_end;
        FrameObject * single_instance_904_76_0; single_instance_904_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_904_76_0 == NULL)
                    single_instance_904_76_0 = new_obj;
            }
        }
        if (single_instance_904_76_0 == NULL) {
            single_instance_904_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_904_76_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        ((Active*)((Active*)single_instance_904_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_904_76_0))->force_frame(30);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(0, ((Active*)single_instance_904_76_0)->get_x());
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(1, ((Active*)single_instance_904_76_0)->get_y());
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(9, 5);
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(8, 1);
        ((Active*)((Active*)single_instance_904_76_0))->alterables->values.set(10, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_904_76_end: ;
}
void Frames::event_func_17649()
{
    // event 905_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_905_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_905_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_905_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_905_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_905_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 35);
        }
        FrameObject * single_instance_905_76_0; single_instance_905_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_905_76_0 == NULL)
                    single_instance_905_76_0 = new_obj;
            }
        }
        if (single_instance_905_76_0 == NULL) {
            single_instance_905_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_905_76_0->destroy();
        }
        FrameObject * single_instance_905_76_1; single_instance_905_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_905_76_1 == NULL)
                    single_instance_905_76_1 = new_obj;
            }
        }
        if (single_instance_905_76_1 == NULL) {
            single_instance_905_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_905_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_905_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_905_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_905_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_905_76_0))->force_frame(6);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(0, ((Active*)single_instance_905_76_0)->get_x());
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(1, ((Active*)single_instance_905_76_0)->get_y());
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*12+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(9, 6);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(7, -30);
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        ((Active*)((Active*)single_instance_905_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_905_76_1))->alterables->values.set(7, ((Active*)single_instance_905_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_905_76_1))->alterables->values.set(8, ((Active*)single_instance_905_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_905_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-12-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_905_76_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_905_76_0))->alterables->values.set(8, 6);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_905_76_end: ;
}
void Frames::event_func_17650()
{
    // event 907_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_907_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_907_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_907_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_907_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_907_76_end;
        FrameObject * single_instance_907_76_0; single_instance_907_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_907_76_0 == NULL)
                    single_instance_907_76_0 = new_obj;
            }
        }
        if (single_instance_907_76_0 == NULL) {
            single_instance_907_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_907_76_0->destroy();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        ((Active*)((Active*)single_instance_907_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_907_76_0))->force_frame(7);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(0, ((Active*)single_instance_907_76_0)->get_x());
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(1, ((Active*)single_instance_907_76_0)->get_y());
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*6+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(9, 8);
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-6-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_907_76_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_907_76_end: ;
}
void Frames::event_func_17651()
{
    // event 908_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_908_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_908_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_908_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_908_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_908_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        FrameObject * single_instance_908_76_0; single_instance_908_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_908_76_0 == NULL)
                    single_instance_908_76_0 = new_obj;
            }
        }
        if (single_instance_908_76_0 == NULL) {
            single_instance_908_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_908_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_908_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_908_76_0))->force_frame(11);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(0, ((Active*)single_instance_908_76_0)->get_x());
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(1, ((Active*)single_instance_908_76_0)->get_y());
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(14, 4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(13, 0-randrange_event(20)*0.1*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(9, 9);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(7, -40);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_908_76_0)->alterables->values.get(14)-sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_908_76_0)->alterables->values.get(13)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(3, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_908_76_0)->alterables->values.get(13)+sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*((Active*)single_instance_908_76_0)->alterables->values.get(14)*-1-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_908_76_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_908_76_end: ;
}
void Frames::event_func_17652()
{
    // event 911_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_911_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_911_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_911_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_911_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_911_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 60);
        }
        FrameObject * single_instance_911_76_0; single_instance_911_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_911_76_0 == NULL)
                    single_instance_911_76_0 = new_obj;
            }
        }
        if (single_instance_911_76_0 == NULL) {
            single_instance_911_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_911_76_0->destroy();
        }
        FrameObject * single_instance_911_76_1; single_instance_911_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_911_76_1 == NULL)
                    single_instance_911_76_1 = new_obj;
            }
        }
        if (single_instance_911_76_1 == NULL) {
            single_instance_911_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_911_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_911_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_911_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_911_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_911_76_0))->force_frame(5);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(0, ((Active*)single_instance_911_76_0)->get_x());
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(1, ((Active*)single_instance_911_76_0)->get_y());
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(9, 11);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(7, -40);
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        ((Active*)((Active*)single_instance_911_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_911_76_1))->alterables->values.set(7, ((Active*)single_instance_911_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_911_76_1))->alterables->values.set(8, ((Active*)single_instance_911_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_911_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_911_76_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_911_76_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_911_76_end: ;
}
void Frames::event_func_17653()
{
    // event 912_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_912_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_912_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_912_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_912_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_912_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->values.set(2, 25);
        }
        media.play_id(SOUND_WEAPON_FIREFLYER_2_452, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_912_76_end: ;
}
void Frames::event_func_17654()
{
    // event 914_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_914_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_914_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_914_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_914_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_914_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        FrameObject * single_instance_914_76_0; single_instance_914_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_914_76_0 == NULL)
                    single_instance_914_76_0 = new_obj;
            }
        }
        if (single_instance_914_76_0 == NULL) {
            single_instance_914_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_914_76_0->destroy();
        }
        FrameObject * single_instance_914_76_1; single_instance_914_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_914_76_1 == NULL)
                    single_instance_914_76_1 = new_obj;
            }
        }
        if (single_instance_914_76_1 == NULL) {
            single_instance_914_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_914_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_914_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_914_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_914_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_914_76_0))->force_frame(3);
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(0, ((Active*)single_instance_914_76_0)->get_x());
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(1, ((Active*)single_instance_914_76_0)->get_y());
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(9, 13);
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(7, -20);
        media.play_id(SOUND_WEAPON_METALBUSTER_451, -1, 1);
        ((Active*)((Active*)single_instance_914_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_914_76_1))->alterables->values.set(7, ((Active*)single_instance_914_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_914_76_1))->alterables->values.set(8, ((Active*)single_instance_914_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_914_76_0))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_914_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_914_76_0))->alterables->values.set(8, 2);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_914_76_end: ;
}
void Frames::event_func_17655()
{
    // event 915_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_915_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_915_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_915_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_915_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (1))) goto event_915_76_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 65);
        }
        FrameObject * single_instance_915_76_0; single_instance_915_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_915_76_0 == NULL)
                    single_instance_915_76_0 = new_obj;
            }
        }
        if (single_instance_915_76_0 == NULL) {
            single_instance_915_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_915_76_0->destroy();
        }
        FrameObject * single_instance_915_76_1; single_instance_915_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_915_76_1 == NULL)
                    single_instance_915_76_1 = new_obj;
            }
        }
        if (single_instance_915_76_1 == NULL) {
            single_instance_915_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_915_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_915_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_915_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_915_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_915_76_0))->force_frame(31);
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(0, ((Active*)single_instance_915_76_0)->get_x());
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(1, ((Active*)single_instance_915_76_0)->get_y());
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(11, ((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(9, 14);
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(7, -45);
        media.play_id(SOUND_WEAPON_METALBUSTER_451, -1, 1);
        media.play_id(SOUND_WEAPON_METALBOMB_2_456, -1, 1);
        ((Active*)((Active*)single_instance_915_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_915_76_1))->alterables->values.set(7, ((Active*)single_instance_915_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_915_76_1))->alterables->values.set(8, ((Active*)single_instance_915_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_915_76_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_915_76_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_915_76_end: ;
}
void Frames::event_func_17656()
{
    // event 916_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_916_76_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_916_76_end;
        if (!((((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_916_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (4))) goto event_916_76_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto event_916_76_end;
        media.play_id(SOUND_WEAPON_METALFLYER_449, -1, 1);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        FrameObject * single_instance_916_76_0; single_instance_916_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_916_76_0 == NULL)
                    single_instance_916_76_0 = new_obj;
            }
        }
        if (single_instance_916_76_0 == NULL) {
            single_instance_916_76_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_916_76_0->destroy();
        }
        FrameObject * single_instance_916_76_1; single_instance_916_76_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_916_76_1 == NULL)
                    single_instance_916_76_1 = new_obj;
            }
        }
        if (single_instance_916_76_1 == NULL) {
            single_instance_916_76_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_916_76_1->destroy();
        }
        ((Active*)((Active*)single_instance_916_76_1))->set_x_scale(0.25);
        ((Active*)((Active*)single_instance_916_76_1))->set_y_scale(0.75);
        ((Active*)((Active*)single_instance_916_76_0))->force_animation(10);
        ((Active*)((Active*)single_instance_916_76_0))->force_frame(22);
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(0, ((Active*)single_instance_916_76_0)->get_x());
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(1, ((Active*)single_instance_916_76_0)->get_y());
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*8+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(9, 15);
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(7, -60);
        ((Active*)((Active*)single_instance_916_76_1))->set_angle(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)((Active*)single_instance_916_76_1))->alterables->values.set(7, ((Active*)single_instance_916_76_1)->get_x()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_916_76_1))->alterables->values.set(8, ((Active*)single_instance_916_76_1)->get_y()-((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_916_76_0))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(3))*-8-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_916_76_0))->alterables->values.set(8, 3);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(3), 1);
        }
    }
    event_916_76_end: ;
}
void Frames::loop_weapon_76()
{
    event_func_1414();
    event_func_1415();
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_17643();
    event_func_1421();
    event_func_1422();
    event_func_17644();
    event_func_17645();
    event_func_17646();
    event_func_17647();
    event_func_17648();
    event_func_17649();
    event_func_1429();
    event_func_17650();
    event_func_17651();
    event_func_1432();
    event_func_17652();
    event_func_17653();
    event_func_17654();
    event_func_17655();
    event_func_17656();
}
void Frames::loop_wrapper_sound_explode0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_kick1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_76(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_76(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_sound_explode6_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_explode3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_sound_hurt1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_explode7_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_camera_mode2_76(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_76(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_76(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_sound_hurt2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_play_music_2_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
