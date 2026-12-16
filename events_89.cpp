#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_fadein_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_sound_go0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_process_call_unqueue_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_7406()
{
    // event 1758_30
    {
        if (!(group_main_engine_1)) goto event_1758_30_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(2))) goto event_1758_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) <= (0))) goto event_1758_30_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(5))) goto event_1758_30_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1758_30_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.sub(0, 10);
        {
            ((Active*)col_instance_1)->set_shader(Render::INVERT);
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1758_30_0; single_instance_1758_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1758_30_0 == NULL)
                single_instance_1758_30_0 = new_obj;
        }
    }
    event_1758_30_end: ;
}
void Frames::col_2_30()
{
    event_func_7406();
}
void Frames::event_func_7407()
{
    // event 1724_30
    {
        if (!(group_main_engine_1)) goto event_1724_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(4)) > (20))) goto event_1724_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1724_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1724_30_0; single_instance_1724_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1724_30_0 == NULL)
                single_instance_1724_30_0 = new_obj;
        }
    }
    event_1724_30_end: ;
}
void Frames::col_7_30()
{
    event_func_7407();
}
void Frames::event_func_7408()
{
    // event 1725_30
    {
        if (!(group_main_engine_1)) goto event_1725_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1725_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1725_30_0; single_instance_1725_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1725_30_0 == NULL)
                single_instance_1725_30_0 = new_obj;
        }
    }
    event_1725_30_end: ;
}
void Frames::col_9_30()
{
    event_func_7408();
}
void Frames::event_func_7409()
{
    // event 1726_30
    {
        if (!(group_main_engine_1)) goto event_1726_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1726_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1726_30_0; single_instance_1726_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1726_30_0 == NULL)
                single_instance_1726_30_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1726_30_end: ;
}
void Frames::col_13_30()
{
    event_func_7409();
}
void Frames::event_func_7410()
{
    // event 1757_30
    {
        if (!(group_main_engine_1)) goto event_1757_30_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1757_30_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1757_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_1757_30_end: ;
}
void Frames::col_20_30()
{
    event_func_7410();
}
void Frames::event_func_7411()
{
    // event 1723_30
    {
        if (!(group_main_engine_1)) goto event_1723_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(4)) > (20))) goto event_1723_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (2))) goto event_1723_30_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        ((Active*)((Active*)col_instance_1))->force_animation(8);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1723_30_0; single_instance_1723_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1723_30_0 == NULL)
                single_instance_1723_30_0 = new_obj;
        }
    }
    event_1723_30_end: ;
}
void Frames::col_30_30()
{
    event_func_7411();
}
void Frames::test_collisions_30()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, enemyflare_1802_instances, 67108864, 1, (EventFunction)&Frames::col_7_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(player_406_instances, enemyflare_1802_instances, 2, 2, (EventFunction)&Frames::col_9_30);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, minibossboomerang_1638_instances, 2, 1, (EventFunction)&Frames::col_3_29);
    test_collisions(shieldflamefront_333_instances, enemyflare_1802_instances, 1, 4, (EventFunction)&Frames::col_13_30);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 2, 1, (EventFunction)&Frames::col_15_29);
    test_collisions(playersensorrightbig_410_instances, breakablewall_1763_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(gimmickboostblock_1762_instances, breakablewall_1763_instances, 1, 2, (EventFunction)&Frames::col_6_29);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1763_instances, 1, 4, (EventFunction)&Frames::col_11_16);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 8, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = gimmickboostblock_1762_instances.begin(); it1 != gimmickboostblock_1762_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_20_29();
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
    for (it1 = enemylaser_1641_instances.begin(); it1 != enemylaser_1641_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_29();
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
    for (it1 = enemyflare_1802_instances.begin(); it1 != enemyflare_1802_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_30();
    }
    for (it1 = minibossboomerang_1638_instances.begin(); it1 != minibossboomerang_1638_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_29();
    }
}
void Frames::event_func_7412()
{
    // event 1604_30
    {
        if (!(group_main_engine_1)) goto event_1604_30_end;
        media.stop_sample(SOUND_TROLLEY_260);
        media.unlock(28-1);
    }
    event_1604_30_end: ;
}
void Frames::on_frame_31_end()
{
    event_func_7412();
}
void Frames::event_func_7413()
{
    // event 549_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_549_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_549_30_end;
        FrameObject * single_instance_549_30_0; single_instance_549_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_549_30_0 == NULL)
                    single_instance_549_30_0 = new_obj;
            }
        }
        if (single_instance_549_30_0 == NULL) {
            single_instance_549_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_549_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_549_30_end: ;
}
void Frames::event_func_7414()
{
    // event 563_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_563_30_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_563_30_end;
        if (!((global_values->get(1)) == (5))) goto event_563_30_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_30();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_563_30_end: ;
}
void Frames::event_func_7415()
{
    // event 567_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_567_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_567_30_end;
        FrameObject * single_instance_567_30_0; single_instance_567_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_567_30_0 == NULL)
                    single_instance_567_30_0 = new_obj;
            }
        }
        if (single_instance_567_30_0 == NULL) {
            single_instance_567_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_567_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_567_30_end: ;
}
void Frames::event_func_7416()
{
    // event 582_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_582_30_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_582_30_end;
        if (!((global_values->get(1)) == (5))) goto event_582_30_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_30();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_582_30_end: ;
}
void Frames::event_func_7417()
{
    // event 704_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_704_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_704_30_end;
        FrameObject * single_instance_704_30_0; single_instance_704_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_704_30_0 == NULL)
                    single_instance_704_30_0 = new_obj;
            }
        }
        if (single_instance_704_30_0 == NULL) {
            single_instance_704_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_704_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_704_30_end: ;
}
void Frames::event_func_7418()
{
    // event 1512_30
    {
        if (!(group_main_engine_1)) goto event_1512_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (1))) goto event_1512_30_end;
        if (not_always_1512_30 > loop_count) {
            not_always_1512_30 = loop_count + 2;
            goto event_1512_30_end;
        }
        not_always_1512_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1512_30_end: ;
}
void Frames::event_func_7419()
{
    // event 1513_30
    {
        if (!(group_main_engine_1)) goto event_1513_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (2))) goto event_1513_30_end;
        if (not_always_1513_30 > loop_count) {
            not_always_1513_30 = loop_count + 2;
            goto event_1513_30_end;
        }
        not_always_1513_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
    }
    event_1513_30_end: ;
}
void Frames::event_func_7420()
{
    // event 1514_30
    {
        if (!(group_main_engine_1)) goto event_1514_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (3))) goto event_1514_30_end;
        if (not_always_1514_30 > loop_count) {
            not_always_1514_30 = loop_count + 2;
            goto event_1514_30_end;
        }
        not_always_1514_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 270);
    }
    event_1514_30_end: ;
}
void Frames::event_func_7421()
{
    // event 1515_30
    {
        if (!(group_main_engine_1)) goto event_1515_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (4))) goto event_1515_30_end;
        if (not_always_1515_30 > loop_count) {
            not_always_1515_30 = loop_count + 2;
            goto event_1515_30_end;
        }
        not_always_1515_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 270);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
    }
    event_1515_30_end: ;
}
void Frames::event_func_7422()
{
    // event 1516_30
    {
        if (!(group_main_engine_1)) goto event_1516_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (6))) goto event_1516_30_end;
        if (not_always_1516_30 > loop_count) {
            not_always_1516_30 = loop_count + 2;
            goto event_1516_30_end;
        }
        not_always_1516_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1516_30_end: ;
}
void Frames::event_func_7423()
{
    // event 1517_30
    {
        if (!(group_main_engine_1)) goto event_1517_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (7))) goto event_1517_30_end;
        if (not_always_1517_30 > loop_count) {
            not_always_1517_30 = loop_count + 2;
            goto event_1517_30_end;
        }
        not_always_1517_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1517_30_end: ;
}
void Frames::event_func_7424()
{
    // event 1518_30
    {
        if (!(group_main_engine_1)) goto event_1518_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (8))) goto event_1518_30_end;
        if (not_always_1518_30 > loop_count) {
            not_always_1518_30 = loop_count + 2;
            goto event_1518_30_end;
        }
        not_always_1518_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1518_30_end: ;
}
void Frames::event_func_7425()
{
    // event 1519_30
    {
        if (!(group_main_engine_1)) goto event_1519_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (9))) goto event_1519_30_end;
        if (not_always_1519_30 > loop_count) {
            not_always_1519_30 = loop_count + 2;
            goto event_1519_30_end;
        }
        not_always_1519_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1519_30_end: ;
}
void Frames::event_func_7426()
{
    // event 1520_30
    {
        if (!(group_main_engine_1)) goto event_1520_30_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (10))) goto event_1520_30_end;
        if (not_always_1520_30 > loop_count) {
            not_always_1520_30 = loop_count + 2;
            goto event_1520_30_end;
        }
        not_always_1520_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
    }
    event_1520_30_end: ;
}
void Frames::event_func_7427()
{
    // event 1557_30
    {
        if (!(group_main_engine_1)) goto event_1557_30_end;
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->set_angle(((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.set(0, get_max(0, get_min(((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0), 180)));
        {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingarch_1730_instances));
            if (parent == NULL) goto pos_end_1557_30_0;
            ((Active*)get_instance(gimmickrollingarch2_1741_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1557_30_0: ;
        }
        ((Active*)get_instance(gimmickrollingarch2_1741_instances))->set_angle(((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)*3, 0);
    }
    event_1557_30_end: ;
}
void Frames::event_func_7428()
{
    // event 1558_30
    {
        if (!(group_main_engine_1)) goto event_1558_30_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1558_30_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1740_instances)) goto event_1558_30_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1558_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1558_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1558_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) >= (175))) goto event_1558_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 90);
        ((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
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
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (1730, 2): 'gimmickrollingarch_1730_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1558_30_end: ;
}
void Frames::event_func_7429()
{
    // event 1559_30
    {
        if (!(group_main_engine_1)) goto event_1559_30_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1559_30_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1740_instances)) goto event_1559_30_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1559_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1559_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1559_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) <= (5))) goto event_1559_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 270);
        ((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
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
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (410, 2): 'playersensorrightbig_410_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1730, 2): 'gimmickrollingarch_1730_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1559_30_end: ;
}
void Frames::event_func_7430()
{
    // event 1560_30
    {
        if (!(group_main_engine_1)) goto event_1560_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_off(0))) goto event_1560_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (22))) goto event_1560_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1560_30_end: ;
}
void Frames::event_func_7431()
{
    // event 1561_30
    {
        if (!(group_main_engine_1)) goto event_1561_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_off(0))) goto event_1561_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (36))) goto event_1561_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1561_30_end: ;
}
void Frames::event_func_7432()
{
    // event 1562_30
    {
        if (!(group_main_engine_1)) goto event_1562_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_off(0))) goto event_1562_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1562_30_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1740_instances, gimmickrollingarch_1730_instances)) goto event_1562_30_end;
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.set(0, 180-atan2_deg(((Active*)get_instance(gimmickrollingarch_1730_instances))->get_y()-((Active*)get_instance(playersensorbottombig_414_instances))->get_y(), ((Active*)get_instance(gimmickrollingarch_1730_instances))->get_x()-((Active*)get_instance(playersensorbottombig_414_instances))->get_x()));
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.set(1, 0.001);
    }
    event_1562_30_end: ;
}
void Frames::event_func_7433()
{
    // event 1563_30
    {
        if (!(group_main_engine_1)) goto event_1563_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_off(0))) goto event_1563_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1563_30_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1740_instances, gimmickrollingarch_1730_instances)) goto event_1563_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) > (190))) goto event_1563_30_end;
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.sub(0, 360);
    }
    event_1563_30_end: ;
}
void Frames::event_func_7434()
{
    // event 1564_30
    {
        if (!(group_main_engine_1)) goto event_1564_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_off(0))) goto event_1564_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1564_30_end;
        ((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.enable(0);
    }
    event_1564_30_end: ;
}
void Frames::event_func_7435()
{
    // event 1565_30
    {
        if (!(group_main_engine_1)) goto event_1565_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_on(0))) goto event_1565_30_end;
        gimmickrollingarch_1730_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1730_instances, gimmickrollingarchbase_1740_instances)) goto event_1565_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) >= (90))) goto event_1565_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) < (180))) goto event_1565_30_end;
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.add(1, 0.2);
    }
    event_1565_30_end: ;
}
void Frames::event_func_7436()
{
    // event 1566_30
    {
        if (!(group_main_engine_1)) goto event_1566_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1740_instances))->alterables->flags.is_on(0))) goto event_1566_30_end;
        gimmickrollingarch_1730_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1730_instances, gimmickrollingarchbase_1740_instances)) goto event_1566_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) < (90))) goto event_1566_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)) > (0))) goto event_1566_30_end;
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickrollingarch_1730_instances))->alterables->values.sub(1, 0.2);
    }
    event_1566_30_end: ;
}
void Frames::event_func_7437()
{
    // event 1605_30
    {
        if (!(group_main_engine_1)) goto event_1605_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(0)) < (frame_left()-430))) goto event_1605_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(1)) == (0))) goto event_1605_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.set(1, 6);
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->set_visible(true);
    }
    event_1605_30_end: ;
}
void Frames::event_func_7438()
{
    // event 1606_30
    {
        if (!(group_main_engine_1)) goto event_1606_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(1)) != (0))) goto event_1606_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->set_global_position(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()+((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(1), ((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_y());
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.set(0, ((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x());
        ((Active*)get_instance(leveltrolleyplatform_1833_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()+16);
        ((Active*)get_instance(leveltrolleyplatform2_1834_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()+80);
        ((Active*)get_instance(leveltrollycarlight_1807_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()+407);
        ((Active*)get_instance(leveltrollycarlight2_1808_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()+23);
        media.set_channel_volume(28-1, get_min(100, 120-get_max(get_abs(((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_x()-frame_left())*0.2, 0))-get_min(100, get_max(0, (((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_y()-frame_bottom())*0.2)));
    }
    event_1606_30_end: ;
}
void Frames::event_func_7439()
{
    // event 1607_30
    bool or_result_1607_30 = false;
    bool or_temp_result_1607_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1607_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveltrolleyplatform_1833_instances)) goto or_event_1607_30_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1607_30_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1607_30_0_end;
        or_result_1607_30 = true;
        or_temp_result_1607_30_0 = true;
    }
    or_event_1607_30_0_end: ;
    leveltrolleyplatform_1833_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1607_30_0) {
        leveltrolleyplatform_1833_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1607_30
    bool or_temp_result_1607_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1607_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveltrolleyplatform2_1834_instances)) goto or_event_1607_30_1_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1607_30_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1607_30_1_end;
        or_result_1607_30 = true;
        or_temp_result_1607_30_1 = true;
        or_event_1607_30_1_end: ;
        leveltrolleyplatform2_1834_instances.clear_saved_selection();
        if (or_temp_result_1607_30_1) {
            playersensorrightbig_410_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            leveltrolleyplatform2_1834_instances.save_selection();
        }
        if (!or_result_1607_30) goto or_final_or_event_1607_30_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        leveltrolleyplatform_1833_instances.empty_selection();
        leveltrolleyplatform2_1834_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1607_30_0) {
            leveltrolleyplatform_1833_instances.restore_selection();
        }
        if (or_temp_result_1607_30_0 || or_temp_result_1607_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1607_30_0 || or_temp_result_1607_30_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1607_30_1) {
            leveltrolleyplatform2_1834_instances.restore_selection();
        }
        if (or_temp_result_1607_30_0 || or_temp_result_1607_30_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, ((SystemBox*)get_instance(leveltrollycar_1806_instances, it.current_index, default_systembox_instance))->alterables->values.get(1));
        }
        leveltrollycar_1806_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1806_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_1607_30_1_end: ;
}
void Frames::event_func_7440()
{
    // event 1608_30
    bool or_result_1608_30 = false;
    bool or_temp_result_1608_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1608_30_0_end;
        leveltrollycar_1806_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1806_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!leveltrollycar_1806_instances.has_selection()) goto or_event_1608_30_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1608_30_0_end;
        or_result_1608_30 = true;
        or_temp_result_1608_30_0 = true;
    }
    or_event_1608_30_0_end: ;
    leveltrollycar_1806_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1608_30_0) {
        leveltrollycar_1806_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1608_30
    bool or_temp_result_1608_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1608_30_1_end;
        leveltrollycar_1806_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1806_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!leveltrollycar_1806_instances.has_selection()) goto or_event_1608_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, leveltrolleyplatform_1833_instances)) goto or_event_1608_30_1_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, leveltrolleyplatform2_1834_instances)) goto or_event_1608_30_1_end;
        or_result_1608_30 = true;
        or_temp_result_1608_30_1 = true;
        or_event_1608_30_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_1608_30_1) {
            leveltrollycar_1806_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1608_30) goto or_final_or_event_1608_30_1_end;
        playermovementvalues_245_instances.empty_selection();
        leveltrollycar_1806_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1608_30_0 || or_temp_result_1608_30_1) {
            leveltrollycar_1806_instances.restore_selection();
        }
        if (or_temp_result_1608_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1608_30_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((SystemBox*)get_single(leveltrollycar_1806_instances, it.current_index, default_systembox_instance))->alterables->values.get(1));
        }
        for (ObjectIterator it(leveltrollycar_1806_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, 0);
        }
    }
    or_final_or_event_1608_30_1_end: ;
}
void Frames::event_func_7441()
{
    // event 1609_30
    {
        if (!(group_main_engine_1)) goto event_1609_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(1)) != (0))) goto event_1609_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(0)) > (get_min(frame_right()+1200, ((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(3))))) goto event_1609_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1806_instances))->set_global_position(frame_left()-800, ((SystemBox*)get_instance(leveltrollycar_1806_instances))->get_y());
        media.stop_channel(28-1);
    }
    event_1609_30_end: ;
}
void Frames::event_func_7442()
{
    // event 1610_30
    {
        if (!(group_main_engine_1)) goto event_1610_30_end;
        if (!(!media.is_channel_playing(28-1))) goto event_1610_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(1)) != (0))) goto event_1610_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1806_instances))->alterables->values.get(0)) > (frame_left()-430))) goto event_1610_30_end;
        media.play_id(SOUND_TROLLEY_260, 28-1, 0);
    }
    event_1610_30_end: ;
}
void Frames::event_func_7443()
{
    // event 1611_30
    {
        if (!(group_main_engine_1)) goto event_1611_30_end;
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe2_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1611_30_end: ;
}
void Frames::event_func_7444()
{
    // event 1612_30
    {
        if (!(group_main_engine_1)) goto event_1612_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1612_30_end;
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe2_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1612_30_end: ;
}
void Frames::event_func_7445()
{
    // event 1613_30
    {
        if (!(group_main_engine_1)) goto event_1613_30_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1613_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1613_30_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1613_30_end: ;
}
void Frames::event_func_7446()
{
    // event 1614_30
    bool or_result_1614_30 = false;
    bool or_temp_result_1614_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1614_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1836_instances)) goto or_event_1614_30_0_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickverticalhalfpipe1_1836_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1614_30_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1614_30_0_end;
        or_result_1614_30 = true;
        or_temp_result_1614_30_0 = true;
    }
    or_event_1614_30_0_end: ;
    gimmickverticalhalfpipe1_1836_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1614_30_0) {
        gimmickverticalhalfpipe1_1836_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1614_30
    bool or_temp_result_1614_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1614_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1837_instances)) goto or_event_1614_30_1_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickverticalhalfpipe4_1837_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1614_30_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1614_30_1_end;
        or_result_1614_30 = true;
        or_temp_result_1614_30_1 = true;
    }
    or_event_1614_30_1_end: ;
    gimmickverticalhalfpipe4_1837_instances.clear_saved_selection();
    if (or_temp_result_1614_30_1) {
        playermovementvalues_245_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickverticalhalfpipe4_1837_instances.save_selection();
    }
    // event 1614_30
    bool or_temp_result_1614_30_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1614_30_2_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1838_instances)) goto or_event_1614_30_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1614_30_2_end;
        or_result_1614_30 = true;
        or_temp_result_1614_30_2 = true;
    }
    or_event_1614_30_2_end: ;
    gimmickverticalhalfpipe3_1838_instances.clear_saved_selection();
    if (or_temp_result_1614_30_2) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        gimmickverticalhalfpipe3_1838_instances.save_selection();
    }
    // event 1614_30
    bool or_temp_result_1614_30_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1614_30_3_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1839_instances)) goto or_event_1614_30_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1614_30_3_end;
        or_result_1614_30 = true;
        or_temp_result_1614_30_3 = true;
        or_event_1614_30_3_end: ;
        gimmickverticalhalfpipe6_1839_instances.clear_saved_selection();
        if (or_temp_result_1614_30_3) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            gimmickverticalhalfpipe6_1839_instances.save_selection();
        }
        if (!or_result_1614_30) goto or_final_or_event_1614_30_3_end;
        gimmickverticalhalfpipe3_1838_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        gimmickverticalhalfpipe4_1837_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickverticalhalfpipe6_1839_instances.empty_selection();
        gimmickverticalhalfpipe1_1836_instances.empty_selection();
        if (or_temp_result_1614_30_0) {
            gimmickverticalhalfpipe1_1836_instances.restore_selection();
        }
        if (or_temp_result_1614_30_1) {
            gimmickverticalhalfpipe4_1837_instances.restore_selection();
        }
        if (or_temp_result_1614_30_3) {
            gimmickverticalhalfpipe6_1839_instances.restore_selection();
        }
        if (or_temp_result_1614_30_0 || or_temp_result_1614_30_1 || or_temp_result_1614_30_2 || or_temp_result_1614_30_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1614_30_0 || or_temp_result_1614_30_1 || or_temp_result_1614_30_2 || or_temp_result_1614_30_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1614_30_2) {
            gimmickverticalhalfpipe3_1838_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 38);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 45);
        }
    }
    or_final_or_event_1614_30_3_end: ;
}
void Frames::event_func_7447()
{
    // event 1615_30
    bool or_result_1615_30 = false;
    bool or_temp_result_1615_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1840_instances)) goto or_event_1615_30_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1615_30_0_end;
        or_result_1615_30 = true;
        or_temp_result_1615_30_0 = true;
    }
    or_event_1615_30_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    gimmickverticalhalfpipe2_1840_instances.clear_saved_selection();
    if (or_temp_result_1615_30_0) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        gimmickverticalhalfpipe2_1840_instances.save_selection();
    }
    // event 1615_30
    bool or_temp_result_1615_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1841_instances)) goto or_event_1615_30_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1615_30_1_end;
        or_result_1615_30 = true;
        or_temp_result_1615_30_1 = true;
        or_event_1615_30_1_end: ;
        gimmickverticalhalfpipe5_1841_instances.clear_saved_selection();
        if (or_temp_result_1615_30_1) {
            gimmickverticalhalfpipe5_1841_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1615_30) goto or_final_or_event_1615_30_1_end;
        gimmickverticalhalfpipe2_1840_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        gimmickverticalhalfpipe5_1841_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1615_30_1) {
            gimmickverticalhalfpipe5_1841_instances.restore_selection();
        }
        if (or_temp_result_1615_30_0 || or_temp_result_1615_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1615_30_0 || or_temp_result_1615_30_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1615_30_0) {
            gimmickverticalhalfpipe2_1840_instances.restore_selection();
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 46);
        }
    }
    or_final_or_event_1615_30_1_end: ;
}
void Frames::event_func_7448()
{
    // event 1616_30
    {
        if (!(group_main_engine_1)) goto event_1616_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1840_instances)) goto event_1616_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1616_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1616_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-6))) goto event_1616_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-0.2, -8));
    }
    event_1616_30_end: ;
}
void Frames::event_func_7449()
{
    // event 1617_30
    {
        if (!(group_main_engine_1)) goto event_1617_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1841_instances)) goto event_1617_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1617_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1617_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (6))) goto event_1617_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.2, 8));
    }
    event_1617_30_end: ;
}
void Frames::event_func_7450()
{
    // event 1618_30
    bool or_result_1618_30 = false;
    bool or_temp_result_1618_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_30_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1618_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1836_instances)) goto or_event_1618_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1840_instances)) goto or_event_1618_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1838_instances)) goto or_event_1618_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1837_instances)) goto or_event_1618_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1841_instances)) goto or_event_1618_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1839_instances)) goto or_event_1618_30_0_end;
        or_result_1618_30 = true;
        or_temp_result_1618_30_0 = true;
    }
    or_event_1618_30_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1618_30_0) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1618_30
    bool or_temp_result_1618_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_30_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1618_30_1_end;
        or_result_1618_30 = true;
        or_temp_result_1618_30_1 = true;
        or_event_1618_30_1_end: ;
        if (or_temp_result_1618_30_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1618_30) goto or_final_or_event_1618_30_1_end;
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1618_30_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1618_30_0 || or_temp_result_1618_30_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
    }
    or_final_or_event_1618_30_1_end: ;
}
void Frames::event_func_7451()
{
    // event 1619_30
    {
        if (!(group_main_engine_1)) goto event_1619_30_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, get_max(-30, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 30)));
        }
    }
    event_1619_30_end: ;
}
void Frames::event_func_7452()
{
    // event 1620_30
    {
        if (!(group_main_engine_1)) goto event_1620_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickteetertotter_1842_instances)) goto event_1620_30_end;
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+(((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))*0.0008);
        }
    }
    event_1620_30_end: ;
}
void Frames::event_func_7453()
{
    // event 1621_30
    {
        if (!(group_main_engine_1)) goto event_1621_30_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-30))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1842_instances.has_selection()) goto event_1621_30_end;
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1621_30_end: ;
}
void Frames::event_func_7454()
{
    // event 1622_30
    {
        if (!(group_main_engine_1)) goto event_1622_30_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1842_instances.has_selection()) goto event_1622_30_end;
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1622_30_end: ;
}
void Frames::event_func_7455()
{
    // event 1623_30
    bool or_result_1623_30 = false;
    bool or_temp_result_1623_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1623_30_0_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1842_instances.has_selection()) goto or_event_1623_30_0_end;
        or_result_1623_30 = true;
        or_temp_result_1623_30_0 = true;
    }
    or_event_1623_30_0_end: ;
    gimmickteetertotter_1842_instances.clear_saved_selection();
    if (or_temp_result_1623_30_0) {
        gimmickteetertotter_1842_instances.save_selection();
    }
    // event 1623_30
    bool or_temp_result_1623_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1623_30_1_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1842_instances.has_selection()) goto or_event_1623_30_1_end;
        or_result_1623_30 = true;
        or_temp_result_1623_30_1 = true;
        or_event_1623_30_1_end: ;
        if (or_temp_result_1623_30_1) {
            gimmickteetertotter_1842_instances.save_selection();
        }
        if (!or_result_1623_30) goto or_final_or_event_1623_30_1_end;
        gimmickteetertotter_1842_instances.empty_selection();
        if (or_temp_result_1623_30_0 || or_temp_result_1623_30_1) {
            gimmickteetertotter_1842_instances.restore_selection();
        }
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_1623_30_1_end: ;
}
void Frames::event_func_7456()
{
    // event 1624_30
    {
        if (!(group_main_engine_1)) goto event_1624_30_end;
        gimmickteetertotter_1842_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-25))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1842_instances.has_selection()) goto event_1624_30_end;
        for (ObjectIterator it(gimmickteetertotter_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1624_30_end: ;
}
void Frames::event_func_7457()
{
    // event 1659_30
    bool or_result_1659_30 = false;
    bool or_temp_result_1659_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1659_30_0_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1659_30_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1797_instances, qualifier_7)) goto or_event_1659_30_0_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1659_30_0_end;
        or_result_1659_30 = true;
        or_temp_result_1659_30_0 = true;
    }
    or_event_1659_30_0_end: ;
    qualifier_7.clear_saved_selection();
    enemycoilhead_1797_instances.clear_saved_selection();
    if (or_temp_result_1659_30_0) {
        qualifier_7.save_selection();
        enemycoilhead_1797_instances.save_selection();
    }
    // event 1659_30
    bool or_temp_result_1659_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1659_30_1_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1659_30_1_end;
        or_result_1659_30 = true;
        or_temp_result_1659_30_1 = true;
        or_event_1659_30_1_end: ;
        if (or_temp_result_1659_30_1) {
            enemycoilhead_1797_instances.save_selection();
        }
        if (!or_result_1659_30) goto or_final_or_event_1659_30_1_end;
        enemycoilhead_1797_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1659_30_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1659_30_0 || or_temp_result_1659_30_1) {
            enemycoilhead_1797_instances.restore_selection();
        }
        FrameObject * single_instance_1659_30_0; single_instance_1659_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_30_0 == NULL)
                    single_instance_1659_30_0 = new_obj;
            }
        }
        if (single_instance_1659_30_0 == NULL) {
            single_instance_1659_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1659_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1659_30_0))->set_direction(2);
        FrameObject * single_instance_1659_30_1; single_instance_1659_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_30_1 == NULL)
                    single_instance_1659_30_1 = new_obj;
            }
        }
        if (single_instance_1659_30_1 == NULL) {
            single_instance_1659_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1659_30_1->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (1797, 2): 'enemycoilhead_1797_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1659_30_1_end: ;
}
void Frames::event_func_7458()
{
    // event 1709_30
    {
        if (!(group_main_engine_1)) goto event_1709_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+300))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1709_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1709_30_end: ;
}
void Frames::event_func_7459()
{
    // event 1710_30
    {
        if (!(group_main_engine_1)) goto event_1710_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1710_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -200);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1710_30_end: ;
}
void Frames::event_func_7460()
{
    // event 1711_30
    {
        if (!(group_main_engine_1)) goto event_1711_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1711_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4)*0.25);
        }
    }
    event_1711_30_end: ;
}
void Frames::event_func_7461()
{
    // event 1712_30
    {
        if (!(group_main_engine_1)) goto event_1712_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (88))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1712_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1712_30_end: ;
}
void Frames::event_func_7462()
{
    // event 1713_30
    {
        if (!(group_main_engine_1)) goto event_1713_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1713_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1713_30_0; single_instance_1713_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1802(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1713_30_0 == NULL)
                    single_instance_1713_30_0 = new_obj;
            }
        }
        if (single_instance_1713_30_0 == NULL) {
            single_instance_1713_30_0 = add_object(create_enemyflare_1802(0, 0), 0);
            single_instance_1713_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1713_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1713_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1713_30_0))->alterables->values.set(3, -6);
        ((Active*)single_instance_1713_30_0)->move_back(((Active*)get_single(enemyflarecannon_1835_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1713_30_end: ;
}
void Frames::event_func_7463()
{
    // event 1714_30
    {
        if (!(group_main_engine_1)) goto event_1714_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1714_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1714_30_0; single_instance_1714_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1802(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1714_30_0 == NULL)
                    single_instance_1714_30_0 = new_obj;
            }
        }
        if (single_instance_1714_30_0 == NULL) {
            single_instance_1714_30_0 = add_object(create_enemyflare_1802(0, 0), 0);
            single_instance_1714_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1714_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1714_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1714_30_0))->alterables->values.set(3, -8);
        ((Active*)((Active*)single_instance_1714_30_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1714_30_0))->alterables->values.set(2, -1.5);
        ((Active*)single_instance_1714_30_0)->move_back(((Active*)get_single(enemyflarecannon_1835_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1714_30_end: ;
}
void Frames::event_func_7464()
{
    // event 1715_30
    {
        if (!(group_main_engine_1)) goto event_1715_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1715_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1715_30_0; single_instance_1715_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1802(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1715_30_0 == NULL)
                    single_instance_1715_30_0 = new_obj;
            }
        }
        if (single_instance_1715_30_0 == NULL) {
            single_instance_1715_30_0 = add_object(create_enemyflare_1802(0, 0), 0);
            single_instance_1715_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1715_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1715_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1835_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1715_30_0))->alterables->values.set(3, -8);
        ((Active*)((Active*)single_instance_1715_30_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1715_30_0))->alterables->values.set(2, 1.5);
        ((Active*)single_instance_1715_30_0)->move_back(((Active*)get_single(enemyflarecannon_1835_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1715_30_end: ;
}
void Frames::event_func_7465()
{
    // event 1716_30
    {
        if (!(group_main_engine_1)) goto event_1716_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1716_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1716_30_end: ;
}
void Frames::event_func_7466()
{
    // event 1717_30
    {
        if (!(group_main_engine_1)) goto event_1717_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1717_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1717_30_0; single_instance_1717_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_30_0 == NULL)
                    single_instance_1717_30_0 = new_obj;
            }
        }
        if (single_instance_1717_30_0 == NULL) {
            single_instance_1717_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1717_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1717_30_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1717_30_0))->alterables->values.set(1, -3);
        FrameObject * single_instance_1717_30_1; single_instance_1717_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1717_30_1 == NULL)
                    single_instance_1717_30_1 = new_obj;
            }
        }
        if (single_instance_1717_30_1 == NULL) {
            single_instance_1717_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1717_30_1->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1835, 2): 'enemyflarecannon_1835_instances'}
    }
    event_1717_30_end: ;
}
void Frames::event_func_7467()
{
    // event 1719_30
    {
        if (!(group_main_engine_1)) goto event_1719_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1719_30_end;
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1719_30_end: ;
}
void Frames::event_func_7468()
{
    // event 1720_30
    {
        if (!(group_main_engine_1)) goto event_1720_30_end;
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1720_30_end;
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1720_30_end: ;
}
void Frames::event_func_7469()
{
    // event 1721_30
    {
        if (!(group_main_engine_1)) goto event_1721_30_end;
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1721_30_end;
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.5, 15));
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1721_30_end: ;
}
void Frames::event_func_7470()
{
    // event 1722_30
    {
        if (!(group_main_engine_1)) goto event_1722_30_end;
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (24))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1722_30_end;
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1722_30_0; single_instance_1722_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflare_1802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_30_0 == NULL)
                    single_instance_1722_30_0 = new_obj;
            }
        }
        if (single_instance_1722_30_0 == NULL) {
            single_instance_1722_30_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1722_30_0->destroy();
        }
    }
    event_1722_30_end: ;
}
void Frames::event_func_7471()
{
    // event 1727_30
    {
        if (!(group_main_engine_1)) goto event_1727_30_end;
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1727_30_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1727_30_end;
        FrameObject * single_instance_1727_30_0; single_instance_1727_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflare_1802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectflareburst_1803(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_30_0 == NULL)
                    single_instance_1727_30_0 = new_obj;
            }
        }
        if (single_instance_1727_30_0 == NULL) {
            single_instance_1727_30_0 = add_object(create_effectflareburst_1803(0, 0), 0);
            single_instance_1727_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1727_30_0))->set_x(((Active*)single_instance_1727_30_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1727_30_0))->set_y(((Active*)single_instance_1727_30_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
    }
    event_1727_30_end: ;
}
void Frames::event_func_7472()
{
    // event 1728_30
    {
        if (!(group_main_engine_1)) goto event_1728_30_end;
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (8))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1728_30_end;
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1728_30_end: ;
}
void Frames::event_func_7473()
{
    // event 1729_30
    {
        if (!(group_main_engine_1)) goto event_1729_30_end;
        enemyflare_1802_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyflare_1802_instances, playercharactersensor_400_instances)) goto event_1729_30_end;
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1802_instances.has_selection()) goto event_1729_30_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1729_30_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1729_30_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1729_30_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1729_30_end: ;
}
void Frames::event_func_7474()
{
    // event 1731_30
    {
        if (!(group_main_engine_1)) goto event_1731_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1731_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-128);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1731_30_end: ;
}
void Frames::event_func_7475()
{
    // event 1732_30
    {
        if (!(group_main_engine_1)) goto event_1732_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1732_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, get_max(8, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+2));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1732_30_end: ;
}
void Frames::event_func_7476()
{
    // event 1733_30
    {
        if (!(group_main_engine_1)) goto event_1733_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1733_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, get_min(-8, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-2));
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1733_30_end: ;
}
void Frames::event_func_7477()
{
    // event 1734_30
    {
        if (!(group_main_engine_1)) goto event_1734_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1734_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1734_30_end: ;
}
void Frames::event_func_7478()
{
    // event 1735_30
    {
        if (!(group_main_engine_1)) goto event_1735_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (((Active*)get_instance(player_406_instances))->get_x()+50))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1735_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5), get_max(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))));
        }
    }
    event_1735_30_end: ;
}
void Frames::event_func_7479()
{
    // event 1736_30
    {
        if (!(group_main_engine_1)) goto event_1736_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1736_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5), get_min(-6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))));
        }
    }
    event_1736_30_end: ;
}
void Frames::event_func_7480()
{
    // event 1737_30
    {
        if (!(group_main_engine_1)) goto event_1737_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1737_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 2));
        }
    }
    event_1737_30_end: ;
}
void Frames::event_func_7481()
{
    // event 1738_30
    {
        if (!(group_main_engine_1)) goto event_1738_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1738_30_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, -2));
        }
    }
    event_1738_30_end: ;
}
void Frames::event_func_7482()
{
    // event 1739_30
    bool or_result_1739_30 = false;
    bool or_temp_result_1739_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1739_30_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (2))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1739_30_0_end;
        or_result_1739_30 = true;
        or_temp_result_1739_30_0 = true;
    }
    or_event_1739_30_0_end: ;
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1739_30_0) {
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1739_30
    bool or_temp_result_1739_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1739_30_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (-2))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1739_30_1_end;
        or_result_1739_30 = true;
        or_temp_result_1739_30_1 = true;
        or_event_1739_30_1_end: ;
        if (or_temp_result_1739_30_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1739_30) goto or_final_or_event_1739_30_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        if (or_temp_result_1739_30_0 || or_temp_result_1739_30_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    or_final_or_event_1739_30_1_end: ;
}
