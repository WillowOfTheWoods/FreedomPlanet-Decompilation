#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13209()
{
    // event 1659_57
    {
        if (!(group_main_engine_1)) goto event_1659_57_end;
        enemyrocketpuncher_3183_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3183_instances.has_selection()) goto event_1659_57_end;
        FrameObject * single_instance_1659_57_0; single_instance_1659_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3183_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_57_0 == NULL)
                    single_instance_1659_57_0 = new_obj;
            }
        }
        if (single_instance_1659_57_0 == NULL) {
            single_instance_1659_57_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1659_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1659_57_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1659_57_0))->force_frame(0);
        for (ObjectIterator it(enemyrocketpuncher_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1659_57_end: ;
}
void Frames::loop_spawndebris_57()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_13133();
    event_func_13209();
}
void Frames::event_func_13210()
{
    // event 1559_57
    {
        if (!(group_main_engine_1)) goto event_1559_57_end;
        levelthcollapsingplatform_3187_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatform_3187_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatform_3187_instances.has_selection()) goto event_1559_57_end;
        FrameObject * single_instance_1559_57_0; single_instance_1559_57_0 = pick_random(levelthcollapsingplatform_3187_instances);
        if (single_instance_1559_57_0 == NULL) goto event_1559_57_end;
        FrameObject * single_instance_1559_57_1; single_instance_1559_57_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelthcollapsingplatformpiece_3188(((Active*)single_instance_1559_57_0)->x + 0, ((Active*)single_instance_1559_57_0)->y + 0), ((Active*)single_instance_1559_57_0)->layer);
            if (single_instance_1559_57_1 == NULL)
                single_instance_1559_57_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1559_57_1))->force_frame(((Active*)single_instance_1559_57_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1559_57_0))->alterables->values.add(0, 1);
        ((Active*)((Active*)single_instance_1559_57_1))->alterables->values.set(0, ((Active*)single_instance_1559_57_1)->get_y());
        ((Active*)((Active*)single_instance_1559_57_1))->alterables->values.set(2, ((Active*)single_instance_1559_57_0)->alterables->values.get(0)*6);
    }
    event_1559_57_end: ;
}
void Frames::loop_collapse_57()
{
    event_func_13210();
}
void Frames::loop_wrapper_sound_hurt1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_57(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_57(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_57(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_57(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_57(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_play_music_6_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_go0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_57(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_explode3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_57(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_13211()
{
    // event 1518_57
    {
        if (!(group_main_engine_1)) goto event_1518_57_end;
        hazardshurikenturn_3179_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenturn_3179_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) == (((Active*)foreach_instance_s)->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) == (((Active*)foreach_instance_s)->get_y()))) { it.deselect(); continue; }
        }
        if (!hazardshurikenturn_3179_instances.has_selection()) goto event_1518_57_end;
        ((Active*)((Active*)foreach_instance_s))->alterables->values.set(0, (((Active*)foreach_instance_s)->alterables->values.get(0)+270)%MathHelper()%360);
        ((Active*)((Active*)foreach_instance_s))->set_x(((Active*)foreach_instance_s)->get_x()+cos_deg(((Active*)foreach_instance_s)->alterables->values.get(0))*((Active*)foreach_instance_s)->alterables->values.get(1));
        ((Active*)((Active*)foreach_instance_s))->set_y(((Active*)foreach_instance_s)->get_y()+sin_deg(((Active*)foreach_instance_s)->alterables->values.get(0))*((Active*)foreach_instance_s)->alterables->values.get(1)*-1);
    }
    event_1518_57_end: ;
}
void Frames::foreach_s_57()
{
    event_func_13211();
}
void Frames::event_func_13212()
{
    // event 1537_57
    {
        if (!(group_main_engine_1)) goto event_1537_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(8)) >= (1))) goto event_1537_57_end;
        if (!(test_obstacle(((Active*)foreach_instance_brl)->alterables->values.get(3), ((Active*)foreach_instance_brl)->alterables->values.get(4)+38))) goto event_1537_57_end;
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.sub(4, 2);
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.set(6, 0);
        ((Active*)((Active*)foreach_instance_brl))->set_y(((Active*)foreach_instance_brl)->get_y()-2);
    }
    event_1537_57_end: ;
}
void Frames::event_func_13213()
{
    // event 1543_57
    {
        if (!(group_main_engine_1)) goto event_1543_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(8)) >= (1))) goto event_1543_57_end;
        if (!(((Active*)foreach_instance_brl)->alterables->flags.is_off(4))) goto event_1543_57_end;
        if (test_obstacle(((Active*)foreach_instance_brl)->alterables->values.get(3), ((Active*)foreach_instance_brl)->alterables->values.get(4)+39)) goto event_1543_57_end;
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.set(6, get_min(((Active*)foreach_instance_brl)->alterables->values.get(6)+0.5, 15));
    }
    event_1543_57_end: ;
}
void Frames::event_func_13214()
{
    // event 1545_57
    {
        if (!(group_main_engine_1)) goto event_1545_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(8)) >= (1))) goto event_1545_57_end;
        if (!(test_obstacle(((Active*)foreach_instance_brl)->alterables->values.get(3)-38, ((Active*)foreach_instance_brl)->alterables->values.get(4)+8))) goto event_1545_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(5)) < (0))) goto event_1545_57_end;
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.set(5, ((Active*)foreach_instance_brl)->alterables->values.get(5)*-0.5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1545_57_end: ;
}
void Frames::event_func_13215()
{
    // event 1546_57
    {
        if (!(group_main_engine_1)) goto event_1546_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(8)) >= (1))) goto event_1546_57_end;
        if (!(test_obstacle(((Active*)foreach_instance_brl)->alterables->values.get(3)+38, ((Active*)foreach_instance_brl)->alterables->values.get(4)+8))) goto event_1546_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(5)) > (0))) goto event_1546_57_end;
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.set(5, ((Active*)foreach_instance_brl)->alterables->values.get(5)*-0.5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1546_57_end: ;
}
void Frames::event_func_13216()
{
    // event 1548_57
    {
        if (!(group_main_engine_1)) goto event_1548_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(8)) >= (1))) goto event_1548_57_end;
        if (!((get_abs(((Active*)foreach_instance_brl)->alterables->values.get(5))) > (2))) goto event_1548_57_end;
        if (!((((Active*)foreach_instance_brl)->alterables->values.get(9)) <= (0))) goto event_1548_57_end;
        qualifier_20.clear_selection();
        if (!check_overlap(((Active*)foreach_instance_brl), qualifier_20)) goto event_1548_57_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1548_57_end;
        FrameObject * single_instance_1548_57_0; single_instance_1548_57_0 = pick_random(qualifier_20);
        if (single_instance_1548_57_0 == NULL) goto event_1548_57_end;
        ((Active*)((Active*)single_instance_1548_57_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1548_57_0))->alterables->values.set(23, ((Active*)foreach_instance_brl)->alterables->values.get(5));
        ((Active*)((Active*)single_instance_1548_57_0))->alterables->values.set(24, ((Active*)foreach_instance_brl)->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1548_57_0))->alterables->values.sub(0, 3+get_abs(((Active*)foreach_instance_brl)->alterables->values.get(5)/MathHelper()/3));
        {
            ((Active*)single_instance_1548_57_0)->set_shader(Render::INVERT);
        }
        ((Active*)((Active*)foreach_instance_brl))->alterables->values.set(9, 5);
    }
    event_1548_57_end: ;
}
void Frames::foreach_brl_57()
{
    event_func_13212();
    event_func_13212();
    event_func_13212();
    event_func_13212();
    event_func_13212();
    event_func_13212();
    event_func_13213();
    event_func_13214();
    event_func_13215();
    event_func_13216();
}
void Frames::event_func_13217()
{
    // event 1664_57
    {
        if (!(group_main_engine_1)) goto event_1664_57_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(4)) == (1))) goto event_1664_57_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(8)) >= (1))) goto event_1664_57_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (0))) goto event_1664_57_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, ((Active*)col_instance_1)->alterables->values.get(5)*-0.5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1664_57_end: ;
}
void Frames::event_func_13218()
{
    // event 1665_57
    {
        if (!(group_main_engine_1)) goto event_1665_57_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(4)) == (-1))) goto event_1665_57_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(8)) >= (1))) goto event_1665_57_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (0))) goto event_1665_57_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, ((Active*)col_instance_1)->alterables->values.get(5)*-0.5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1665_57_end: ;
}
void Frames::col_0_57()
{
    event_func_13217();
    event_func_13218();
}
void Frames::event_func_13219()
{
    // event 1524_57
    {
        if (!(group_main_engine_1)) goto event_1524_57_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(4);
    }
    event_1524_57_end: ;
}
void Frames::col_5_57()
{
    event_func_13219();
}
void Frames::test_collisions_57()
{
    test_collisions(gimmickbarrel_3182_instances, enemyrocketpunchershield_3185_instances, 1, 1, (EventFunction)&Frames::col_0_57);
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(objectcrystal_296_instances, gimmickbarrel_3182_instances, 1, 2, (EventFunction)&Frames::col_5_57);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, enemybladeorbiterright_3175_instances, 268435456, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, enemyrocketpuncherhand_3184_instances, 134217728, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 8, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, enemybladeorbiterleft_3174_instances, 67108864, 1, (EventFunction)&Frames::col_8_51);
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
void Frames::event_func_13220()
{
    // event 545_57
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_57_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_57_end;
        FrameObject * single_instance_545_57_0; single_instance_545_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_57_0 == NULL)
                    single_instance_545_57_0 = new_obj;
            }
        }
        if (single_instance_545_57_0 == NULL) {
            single_instance_545_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_57_0->destroy();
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
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_57_end: ;
}
void Frames::event_func_13221()
{
    // event 563_57
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_57_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_57_end;
        FrameObject * single_instance_563_57_0; single_instance_563_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_57_0 == NULL)
                    single_instance_563_57_0 = new_obj;
            }
        }
        if (single_instance_563_57_0 == NULL) {
            single_instance_563_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_57_0->destroy();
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
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_57_end: ;
}
void Frames::event_func_13222()
{
    // event 700_57
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_57_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_57_end;
        FrameObject * single_instance_700_57_0; single_instance_700_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_57_0 == NULL)
                    single_instance_700_57_0 = new_obj;
            }
        }
        if (single_instance_700_57_0 == NULL) {
            single_instance_700_57_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_57_0->destroy();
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
                loop_spawndebris_57();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_700_57_end: ;
}
void Frames::event_func_13223()
{
    // event 1517_57
    {
        if (!(group_main_engine_1)) goto event_1517_57_end;
        hazardshurikenbase_3178_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenbase_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*-1);
        }
        levelhideoutplatformflame_3181_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3181_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelhideoutplatform1_3180_instances, it.current_index));
            if (parent == NULL) goto pos_end_1517_57_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 64);
            pos_end_1517_57_0: ;
        }
        {
            SavedSelection extra_hazardshurikenbase_3178_instances(hazardshurikenbase_3178_instances);
            for (SavedIterator it(extra_hazardshurikenbase_3178_instances); !it.end(); ++it) {
                foreach_instance_s = ((Active*)*it);
                foreach_s_57();
            }
        }
    }
    event_1517_57_end: ;
}
void Frames::event_func_13224()
{
    // event 1519_57
    {
        if (!(group_main_engine_1)) goto event_1519_57_end;
        hazardshuriken_3177_instances.clear_selection();
        for (ObjectIterator it(hazardshuriken_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+16, 0);
        }
        for (ObjectIterator it(hazardshuriken_3177_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardshurikenbase_3178_instances, it.current_index));
            if (parent == NULL) goto pos_end_1519_57_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_57_0: ;
        }
    }
    event_1519_57_end: ;
}
void Frames::event_func_13225()
{
    // event 1520_57
    {
        if (!(group_main_engine_1)) goto event_1520_57_end;
        hazardshuriken_3177_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshuriken_3177_instances, playercharactersensor_400_instances)) goto event_1520_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1520_57_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1520_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1520_57_end: ;
}
void Frames::event_func_13226()
{
    // event 1522_57
    {
        if (!(group_main_engine_1)) goto event_1522_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-96)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (2))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1522_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, get_max(-15, get_min(((Active*)*it)->alterables->values.get(5)+((Active*)*it)->alterables->values.get(7), 15)));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(5)*1.5, 0);
            ((Active*)*it)->alterables->values.add(10, get_abs(((Active*)*it)->alterables->values.get(5)*0.5));
        }
        {
            SavedSelection extra_gimmickbarrel_3182_instances(gimmickbarrel_3182_instances);
            for (SavedIterator it(extra_gimmickbarrel_3182_instances); !it.end(); ++it) {
                foreach_instance_brl = ((Active*)*it);
                foreach_brl_57();
            }
        }
    }
    event_1522_57_end: ;
}
void Frames::event_func_13227()
{
    // event 1523_57
    {
        if (!(group_main_engine_1)) goto event_1523_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (40))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1523_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_1523_57_end: ;
}
void Frames::event_func_13228()
{
    // event 1525_57
    {
        if (!(group_main_engine_1)) goto event_1525_57_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1525_57_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1525_57_end: ;
}
void Frames::event_func_13229()
{
    // event 1526_57
    {
        if (!(group_main_engine_1)) goto event_1526_57_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1526_57_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1526_57_end: ;
}
void Frames::event_func_13230()
{
    // event 1527_57
    {
        if (!(group_main_engine_1)) goto event_1527_57_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickbarrel_3182_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickbarrel_3182_instances)) goto event_1527_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1527_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1527_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1527_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(4)-48))) goto event_1527_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 98);
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
    }
    event_1527_57_end: ;
}
void Frames::event_func_13231()
{
    // event 1528_57
    {
        if (!(group_main_engine_1)) goto event_1528_57_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickbarrel_3182_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickbarrel_3182_instances)) goto event_1528_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1528_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1528_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1528_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(4)-52))) goto event_1528_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 98);
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
    }
    event_1528_57_end: ;
}
void Frames::event_func_13232()
{
    // event 1529_57
    {
        if (!(group_main_engine_1)) goto event_1529_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1529_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(4)-54);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), (get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))-5)*0.2));
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(3182, 2): 'gimmickbarrel_3182_instances'}
    }
    event_1529_57_end: ;
}
void Frames::event_func_13233()
{
    // event 1530_57
    {
        if (!(group_main_engine_1)) goto event_1530_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1530_57_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) > (2))) goto event_1530_57_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))*3);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
    }
    event_1530_57_end: ;
}
void Frames::event_func_13234()
{
    // event 1531_57
    {
        if (!(group_main_engine_1)) goto event_1531_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1531_57_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) <= (2))) goto event_1531_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) > (0))) goto event_1531_57_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))*3);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8-2);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(gimmickbarrel_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5))*3);
        }
    }
    event_1531_57_end: ;
}
void Frames::event_func_13235()
{
    // event 1532_57
    {
        if (!(group_main_engine_1)) goto event_1532_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1532_57_end;
        if (!((get_abs(((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5))) <= (2))) goto event_1532_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_1532_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1532_57_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 99);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_animation();
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_animation();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*-8);
        }
    }
    event_1532_57_end: ;
}
void Frames::event_func_13236()
{
    // event 1533_57
    {
        if (!(group_main_engine_1)) goto event_1533_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1533_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1533_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.15, 15));
        }
    }
    event_1533_57_end: ;
}
void Frames::event_func_13237()
{
    // event 1534_57
    {
        if (!(group_main_engine_1)) goto event_1534_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1534_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1534_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.15, -15));
        }
    }
    event_1534_57_end: ;
}
void Frames::event_func_13238()
{
    // event 1535_57
    {
        if (!(group_main_engine_1)) goto event_1535_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (2))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1535_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
        }
    }
    event_1535_57_end: ;
}
void Frames::event_func_13239()
{
    // event 1536_57
    {
        if (!(group_main_engine_1)) goto event_1536_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (2))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1536_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.05, 0));
        }
    }
    event_1536_57_end: ;
}
void Frames::event_func_13240()
{
    // event 1544_57
    {
        if (!(group_main_engine_1)) goto event_1544_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1544_57_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(gimmickbarrel_3182_instances, yellowspringup_451_instances)) goto event_1544_57_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1544_57_0; single_instance_1544_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_57_0 == NULL)
                    single_instance_1544_57_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1544_57_0 == NULL) {
            single_instance_1544_57_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1544_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1544_57_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -11);
        }
    }
    event_1544_57_end: ;
}
void Frames::event_func_13241()
{
    // event 1547_57
    {
        if (!(group_main_engine_1)) goto event_1547_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1547_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
    }
    event_1547_57_end: ;
}
void Frames::event_func_13242()
{
    // event 1549_57
    {
        if (!(group_main_engine_1)) goto event_1549_57_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1549_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1549_57_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1549_57_end: ;
}
void Frames::event_func_13243()
{
    // event 1550_57
    {
        if (!(group_main_engine_1)) goto event_1550_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1550_57_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1550_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1550_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_single(gimmickbarrel_3182_instances, default_active_instance))->alterables->values.get(5)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(3182, 2): 'gimmickbarrel_3182_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1550_57_end: ;
}
void Frames::event_func_13244()
{
    // event 1551_57
    {
        if (!(group_main_engine_1)) goto event_1551_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1551_57_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_1551_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1551_57_end: ;
}
void Frames::event_func_13245()
{
    // event 1552_57
    {
        if (!(group_main_engine_1)) goto event_1552_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1552_57_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_1552_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1552_57_end: ;
}
void Frames::event_func_13246()
{
    // event 1553_57
    {
        if (!(group_main_engine_1)) goto event_1553_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1553_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1553_57_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1553_57_end: ;
}
void Frames::event_func_13247()
{
    // event 1554_57
    {
        if (!(group_main_engine_1)) goto event_1554_57_end;
        gimmickbarrel_3182_instances.clear_selection();
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbarrel_3182_instances.has_selection()) goto event_1554_57_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1554_57_end;
        for (ObjectIterator it(gimmickbarrel_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_1554_57_end: ;
}
