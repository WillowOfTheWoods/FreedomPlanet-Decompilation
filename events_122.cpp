#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9982()
{
    // event 1656_39
    {
        if (!(group_main_engine_1)) goto event_1656_39_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1656_39_end;
        FrameObject * single_instance_1656_39_0; single_instance_1656_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_39_0 == NULL)
                    single_instance_1656_39_0 = new_obj;
            }
        }
        if (single_instance_1656_39_0 == NULL) {
            single_instance_1656_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1656_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1656_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1656_39_0))->force_frame(0);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1656_39_end: ;
}
void Frames::event_func_9983()
{
    // event 1680_39
    {
        if (!(group_main_engine_1)) goto event_1680_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1680_39_end;
        FrameObject * single_instance_1680_39_0; single_instance_1680_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1680_39_0 == NULL)
                    single_instance_1680_39_0 = new_obj;
            }
        }
        if (single_instance_1680_39_0 == NULL) {
            single_instance_1680_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1680_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1680_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1680_39_0))->force_frame(95+((Active*)get_single(enemybuoybuoy_2434_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1680_39_end: ;
}
void Frames::event_func_9984()
{
    // event 1709_39
    {
        if (!(group_main_engine_1)) goto event_1709_39_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1709_39_end;
        FrameObject * single_instance_1709_39_0; single_instance_1709_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_39_0 == NULL)
                    single_instance_1709_39_0 = new_obj;
            }
        }
        if (single_instance_1709_39_0 == NULL) {
            single_instance_1709_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1709_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1709_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1709_39_0))->force_frame(105+((Active*)get_single(enemysharktorpedo_2439_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1709_39_end: ;
}
void Frames::loop_spawndebris_39()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9980();
    event_func_9981();
    event_func_9982();
    event_func_9983();
    event_func_9984();
}
void Frames::event_func_9985()
{
    // event 1977_39
    {
        if (!(group_main_engine_1)) goto event_1977_39_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage5_ogg_192, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1977_39_end: ;
}
void Frames::loop_play_music_5_39()
{
    event_func_9985();
}
void Frames::loop_wrapper_sound_hurt1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_play_music_6_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_9986()
{
    // event 1688_39
    {
        if (!(group_main_engine_1)) goto event_1688_39_end;
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2340_instances.has_selection()) goto event_1688_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        if (!check_overlap(enemybuoybullet_2340_instances, enemybuoybuoy_2434_instances)) goto event_1688_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1688_39_end;
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->set_y(-99);
        }
    }
    event_1688_39_end: ;
}
void Frames::event_func_9987()
{
    // event 1690_39
    {
        if (!(group_main_engine_1)) goto event_1690_39_end;
        if (((Active*)foreach_instance_buoy)->is_near_border(-40)) goto event_1690_39_end;
        enemybuoybuoy_2434_instances.clear_selection();
        if (!check_overlap(((Active*)foreach_instance_buoy), enemybuoybuoy_2434_instances)) goto event_1690_39_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto event_1690_39_end;
        ((Active*)((Active*)foreach_instance_buoy))->destroy();
        ((Active*)((Active*)foreach_instance_buoy))->set_y(-99);
    }
    event_1690_39_end: ;
}
void Frames::foreach_buoy_39()
{
    event_func_9986();
    event_func_9987();
}
void Frames::event_func_9988()
{
    // event 1598_39
    {
        if (!(group_main_engine_1)) goto event_1598_39_end;
        if (((Active*)foreach_instance_mfloor)->is_near_border(-50)) goto event_1598_39_end;
        if (!((((Active*)foreach_instance_mfloor)->alterables->values.get(3)) > (2))) goto event_1598_39_end;
        if (!((((Active*)foreach_instance_mfloor)->alterables->values.get(3)) < (6))) goto event_1598_39_end;
        if (!(test_obstacle(((Active*)foreach_instance_mfloor)->get_x(), ((Active*)foreach_instance_mfloor)->get_box_index(3)-1))) goto event_1598_39_end;
        ((Active*)((Active*)foreach_instance_mfloor))->set_y(((Active*)foreach_instance_mfloor)->get_y()-1);
        ((Active*)((Active*)foreach_instance_mfloor))->alterables->values.set(7, 0);
    }
    event_1598_39_end: ;
}
void Frames::foreach_mfloor_39()
{
    event_func_9988();
}
void Frames::event_func_9989()
{
    // event 1665_39
    {
        if (!(group_main_engine_1)) goto event_1665_39_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1665_39_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1665_39_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
    }
    event_1665_39_end: ;
}
void Frames::col_3_39()
{
    event_func_9989();
}
void Frames::event_func_9990()
{
    // event 1595_39
    {
        if (!(group_main_engine_1)) goto event_1595_39_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (4))) goto event_1595_39_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, 0-((Active*)col_instance_2)->alterables->values.get(6));
    }
    event_1595_39_end: ;
}
void Frames::col_6_39()
{
    event_func_9990();
}
void Frames::event_func_9991()
{
    // event 1664_39
    {
        if (!(group_main_engine_1)) goto event_1664_39_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1664_39_end;
        FrameObject * single_instance_1664_39_0; single_instance_1664_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1664_39_0 == NULL)
                single_instance_1664_39_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
    }
    event_1664_39_end: ;
}
void Frames::col_10_39()
{
    event_func_9991();
}
void Frames::event_func_9992()
{
    // event 1571_39
    {
        if (!(group_main_engine_1)) goto event_1571_39_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(18)) == (1))) goto event_1571_39_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1571_39_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, ((Active*)col_instance_2)->alterables->values.get(16)*1.5);
    }
    event_1571_39_end: ;
}
void Frames::col_12_39()
{
    event_func_9992();
}
void Frames::event_func_9993()
{
    // event 1714_39
    {
        if (!(group_main_engine_1)) goto event_1714_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1714_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1714_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1714_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1714_39_0; single_instance_1714_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1714_39_0 == NULL)
                single_instance_1714_39_0 = new_obj;
        }
    }
    event_1714_39_end: ;
}
void Frames::col_15_39()
{
    event_func_9993();
}
void Frames::event_func_9994()
{
    // event 1667_39
    {
        if (!(group_main_engine_1)) goto event_1667_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1667_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1667_39_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1667_39_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1667_39_0; single_instance_1667_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1667_39_0 == NULL)
                single_instance_1667_39_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
    }
    event_1667_39_end: ;
}
void Frames::col_16_39()
{
    event_func_9994();
}
void Frames::event_func_9995()
{
    // event 1638_39
    {
        if (!(group_main_engine_1)) goto event_1638_39_end;
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1638_39_end: ;
}
void Frames::col_22_39()
{
    event_func_9995();
}
void Frames::test_collisions_39()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 134217728, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 1, 2, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(enemyplantturretus_2381_instances, jcslidingplatform_2430_instances, 1, 1, (EventFunction)&Frames::col_12_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2343_instances, 2, 1, (EventFunction)&Frames::col_15_39);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 4, 4, (EventFunction)&Frames::col_16_39);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 8, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = effectfallingleaf_2338_instances.begin(); it1 != effectfallingleaf_2338_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_39();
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
void Frames::event_func_9996()
{
    // event 545_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_39_end;
        FrameObject * single_instance_545_39_0; single_instance_545_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_39_0 == NULL)
                    single_instance_545_39_0 = new_obj;
            }
        }
        if (single_instance_545_39_0 == NULL) {
            single_instance_545_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_39_end: ;
}
void Frames::event_func_9997()
{
    // event 559_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_559_39_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_559_39_end;
        if (!((global_values->get(1)) == (5))) goto event_559_39_end;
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
                loop_weaponpause_39();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_559_39_end: ;
}
void Frames::event_func_9998()
{
    // event 563_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_39_end;
        FrameObject * single_instance_563_39_0; single_instance_563_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_39_0 == NULL)
                    single_instance_563_39_0 = new_obj;
            }
        }
        if (single_instance_563_39_0 == NULL) {
            single_instance_563_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_39_end: ;
}
void Frames::event_func_9999()
{
    // event 578_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_39_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_578_39_end;
        if (!((global_values->get(1)) == (5))) goto event_578_39_end;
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
                loop_weaponpause_39();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_578_39_end: ;
}
void Frames::event_func_10000()
{
    // event 700_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_39_end;
        FrameObject * single_instance_700_39_0; single_instance_700_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_39_0 == NULL)
                    single_instance_700_39_0 = new_obj;
            }
        }
        if (single_instance_700_39_0 == NULL) {
            single_instance_700_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_700_39_end: ;
}
void Frames::event_func_10001()
{
    // event 1532_39
    {
        if (!(group_main_engine_1)) goto event_1532_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (((Active*)get_instance(player_406_instances))->get_y()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (((Active*)get_instance(player_406_instances))->get_y()+300))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1532_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1532_39_end: ;
}
void Frames::event_func_10002()
{
    // event 1533_39
    {
        if (!(group_main_engine_1)) goto event_1533_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1533_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1533_39_end: ;
}
void Frames::event_func_10003()
{
    // event 1534_39
    {
        if (!(group_main_engine_1)) goto event_1534_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (110))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1534_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 10);
            ((Active*)*it)->alterables->values.set(6, sin_deg(((Active*)*it)->alterables->values.get(7))*96);
        }
    }
    event_1534_39_end: ;
}
void Frames::event_func_10004()
{
    // event 1535_39
    {
        if (!(group_main_engine_1)) goto event_1535_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (110))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1535_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_1535_39_end: ;
}
void Frames::event_func_10005()
{
    // event 1536_39
    {
        if (!(group_main_engine_1)) goto event_1536_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
    }
    event_1536_39_end: ;
}
void Frames::event_func_10006()
{
    // event 1537_39
    {
        if (!(group_main_engine_1)) goto event_1537_39_end;
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_39_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_39_0: ;
        }
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_39_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1537_39_1: ;
        }
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(0)-((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2374_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1537_39_end: ;
}
void Frames::event_func_10007()
{
    // event 1538_39
    {
        if (!(group_main_engine_1)) goto event_1538_39_end;
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform1_2375_instances.has_selection()) goto event_1538_39_end;
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1538_39_end: ;
}
void Frames::event_func_10008()
{
    // event 1539_39
    {
        if (!(group_main_engine_1)) goto event_1539_39_end;
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform2_2376_instances.has_selection()) goto event_1539_39_end;
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1539_39_end: ;
}
void Frames::event_func_10009()
{
    // event 1540_39
    {
        if (!(group_main_engine_1)) goto event_1540_39_end;
        gimmickleafplatform1_2375_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform1_2375_instances.has_selection()) goto event_1540_39_end;
        for (ObjectIterator it(gimmickleafplatform1_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1540_39_end: ;
}
void Frames::event_func_10010()
{
    // event 1541_39
    {
        if (!(group_main_engine_1)) goto event_1541_39_end;
        gimmickleafplatform2_2376_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform2_2376_instances.has_selection()) goto event_1541_39_end;
        for (ObjectIterator it(gimmickleafplatform2_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1541_39_end: ;
}
void Frames::event_func_10011()
{
    // event 1542_39
    {
        if (!(group_main_engine_1)) goto event_1542_39_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2374_instances.has_selection()) goto event_1542_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(1, -128);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1542_39_end: ;
}
void Frames::event_func_10012()
{
    // event 1543_39
    {
        if (!(group_main_engine_1)) goto event_1543_39_end;
        jcwaterstream1_2432_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream1_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream2_2429_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream2_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream3_2426_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream3_2426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        ((Active*)get_instance(jcwaterstream4_2425_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        jcwaterstream5_2428_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream5_2428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream6_2427_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream6_2427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream7_2378_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream7_2378_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream8_2377_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream8_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1543_39_end: ;
}
void Frames::event_func_10013()
{
    // event 1544_39
    bool or_result_1544_39 = false;
    bool or_temp_result_1544_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_39_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1544_39_0_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream3_2426_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream3_2426_instances)) goto or_event_1544_39_0_end;
        or_result_1544_39 = true;
        or_temp_result_1544_39_0 = true;
    }
    or_event_1544_39_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    jcwaterstream3_2426_instances.clear_saved_selection();
    if (or_temp_result_1544_39_0) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        jcwaterstream3_2426_instances.save_selection();
    }
    // event 1544_39
    bool or_temp_result_1544_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_39_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1544_39_1_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream1_2432_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream1_2432_instances)) goto or_event_1544_39_1_end;
        or_result_1544_39 = true;
        or_temp_result_1544_39_1 = true;
    }
    or_event_1544_39_1_end: ;
    jcwaterstream1_2432_instances.clear_saved_selection();
    if (or_temp_result_1544_39_1) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        jcwaterstream1_2432_instances.save_selection();
    }
    // event 1544_39
    bool or_temp_result_1544_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_39_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1544_39_2_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream6_2427_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream6_2427_instances)) goto or_event_1544_39_2_end;
        or_result_1544_39 = true;
        or_temp_result_1544_39_2 = true;
        or_event_1544_39_2_end: ;
        jcwaterstream6_2427_instances.clear_saved_selection();
        if (or_temp_result_1544_39_2) {
            jcwaterstream6_2427_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1544_39) goto or_final_or_event_1544_39_2_end;
        jcwaterstream6_2427_instances.empty_selection();
        jcwaterstream1_2432_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        jcwaterstream3_2426_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1544_39_2) {
            jcwaterstream6_2427_instances.restore_selection();
        }
        if (or_temp_result_1544_39_0 || or_temp_result_1544_39_1 || or_temp_result_1544_39_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1544_39_0 || or_temp_result_1544_39_1 || or_temp_result_1544_39_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1544_39_1) {
            jcwaterstream1_2432_instances.restore_selection();
        }
        if (or_temp_result_1544_39_0) {
            jcwaterstream3_2426_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, -1);
        }
    }
    or_final_or_event_1544_39_2_end: ;
}
void Frames::event_func_10014()
{
    // event 1545_39
    bool or_result_1545_39 = false;
    bool or_temp_result_1545_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_39_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_39_0_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream2_2429_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream2_2429_instances)) goto or_event_1545_39_0_end;
        or_result_1545_39 = true;
        or_temp_result_1545_39_0 = true;
    }
    or_event_1545_39_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    jcwaterstream2_2429_instances.clear_saved_selection();
    if (or_temp_result_1545_39_0) {
        jcwaterstream2_2429_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1545_39
    bool or_temp_result_1545_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_39_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_39_1_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream4_2425_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream4_2425_instances)) goto or_event_1545_39_1_end;
        or_result_1545_39 = true;
        or_temp_result_1545_39_1 = true;
    }
    or_event_1545_39_1_end: ;
    jcwaterstream4_2425_instances.clear_saved_selection();
    if (or_temp_result_1545_39_1) {
        jcwaterstream4_2425_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1545_39
    bool or_temp_result_1545_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_39_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_39_2_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream5_2428_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream5_2428_instances)) goto or_event_1545_39_2_end;
        or_result_1545_39 = true;
        or_temp_result_1545_39_2 = true;
        or_event_1545_39_2_end: ;
        jcwaterstream5_2428_instances.clear_saved_selection();
        if (or_temp_result_1545_39_2) {
            jcwaterstream5_2428_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1545_39) goto or_final_or_event_1545_39_2_end;
        jcwaterstream2_2429_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        jcwaterstream4_2425_instances.empty_selection();
        jcwaterstream5_2428_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1545_39_1) {
            jcwaterstream4_2425_instances.restore_selection();
        }
        if (or_temp_result_1545_39_0) {
            jcwaterstream2_2429_instances.restore_selection();
        }
        if (or_temp_result_1545_39_0 || or_temp_result_1545_39_1 || or_temp_result_1545_39_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1545_39_0 || or_temp_result_1545_39_1 || or_temp_result_1545_39_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1545_39_2) {
            jcwaterstream5_2428_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 1);
        }
    }
    or_final_or_event_1545_39_2_end: ;
}
void Frames::event_func_10015()
{
    // event 1546_39
    {
        if (!(group_main_engine_1)) goto event_1546_39_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_26.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1546_39_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1546_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1546_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswaterhit_676_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + -6, parent->y + 12), parent->layer);
                effectswaterhit_676_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 6, parent->y + 12), parent->layer);
                effectswaterhit_676_instances.add_back();
            }
        }
        media.play_id(SOUND_SPLISH_2_208, -1, 1);
    }
    event_1546_39_end: ;
}
