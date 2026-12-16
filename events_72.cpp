#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_cart_floorcheck_26()
{
    event_func_6015();
    event_func_6016();
    event_func_6017();
    event_func_6018();
    event_func_6019();
    event_func_6020();
    event_func_6021();
    event_func_6022();
}
void Frames::event_func_6023()
{
    // event 1886_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1886_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1886_26_end: ;
}
void Frames::loop_trigger_deactivate_boss_26()
{
    event_func_6023();
}
void Frames::event_func_6024()
{
    // event 1785_26
    {
        if (!(group_main_engine_1)) goto event_1785_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1785_26_end;
        FrameObject * single_instance_1785_26_0; single_instance_1785_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_26_0 == NULL)
                    single_instance_1785_26_0 = new_obj;
            }
        }
        if (single_instance_1785_26_0 == NULL) {
            single_instance_1785_26_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1785_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_26_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1785_26_0))->force_frame(((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->values.get(0)*-1+20);
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1785_26_end: ;
}
void Frames::loop_spawndebris_26()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_5591();
    event_func_6024();
}
void Frames::event_func_6025()
{
    // event 1822_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1822_26_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(-32, -32), 2);
            effectsexplosion01_326_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(backgroundwall_1312_instances, it.current_index, default_active_instance))->get_x()+(loop_destroy_wall_index%MathHelper()%6)*16);
            ((Active*)*it)->set_y(((Active*)get_instance(backgroundwall_1312_instances, it.current_index, default_active_instance))->get_y()+12+(loop_destroy_wall_index/MathHelper()/6)*16);
            ((Active*)*it)->force_speed(10+(loop_destroy_wall_index*2));
        }
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1118(-32, -32), 1);
            breakableruinspiece_1118_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (1+loop_destroy_wall_index/MathHelper()/4)*(loop_destroy_wall_index%MathHelper()%2*2-1));
            ((Active*)*it)->alterables->values.set(1, -9.0+loop_destroy_wall_index/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(backgroundwall_1312_instances, it.current_index, default_active_instance))->get_x()+(loop_destroy_wall_index%MathHelper()%6)*16);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(backgroundwall_1312_instances, it.current_index, default_active_instance))->get_y()+6+(loop_destroy_wall_index/MathHelper()/6)*16);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1822_26_end: ;
}
void Frames::event_func_6026()
{
    // event 1823_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1823_26_end;
        if (!((loop_destroy_wall_index) == (30))) goto event_1823_26_end;
        static FlatObjectList swap_1823_26;
        swap_1823_26.clear();
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            swap_1823_26.push_back(((Active*)*it));
        }
        breakableruinspiece_1118_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            swap_1823_26.push_back(((Active*)*it));
        }
        swap_position(swap_1823_26);
    }
    event_1823_26_end: ;
}
void Frames::loop_destroy_wall_26()
{
    event_func_6025();
    event_func_6026();
}
void Frames::event_func_6027()
{
    // event 1551_26
    {
        if (!(group_main_engine_1)) goto event_1551_26_end;
        gimmickrisingswingpiece_1422_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_risingswing_index))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswingpiece_1422_instances.has_selection()) goto event_1551_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickrisingswingpiece_1422_instances, default_active_instance))->alterables->values.get_int(1)))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1551_26_end;
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->alterables->values.get(8))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_x((((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->alterables->values.get(9))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_y((((Active*)get_single(gimmickrisingswing_1421_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1551_26_end: ;
}
void Frames::loop_risingswing_26()
{
    event_func_6027();
}
void Frames::event_func_6028()
{
    // event 1861_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1861_26_end;
        breakablerelicwall_1400_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (13))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1400_instances.has_selection()) goto event_1861_26_end;
        FrameObject * single_instance_1861_26_0; single_instance_1861_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakablerelicwall_1400_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerelicwalldebris_1295(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1861_26_0 == NULL)
                    single_instance_1861_26_0 = new_obj;
            }
        }
        if (single_instance_1861_26_0 == NULL) {
            single_instance_1861_26_0 = add_object(create_breakablerelicwalldebris_1295(0, 0), 0);
            single_instance_1861_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1861_26_0))->force_frame(((Active*)get_single(breakablerelicwall_1400_instances, default_active_instance))->alterables->values.get(0)-1);
        ((Active*)((Active*)single_instance_1861_26_0))->alterables->values.set(0, ((Active*)get_single(breakablerelicwall_1400_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1861_26_0))->alterables->values.set(1, 0-((Active*)get_single(breakablerelicwall_1400_instances, default_active_instance))->alterables->values.get(0)+randrange_event(10)*0.1);
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1861_26_end: ;
}
void Frames::loop_ceiling_crush_26()
{
    event_func_6028();
}
void Frames::event_func_6029()
{
    // event 1908_26
    {
        if (!(group_main_engine_1)) goto event_1908_26_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        global_values->set(4, 10);
        global_values->set(5, ((Active*)get_instance(sign_368_instances))->get_x());
        global_values->set(6, ((Active*)get_instance(sign_368_instances))->get_y()-16);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_1000_142);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1908_26_end: ;
}
void Frames::loop_next_act_26()
{
    event_func_6029();
}
void Frames::event_func_6030()
{
    // event 2157_26
    {
        if (!(group_main_engine_1)) goto event_2157_26_end;
        if (!((global_values->get(4)) < (10))) goto event_2157_26_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2_ogg_141, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2157_26_end: ;
}
void Frames::event_func_6031()
{
    // event 2158_26
    {
        if (!(group_main_engine_1)) goto event_2158_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_2158_26_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2b_ogg_143, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2158_26_end: ;
}
void Frames::loop_play_music_5_26()
{
    event_func_6030();
    event_func_6031();
}
void Frames::event_func_6032()
{
    // event 2159_26
    {
        if (!(group_main_engine_1)) goto event_2159_26_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_chase_ogg_144, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2159_26_end: ;
}
void Frames::loop_play_music_6_26()
{
    event_func_6032();
}
void Frames::event_func_6033()
{
    // event 2160_26
    {
        if (!(group_main_engine_1)) goto event_2160_26_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_outdoor_ogg_145, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2160_26_end: ;
}
void Frames::loop_play_music_7_26()
{
    event_func_6033();
}
void Frames::loop_wrapper_sound_hurt1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_26();
}
void Frames::loop_wrapper_play_music_6_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_26();
}
void Frames::loop_wrapper_sound_go0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_26();
}
void Frames::loop_wrapper_sound_explode3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_6034()
{
    // event 1771_26
    {
        if (!(group_main_engine_1)) goto event_1771_26_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) > (0))) goto event_1771_26_end;
        if (!((((Active*)col_instance_2)->get_x()) < (((Active*)col_instance_1)->get_x()))) goto event_1771_26_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
    }
    event_1771_26_end: ;
}
void Frames::event_func_6035()
{
    // event 1772_26
    {
        if (!(group_main_engine_1)) goto event_1772_26_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) < (0))) goto event_1772_26_end;
        if (!((((Active*)col_instance_2)->get_x()) > (((Active*)col_instance_1)->get_x()))) goto event_1772_26_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
    }
    event_1772_26_end: ;
}
void Frames::col_7_26()
{
    event_func_6034();
    event_func_6035();
}
void Frames::event_func_6036()
{
    // event 1968_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1968_26_end;
        if (!((((Active*)col_instance_2)->get_frame()) < (8))) goto event_1968_26_end;
        FrameObject * single_instance_1968_26_0; single_instance_1968_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1968_26_0 == NULL)
                single_instance_1968_26_0 = new_obj;
        }
        FrameObject * single_instance_1968_26_1; single_instance_1968_26_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1968_26_1 == NULL)
                single_instance_1968_26_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1968_26_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1968_26_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1968_26_0))->move_back();
        ((Active*)((Active*)single_instance_1968_26_1))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1968_26_end: ;
}
void Frames::col_12_26()
{
    event_func_6036();
}
void Frames::event_func_6037()
{
    // event 1964_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1964_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1964_26_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1964_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1964_26_end: ;
}
void Frames::col_24_26()
{
    event_func_6037();
}
void Frames::event_func_6038()
{
    // event 1595_26
    {
        if (!(group_main_engine_1)) goto event_1595_26_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1595_26_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1595_26_0; single_instance_1595_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1595_26_0 == NULL)
                single_instance_1595_26_0 = new_obj;
        }
    }
    event_1595_26_end: ;
}
void Frames::col_31_26()
{
    event_func_6038();
}
void Frames::event_func_6039()
{
    // event 1858_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1858_26_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (2))) goto event_1858_26_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1858_26_0; single_instance_1858_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1858_26_0 == NULL)
                single_instance_1858_26_0 = new_obj;
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    event_1858_26_end: ;
}
void Frames::col_32_26()
{
    event_func_6039();
}
void Frames::test_collisions_26()
{
    test_collisions(qualifier_7, enemysporeprojectile_987_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1111_instances, 1, 1, (EventFunction)&Frames::col_2_24);
    test_collisions(playerreflect_464_instances, enemyrock_678_instances, 2, 1, (EventFunction)&Frames::col_19_24);
    test_collisions(playerreflect_464_instances, enemysporeprojectile_987_instances, 4, 2, (EventFunction)&Frames::col_5_24);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_19, enemyiris_1199_instances, 268435456, 1, (EventFunction)&Frames::col_22_24);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1401_instances, 1, 1, (EventFunction)&Frames::col_7_26);
    test_collisions(qualifier_8, playerreflect_464_instances, 1073741824, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 67108864, 1, (EventFunction)&Frames::col_12_26);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1117_instances, 1, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_987_instances, 1, 4, (EventFunction)&Frames::col_13_21);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1111_instances, 2, 2, (EventFunction)&Frames::col_18_24);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 4, 2, (EventFunction)&Frames::col_4_16);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 8, 8, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 16, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemyrock_678_instances, 8388608, 4, (EventFunction)&Frames::col_6_16);
    test_collisions(enemylimiter_367_instances, enemyslug_1198_instances, 2, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, bossreflectobeam_1298_instances, 16, 1, (EventFunction)&Frames::col_24_26);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemyrock_678_instances.begin(); it1 != enemyrock_678_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_16();
    }
    for (it1 = breakablespike_1300_instances.begin(); it1 != breakablespike_1300_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_31_26();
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
    for (it1 = breakablecolumn1_1399_instances.begin(); it1 != breakablecolumn1_1399_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_32_26();
    }
    for (it1 = breakablecolumn2_1398_instances.begin(); it1 != breakablecolumn2_1398_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_32_26();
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
void Frames::event_func_6040()
{
    // event 1574_26
    {
        if (!(group_main_engine_1)) goto event_1574_26_end;
        media.unlock(28-1);
        media.stop_sample(SOUND_TROLLEY_260);
    }
    event_1574_26_end: ;
}
void Frames::event_func_6041()
{
    // event 1616_26
    {
        if (!(group_main_engine_1)) goto event_1616_26_end;
        gimmickelevator_1413_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_1413_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1616_26_end: ;
}
void Frames::on_frame_27_end()
{
    event_func_6040();
    event_func_6041();
}
void Frames::event_func_6042()
{
    // event 3_26
    {
        if (!(group_main_engine_1)) goto event_3_26_end;
        gimmickhangingswitch_1272_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickhangingidleswitch_1273_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_3_26_end: ;
}
void Frames::event_func_6043()
{
    // event 550_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_550_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_550_26_end;
        FrameObject * single_instance_550_26_0; single_instance_550_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_550_26_0 == NULL)
                    single_instance_550_26_0 = new_obj;
            }
        }
        if (single_instance_550_26_0 == NULL) {
            single_instance_550_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_550_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_550_26_end: ;
}
void Frames::event_func_6044()
{
    // event 568_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_568_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_568_26_end;
        FrameObject * single_instance_568_26_0; single_instance_568_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_26_0 == NULL)
                    single_instance_568_26_0 = new_obj;
            }
        }
        if (single_instance_568_26_0 == NULL) {
            single_instance_568_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_568_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_568_26_end: ;
}
void Frames::event_func_6045()
{
    // event 705_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_705_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_705_26_end;
        FrameObject * single_instance_705_26_0; single_instance_705_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_705_26_0 == NULL)
                    single_instance_705_26_0 = new_obj;
            }
        }
        if (single_instance_705_26_0 == NULL) {
            single_instance_705_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_705_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_705_26_end: ;
}
void Frames::event_func_6046()
{
    // event 780_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_780_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_780_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_780_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_780_26_0; single_instance_780_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_780_26_0 == NULL)
                    single_instance_780_26_0 = new_obj;
            }
        }
        if (single_instance_780_26_0 == NULL) {
            single_instance_780_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_780_26_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_780_26_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_780_26_1_end;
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
        dynamic_780_26_1_end: ;
        // {}
        // {(1396, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
    }
    event_780_26_end: ;
}
void Frames::event_func_6047()
{
    // event 791_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_791_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_791_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_791_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_791_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_791_26_0; single_instance_791_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_791_26_0 == NULL)
                    single_instance_791_26_0 = new_obj;
            }
        }
        if (single_instance_791_26_0 == NULL) {
            single_instance_791_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_791_26_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_791_26_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_791_26_1_end;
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
        dynamic_791_26_1_end: ;
        // {}
        // {(1396, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_791_26_end: ;
}
void Frames::event_func_6048()
{
    // event 1493_26
    {
        if (!(group_main_engine_1)) goto event_1493_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1493_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1493_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1493_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1493_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1493_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        FrameObject * single_instance_1493_26_0; single_instance_1493_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1493_26_0 == NULL)
                    single_instance_1493_26_0 = new_obj;
            }
        }
        if (single_instance_1493_26_0 == NULL) {
            single_instance_1493_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1493_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1493_26_0))->set_scale(0.5);
    }
    event_1493_26_end: ;
}
void Frames::event_func_6049()
{
    // event 1496_26
    {
        if (!(group_main_engine_1)) goto event_1496_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1496_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1496_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1496_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1496_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1496_26_end;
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
    event_1496_26_end: ;
}
void Frames::event_func_6050()
{
    // event 1497_26
    {
        if (!(group_main_engine_1)) goto event_1497_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1497_26_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_549_instances)) goto event_1497_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1497_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1497_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1497_26_end;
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
    event_1497_26_end: ;
}
void Frames::event_func_6051()
{
    // event 1498_26
    {
        if (!(group_main_engine_1)) goto event_1498_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1498_26_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_549_instances)) goto event_1498_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1498_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1498_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1498_26_end;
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
    event_1498_26_end: ;
}
