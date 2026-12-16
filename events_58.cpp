#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_fadein_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_21();
}
void Frames::loop_wrapper_play_music_6_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_go0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_process_call_unqueue_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_4922()
{
    // event 1705_21
    {
        if (!(group_main_engine_1)) goto event_1705_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1705_21_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
    }
    event_1705_21_end: ;
}
void Frames::col_0_21()
{
    event_func_4922();
}
void Frames::event_func_4923()
{
    // event 1819_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1819_21_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1819_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1819_21_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(50);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1819_21_end: ;
}
void Frames::col_7_21()
{
    event_func_4923();
}
void Frames::event_func_4924()
{
    // event 1707_21
    {
        if (!(group_main_engine_1)) goto event_1707_21_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1707_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1707_21_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1707_21_end: ;
}
void Frames::col_13_21()
{
    event_func_4924();
}
void Frames::event_func_4925()
{
    // event 1706_21
    {
        if (!(group_main_engine_1)) goto event_1706_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1706_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1706_21_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1706_21_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1706_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
    }
    event_1706_21_end: ;
}
void Frames::col_14_21()
{
    event_func_4925();
}
void Frames::event_func_4926()
{
    // event 1639_21
    {
        if (!(group_main_engine_1)) goto event_1639_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1639_21_end;
        FrameObject * single_instance_1639_21_0; single_instance_1639_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1639_21_0 == NULL)
                single_instance_1639_21_0 = new_obj;
        }
        FrameObject * single_instance_1639_21_1; single_instance_1639_21_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1639_21_1 == NULL)
                single_instance_1639_21_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1639_21_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1639_21_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1639_21_0))->move_back();
        FrameObject * single_instance_1639_21_2; single_instance_1639_21_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1639_21_2 == NULL)
                single_instance_1639_21_2 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1639_21_end: ;
}
void Frames::col_16_21()
{
    event_func_4926();
}
void Frames::event_func_4927()
{
    // event 1704_21
    {
        if (!(group_main_engine_1)) goto event_1704_21_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_1704_21_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
    }
    event_1704_21_end: ;
}
void Frames::col_25_21()
{
    event_func_4927();
}
void Frames::event_func_4928()
{
    // event 1844_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1844_21_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1844_21_0; single_instance_1844_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1844_21_0 == NULL)
                single_instance_1844_21_0 = new_obj;
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1844_21_end: ;
}
void Frames::col_27_21()
{
    event_func_4928();
}
void Frames::test_collisions_21()
{
    test_collisions(qualifier_7, enemysporeprojectile_987_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_959_instances, 1, 1, (EventFunction)&Frames::col_5_20);
    test_collisions(playersensorleftbig_408_instances, breakablerock_969_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(shieldflamefront_333_instances, bossfireball_985_instances, 1, 1, (EventFunction)&Frames::col_7_21);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playersensorrightbig_410_instances, breakablerock_969_instances, 1, 2, (EventFunction)&Frames::col_1_16);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_987_instances, 1, 2, (EventFunction)&Frames::col_13_21);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 2, 4, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, effectsdebris_336_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, enemypellet_881_instances, 134217728, 2, (EventFunction)&Frames::col_16_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 2, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 4, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 4, 1, (EventFunction)&Frames::col_14_17);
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
    for (it1 = enemysporeprojectile_987_instances.begin(); it1 != enemysporeprojectile_987_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_25_21();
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
    for (it1 = bossfireball_985_instances.begin(); it1 != bossfireball_985_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_21();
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
}
void Frames::event_func_4929()
{
    // event 509_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_509_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->flags.is_on(0))) goto event_509_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)) > (0.25))) goto event_509_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)) < (1.5))) goto event_509_21_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 46);
    }
    event_509_21_end: ;
}
void Frames::event_func_4930()
{
    // event 510_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_510_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->flags.is_on(0))) goto event_510_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)) > (0.25))) goto event_510_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)) < (1.5))) goto event_510_21_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 46);
    }
    event_510_21_end: ;
}
void Frames::event_func_4931()
{
    // event 511_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_511_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->flags.is_on(0))) goto event_511_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)) < (1))) goto event_511_21_end;
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_959_instances))->get_x())/MathHelper()/((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(5)*0.5));
    }
    event_511_21_end: ;
}
void Frames::event_func_4932()
{
    // event 512_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_512_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->flags.is_on(0))) goto event_512_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)) >= (1))) goto event_512_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(0)) < (((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(3)))) goto event_512_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(2)-((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(5));
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_959_instances))->get_x())/MathHelper()/(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(3)*2));
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_959_instances))->get_x());
    }
    event_512_21_end: ;
}
void Frames::event_func_4933()
{
    // event 513_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_513_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->flags.is_on(0))) goto event_513_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)) >= (1))) goto event_513_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(0)) >= (((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(3)))) goto event_513_21_end;
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_959_instances))->get_x()-((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(1))/MathHelper()/((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.get(5)*0.5));
    }
    event_513_21_end: ;
}
void Frames::event_func_4934()
{
    // event 515_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_515_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->flags.is_on(0))) goto event_515_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)) < (1))) goto event_515_21_end;
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_960_instances))->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))/MathHelper()/((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(5)*0.5));
    }
    event_515_21_end: ;
}
void Frames::event_func_4935()
{
    // event 516_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_516_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->flags.is_on(0))) goto event_516_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)) >= (1))) goto event_516_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(0)) < (((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(3)))) goto event_516_21_end;
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_960_instances))->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))/MathHelper()/(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(3)*2));
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.set(0, ((Active*)get_instance(halfcorkscrewright_960_instances))->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(2)-((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(5));
    }
    event_516_21_end: ;
}
void Frames::event_func_4936()
{
    // event 517_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_517_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->flags.is_on(0))) goto event_517_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)) >= (1))) goto event_517_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(0)) >= (((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(3)))) goto event_517_21_end;
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_960_instances))->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(1))/MathHelper()/((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.get(5)*0.5));
    }
    event_517_21_end: ;
}
void Frames::event_func_4937()
{
    // event 556_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_556_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_556_21_end;
        FrameObject * single_instance_556_21_0; single_instance_556_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_556_21_0 == NULL)
                    single_instance_556_21_0 = new_obj;
            }
        }
        if (single_instance_556_21_0 == NULL) {
            single_instance_556_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_556_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_556_21_end: ;
}
void Frames::event_func_4938()
{
    // event 570_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_570_21_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_570_21_end;
        if (!((global_values->get(1)) == (5))) goto event_570_21_end;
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
                loop_weaponpause_21();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_570_21_end: ;
}
void Frames::event_func_4939()
{
    // event 574_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_574_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_574_21_end;
        FrameObject * single_instance_574_21_0; single_instance_574_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_574_21_0 == NULL)
                    single_instance_574_21_0 = new_obj;
            }
        }
        if (single_instance_574_21_0 == NULL) {
            single_instance_574_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_574_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_574_21_end: ;
}
void Frames::event_func_4940()
{
    // event 589_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_589_21_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_589_21_end;
        if (!((global_values->get(1)) == (5))) goto event_589_21_end;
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
                loop_weaponpause_21();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_589_21_end: ;
}
void Frames::event_func_4941()
{
    // event 711_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_711_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_711_21_end;
        FrameObject * single_instance_711_21_0; single_instance_711_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_711_21_0 == NULL)
                    single_instance_711_21_0 = new_obj;
            }
        }
        if (single_instance_711_21_0 == NULL) {
            single_instance_711_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_711_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_711_21_end: ;
}
void Frames::event_func_4942()
{
    // event 786_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_786_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_786_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_786_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_786_21_0; single_instance_786_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_786_21_0 == NULL)
                    single_instance_786_21_0 = new_obj;
            }
        }
        if (single_instance_786_21_0 == NULL) {
            single_instance_786_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_786_21_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_786_21_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_786_21_1_end;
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
        dynamic_786_21_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (549, 2): 'objectjumppad_549_instances'}
    }
    event_786_21_end: ;
}
void Frames::event_func_4943()
{
    // event 787_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_787_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_787_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)+1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_787_21_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_787_21_end: ;
}
void Frames::event_func_4944()
{
    // event 795_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_795_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_795_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_795_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_795_21_end: ;
}
void Frames::event_func_4945()
{
    // event 797_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_797_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_797_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_797_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_797_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_797_21_0; single_instance_797_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_797_21_0 == NULL)
                    single_instance_797_21_0 = new_obj;
            }
        }
        if (single_instance_797_21_0 == NULL) {
            single_instance_797_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_797_21_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_797_21_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_797_21_1_end;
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
        dynamic_797_21_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (549, 2): 'objectjumppad_549_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_797_21_end: ;
}
void Frames::event_func_4946()
{
    // event 800_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_800_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_800_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_800_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_800_21_end: ;
}
void Frames::event_func_4947()
{
    // event 1510_21
    {
        if (!(group_main_engine_1)) goto event_1510_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1510_21_end: ;
}
void Frames::event_func_4948()
{
    // event 1511_21
    {
        if (!(group_main_engine_1)) goto event_1511_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1511_21_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1511_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1511_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1511_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1511_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1511_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        FrameObject * single_instance_1511_21_0; single_instance_1511_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1511_21_0 == NULL)
                    single_instance_1511_21_0 = new_obj;
            }
        }
        if (single_instance_1511_21_0 == NULL) {
            single_instance_1511_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1511_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1511_21_0))->set_scale(0.5);
    }
    event_1511_21_end: ;
}
void Frames::event_func_4949()
{
    // event 1513_21
    {
        if (!(group_main_engine_1)) goto event_1513_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1513_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1513_21_end: ;
}
void Frames::event_func_4950()
{
    // event 1514_21
    {
        if (!(group_main_engine_1)) goto event_1514_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1514_21_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1514_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1514_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1514_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1514_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1514_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1514_21_end: ;
}
void Frames::event_func_4951()
{
    // event 1515_21
    {
        if (!(group_main_engine_1)) goto event_1515_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1515_21_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_549_instances)) goto event_1515_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1515_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1515_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1515_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1515_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1515_21_end: ;
}
void Frames::event_func_4952()
{
    // event 1516_21
    {
        if (!(group_main_engine_1)) goto event_1516_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1516_21_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_549_instances)) goto event_1516_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1516_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1516_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1516_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1516_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1516_21_end: ;
}
void Frames::event_func_4953()
{
    // event 1517_21
    {
        if (!(group_main_engine_1)) goto event_1517_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1517_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1517_21_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1517_21_end: ;
}
void Frames::event_func_4954()
{
    // event 1518_21
    {
        if (!(group_main_engine_1)) goto event_1518_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1518_21_end;
        if (not_always_1518_21 > loop_count) {
            not_always_1518_21 = loop_count + 2;
            goto event_1518_21_end;
        }
        not_always_1518_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1518_21_end: ;
}
void Frames::event_func_4955()
{
    // event 1519_21
    {
        if (!(group_main_engine_1)) goto event_1519_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1519_21_end;
        if (not_always_1519_21 > loop_count) {
            not_always_1519_21 = loop_count + 2;
            goto event_1519_21_end;
        }
        not_always_1519_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1519_21_end: ;
}
void Frames::event_func_4956()
{
    // event 1520_21
    {
        if (!(group_main_engine_1)) goto event_1520_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1520_21_end;
        if (not_always_1520_21 > loop_count) {
            not_always_1520_21 = loop_count + 2;
            goto event_1520_21_end;
        }
        not_always_1520_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1520_21_end: ;
}
void Frames::event_func_4957()
{
    // event 1521_21
    {
        if (!(group_main_engine_1)) goto event_1521_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_21_end;
        if (not_always_1521_21 > loop_count) {
            not_always_1521_21 = loop_count + 2;
            goto event_1521_21_end;
        }
        not_always_1521_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1521_21_end: ;
}
void Frames::event_func_4958()
{
    // event 1522_21
    {
        if (!(group_main_engine_1)) goto event_1522_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_21_end;
        if (not_always_1522_21 > loop_count) {
            not_always_1522_21 = loop_count + 2;
            goto event_1522_21_end;
        }
        not_always_1522_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1522_21_end: ;
}
void Frames::event_func_4959()
{
    // event 1523_21
    {
        if (!(group_main_engine_1)) goto event_1523_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_21_end;
        if (not_always_1523_21 > loop_count) {
            not_always_1523_21 = loop_count + 2;
            goto event_1523_21_end;
        }
        not_always_1523_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1523_21_end: ;
}
void Frames::event_func_4960()
{
    // event 1524_21
    {
        if (!(group_main_engine_1)) goto event_1524_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1524_21_end;
        if (not_always_1524_21 > loop_count) {
            not_always_1524_21 = loop_count + 2;
            goto event_1524_21_end;
        }
        not_always_1524_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1524_21_end: ;
}
void Frames::event_func_4961()
{
    // event 1525_21
    {
        if (!(group_main_engine_1)) goto event_1525_21_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1525_21_end;
        if (not_always_1525_21 > loop_count) {
            not_always_1525_21 = loop_count + 2;
            goto event_1525_21_end;
        }
        not_always_1525_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1525_21_end: ;
}
void Frames::event_func_4962()
{
    // event 1577_21
    {
        if (!(group_main_engine_1)) goto event_1577_21_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_959_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_959_instances)) goto event_1577_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1577_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (3))) goto event_1577_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(halfcorkscrewleft_959_instances))->get_x()))) goto event_1577_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1577_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (45))) goto event_1577_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(halfcorkscrewleft_959_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1577_21_end: ;
}
void Frames::event_func_4963()
{
    // event 1578_21
    {
        if (!(group_main_engine_1)) goto event_1578_21_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_960_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_960_instances)) goto event_1578_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1578_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (-3))) goto event_1578_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(halfcorkscrewright_960_instances))->get_x()))) goto event_1578_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1578_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (45))) goto event_1578_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(halfcorkscrewright_960_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1578_21_end: ;
}
void Frames::event_func_4964()
{
    // event 1590_21
    {
        if (!(group_main_engine_1)) goto event_1590_21_end;
        breakablerock2_1025_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablerock2_1025_instances.has_selection()) goto event_1590_21_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablerock2_1025_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 42), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 42), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 62), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 62), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablerock2_1025_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablerock2_1025_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1590_21_end: ;
}
void Frames::event_func_4965()
{
    // event 1593_21
    {
        if (!(group_main_engine_1)) goto event_1593_21_end;
        levelgeyserplate_1016_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1593_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) == (180))) goto event_1593_21_end;
        FrameObject * single_instance_1593_21_0; single_instance_1593_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1593_21_0 == NULL)
                    single_instance_1593_21_0 = new_obj;
            }
        }
        if (single_instance_1593_21_0 == NULL) {
            single_instance_1593_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1593_21_0->destroy();
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1593_21_end: ;
}
void Frames::event_func_4966()
{
    // event 1594_21
    {
        if (!(group_main_engine_1)) goto event_1594_21_end;
        levelgeyserplate_1016_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1594_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1594_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1594_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (0))) goto event_1594_21_end;
        FrameObject * single_instance_1594_21_0; single_instance_1594_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1594_21_0 == NULL)
                    single_instance_1594_21_0 = new_obj;
            }
        }
        if (single_instance_1594_21_0 == NULL) {
            single_instance_1594_21_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1594_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1594_21_0))->move_back();
        ((Active*)((Active*)single_instance_1594_21_0))->set_x(((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1594_21_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1594_21_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1594_21_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1594_21_end: ;
}
void Frames::event_func_4967()
{
    // event 1595_21
    {
        if (!(group_main_engine_1)) goto event_1595_21_end;
        levelgeyserplate_1016_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1595_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1595_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1595_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1595_21_end;
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1595_21_end;
        FrameObject * single_instance_1595_21_0; single_instance_1595_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1595_21_0 == NULL)
                    single_instance_1595_21_0 = new_obj;
            }
        }
        if (single_instance_1595_21_0 == NULL) {
            single_instance_1595_21_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1595_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1595_21_0))->move_back();
        ((Active*)((Active*)single_instance_1595_21_0))->set_x(((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1595_21_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1595_21_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1595_21_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1595_21_end: ;
}
void Frames::event_func_4968()
{
    // event 1596_21
    {
        if (!(group_main_engine_1)) goto event_1596_21_end;
        levelgeyserplate_1016_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1596_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1596_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1596_21_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1596_21_end;
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!levelgeyserplate_1016_instances.has_selection()) goto event_1596_21_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1016_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
        FrameObject * single_instance_1596_21_0; single_instance_1596_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelgeyserplate_1016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1596_21_0 == NULL)
                    single_instance_1596_21_0 = new_obj;
            }
        }
        if (single_instance_1596_21_0 == NULL) {
            single_instance_1596_21_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1596_21_0->destroy();
        }
    }
    event_1596_21_end: ;
}
void Frames::event_func_4969()
{
    // event 1597_21
    {
        if (!(group_main_engine_1)) goto event_1597_21_end;
        effectsdust_322_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(effectsdust_322_instances, levelgeyserplate_1016_instances)) goto event_1597_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1597_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1016_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
    }
    event_1597_21_end: ;
}
void Frames::event_func_4970()
{
    // event 1598_21
    {
        if (!(group_main_engine_1)) goto event_1598_21_end;
        mediumbubble_787_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(mediumbubble_787_instances, levelgeyserplate_1016_instances)) goto event_1598_21_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1598_21_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelgeyserplate_1016_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
            ((Active*)*it)->alterables->values.set(3, (-10-randrange_event(11))*0.1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1598_21_end: ;
}
void Frames::event_func_4971()
{
    // event 1599_21
    {
        if (!(group_main_engine_1)) goto event_1599_21_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1599_21_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1599_21_end: ;
}
void Frames::event_func_4972()
{
    // event 1600_21
    {
        if (!(group_main_engine_1)) goto event_1600_21_end;
        player_406_instances.clear_selection();
        levelgeyserplate_1016_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelgeyserplate_1016_instances)) goto event_1600_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1600_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1600_21_end;
        if (!((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) < (240))) goto event_1600_21_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14+(((((Active*)get_single(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360)-180)*0.1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1600_21_end: ;
}
void Frames::event_func_4973()
{
    // event 1601_21
    {
        if (!(group_main_engine_1)) goto event_1601_21_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%360) > (240))) goto event_1601_21_end;
        levelgeyserplate_1016_instances.clear_selection();
        for (ObjectIterator it(levelgeyserplate_1016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1601_21_end: ;
}
void Frames::event_func_4974()
{
    // event 1603_21
    {
        if (!(group_main_engine_1)) goto event_1603_21_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.disable(0);
    }
    event_1603_21_end: ;
}
void Frames::event_func_4975()
{
    // event 1604_21
    {
        if (!(group_main_engine_1)) goto event_1604_21_end;
        qualifier_14.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_770_instances)) goto event_1604_21_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1604_21_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.enable(0);
    }
    event_1604_21_end: ;
}
void Frames::event_func_4976()
{
    // event 1605_21
    {
        if (!(group_main_engine_1)) goto event_1605_21_end;
        objectbike_339_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(objectbike_339_instances, switchpressureplate_770_instances)) goto event_1605_21_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.enable(0);
    }
    event_1605_21_end: ;
}
void Frames::event_func_4977()
{
    // event 1606_21
    {
        if (!(group_main_engine_1)) goto event_1606_21_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1606_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1606_21_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(false);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.enable(0);
    }
    event_1606_21_end: ;
}
void Frames::event_func_4978()
{
    // event 1607_21
    {
        if (!(group_main_engine_1)) goto event_1607_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_on(0))) goto event_1607_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(1))) goto event_1607_21_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.enable(1);
    }
    event_1607_21_end: ;
}
void Frames::event_func_4979()
{
    // event 1608_21
    {
        if (!(group_main_engine_1)) goto event_1608_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_on(1))) goto event_1608_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(0))) goto event_1608_21_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.disable(1);
    }
    event_1608_21_end: ;
}
void Frames::event_func_4980()
{
    // event 1609_21
    {
        if (!(group_main_engine_1)) goto event_1609_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_on(0))) goto event_1609_21_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_770_instances))->alterables->values.get(0);
            switchdoor_756_instances.clear_selection();
            for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (128))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1609_21_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
            ((Active*)*it)->alterables->values.add(2, 8);
        }
    }
    event_1609_21_end: ;
}
void Frames::event_func_4981()
{
    // event 1610_21
    {
        if (!(group_main_engine_1)) goto event_1610_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(0))) goto event_1610_21_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_770_instances))->alterables->values.get(0);
            switchdoor_756_instances.clear_selection();
            for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1610_21_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.sub(2, 8);
        }
    }
    event_1610_21_end: ;
}
void Frames::event_func_4982()
{
    // event 1611_21
    {
        if (!(group_main_engine_1)) goto event_1611_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(2)) == (0))) goto event_1611_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->layer->index+1) != (((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(1)))) goto event_1611_21_end;
        ((Active*)get_instance(switchdoor_756_instances))->set_layer(((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(1)-1);
    }
    event_1611_21_end: ;
}
void Frames::event_func_4983()
{
    // event 1612_21
    {
        if (!(group_main_engine_1)) goto event_1612_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(2)) != (0))) goto event_1612_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->layer->index+1) == (((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(1)))) goto event_1612_21_end;
        ((Active*)get_instance(switchdoor_756_instances))->set_layer(((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(1)-1-1);
    }
    event_1612_21_end: ;
}
void Frames::event_func_4984()
{
    // event 1613_21
    {
        if (!(group_main_engine_1)) goto event_1613_21_end;
        spinninglog_1021_instances.clear_selection();
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!spinninglog_1021_instances.has_selection()) goto event_1613_21_end;
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)*it)->alterables->values.get(0)/MathHelper()/40));
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1613_21_end: ;
}
void Frames::event_func_4985()
{
    // event 1614_21
    {
        if (!(group_main_engine_1)) goto event_1614_21_end;
        spinninglog_1021_instances.clear_selection();
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        spinninglogmask_1022_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1022_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1614_21_end: ;
}
void Frames::event_func_4986()
{
    // event 1615_21
    {
        if (!(group_main_engine_1)) goto event_1615_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglogmask_1022_instances)) goto event_1615_21_end;
        spinninglog_1021_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglog_1021_instances)) goto event_1615_21_end;
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
        }
        if (!spinninglog_1021_instances.has_selection()) goto event_1615_21_end;
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1615_21_end: ;
}
void Frames::event_func_4987()
{
    // event 1616_21
    {
        if (!(group_main_engine_1)) goto event_1616_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglog_1021_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglog_1021_instances)) goto event_1616_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1616_21_end;
        for (ObjectIterator it(spinninglog_1021_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(30, get_min(((Active*)*it)->alterables->values.get(0)+4, 320)));
        }
    }
    event_1616_21_end: ;
}
void Frames::event_func_4988()
{
    // event 1617_21
    {
        if (!(group_main_engine_1)) goto event_1617_21_end;
        playersensorbottombig_414_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spinninglogmask_1022_instances)) goto event_1617_21_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1617_21_end;
        for (ObjectIterator it(spinninglogmask_1022_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 20));
        }
    }
    event_1617_21_end: ;
}
void Frames::event_func_4989()
{
    // event 1618_21
    {
        if (!(group_main_engine_1)) goto event_1618_21_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, spinninglogmask_1022_instances)) goto event_1618_21_end;
        spinninglogmask_1022_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1022_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
    }
    event_1618_21_end: ;
}
void Frames::event_func_4990()
{
    // event 1619_21
    {
        if (!(group_main_engine_1)) goto event_1619_21_end;
        spinninglogmask_1022_instances.clear_selection();
        for (ObjectIterator it(spinninglogmask_1022_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
        }
        if (!spinninglogmask_1022_instances.has_selection()) goto event_1619_21_end;
        for (ObjectIterator it(spinninglogmask_1022_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1619_21_end: ;
}
void Frames::event_func_4991()
{
    // event 1635_21
    bool or_result_1635_21 = false;
    bool or_temp_result_1635_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1635_21_0_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1635_21_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_956_instances, qualifier_7)) goto or_event_1635_21_0_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1635_21_0_end;
        or_result_1635_21 = true;
        or_temp_result_1635_21_0 = true;
    }
    or_event_1635_21_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyturretus_956_instances.clear_saved_selection();
    if (or_temp_result_1635_21_0) {
        qualifier_7.save_selection();
        enemyturretus_956_instances.save_selection();
    }
    // event 1635_21
    bool or_temp_result_1635_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1635_21_1_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1635_21_1_end;
        or_result_1635_21 = true;
        or_temp_result_1635_21_1 = true;
        or_event_1635_21_1_end: ;
        if (or_temp_result_1635_21_1) {
            enemyturretus_956_instances.save_selection();
        }
        if (!or_result_1635_21) goto or_final_or_event_1635_21_1_end;
        enemyturretus_956_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1635_21_0 || or_temp_result_1635_21_1) {
            enemyturretus_956_instances.restore_selection();
        }
        if (or_temp_result_1635_21_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1635_21_0; single_instance_1635_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_21_0 == NULL)
                    single_instance_1635_21_0 = new_obj;
            }
        }
        if (single_instance_1635_21_0 == NULL) {
            single_instance_1635_21_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1635_21_0->destroy();
        }
        FrameObject * single_instance_1635_21_1; single_instance_1635_21_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_21_1 == NULL)
                    single_instance_1635_21_1 = new_obj;
            }
        }
        if (single_instance_1635_21_1 == NULL) {
            single_instance_1635_21_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1635_21_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (956, 2): 'enemyturretus_956_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1635_21_1_end: ;
}
void Frames::event_func_4992()
{
    // event 1690_21
    {
        if (!(group_main_engine_1)) goto event_1690_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1690_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1690_21_end: ;
}
void Frames::event_func_4993()
{
    // event 1691_21
    {
        if (!(group_main_engine_1)) goto event_1691_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1691_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, -8);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1691_21_end: ;
}
void Frames::event_func_4994()
{
    // event 1692_21
    {
        if (!(group_main_engine_1)) goto event_1692_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1692_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->flags.get(2)*0.2, -0.2));
        }
    }
    event_1692_21_end: ;
}
void Frames::event_func_4995()
{
    // event 1693_21
    {
        if (!(group_main_engine_1)) goto event_1693_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1693_21_end;
        FrameObject * single_instance_1693_21_0; single_instance_1693_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1693_21_0 == NULL)
                    single_instance_1693_21_0 = new_obj;
            }
        }
        if (single_instance_1693_21_0 == NULL) {
            single_instance_1693_21_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1693_21_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1693_21_0))->set_x(((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1693_21_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
    }
    event_1693_21_end: ;
}
void Frames::event_func_4996()
{
    // event 1694_21
    {
        if (!(group_main_engine_1)) goto event_1694_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1694_21_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemysporepod_1023_instances, enemylimiter_367_instances)) goto event_1694_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1694_21_end: ;
}
void Frames::event_func_4997()
{
    // event 1695_21
    {
        if (!(group_main_engine_1)) goto event_1695_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (-0.2))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1695_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->force_animation(7);
        }
        {
            loop_sporepod_running = true;
            int times = int(3);
            loop_sporepod_index = 0;
            while (loop_sporepod_index < times) {
                loop_sporepod_21();
                if (!loop_sporepod_running) break;
                loop_sporepod_index++;
            }
        }
        // {}
        // {(1023, 2): 'enemysporepod_1023_instances'}
    }
    event_1695_21_end: ;
}
void Frames::event_func_4998()
{
    // event 1697_21
    {
        if (!(group_main_engine_1)) goto event_1697_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1697_21_end;
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.025, 2));
        }
    }
    event_1697_21_end: ;
}
