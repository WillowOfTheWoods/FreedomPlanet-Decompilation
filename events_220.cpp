#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17501()
{
    // event 1638_74
    {
        if (!(group_main_engine_1)) goto event_1638_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1638_74_end;
        FrameObject * single_instance_1638_74_0; single_instance_1638_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfleetmissile_3943_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1638_74_0 == NULL)
                    single_instance_1638_74_0 = new_obj;
            }
        }
        if (single_instance_1638_74_0 == NULL) {
            single_instance_1638_74_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1638_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1638_74_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1638_74_0))->force_frame(160+((Active*)get_single(enemyfleetmissile_3943_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1638_74_end: ;
}
void Frames::event_func_17502()
{
    // event 1661_74
    {
        if (!(group_main_engine_1)) goto event_1661_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1661_74_end;
        FrameObject * single_instance_1661_74_0; single_instance_1661_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemychainlightning_3945_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_74_0 == NULL)
                    single_instance_1661_74_0 = new_obj;
            }
        }
        if (single_instance_1661_74_0 == NULL) {
            single_instance_1661_74_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1661_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1661_74_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1661_74_end: ;
}
void Frames::loop_spawndebris_74()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_16186();
    event_func_17501();
    event_func_17502();
}
void Frames::event_func_17503()
{
    // event 1542_74
    {
        if (!(group_main_engine_1)) goto event_1542_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1542_74_end;
        gimmickrebounderrightwall_3961_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderrightwall_3961_instances)) goto event_1542_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -2);
        }
    }
    event_1542_74_end: ;
}
void Frames::event_func_17504()
{
    // event 1543_74
    {
        if (!(group_main_engine_1)) goto event_1543_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1543_74_end;
        gimmickrebounderleftwall_3962_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderleftwall_3962_instances)) goto event_1543_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1543_74_end: ;
}
void Frames::event_func_17505()
{
    // event 1544_74
    {
        if (!(group_main_engine_1)) goto event_1544_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1544_74_end;
        gimmickreboundertopwall_3963_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickreboundertopwall_3963_instances)) goto event_1544_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1544_74_end: ;
}
void Frames::event_func_17506()
{
    // event 1545_74
    {
        if (!(group_main_engine_1)) goto event_1545_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1545_74_end;
        gimmickrebounderbottomwall_3964_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderbottomwall_3964_instances)) goto event_1545_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
    }
    event_1545_74_end: ;
}
void Frames::loop_rebounder_74()
{
    event_func_17503();
    event_func_17504();
    event_func_17505();
    event_func_17506();
}
void Frames::event_func_17507()
{
    // event 1846_74
    {
        if (!(group_main_engine_1)) goto event_1846_74_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage11_ogg_282, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1846_74_end: ;
}
void Frames::loop_play_music_5_74()
{
    event_func_17507();
}
void Frames::loop_wrapper_sound_kick1_74(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_74(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_74(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_74(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_74(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_74(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_74(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_74(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_74(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_74(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_74(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_74(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_74(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_74(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_74(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_74(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_74(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_74(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_74(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_play_music_6_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_sound_go0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_74(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_74();
}
void Frames::loop_wrapper_process_call_unqueue_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_74(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_74(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_17508()
{
    // event 1643_74
    {
        if (!(group_main_engine_1)) goto event_1643_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_orb)->alterables->values.get(8)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1643_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)foreach_instance_orb)->get_x()+cos_deg(((Active*)foreach_instance_orb)->alterables->values.get(9))*((((Active*)*it)->alterables->values.get(0)+2)/MathHelper()/2)*24*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1));
            ((Active*)*it)->set_y(((Active*)foreach_instance_orb)->get_y()-sin_deg(((Active*)foreach_instance_orb)->alterables->values.get(9))*((((Active*)*it)->alterables->values.get(0)+2)/MathHelper()/2)*24*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1));
        }
    }
    event_1643_74_end: ;
}
void Frames::event_func_17509()
{
    // event 1644_74
    {
        if (!(group_main_engine_1)) goto event_1644_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_orb)->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1644_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)foreach_instance_orb)->get_direction());
            ((Active*)*it)->alterables->values.set(3, ((Active*)foreach_instance_orb)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(2, ((Active*)foreach_instance_orb)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)foreach_instance_orb)->alterables->values.get(23));
        }
    }
    event_1644_74_end: ;
}
void Frames::foreach_orb_74()
{
    event_func_17508();
    event_func_17509();
}
void Frames::event_func_17510()
{
    // event 1582_74
    {
        if (!(group_main_engine_1)) goto event_1582_74_end;
        if (!(((Active*)foreach_instance_roller)->alterables->flags.is_off(6))) goto event_1582_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(5)) >= (0))) goto event_1582_74_end;
        if (test_obstacle(((Active*)foreach_instance_roller)->get_box_index(2), ((Active*)foreach_instance_roller)->get_y())) goto event_1582_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.add(3, ((Active*)foreach_instance_roller)->alterables->values.get(5));
    }
    event_1582_74_end: ;
}
void Frames::event_func_17511()
{
    // event 1583_74
    {
        if (!(group_main_engine_1)) goto event_1583_74_end;
        if (!(((Active*)foreach_instance_roller)->alterables->flags.is_off(6))) goto event_1583_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(5)) < (0))) goto event_1583_74_end;
        if (test_obstacle(((Active*)foreach_instance_roller)->get_box_index(0), ((Active*)foreach_instance_roller)->get_y())) goto event_1583_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.add(3, ((Active*)foreach_instance_roller)->alterables->values.get(5));
    }
    event_1583_74_end: ;
}
void Frames::event_func_17512()
{
    // event 1596_74
    {
        if (!(group_main_engine_1)) goto event_1596_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) == (1))) goto event_1596_74_end;
        if (((Active*)foreach_instance_roller)->overlaps_background()) goto event_1596_74_end;
        if (test_obstacle(((Active*)foreach_instance_roller)->get_x(), ((Active*)foreach_instance_roller)->get_box_index(3)+1)) goto event_1596_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(8, 3);
        ((Active*)((Active*)foreach_instance_roller))->alterables->flags.enable(1);
    }
    event_1596_74_end: ;
}
void Frames::event_func_17513()
{
    // event 1598_74
    {
        if (!(group_main_engine_1)) goto event_1598_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) == (3))) goto event_1598_74_end;
        if (!(((Active*)foreach_instance_roller)->overlaps_background())) goto event_1598_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(6)) < (0))) goto event_1598_74_end;
        if (!(test_obstacle(((Active*)foreach_instance_roller)->get_x(), ((Active*)foreach_instance_roller)->get_y()-12))) goto event_1598_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(6, 0);
    }
    event_1598_74_end: ;
}
void Frames::event_func_17514()
{
    // event 1599_74
    {
        if (!(group_main_engine_1)) goto event_1599_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) == (3))) goto event_1599_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(6)) > (0))) goto event_1599_74_end;
        if (!(((Active*)foreach_instance_roller)->overlaps_background())) goto event_1599_74_end;
        if (!(test_obstacle(((Active*)foreach_instance_roller)->get_x(), ((Active*)foreach_instance_roller)->get_box_index(3)+1))) goto event_1599_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(6, 0);
        ((Active*)((Active*)foreach_instance_roller))->force_animation(10);
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(8, 1);
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(10, -30-randrange_event(30));
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(9, 99);
    }
    event_1599_74_end: ;
}
void Frames::event_func_17515()
{
    // event 1600_74
    {
        if (!(group_main_engine_1)) goto event_1600_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) == (1))) goto event_1600_74_end;
        if (!(((Active*)foreach_instance_roller)->overlaps_background())) goto event_1600_74_end;
        if (!(test_obstacle(((Active*)foreach_instance_roller)->get_x(), ((Active*)foreach_instance_roller)->get_box_index(3)))) goto event_1600_74_end;
        ((Active*)((Active*)foreach_instance_roller))->set_y(((Active*)foreach_instance_roller)->get_y()-1);
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.sub(4, 1);
    }
    event_1600_74_end: ;
}
void Frames::event_func_17516()
{
    // event 1602_74
    {
        if (!(group_main_engine_1)) goto event_1602_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) >= (1))) goto event_1602_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) <= (3))) goto event_1602_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(5)) > (0))) goto event_1602_74_end;
        if (!(((Active*)foreach_instance_roller)->overlaps_background())) goto event_1602_74_end;
        if (!(test_obstacle(((Active*)foreach_instance_roller)->get_x()+12, ((Active*)foreach_instance_roller)->get_y()))) goto event_1602_74_end;
        if (test_obstacle(((Active*)foreach_instance_roller)->get_x()-12, ((Active*)foreach_instance_roller)->get_y())) goto event_1602_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(5, ((Active*)foreach_instance_roller)->alterables->values.get(5)*-1);
    }
    event_1602_74_end: ;
}
void Frames::event_func_17517()
{
    // event 1603_74
    {
        if (!(group_main_engine_1)) goto event_1603_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) >= (1))) goto event_1603_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(8)) <= (3))) goto event_1603_74_end;
        if (!((((Active*)foreach_instance_roller)->alterables->values.get(5)) < (0))) goto event_1603_74_end;
        if (!(((Active*)foreach_instance_roller)->overlaps_background())) goto event_1603_74_end;
        if (!(test_obstacle(((Active*)foreach_instance_roller)->get_x()-12, ((Active*)foreach_instance_roller)->get_y()))) goto event_1603_74_end;
        if (test_obstacle(((Active*)foreach_instance_roller)->get_x()+12, ((Active*)foreach_instance_roller)->get_y())) goto event_1603_74_end;
        ((Active*)((Active*)foreach_instance_roller))->alterables->values.set(5, ((Active*)foreach_instance_roller)->alterables->values.get(5)*-1);
    }
    event_1603_74_end: ;
}
void Frames::foreach_roller_74()
{
    event_func_17510();
    event_func_17511();
    event_func_17512();
    event_func_17513();
    event_func_17514();
    event_func_17515();
    event_func_17515();
    event_func_17516();
    event_func_17517();
}
void Frames::test_collisions_74()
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
void Frames::event_func_17518()
{
    // event 4_74
    {
        // group: Torque Weapon Debug
        if (!(is_key_pressed_once(SDLK_SPACE))) goto event_4_74_end;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)+1)%MathHelper()%5, 1, 26);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)+1)%MathHelper()%5, 1, 28);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)+1)%MathHelper()%5, 1, 30);
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_4_74_end: ;
}
void Frames::event_func_17519()
{
    // event 5_74
    {
        // group: Torque Weapon Debug
        if (!(is_key_pressed_once(SDLK_q))) goto event_5_74_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_5_74_end: ;
}
void Frames::event_func_17520()
{
    // event 559_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_559_74_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_559_74_end;
        FrameObject * single_instance_559_74_0; single_instance_559_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_559_74_0 == NULL)
                    single_instance_559_74_0 = new_obj;
            }
        }
        if (single_instance_559_74_0 == NULL) {
            single_instance_559_74_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_559_74_0->destroy();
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
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_559_74_end: ;
}
void Frames::event_func_17521()
{
    // event 573_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_573_74_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_573_74_end;
        if (!((global_values->get(1)) == (5))) goto event_573_74_end;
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
                loop_weaponpause_74();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_573_74_end: ;
}
void Frames::event_func_17522()
{
    // event 577_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_74_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_577_74_end;
        FrameObject * single_instance_577_74_0; single_instance_577_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_577_74_0 == NULL)
                    single_instance_577_74_0 = new_obj;
            }
        }
        if (single_instance_577_74_0 == NULL) {
            single_instance_577_74_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_577_74_0->destroy();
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
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_577_74_end: ;
}
void Frames::event_func_17523()
{
    // event 592_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_592_74_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_592_74_end;
        if (!((global_values->get(1)) == (5))) goto event_592_74_end;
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
                loop_weaponpause_74();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_592_74_end: ;
}
void Frames::event_func_17524()
{
    // event 714_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_714_74_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_714_74_end;
        FrameObject * single_instance_714_74_0; single_instance_714_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_714_74_0 == NULL)
                    single_instance_714_74_0 = new_obj;
            }
        }
        if (single_instance_714_74_0 == NULL) {
            single_instance_714_74_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_714_74_0->destroy();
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
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_714_74_end: ;
}
void Frames::event_func_17525()
{
    // event 1528_74
    {
        if (!(group_main_engine_1)) goto event_1528_74_end;
        levelstarportplatform_3942_instances.clear_selection();
        for (ObjectIterator it(levelstarportplatform_3942_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(16, (((Active*)*it)->alterables->values.get(16)+((Active*)*it)->alterables->values.get(17))%MathHelper()%7);
            ((Active*)*it)->alterables->values.set(17, cos_deg(((Active*)*it)->alterables->values.get(4)*2)*0.5+0.5);
        }
    }
    event_1528_74_end: ;
}
void Frames::event_func_17526()
{
    // event 1529_74
    {
        if (!(group_main_engine_1)) goto event_1529_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1529_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1529_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1529_74_end;
        player_406_instances.clear_selection();
        gimmickrebounderstart_3965_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickrebounderstart_3965_instances)) goto event_1529_74_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(gimmickrebounderstart_3965_instances, default_active_instance))->get_y()-4))) goto event_1529_74_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(gimmickrebounderstart_3965_instances, default_active_instance))->get_y()+6))) goto event_1529_74_end;
        FrameObject * single_instance_1529_74_0; single_instance_1529_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrebounderstart_3965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickrebounder_3893(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_74_0 == NULL)
                    single_instance_1529_74_0 = new_obj;
            }
        }
        if (single_instance_1529_74_0 == NULL) {
            single_instance_1529_74_0 = add_object(create_gimmickrebounder_3893(0, 0), 0);
            single_instance_1529_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1529_74_0))->alterables->values.set(0, ((Active*)get_single(gimmickrebounderstart_3965_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1529_74_0))->alterables->values.set(1, ((Active*)get_single(gimmickrebounderstart_3965_instances, default_active_instance))->get_y());
        FrameObject * single_instance_1529_74_1; single_instance_1529_74_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrebounderstart_3965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickreboundermask_3894(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_74_1 == NULL)
                    single_instance_1529_74_1 = new_obj;
            }
        }
        if (single_instance_1529_74_1 == NULL) {
            single_instance_1529_74_1 = add_object(create_gimmickreboundermask_3894(0, 0), 0);
            single_instance_1529_74_1->destroy();
        }
        ((Active*)((Active*)single_instance_1529_74_1))->move_back();
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 98);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1529_74_end: ;
}
void Frames::event_func_17527()
{
    // event 1530_74
    {
        if (!(group_main_engine_1)) goto event_1530_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        gimmickreboundermask_3894_instances.clear_selection();
        for (ObjectIterator it(gimmickreboundermask_3894_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickrebounder_3893_instances, it.current_index));
            if (parent == NULL) goto pos_end_1530_74_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1530_74_0: ;
        }
        for (ObjectIterator it(gimmickreboundermask_3894_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrebounder_3893_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        gimmickrebounderstart_3965_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounderstart_3965_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        gimmickrebounderend_3966_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounderend_3966_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1530_74_end: ;
}
void Frames::event_func_17528()
{
    // event 1531_74
    {
        if (!(group_main_engine_1)) goto event_1531_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1531_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1531_74_end: ;
}
void Frames::event_func_17529()
{
    // event 1532_74
    {
        if (!(group_main_engine_1)) goto event_1532_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1532_74_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickrebounder_3893_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickrebounder_3893_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(128);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        {
            ((Active*)get_instance(playerskinsashhair_434_instances))->blend_color.set_semi_transparency(128);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3), 1));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_1532_74_end: ;
}
void Frames::event_func_17530()
{
    // event 1533_74
    {
        if (!(group_main_engine_1)) goto event_1533_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1533_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1533_74_end: ;
}
void Frames::event_func_17531()
{
    // event 1534_74
    {
        if (!(group_main_engine_1)) goto event_1534_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (8))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1534_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1534_74_end: ;
}
void Frames::event_func_17532()
{
    // event 1535_74
    {
        if (!(group_main_engine_1)) goto event_1535_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1535_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(3, -12);
            ((Active*)*it)->alterables->values.set(2, 12);
        }
        media.play_id(SOUND_TORQUE_METALFLYER_481, -1, 1);
    }
    event_1535_74_end: ;
}
void Frames::event_func_17533()
{
    // event 1536_74
    {
        if (!(group_main_engine_1)) goto event_1536_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1536_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+360-get_abs(((Active*)*it)->alterables->values.get(2))*2)%MathHelper()%360);
        }
        FrameObject * single_instance_1536_74_0; single_instance_1536_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrebounder_3893_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickreboundertrail_3895(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1536_74_0 == NULL)
                    single_instance_1536_74_0 = new_obj;
            }
        }
        if (single_instance_1536_74_0 == NULL) {
            single_instance_1536_74_0 = add_object(create_gimmickreboundertrail_3895(0, 0), 0);
            single_instance_1536_74_0->destroy();
        }
        ((Active*)single_instance_1536_74_0)->move_back(((Active*)get_instance(gimmickreboundermask_3894_instances)));
    }
    event_1536_74_end: ;
}
void Frames::event_func_17534()
{
    // event 1537_74
    bool or_result_1537_74 = false;
    bool or_temp_result_1537_74_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1537_74_0_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto or_event_1537_74_0_end;
        gimmickrebounderrightwall_3961_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderrightwall_3961_instances)) goto or_event_1537_74_0_end;
        or_result_1537_74 = true;
        or_temp_result_1537_74_0 = true;
    }
    or_event_1537_74_0_end: ;
    gimmickrebounderrightwall_3961_instances.clear_saved_selection();
    gimmickrebounder_3893_instances.clear_saved_selection();
    if (or_temp_result_1537_74_0) {
        gimmickrebounderrightwall_3961_instances.save_selection();
        gimmickrebounder_3893_instances.save_selection();
    }
    // event 1537_74
    bool or_temp_result_1537_74_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1537_74_1_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto or_event_1537_74_1_end;
        gimmickrebounderleftwall_3962_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderleftwall_3962_instances)) goto or_event_1537_74_1_end;
        or_result_1537_74 = true;
        or_temp_result_1537_74_1 = true;
        or_event_1537_74_1_end: ;
        gimmickrebounderleftwall_3962_instances.clear_saved_selection();
        if (or_temp_result_1537_74_1) {
            gimmickrebounder_3893_instances.save_selection();
            gimmickrebounderleftwall_3962_instances.save_selection();
        }
        if (!or_result_1537_74) goto or_final_or_event_1537_74_1_end;
        gimmickrebounder_3893_instances.empty_selection();
        gimmickrebounderrightwall_3961_instances.empty_selection();
        gimmickrebounderleftwall_3962_instances.empty_selection();
        if (or_temp_result_1537_74_0) {
            gimmickrebounderrightwall_3961_instances.restore_selection();
        }
        if (or_temp_result_1537_74_0 || or_temp_result_1537_74_1) {
            gimmickrebounder_3893_instances.restore_selection();
        }
        if (or_temp_result_1537_74_1) {
            gimmickrebounderleftwall_3962_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 3));
        }
        media.play_id(SOUND_TORQUE_METALFLYER_481, -1, 1);
    }
    or_final_or_event_1537_74_1_end: ;
}
void Frames::event_func_17535()
{
    // event 1538_74
    bool or_result_1538_74 = false;
    bool or_temp_result_1538_74_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1538_74_0_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto or_event_1538_74_0_end;
        gimmickrebounderbottomwall_3964_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderbottomwall_3964_instances)) goto or_event_1538_74_0_end;
        or_result_1538_74 = true;
        or_temp_result_1538_74_0 = true;
    }
    or_event_1538_74_0_end: ;
    gimmickrebounderbottomwall_3964_instances.clear_saved_selection();
    gimmickrebounder_3893_instances.clear_saved_selection();
    if (or_temp_result_1538_74_0) {
        gimmickrebounderbottomwall_3964_instances.save_selection();
        gimmickrebounder_3893_instances.save_selection();
    }
    // event 1538_74
    bool or_temp_result_1538_74_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1538_74_1_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto or_event_1538_74_1_end;
        gimmickreboundertopwall_3963_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickreboundertopwall_3963_instances)) goto or_event_1538_74_1_end;
        or_result_1538_74 = true;
        or_temp_result_1538_74_1 = true;
        or_event_1538_74_1_end: ;
        gimmickreboundertopwall_3963_instances.clear_saved_selection();
        if (or_temp_result_1538_74_1) {
            gimmickreboundertopwall_3963_instances.save_selection();
            gimmickrebounder_3893_instances.save_selection();
        }
        if (!or_result_1538_74) goto or_final_or_event_1538_74_1_end;
        gimmickrebounder_3893_instances.empty_selection();
        gimmickreboundertopwall_3963_instances.empty_selection();
        gimmickrebounderbottomwall_3964_instances.empty_selection();
        if (or_temp_result_1538_74_0) {
            gimmickrebounderbottomwall_3964_instances.restore_selection();
        }
        if (or_temp_result_1538_74_1) {
            gimmickreboundertopwall_3963_instances.restore_selection();
        }
        if (or_temp_result_1538_74_0 || or_temp_result_1538_74_1) {
            gimmickrebounder_3893_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 3));
        }
        media.play_id(SOUND_TORQUE_METALFLYER_481, -1, 1);
    }
    or_final_or_event_1538_74_1_end: ;
}
void Frames::event_func_17536()
{
    // event 1539_74
    {
        if (!(group_main_engine_1)) goto event_1539_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1539_74_end;
        {
            loop_rebounder_running = true;
            int times = int(4);
            loop_rebounder_index = 0;
            while (loop_rebounder_index < times) {
                loop_rebounder_74();
                if (!loop_rebounder_running) break;
                loop_rebounder_index++;
            }
        }
        // {}
        // {(3893, 2): 'gimmickrebounder_3893_instances'}
    }
    event_1539_74_end: ;
}
void Frames::event_func_17537()
{
    // event 1540_74
    {
        if (!(group_main_engine_1)) goto event_1540_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1540_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1540_74_end: ;
}
void Frames::event_func_17538()
{
    // event 1541_74
    {
        if (!(group_main_engine_1)) goto event_1541_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1541_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1541_74_end: ;
}
void Frames::event_func_17539()
{
    // event 1546_74
    {
        if (!(group_main_engine_1)) goto event_1546_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1546_74_end;
        gimmickrebounderend_3966_instances.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, gimmickrebounderend_3966_instances)) goto event_1546_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmickrebounderend_3966_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, 8);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1546_74_end: ;
}
void Frames::event_func_17540()
{
    // event 1547_74
    {
        if (!(group_main_engine_1)) goto event_1547_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1547_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1547_74_0; single_instance_1547_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrebounder_3893_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickreboundertrail_3895(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1547_74_0 == NULL)
                    single_instance_1547_74_0 = new_obj;
            }
        }
        if (single_instance_1547_74_0 == NULL) {
            single_instance_1547_74_0 = add_object(create_gimmickreboundertrail_3895(0, 0), 0);
            single_instance_1547_74_0->destroy();
        }
        ((Active*)single_instance_1547_74_0)->move_back(((Active*)get_instance(gimmickreboundermask_3894_instances)));
    }
    event_1547_74_end: ;
}
void Frames::event_func_17541()
{
    // event 1548_74
    {
        if (!(group_main_engine_1)) goto event_1548_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (8))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1548_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickreboundermask_3894_instances.clear_selection();
        for (ObjectIterator it(gimmickreboundermask_3894_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        {
            ((Active*)get_instance(playerskinsashhair_434_instances))->blend_color.set_semi_transparency(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1548_74_end: ;
}
void Frames::event_func_17542()
{
    // event 1549_74
    {
        if (!(group_main_engine_1)) goto event_1549_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (98))) goto event_1549_74_end;
        if (!((gimmickrebounder_3893_instances.size()) == (0))) goto event_1549_74_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        {
            ((Active*)get_instance(playerskinsashhair_434_instances))->blend_color.set_semi_transparency(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1549_74_end: ;
}
void Frames::event_func_17543()
{
    // event 1550_74
    {
        if (!(group_main_engine_1)) goto event_1550_74_end;
        gimmickrebounder_3893_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(gimmickrebounder_3893_instances, qualifier_20)) goto event_1550_74_end;
        for (ObjectIterator it(gimmickrebounder_3893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (3))) { it.deselect(); continue; }
        }
        if (!gimmickrebounder_3893_instances.has_selection()) goto event_1550_74_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1550_74_end;
        FrameObject * single_instance_1550_74_0; single_instance_1550_74_0 = pick_random(qualifier_20);
        if (single_instance_1550_74_0 == NULL) goto event_1550_74_end;
        ((Active*)((Active*)single_instance_1550_74_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1550_74_0))->alterables->values.set(23, ((Active*)get_single(gimmickrebounder_3893_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1550_74_0))->alterables->values.set(24, ((Active*)get_single(gimmickrebounder_3893_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1550_74_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1550_74_0)->set_shader(Render::INVERT);
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1550_74_end: ;
}
void Frames::event_func_17544()
{
    // event 1552_74
    {
        if (!(group_main_engine_1)) goto event_1552_74_end;
        gimmickstarportrailplatformmask_3906_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform_3967_instances, it.current_index));
            if (parent == NULL) goto pos_end_1552_74_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1552_74_0: ;
        }
        gimmickstarportrailplatformmask2_3907_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances, it.current_index));
            if (parent == NULL) goto pos_end_1552_74_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1552_74_1: ;
        }
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickstarportrailplatform_3967_instances, it.current_index, default_active_instance))->alterables->values.get(18));
        }
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickstarportrailplatform2_3968_instances, it.current_index, default_active_instance))->alterables->values.get(18));
        }
    }
    event_1552_74_end: ;
}
void Frames::event_func_17545()
{
    // event 1553_74
    {
        if (!(group_main_engine_1)) goto event_1553_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1553_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(17), ((Active*)*it)->alterables->values.get(8)-4));
        }
    }
    event_1553_74_end: ;
}
void Frames::event_func_17546()
{
    // event 1554_74
    {
        if (!(group_main_engine_1)) goto event_1554_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1554_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(17), ((Active*)*it)->alterables->values.get(8)+4));
        }
    }
    event_1554_74_end: ;
}
void Frames::event_func_17547()
{
    // event 1555_74
    {
        if (!(group_main_engine_1)) goto event_1555_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1555_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1555_74_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform_3967_instances)) goto event_1555_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1555_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
        media.play_id(SOUND_RAILPLATFORM_START_2_482, -1, 1);
    }
    event_1555_74_end: ;
}
void Frames::event_func_17548()
{
    // event 1556_74
    {
        if (!(group_main_engine_1)) goto event_1556_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1556_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (98))) goto event_1556_74_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform2_3968_instances)) goto event_1556_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1556_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
        media.play_id(SOUND_RAILPLATFORM_START_2_482, -1, 1);
    }
    event_1556_74_end: ;
}
void Frames::event_func_17549()
{
    // event 1557_74
    {
        if (!(group_main_engine_1)) goto event_1557_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1557_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 3);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1557_74_end: ;
}
