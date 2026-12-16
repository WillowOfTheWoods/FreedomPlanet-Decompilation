#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_3_85()
{
    event_func_20550();
}
void Frames::event_func_20551()
{
    // event 1612_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1612_85_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) != (6))) goto event_1612_85_end;
        if (!((((Active*)col_instance_2)->get_x()) < (frame_left()+global_values->get(16)))) goto event_1612_85_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1612_85_0; single_instance_1612_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1612_85_0 == NULL)
                single_instance_1612_85_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, 6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, -4);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, cos_deg(((Active*)col_instance_1)->alterables->values.get(1))*((Active*)col_instance_1)->alterables->values.get(0)*0.5);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
    }
    event_1612_85_end: ;
}
void Frames::col_7_85()
{
    event_func_20551();
}
void Frames::event_func_20552()
{
    // event 1791_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1791_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1791_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1791_85_end: ;
}
void Frames::col_10_85()
{
    event_func_20552();
}
void Frames::event_func_20553()
{
    // event 1621_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1621_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1621_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1621_85_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1621_85_0; single_instance_1621_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1621_85_0 == NULL)
                single_instance_1621_85_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1621_85_end: ;
}
void Frames::col_11_85()
{
    event_func_20553();
}
void Frames::event_func_20554()
{
    // event 1915_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1915_85_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) > (10))) goto event_1915_85_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1915_85_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
    }
    event_1915_85_end: ;
}
void Frames::col_12_85()
{
    event_func_20554();
}
void Frames::event_func_20555()
{
    // event 1881_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1881_85_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1881_85_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1881_85_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(1)+180);
    }
    event_1881_85_end: ;
}
void Frames::col_13_85()
{
    event_func_20555();
}
void Frames::event_func_20556()
{
    // event 1715_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1715_85_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_1715_85_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -7);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(20, 9);
    }
    event_1715_85_end: ;
}
void Frames::col_14_85()
{
    event_func_20556();
}
void Frames::event_func_20557()
{
    // event 1787_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1787_85_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (0))) goto event_1787_85_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(16)) == (0))) goto event_1787_85_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(13, 0-((Active*)col_instance_2)->alterables->values.get(13));
    }
    event_1787_85_end: ;
}
void Frames::col_16_85()
{
    event_func_20557();
}
void Frames::event_func_20558()
{
    // event 1620_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1620_85_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1620_85_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1620_85_0; single_instance_1620_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1620_85_0 == NULL)
                single_instance_1620_85_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1620_85_end: ;
}
void Frames::col_19_85()
{
    event_func_20558();
}
void Frames::event_func_20559()
{
    // event 1679_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1679_85_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_1679_85_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1679_85_0; single_instance_1679_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1679_85_0 == NULL)
                single_instance_1679_85_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        media.play_id(SOUND_ITEM_SHIELDHIT_315, -1, 1);
    }
    event_1679_85_end: ;
}
void Frames::col_21_85()
{
    event_func_20559();
}
void Frames::event_func_20560()
{
    // event 1619_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1619_85_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1619_85_0; single_instance_1619_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1619_85_0 == NULL)
                single_instance_1619_85_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1619_85_end: ;
}
void Frames::col_23_85()
{
    event_func_20560();
}
void Frames::test_collisions_85()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(bossmissile_2038_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_1_85);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(enemypellet_881_instances, enemyelitemask_2527_instances, 1, 2, (EventFunction)&Frames::col_3_85);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(enemytrooperlaser_2524_instances, npcsgmerc_4131_instances, 1, 1, (EventFunction)&Frames::col_7_85);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 2, 1, (EventFunction)&Frames::col_10_85);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_85);
    test_collisions(player_406_instances, bossmissile_2038_instances, 2, 2, (EventFunction)&Frames::col_12_85);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 1, 4, (EventFunction)&Frames::col_13_85);
    test_collisions(hazardshockwave_1539_instances, enemyelitemask_2527_instances, 1, 4, (EventFunction)&Frames::col_14_85);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 8, (EventFunction)&Frames::col_16_85);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 8388608, 4, (EventFunction)&Frames::col_19_85);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_7_78);
    test_collisions(enemypellet_881_instances, brevon_3698_instances, 8, 1, (EventFunction)&Frames::col_21_85);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_85();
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
}
void Frames::event_func_20561()
{
    // event 1917_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1917_85_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1917_85_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1917_85_end;
        FrameObject * single_instance_1917_85_0; single_instance_1917_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1917_85_0 == NULL)
                single_instance_1917_85_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1917_85_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1917_85_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1917_85_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_1917_85_end: ;
}
void Frames::foreach_m_85()
{
    event_func_20561();
}
void Frames::event_func_20562()
{
    // event 2_85
    {
        if (!(frame_time <= 0.5)) goto event_2_85_end;
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(15, 0);
    }
    event_2_85_end: ;
}
void Frames::event_func_20563()
{
    // event 684_85
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_684_85_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_684_85_end;
        FrameObject * single_instance_684_85_0; single_instance_684_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_684_85_0 == NULL)
                    single_instance_684_85_0 = new_obj;
            }
        }
        if (single_instance_684_85_0 == NULL) {
            single_instance_684_85_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_684_85_0->destroy();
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
                loop_spawndebris_85();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_684_85_end: ;
}
void Frames::event_func_20564()
{
    // event 1401_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1401_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1401_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1401_85_end;
        if (not_always_1401_85 > loop_count) {
            not_always_1401_85 = loop_count + 2;
            goto event_1401_85_end;
        }
        not_always_1401_85 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1401_85_end: ;
}
void Frames::event_func_20565()
{
    // event 1403_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1403_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1403_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1403_85_end: ;
}
void Frames::event_func_20566()
{
    // event 1404_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1404_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1404_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1404_85_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1404_85_end: ;
}
void Frames::event_func_20567()
{
    // event 1405_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1405_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1405_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1405_85_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1405_85_end: ;
}
void Frames::event_func_20568()
{
    // event 1448_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1448_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1448_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1448_85_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto event_1448_85_end;
        if (!media.is_channel_playing(20-1)) goto event_1448_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1448_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1448_85_end: ;
}
void Frames::event_func_20569()
{
    // event 1457_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1457_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1457_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (11))) goto event_1457_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto event_1457_85_end;
        if (!media.is_channel_playing(20-1)) goto event_1457_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1457_85_end;
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1457_85_end: ;
}
void Frames::event_func_20570()
{
    // event 1461_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1461_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1461_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (14))) goto event_1461_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1461_85_end;
        if (!media.is_channel_playing(20-1)) goto event_1461_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1461_85_end;
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1461_85_end: ;
}
void Frames::event_func_20571()
{
    // event 1462_85
    bool or_result_1462_85 = false;
    bool or_temp_result_1462_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1462_85_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1462_85_0_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto or_event_1462_85_0_end;
        if (!((((Active*)get_single(npcking_4214_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1462_85_0_end;
        or_result_1462_85 = true;
        or_temp_result_1462_85_0 = true;
    }
    or_event_1462_85_0_end: ;
    npcking_4214_instances.clear_saved_selection();
    if (or_temp_result_1462_85_0) {
        npcking_4214_instances.save_selection();
    }
    // event 1462_85
    bool or_temp_result_1462_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1462_85_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (14))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1462_85_1_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto or_event_1462_85_1_end;
        if (!((((Active*)get_single(npcking_4214_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1462_85_1_end;
        or_result_1462_85 = true;
        or_temp_result_1462_85_1 = true;
        or_event_1462_85_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1462_85_1) {
            dialogbox_585_instances.save_selection();
            npcking_4214_instances.save_selection();
        }
        if (!or_result_1462_85) goto or_final_or_event_1462_85_1_end;
        npcking_4214_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1462_85_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1462_85_0 || or_temp_result_1462_85_1) {
            npcking_4214_instances.restore_selection();
        }
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1462_85_1_end: ;
}
void Frames::event_func_20572()
{
    // event 1481_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1481_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1481_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1481_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1481_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1481_85_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1481_85_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1481_85_end: ;
}
void Frames::event_func_20573()
{
    // event 1490_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1490_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1490_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (11))) goto event_1490_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto event_1490_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1490_85_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1490_85_end;
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1490_85_end: ;
}
void Frames::event_func_20574()
{
    // event 1494_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1494_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1494_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (14))) goto event_1494_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1494_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1494_85_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1494_85_end;
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1494_85_end: ;
}
void Frames::event_func_20575()
{
    // event 1495_85
    bool or_result_1495_85 = false;
    bool or_temp_result_1495_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1495_85_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1495_85_0_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto or_event_1495_85_0_end;
        if (!((((Active*)get_single(npcking_4214_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1495_85_0_end;
        or_result_1495_85 = true;
        or_temp_result_1495_85_0 = true;
    }
    or_event_1495_85_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcking_4214_instances.clear_saved_selection();
    if (or_temp_result_1495_85_0) {
        dialogbox_585_instances.save_selection();
        npcking_4214_instances.save_selection();
    }
    // event 1495_85
    bool or_temp_result_1495_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1495_85_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (14))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1495_85_1_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto or_event_1495_85_1_end;
        if (!((((Active*)get_single(npcking_4214_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1495_85_1_end;
        or_result_1495_85 = true;
        or_temp_result_1495_85_1 = true;
        or_event_1495_85_1_end: ;
        if (or_temp_result_1495_85_1) {
            dialogbox_585_instances.save_selection();
            npcking_4214_instances.save_selection();
        }
        if (!or_result_1495_85) goto or_final_or_event_1495_85_1_end;
        npcking_4214_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1495_85_0 || or_temp_result_1495_85_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1495_85_0 || or_temp_result_1495_85_1) {
            npcking_4214_instances.restore_selection();
        }
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1495_85_1_end: ;
}
void Frames::event_func_20576()
{
    // event 1503_85
    bool or_result_1503_85 = false;
    bool or_temp_result_1503_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto or_event_1503_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1503_85_0_end;
        or_result_1503_85 = true;
        or_temp_result_1503_85_0 = true;
    }
    or_event_1503_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1503_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1503_85
    bool or_temp_result_1503_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto or_event_1503_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1503_85_1_end;
        or_result_1503_85 = true;
        or_temp_result_1503_85_1 = true;
    }
    or_event_1503_85_1_end: ;
    if (or_temp_result_1503_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1503_85
    bool or_temp_result_1503_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto or_event_1503_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1503_85_2_end;
        or_result_1503_85 = true;
        or_temp_result_1503_85_2 = true;
        or_event_1503_85_2_end: ;
        if (or_temp_result_1503_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1503_85) goto or_final_or_event_1503_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1503_85_0 || or_temp_result_1503_85_1 || or_temp_result_1503_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1503_85_2_end: ;
}
void Frames::event_func_20577()
{
    // event 1504_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1504_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1504_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 400);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(488, 368+global_values->get(17)*0.5));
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
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_1504_85_end: ;
}
void Frames::event_func_20578()
{
    // event 1505_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1505_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1505_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (8))) goto event_1505_85_end;
        if (once_condition_1505_85) goto event_1505_85_end;
        once_condition_1505_85 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_royal_palace_323+newline_character+str_shang_tu_324);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1505_85_end: ;
}
void Frames::event_func_20579()
{
    // event 1506_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1506_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1506_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1506_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_GONG_OPENDOOR_337, -1, 1);
    }
    event_1506_85_end: ;
}
void Frames::event_func_20580()
{
    // event 1507_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1507_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1507_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1507_85_end: ;
}
void Frames::event_func_20581()
{
    // event 1508_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1508_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1508_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1508_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1508_85_end: ;
}
void Frames::event_func_20582()
{
    // event 1509_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1509_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1509_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1509_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1509_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1509_85_end: ;
}
void Frames::event_func_20583()
{
    // event 1510_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1510_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1510_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, 340));
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->force_speed(35);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+5);
    }
    event_1510_85_end: ;
}
void Frames::event_func_20584()
{
    // event 1511_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1511_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_1511_85_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1511_85_0: ;
        }
    }
    event_1511_85_end: ;
}
void Frames::event_func_20585()
{
    // event 1512_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1512_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1512_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1512_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(4);
    }
    event_1512_85_end: ;
}
void Frames::event_func_20586()
{
    // event 1513_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1513_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1513_85_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) > (((Active*)get_instance(themagister_2128_instances))->get_x()-150))) goto event_1513_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(gongshield_652_instances))->force_animation(0);
    }
    event_1513_85_end: ;
}
void Frames::event_func_20587()
{
    // event 1514_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1514_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1514_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (1))) goto event_1514_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (3))) goto event_1514_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1514_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1514_85_end: ;
}
void Frames::event_func_20588()
{
    // event 1515_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1515_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1515_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (3))) goto event_1515_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1515_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1515_85_end: ;
}
void Frames::event_func_20589()
{
    // event 1516_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1516_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1516_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1516_85_end: ;
}
void Frames::event_func_20590()
{
    // event 1517_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1517_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1517_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1517_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
    }
    event_1517_85_end: ;
}
void Frames::event_func_20591()
{
    // event 1518_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1518_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1518_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1518_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
    }
    event_1518_85_end: ;
}
void Frames::event_func_20592()
{
    // event 1519_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1519_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1519_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_1519_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_1519_85_end: ;
}
void Frames::event_func_20593()
{
    // event 1520_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1520_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1520_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (110))) goto event_1520_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1520_85_end: ;
}
void Frames::event_func_20594()
{
    // event 1521_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1521_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1521_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (4))) goto event_1521_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (8))) goto event_1521_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1521_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1521_85_end: ;
}
void Frames::event_func_20595()
{
    // event 1522_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1522_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1522_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1522_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(15);
    }
    event_1522_85_end: ;
}
void Frames::event_func_20596()
{
    // event 1523_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1523_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1523_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1523_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1523_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1523_85_end: ;
}
void Frames::event_func_20597()
{
    // event 1524_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1524_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1524_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1524_85_end: ;
}
void Frames::event_func_20598()
{
    // event 1525_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1525_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1525_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1525_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 934);
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(636, 984);
            pos_end_1525_85_0: ;
        }
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1525_85_end: ;
}
void Frames::event_func_20599()
{
    // event 1526_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1526_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1526_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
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
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-3);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(gongshield_652_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_speed(20);
        ((Active*)get_instance(npcstofficer_283_instances))->set_direction(16);
    }
    event_1526_85_end: ;
}
void Frames::event_func_20600()
{
    // event 1527_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1527_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1527_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1527_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1527_85_end: ;
}
void Frames::event_func_20601()
{
    // event 1528_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1528_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1528_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_1528_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
    }
    event_1528_85_end: ;
}
void Frames::event_func_20602()
{
    // event 1529_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1529_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1529_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (9))) goto event_1529_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (11))) goto event_1529_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1529_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1529_85_end: ;
}
void Frames::event_func_20603()
{
    // event 1530_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1530_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1530_85_end;
        if (not_always_1530_85 > loop_count) {
            not_always_1530_85 = loop_count + 2;
            goto event_1530_85_end;
        }
        not_always_1530_85 = loop_count + 2;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
    }
    event_1530_85_end: ;
}
void Frames::event_func_20604()
{
    // event 1531_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1531_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1531_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1531_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1531_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_1531_85_end: ;
}
void Frames::event_func_20605()
{
    // event 1532_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1532_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1532_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1532_85_end: ;
}
void Frames::event_func_20606()
{
    // event 1533_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1533_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1533_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (12))) goto event_1533_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1533_85_end: ;
}
void Frames::event_func_20607()
{
    // event 1534_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1534_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1534_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1534_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1534_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1534_85_end: ;
}
void Frames::event_func_20608()
{
    // event 1535_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1535_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1535_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1535_85_end: ;
}
void Frames::event_func_20609()
{
    // event 1536_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1536_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1536_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1536_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(5);
        media.play_id(SOUND_WANGH_2_362, -1, 1);
    }
    event_1536_85_end: ;
}
void Frames::event_func_20610()
{
    // event 1537_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1537_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1537_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (33))) goto event_1537_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_1537_85_end: ;
}
void Frames::event_func_20611()
{
    // event 1538_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1538_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1538_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1538_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1538_85_end: ;
}
void Frames::event_func_20612()
{
    // event 1539_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1539_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1539_85_end;
        if (not_always_1539_85 > loop_count) {
            not_always_1539_85 = loop_count + 2;
            goto event_1539_85_end;
        }
        not_always_1539_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1539_85_end: ;
}
void Frames::event_func_20613()
{
    // event 1540_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1540_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1540_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1540_85_end: ;
}
void Frames::event_func_20614()
{
    // event 1541_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1)) goto event_1541_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1541_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1541_85_end;
        next_frame = 15 + 0;    
    
        global_values->set(4, 11);
    }
    event_1541_85_end: ;
}
void Frames::event_func_20615()
{
    // event 1543_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1543_85_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(global_values->get_int(3)*1.5)*4);
        }
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1543_85_end: ;
}
void Frames::event_func_20616()
{
    // event 1544_85
    bool or_result_1544_85 = false;
    bool or_temp_result_1544_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto or_event_1544_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1544_85_0_end;
        or_result_1544_85 = true;
        or_temp_result_1544_85_0 = true;
    }
    or_event_1544_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1544_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1544_85
    bool or_temp_result_1544_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto or_event_1544_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1544_85_1_end;
        or_result_1544_85 = true;
        or_temp_result_1544_85_1 = true;
    }
    or_event_1544_85_1_end: ;
    if (or_temp_result_1544_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1544_85
    bool or_temp_result_1544_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto or_event_1544_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1544_85_2_end;
        or_result_1544_85 = true;
        or_temp_result_1544_85_2 = true;
        or_event_1544_85_2_end: ;
        if (or_temp_result_1544_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1544_85) goto or_final_or_event_1544_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1544_85_0 || or_temp_result_1544_85_1 || or_temp_result_1544_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1544_85_2_end: ;
}
void Frames::event_func_20617()
{
    // event 1545_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1545_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1545_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(29);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(1000, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+1));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1560);
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1545_85_end: ;
}
void Frames::event_func_20618()
{
    // event 1546_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1546_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1546_85_end;
        if (once_condition_1546_85) goto event_1546_85_end;
        once_condition_1546_85 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_shuigang_palace_8);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1546_85_end: ;
}
void Frames::event_func_20619()
{
    // event 1547_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1547_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1547_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1547_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1547_85_end: ;
}
void Frames::event_func_20620()
{
    // event 1548_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1548_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1548_85_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()))) goto event_1548_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()-80);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_y()-90);
        ((Active*)get_instance(npcsyntax_2534_instances))->force_animation(7);
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
    }
    event_1548_85_end: ;
}
void Frames::event_func_20621()
{
    // event 1549_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1549_85_end;
        if (((Active*)get_instance(npcsyntax_2534_instances))->test_animation(7)) goto event_1549_85_end;
        if (once_condition_1549_85) goto event_1549_85_end;
        once_condition_1549_85 = true;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
    }
    event_1549_85_end: ;
}
void Frames::event_func_20622()
{
    // event 1550_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1550_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1550_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1550_85_end: ;
}
void Frames::event_func_20623()
{
    // event 1551_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1551_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1551_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1551_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 13);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1551_85_end: ;
}
void Frames::event_func_20624()
{
    // event 1552_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1552_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1552_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1552_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1552_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1552_85_end: ;
}
void Frames::event_func_20625()
{
    // event 1553_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1553_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1553_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1553_85_end: ;
}
void Frames::event_func_20626()
{
    // event 1554_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1554_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1554_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->get_x()) > (((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()+20))) goto event_1554_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, -1);
    }
    event_1554_85_end: ;
}
void Frames::event_func_20627()
{
    // event 1555_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1555_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1555_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->get_x()) > (((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()+80))) goto event_1555_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1555_85_end: ;
}
void Frames::event_func_20628()
{
    // event 1556_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1556_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1556_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1556_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1556_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1556_85_end: ;
}
void Frames::event_func_20629()
{
    // event 1557_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1557_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) > (3))) goto event_1557_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) > (14))) goto event_1557_85_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1557_85_end: ;
}
void Frames::event_func_20630()
{
    // event 1558_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1558_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) > (3))) goto event_1558_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) > (14))) goto event_1558_85_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonartifact_4086_instances.has_selection()) goto event_1558_85_end;
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1558_85_end: ;
}
void Frames::event_func_20631()
{
    // event 1559_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1559_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1559_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1559_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1559_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1559_85_end: ;
}
void Frames::event_func_20632()
{
    // event 1560_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1560_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1560_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1560_85_end: ;
}
void Frames::event_func_20633()
{
    // event 1561_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1561_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1561_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_1561_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.sub(10, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.5);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1561_85_end: ;
}
void Frames::event_func_20634()
{
    // event 1562_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1562_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1562_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1562_85_end;
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(true);
        ((Active*)get_instance(syntaxprojection2_4213_instances))->set_visible(true);
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
    }
    event_1562_85_end: ;
}
void Frames::event_func_20635()
{
    // event 1563_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1563_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1563_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1563_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1563_85_end: ;
}
void Frames::event_func_20636()
{
    // event 1564_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1564_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1564_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1564_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1564_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1564_85_end: ;
}
void Frames::event_func_20637()
{
    // event 1565_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1565_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1565_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1565_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1565_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1565_85_end: ;
}
