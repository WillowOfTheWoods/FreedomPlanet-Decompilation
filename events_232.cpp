#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_7_79(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_79(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_79(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_79(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_79(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_79(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_18404()
{
    // event 1788_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1788_79_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) >= (7))) goto event_1788_79_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1788_79_end;
        if (!(((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.is_off(1))) goto event_1788_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) != (13))) goto event_1788_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) != (14))) goto event_1788_79_end;
        {
            if (loops == NULL) goto dynamic_1788_79_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(5)));
            if (dyn_it == (*loops).end()) goto dynamic_1788_79_0_end;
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
        dynamic_1788_79_0_end: ;
        // {}
        // {}
    }
    event_1788_79_end: ;
}
void Frames::event_func_18405()
{
    // event 1789_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1789_79_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) >= (7))) goto event_1789_79_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1789_79_end;
        if (!(((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.is_off(1))) goto event_1789_79_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1789_79_0; single_instance_1789_79_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1789_79_0 == NULL)
                single_instance_1789_79_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1789_79_0))->force_speed(50);
    }
    event_1789_79_end: ;
}
void Frames::event_func_18406()
{
    // event 1790_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1790_79_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (7))) goto event_1790_79_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1790_79_end;
        if (!(((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.is_off(1))) goto event_1790_79_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1790_79_0; single_instance_1790_79_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1790_79_0 == NULL)
                single_instance_1790_79_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1790_79_0))->set_angle(randrange_event(360), 0);
    }
    event_1790_79_end: ;
}
void Frames::col_12_79()
{
    event_func_18404();
    event_func_18405();
    event_func_18406();
}
void Frames::test_collisions_79()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_7_78);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_78();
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
    for (it1 = breakableruinspiece_4015_instances.begin(); it1 != breakableruinspiece_4015_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_79();
    }
}
void Frames::event_func_18407()
{
    // event 1124_79
    {
        if (!(group_main_engine_1)) goto event_1124_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1124_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1124_79_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1124_79_end;
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1124_79_end: ;
}
void Frames::event_func_18408()
{
    // event 1428_79
    {
        if (!(group_main_engine_1)) goto event_1428_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1428_79_end;
        if (once_condition_1428_79) goto event_1428_79_end;
        once_condition_1428_79 = true;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_1428_79_end: ;
}
void Frames::event_func_18409()
{
    // event 1469_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1469_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1469_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1469_79_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1469_79_end;
        if (!media.is_channel_playing(20-1)) goto event_1469_79_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1469_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1469_79_end: ;
}
void Frames::event_func_18410()
{
    // event 1470_79
    bool or_result_1470_79 = false;
    bool or_temp_result_1470_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1470_79_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1470_79_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1470_79_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1470_79_0_end;
        or_result_1470_79 = true;
        or_temp_result_1470_79_0 = true;
    }
    or_event_1470_79_0_end: ;
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1470_79_0) {
        npcgong_653_instances.save_selection();
    }
    // event 1470_79
    bool or_temp_result_1470_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1470_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1470_79_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1470_79_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1470_79_1_end;
        or_result_1470_79 = true;
        or_temp_result_1470_79_1 = true;
        or_event_1470_79_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1470_79_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1470_79) goto or_final_or_event_1470_79_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1470_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1470_79_0 || or_temp_result_1470_79_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1470_79_1_end: ;
}
void Frames::event_func_18411()
{
    // event 1471_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1471_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1471_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1471_79_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(5))) goto event_1471_79_end;
        if (!media.is_channel_playing(20-1)) goto event_1471_79_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1471_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2480_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1471_79_end: ;
}
void Frames::event_func_18412()
{
    // event 1472_79
    bool or_result_1472_79 = false;
    bool or_temp_result_1472_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1472_79_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1472_79_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1472_79_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1472_79_0_end;
        or_result_1472_79 = true;
        or_temp_result_1472_79_0 = true;
    }
    or_event_1472_79_0_end: ;
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1472_79_0) {
        npcneera_2480_instances.save_selection();
    }
    // event 1472_79
    bool or_temp_result_1472_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1472_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1472_79_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1472_79_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1472_79_1_end;
        or_result_1472_79 = true;
        or_temp_result_1472_79_1 = true;
        or_event_1472_79_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1472_79_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1472_79) goto or_final_or_event_1472_79_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1472_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1472_79_0 || or_temp_result_1472_79_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1472_79_1_end: ;
}
void Frames::event_func_18413()
{
    // event 1489_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1489_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1489_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1489_79_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1489_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1489_79_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1489_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1489_79_end: ;
}
void Frames::event_func_18414()
{
    // event 1490_79
    bool or_result_1490_79 = false;
    bool or_temp_result_1490_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_79_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_79_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1490_79_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_79_0_end;
        or_result_1490_79 = true;
        or_temp_result_1490_79_0 = true;
    }
    or_event_1490_79_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1490_79_0) {
        dialogbox_585_instances.save_selection();
        npcgong_653_instances.save_selection();
    }
    // event 1490_79
    bool or_temp_result_1490_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1490_79_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1490_79_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_79_1_end;
        or_result_1490_79 = true;
        or_temp_result_1490_79_1 = true;
        or_event_1490_79_1_end: ;
        if (or_temp_result_1490_79_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1490_79) goto or_final_or_event_1490_79_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1490_79_0 || or_temp_result_1490_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1490_79_0 || or_temp_result_1490_79_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1490_79_1_end: ;
}
void Frames::event_func_18415()
{
    // event 1491_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1491_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1491_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (8))) goto event_1491_79_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(5))) goto event_1491_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1491_79_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1491_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2480_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1491_79_end: ;
}
void Frames::event_func_18416()
{
    // event 1492_79
    bool or_result_1492_79 = false;
    bool or_temp_result_1492_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_79_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1492_79_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1492_79_0_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_79_0_end;
        or_result_1492_79 = true;
        or_temp_result_1492_79_0 = true;
    }
    or_event_1492_79_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1492_79_0) {
        dialogbox_585_instances.save_selection();
        npcneera_2480_instances.save_selection();
    }
    // event 1492_79
    bool or_temp_result_1492_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1492_79_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1492_79_1_end;
        if (!((((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_79_1_end;
        or_result_1492_79 = true;
        or_temp_result_1492_79_1 = true;
        or_event_1492_79_1_end: ;
        if (or_temp_result_1492_79_1) {
            dialogbox_585_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1492_79) goto or_final_or_event_1492_79_1_end;
        dialogbox_585_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1492_79_0 || or_temp_result_1492_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1492_79_0 || or_temp_result_1492_79_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1492_79_1_end: ;
}
void Frames::event_func_18417()
{
    // event 1495_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1495_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) < (14))) goto event_1495_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -40);
    }
    event_1495_79_end: ;
}
void Frames::event_func_18418()
{
    // event 1496_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1496_79_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1496_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1496_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
    }
    event_1496_79_end: ;
}
void Frames::event_func_18419()
{
    // event 1497_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1497_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1497_79_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mrstumpy_4024_instances))->get_x()-120))) goto event_1497_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1497_79_end: ;
}
void Frames::event_func_18420()
{
    // event 1498_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1498_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1498_79_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4024_instances))->get_x()-120))) goto event_1498_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1498_79_end: ;
}
void Frames::event_func_18421()
{
    // event 1499_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1499_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1499_79_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4024_instances))->get_x()-120))) goto event_1499_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1499_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_1499_79_end: ;
}
void Frames::event_func_18422()
{
    // event 1500_79
    bool or_result_1500_79 = false;
    bool or_temp_result_1500_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_79_0_end;
        or_result_1500_79 = true;
        or_temp_result_1500_79_0 = true;
    }
    or_event_1500_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1500_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1500_79
    bool or_temp_result_1500_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_79_1_end;
        or_result_1500_79 = true;
        or_temp_result_1500_79_1 = true;
    }
    or_event_1500_79_1_end: ;
    if (or_temp_result_1500_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1500_79
    bool or_temp_result_1500_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_79_2_end;
        or_result_1500_79 = true;
        or_temp_result_1500_79_2 = true;
        or_event_1500_79_2_end: ;
        if (or_temp_result_1500_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1500_79) goto or_final_or_event_1500_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1500_79_0 || or_temp_result_1500_79_1 || or_temp_result_1500_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1500_79_2_end: ;
}
void Frames::event_func_18423()
{
    // event 1501_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1501_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1501_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1501_79_end: ;
}
void Frames::event_func_18424()
{
    // event 1502_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1502_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1502_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1502_79_end: ;
}
void Frames::event_func_18425()
{
    // event 1503_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1503_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (1))) goto event_1503_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (2))) goto event_1503_79_end;
        if (!((media.get_channel_position(-1 +20)) > (6200))) goto event_1503_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
    }
    event_1503_79_end: ;
}
void Frames::event_func_18426()
{
    // event 1504_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1504_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1504_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1504_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1504_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 3);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        media.stop_channel(20-1);
    }
    event_1504_79_end: ;
}
void Frames::event_func_18427()
{
    // event 1505_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1505_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1505_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1505_79_end: ;
}
void Frames::event_func_18428()
{
    // event 1506_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1506_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1506_79_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4024_instances))->get_x()+40))) goto event_1506_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 4);
    }
    event_1506_79_end: ;
}
void Frames::event_func_18429()
{
    // event 1507_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1507_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1507_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1507_79_end: ;
}
void Frames::event_func_18430()
{
    // event 1508_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1508_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1508_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (1))) goto event_1508_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
    }
    event_1508_79_end: ;
}
void Frames::event_func_18431()
{
    // event 1509_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1509_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1509_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (80))) goto event_1509_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1509_79_end: ;
}
void Frames::event_func_18432()
{
    // event 1510_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1510_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1510_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) > (0))) goto event_1510_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (3))) goto event_1510_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1510_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1510_79_end: ;
}
void Frames::event_func_18433()
{
    // event 1511_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1511_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1511_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (3))) goto event_1511_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1511_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 6);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1511_79_end: ;
}
void Frames::event_func_18434()
{
    // event 1512_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1512_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (6))) goto event_1512_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (7))) goto event_1512_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-5, -45));
    }
    event_1512_79_end: ;
}
void Frames::event_func_18435()
{
    // event 1513_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1513_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1513_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (100))) goto event_1513_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1513_79_end: ;
}
void Frames::event_func_18436()
{
    // event 1514_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1514_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1514_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1514_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1514_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(20-1);
    }
    event_1514_79_end: ;
}
void Frames::event_func_18437()
{
    // event 1515_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1515_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (8))) goto event_1515_79_end;
        if (!((((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)) < (-100))) goto event_1515_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)*0.02, 3));
    }
    event_1515_79_end: ;
}
void Frames::event_func_18438()
{
    // event 1516_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1516_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1516_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1516_79_end: ;
}
void Frames::event_func_18439()
{
    // event 1517_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1517_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1517_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (80))) goto event_1517_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 9);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1517_79_end: ;
}
void Frames::event_func_18440()
{
    // event 1518_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1518_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1518_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_1518_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1518_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 10);
        media.stop_channel(20-1);
    }
    event_1518_79_end: ;
}
void Frames::event_func_18441()
{
    // event 1519_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1519_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1519_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1519_79_end: ;
}
void Frames::event_func_18442()
{
    // event 1520_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1520_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1520_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (80))) goto event_1520_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (100))) goto event_1520_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1520_79_end: ;
}
void Frames::event_func_18443()
{
    // event 1521_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1521_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1521_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (100))) goto event_1521_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (120))) goto event_1521_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1521_79_end: ;
}
void Frames::event_func_18444()
{
    // event 1522_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1522_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1522_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (120))) goto event_1522_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (150))) goto event_1522_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1522_79_end: ;
}
void Frames::event_func_18445()
{
    // event 1523_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1523_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1523_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (150))) goto event_1523_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (160))) goto event_1523_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1523_79_end: ;
}
void Frames::event_func_18446()
{
    // event 1524_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1524_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1524_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (160))) goto event_1524_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_01_07_ogg_224, 20-1);
    }
    event_1524_79_end: ;
}
void Frames::event_func_18447()
{
    // event 1525_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1525_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1525_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (180))) goto event_1525_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (280))) goto event_1525_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
        {
            FrameObject * parent = ((Active*)get_single(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1525_79_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1525_79_0: ;
        }
    }
    event_1525_79_end: ;
}
void Frames::event_func_18448()
{
    // event 1526_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1526_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1526_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (200))) goto event_1526_79_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+16);
    }
    event_1526_79_end: ;
}
void Frames::event_func_18449()
{
    // event 1527_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1527_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1527_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (200))) goto event_1527_79_end;
        media.play_id(SOUND_SCENE_TRUCKSTOP_2_423, -1, 1);
    }
    event_1527_79_end: ;
}
void Frames::event_func_18450()
{
    // event 1528_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1528_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1528_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (400))) goto event_1528_79_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 640);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 11);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
    }
    event_1528_79_end: ;
}
void Frames::event_func_18451()
{
    // event 1529_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1529_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1529_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)), 1400));
    }
    event_1529_79_end: ;
}
void Frames::event_func_18452()
{
    // event 1530_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1530_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1530_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1700))) goto event_1530_79_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 4);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1530_79_end: ;
}
void Frames::event_func_18453()
{
    // event 1531_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1531_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (12))) goto event_1531_79_end;
        if (not_always_1531_79 > loop_count) {
            not_always_1531_79 = loop_count + 2;
            goto event_1531_79_end;
        }
        not_always_1531_79 = loop_count + 2;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(7, global_values->get(25));
    }
    event_1531_79_end: ;
}
void Frames::event_func_18454()
{
    // event 1532_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1532_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (12))) goto event_1532_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(7)) > (global_values->get(25)*0.5))) goto event_1532_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.sub(7, global_values->get(25)*0.01);
    }
    event_1532_79_end: ;
}
void Frames::event_func_18455()
{
    // event 1533_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1533_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (12))) goto event_1533_79_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(7));
    }
    event_1533_79_end: ;
}
void Frames::event_func_18456()
{
    // event 1534_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1534_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1534_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1315, 470);
            pos_end_1534_79_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_layer(1-1);
        }
    }
    event_1534_79_end: ;
}
void Frames::event_func_18457()
{
    // event 1535_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1535_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1535_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (440))) goto event_1535_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1535_79_end: ;
}
void Frames::event_func_18458()
{
    // event 1536_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1536_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1536_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1536_79_end: ;
}
void Frames::event_func_18459()
{
    // event 1537_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1537_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1537_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (14))) goto event_1537_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 14);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1537_79_end: ;
}
void Frames::event_func_18460()
{
    // event 1538_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1538_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1538_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1538_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1538_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 15);
        media.stop_channel(20-1);
    }
    event_1538_79_end: ;
}
void Frames::event_func_18461()
{
    // event 1539_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1539_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1539_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1539_79_end: ;
}
void Frames::event_func_18462()
{
    // event 1540_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1540_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1540_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (5))) goto event_1540_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 16);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1540_79_end: ;
}
void Frames::event_func_18463()
{
    // event 1541_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1541_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1541_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1541_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1541_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 17);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(20-1);
    }
    event_1541_79_end: ;
}
void Frames::event_func_18464()
{
    // event 1542_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1542_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (17))) goto event_1542_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1700))) goto event_1542_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 18);
    }
    event_1542_79_end: ;
}
void Frames::event_func_18465()
{
    // event 1543_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1543_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1543_79_end;
        if (not_always_1543_79 > loop_count) {
            not_always_1543_79 = loop_count + 2;
            goto event_1543_79_end;
        }
        not_always_1543_79 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(32-1);
    }
    event_1543_79_end: ;
}
void Frames::event_func_18466()
{
    // event 1544_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1544_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1544_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1544_79_end: ;
}
void Frames::event_func_18467()
{
    // event 1545_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1545_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1545_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1545_79_end;
        next_frame = 24 + 0;    
    
    }
    event_1545_79_end: ;
}
void Frames::event_func_18468()
{
    // event 1546_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1546_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1546_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 400);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1546_79_end: ;
}
void Frames::event_func_18469()
{
    // event 1547_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1547_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1547_79_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (8))) goto event_1547_79_end;
        if (once_condition_1547_79) goto event_1547_79_end;
        once_condition_1547_79 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, newline_character+str_ancient_temple_290);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1547_79_end: ;
}
void Frames::event_func_18470()
{
    // event 1548_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1548_79_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1548_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1548_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1548_79_end: ;
}
void Frames::event_func_18471()
{
    // event 1549_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1549_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1549_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (804))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1549_79_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1549_79_end: ;
}
void Frames::event_func_18472()
{
    // event 1550_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1550_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (1))) goto event_1550_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1550_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (764))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1550_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1550_79_end: ;
}
void Frames::event_func_18473()
{
    // event 1551_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1551_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1551_79_end;
        if (!((global_values->get(1)) == (0))) goto event_1551_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()));
    }
    event_1551_79_end: ;
}
void Frames::event_func_18474()
{
    // event 1552_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1552_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1552_79_end;
        if (!((global_values->get(1)) != (0))) goto event_1552_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1552_79_end: ;
}
void Frames::event_func_18475()
{
    // event 1553_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1553_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1553_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (804))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1553_79_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1553_79_end: ;
}
void Frames::event_func_18476()
{
    // event 1554_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1554_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (1))) goto event_1554_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1554_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (764))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1554_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1554_79_end: ;
}
void Frames::event_func_18477()
{
    // event 1555_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1555_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1555_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1555_79_end: ;
}
void Frames::event_func_18478()
{
    // event 1556_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1556_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1556_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(npcgong_653_instances))->get_x()-180))) goto event_1556_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1556_79_end: ;
}
void Frames::event_func_18479()
{
    // event 1557_79
    bool or_result_1557_79 = false;
    bool or_temp_result_1557_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1557_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1557_79_0_end;
        or_result_1557_79 = true;
        or_temp_result_1557_79_0 = true;
    }
    or_event_1557_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1557_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1557_79
    bool or_temp_result_1557_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1557_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1557_79_1_end;
        or_result_1557_79 = true;
        or_temp_result_1557_79_1 = true;
    }
    or_event_1557_79_1_end: ;
    if (or_temp_result_1557_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1557_79
    bool or_temp_result_1557_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1557_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1557_79_2_end;
        or_result_1557_79 = true;
        or_temp_result_1557_79_2 = true;
        or_event_1557_79_2_end: ;
        if (or_temp_result_1557_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1557_79) goto or_final_or_event_1557_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1557_79_0 || or_temp_result_1557_79_1 || or_temp_result_1557_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1557_79_2_end: ;
}
void Frames::event_func_18480()
{
    // event 1558_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1558_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1558_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1558_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1558_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1558_79_end: ;
}
void Frames::event_func_18481()
{
    // event 1559_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1559_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1559_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-4);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1559_79_end: ;
}
void Frames::event_func_18482()
{
    // event 1560_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1560_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1560_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (20))) goto event_1560_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1560_79_end: ;
}
void Frames::event_func_18483()
{
    // event 1561_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1561_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1561_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (9))) goto event_1561_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (14))) goto event_1561_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1561_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1561_79_end: ;
}
void Frames::event_func_18484()
{
    // event 1562_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1562_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1562_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1562_79_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_y()) >= (((Active*)get_instance(npcgong_653_instances))->get_y()-8))) goto event_1562_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1562_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1562_79_end: ;
}
void Frames::event_func_18485()
{
    // event 1563_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1563_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1563_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1563_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1563_79_end: ;
}
void Frames::event_func_18486()
{
    // event 1564_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1564_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1564_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->get_y()+12);
    }
    event_1564_79_end: ;
}
void Frames::event_func_18487()
{
    // event 1565_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1565_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1565_79_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_y()) >= (((Active*)get_instance(npcgong_653_instances))->get_y()-8))) goto event_1565_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcgong_653_instances))->get_y()-8);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1565_79_end: ;
}
void Frames::event_func_18488()
{
    // event 1566_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1566_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (7))) goto event_1566_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (15))) goto event_1566_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
    }
    event_1566_79_end: ;
}
void Frames::event_func_18489()
{
    // event 1567_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1567_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (7))) goto event_1567_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (8))) goto event_1567_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1567_79_end: ;
}
void Frames::event_func_18490()
{
    // event 1568_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1568_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1568_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (15))) goto event_1568_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
    }
    event_1568_79_end: ;
}
void Frames::event_func_18491()
{
    // event 1569_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1569_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1569_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (45))) goto event_1569_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1569_79_end: ;
}
void Frames::event_func_18492()
{
    // event 1570_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1570_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1570_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1570_79_end;
        if (!media.is_channel_playing(20-1)) goto event_1570_79_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1570_79_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_1570_79_end: ;
}
void Frames::event_func_18493()
{
    // event 1571_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1571_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1571_79_end;
        if (!media.is_channel_playing(21-1)) goto event_1571_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(36+(global_values->get_int(3)/MathHelper()/5)%MathHelper()%3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1571_79_end: ;
}
void Frames::event_func_18494()
{
    // event 1572_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1572_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1572_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1572_79_end;
        if (!((media.get_channel_position(-1 +21)) > (2000))) goto event_1572_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1572_79_end: ;
}
void Frames::event_func_18495()
{
    // event 1573_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1573_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1573_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(21-1);
    }
    event_1573_79_end: ;
}
