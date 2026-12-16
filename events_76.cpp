#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_drillplatform_27()
{
    event_func_6343();
    event_func_6344();
    event_func_6345();
    event_func_6346();
    event_func_6347();
}
void Frames::event_func_6348()
{
    // event 1789_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1789_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1789_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(13, -90);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1789_27_end: ;
}
void Frames::event_func_6349()
{
    // event 1790_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1790_27_end;
        minibossganseki_1506_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1506_instances.has_selection()) goto event_1790_27_end;
        for (ObjectIterator it(minibossganseki_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1790_27_end: ;
}
void Frames::loop_bossganseki_floor_27()
{
    event_func_6348();
    event_func_6349();
}
void Frames::event_func_6350()
{
    // event 1727_27
    {
        if (!(group_main_engine_1)) goto event_1727_27_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1727_27_end;
        FrameObject * single_instance_1727_27_0; single_instance_1727_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_27_0 == NULL)
                    single_instance_1727_27_0 = new_obj;
            }
        }
        if (single_instance_1727_27_0 == NULL) {
            single_instance_1727_27_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1727_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1727_27_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1727_27_0))->force_frame(((Active*)get_single(enemysentinel_1512_instances, default_active_instance))->alterables->values.get(0)*-1+25);
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1727_27_end: ;
}
void Frames::loop_spawndebris_27()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_6350();
    event_func_6024();
}
void Frames::event_func_6351()
{
    // event 1589_27
    {
        if (!(group_main_engine_1)) goto event_1589_27_end;
        gimmickrisingswingpiece_1422_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_risingswing_index))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswingpiece_1422_instances.has_selection()) goto event_1589_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(17)) == (((Active*)get_single(gimmickrisingswingpiece_1422_instances, default_active_instance))->alterables->values.get_int(1)))) goto event_1589_27_end;
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_instance(gimmickrisingswing_1421_instances))->get_x()-((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(8))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_x((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(8)+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_instance(gimmickrisingswing_1421_instances))->get_y()-((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(9))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_y((((Active*)get_instance(gimmickrisingswing_1421_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1589_27_end: ;
}
void Frames::loop_risingswing_27()
{
    event_func_6351();
}
void Frames::event_func_6352()
{
    // event 2007_27
    {
        if (!(group_main_engine_1)) goto event_2007_27_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2b_ogg_143, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2007_27_end: ;
}
void Frames::loop_play_music_5_27()
{
    event_func_6352();
}
void Frames::loop_wrapper_sound_hurt1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_play_music_6_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_sound_go0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_sound_explode3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_6353()
{
    // event 1770_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1770_27_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto event_1770_27_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto event_1770_27_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto event_1770_27_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
    }
    event_1770_27_end: ;
}
void Frames::col_5_27()
{
    event_func_6353();
}
void Frames::event_func_6354()
{
    // event 1720_27
    {
        if (!(group_main_engine_1)) goto event_1720_27_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1720_27_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1720_27_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(70);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1720_27_end: ;
}
void Frames::col_9_27()
{
    event_func_6354();
}
void Frames::event_func_6355()
{
    // event 1721_27
    {
        if (!(group_main_engine_1)) goto event_1721_27_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1721_27_end;
        FrameObject * single_instance_1721_27_0; single_instance_1721_27_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1721_27_0 == NULL)
                single_instance_1721_27_0 = new_obj;
        }
        FrameObject * single_instance_1721_27_1; single_instance_1721_27_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1721_27_1 == NULL)
                single_instance_1721_27_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1721_27_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1721_27_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1721_27_0))->move_back();
        FrameObject * single_instance_1721_27_2; single_instance_1721_27_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1721_27_2 == NULL)
                single_instance_1721_27_2 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
    }
    event_1721_27_end: ;
}
void Frames::col_19_27()
{
    event_func_6355();
}
void Frames::event_func_6356()
{
    // event 1719_27
    {
        if (!(group_main_engine_1)) goto event_1719_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1719_27_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1719_27_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1719_27_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1719_27_end: ;
}
void Frames::col_21_27()
{
    event_func_6356();
}
void Frames::event_func_6357()
{
    // event 1771_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1771_27_end;
        if (((Active*)col_instance_1)->is_near_border(-50)) goto event_1771_27_end;
        FrameObject * single_instance_1771_27_0; single_instance_1771_27_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1771_27_0 == NULL)
                single_instance_1771_27_0 = new_obj;
        }
        FrameObject * single_instance_1771_27_1; single_instance_1771_27_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1771_27_1 == NULL)
                single_instance_1771_27_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1771_27_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1771_27_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1771_27_0))->move_back();
        FrameObject * single_instance_1771_27_2; single_instance_1771_27_2 = NULL;
        // select single: true false false
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator p_it(enemysentinelspike_1445_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1771_27_2 == NULL)
                    single_instance_1771_27_2 = new_obj;
            }
        }
        if (single_instance_1771_27_2 == NULL) {
            single_instance_1771_27_2 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1771_27_2->destroy();
        }
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1771_27_end: ;
}
void Frames::col_25_27()
{
    event_func_6357();
}
void Frames::test_collisions_27()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1111_instances, 1, 1, (EventFunction)&Frames::col_2_24);
    test_collisions(playerreflect_464_instances, enemyrock_678_instances, 2, 1, (EventFunction)&Frames::col_19_24);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_19, enemyiris_1199_instances, 536870912, 1, (EventFunction)&Frames::col_22_24);
    test_collisions(playercharactersensor_400_instances, minibossgansekispike2_1509_instances, 1, 1, (EventFunction)&Frames::col_5_27);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1401_instances, 1, 1, (EventFunction)&Frames::col_7_26);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldearth_331_instances, enemysentinelspike_1445_instances, 1, 1, (EventFunction)&Frames::col_9_27);
    test_collisions(qualifier_8, objectcrystal_296_instances, 536870912, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 134217728, 1, (EventFunction)&Frames::col_8_25);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, minibossgansekispike3_1510_instances, 2, 1, (EventFunction)&Frames::col_5_27);
    test_collisions(playercharactersensor_400_instances, enemyspark_1117_instances, 4, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 8, 2, (EventFunction)&Frames::col_4_16);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1111_instances, 16, 2, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_19, enemysentinelspike_1445_instances, 67108864, 2, (EventFunction)&Frames::col_19_27);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemysentinelspike_1445_instances, 32, 4, (EventFunction)&Frames::col_21_27);
    test_collisions(qualifier_7, enemyrock_678_instances, 16777216, 4, (EventFunction)&Frames::col_6_16);
    test_collisions(enemylimiter_367_instances, enemyslug_1198_instances, 2, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, minibossgansekicap_1507_instances, 4194304, 1, (EventFunction)&Frames::col_25_27);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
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
void Frames::event_func_6358()
{
    // event 2_27
    {
        if (!(group_main_engine_1)) goto event_2_27_end;
        ((Active*)get_instance(gimmickhangingswitch_1272_instances))->set_y(((Active*)get_instance(gimmickhangingidleswitch_1273_instances, default_active_instance))->get_y());
    }
    event_2_27_end: ;
}
void Frames::event_func_6359()
{
    // event 4_27
    {
        if (!(group_main_engine_1)) goto event_4_27_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_4_27_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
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
        // {(1273, 2): 'gimmickhangingidleswitch_1273_instances'}
    }
    event_4_27_end: ;
}
void Frames::event_func_6360()
{
    // event 6_27
    {
        if (!(group_main_engine_1)) goto event_6_27_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingplatformcave_1513_instances)) goto event_6_27_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(21);
        }
    }
    event_6_27_end: ;
}
void Frames::event_func_6361()
{
    // event 7_27
    {
        if (!(group_main_engine_1)) goto event_7_27_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingplatformcave_1513_instances)) goto event_7_27_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_7_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(21))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto event_7_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    event_7_27_end: ;
}
void Frames::event_func_6362()
{
    // event 8_27
    bool or_result_8_27 = false;
    bool or_temp_result_8_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_27_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_8_27_0_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_8_27_0_end;
        or_result_8_27 = true;
        or_temp_result_8_27_0 = true;
    }
    or_event_8_27_0_end: ;
    gimmickrollingplatformcave_1513_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_8_27_0) {
        gimmickrollingplatformcave_1513_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 8_27
    bool or_temp_result_8_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_27_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_8_27_1_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_8_27_1_end;
        or_result_8_27 = true;
        or_temp_result_8_27_1 = true;
        or_event_8_27_1_end: ;
        if (or_temp_result_8_27_1) {
            gimmickrollingplatformcave_1513_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_8_27) goto or_final_or_event_8_27_1_end;
        playermovementvalues_245_instances.empty_selection();
        gimmickrollingplatformcave_1513_instances.empty_selection();
        if (or_temp_result_8_27_0 || or_temp_result_8_27_1) {
            gimmickrollingplatformcave_1513_instances.restore_selection();
        }
        if (or_temp_result_8_27_0 || or_temp_result_8_27_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    or_final_or_event_8_27_1_end: ;
}
void Frames::event_func_6363()
{
    // event 9_27
    {
        if (!(group_main_engine_1)) goto event_9_27_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto event_9_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_9_27_end: ;
}
void Frames::event_func_6364()
{
    // event 10_27
    bool or_result_10_27 = false;
    bool or_temp_result_10_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_10_27_0_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_10_27_0_end;
        or_result_10_27 = true;
        or_temp_result_10_27_0 = true;
    }
    or_event_10_27_0_end: ;
    gimmickrollingplatformcave_1513_instances.clear_saved_selection();
    if (or_temp_result_10_27_0) {
        gimmickrollingplatformcave_1513_instances.save_selection();
    }
    // event 10_27
    bool or_temp_result_10_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_10_27_1_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_10_27_1_end;
        or_result_10_27 = true;
        or_temp_result_10_27_1 = true;
        or_event_10_27_1_end: ;
        if (or_temp_result_10_27_1) {
            gimmickrollingplatformcave_1513_instances.save_selection();
        }
        if (!or_result_10_27) goto or_final_or_event_10_27_1_end;
        gimmickrollingplatformcave_1513_instances.empty_selection();
        if (or_temp_result_10_27_0 || or_temp_result_10_27_1) {
            gimmickrollingplatformcave_1513_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_10_27_1_end: ;
}
void Frames::event_func_6365()
{
    // event 11_27
    {
        if (!(group_main_engine_1)) goto event_11_27_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto event_11_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 360);
            ((Active*)*it)->alterables->values.add(4, 360);
        }
    }
    event_11_27_end: ;
}
void Frames::event_func_6366()
{
    // event 12_27
    bool or_result_12_27 = false;
    bool or_temp_result_12_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_12_27_0_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_12_27_0_end;
        or_result_12_27 = true;
        or_temp_result_12_27_0 = true;
    }
    or_event_12_27_0_end: ;
    gimmickrollingplatformcave_1513_instances.clear_saved_selection();
    if (or_temp_result_12_27_0) {
        gimmickrollingplatformcave_1513_instances.save_selection();
    }
    // event 12_27
    bool or_temp_result_12_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_12_27_1_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto or_event_12_27_1_end;
        or_result_12_27 = true;
        or_temp_result_12_27_1 = true;
        or_event_12_27_1_end: ;
        if (or_temp_result_12_27_1) {
            gimmickrollingplatformcave_1513_instances.save_selection();
        }
        if (!or_result_12_27) goto or_final_or_event_12_27_1_end;
        gimmickrollingplatformcave_1513_instances.empty_selection();
        if (or_temp_result_12_27_0 || or_temp_result_12_27_1) {
            gimmickrollingplatformcave_1513_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_12_27_1_end: ;
}
void Frames::event_func_6367()
{
    // event 13_27
    {
        if (!(group_main_engine_1)) goto event_13_27_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto event_13_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_13_27_end: ;
}
void Frames::event_func_6368()
{
    // event 14_27
    {
        if (!(group_main_engine_1)) goto event_14_27_end;
        gimmickrollingplatformcave_1513_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1513_instances.has_selection()) goto event_14_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_14_27_end: ;
}
void Frames::event_func_6369()
{
    // event 560_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_560_27_end;
        FrameObject * single_instance_560_27_0; single_instance_560_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_560_27_0 == NULL)
                    single_instance_560_27_0 = new_obj;
            }
        }
        if (single_instance_560_27_0 == NULL) {
            single_instance_560_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_560_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_560_27_end: ;
}
void Frames::event_func_6370()
{
    // event 578_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_578_27_end;
        FrameObject * single_instance_578_27_0; single_instance_578_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_578_27_0 == NULL)
                    single_instance_578_27_0 = new_obj;
            }
        }
        if (single_instance_578_27_0 == NULL) {
            single_instance_578_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_578_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_578_27_end: ;
}
void Frames::event_func_6371()
{
    // event 715_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_715_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_715_27_end;
        FrameObject * single_instance_715_27_0; single_instance_715_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_715_27_0 == NULL)
                    single_instance_715_27_0 = new_obj;
            }
        }
        if (single_instance_715_27_0 == NULL) {
            single_instance_715_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_715_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_715_27_end: ;
}
void Frames::event_func_6372()
{
    // event 790_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_790_27_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_790_27_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_790_27_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_790_27_0; single_instance_790_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_790_27_0 == NULL)
                    single_instance_790_27_0 = new_obj;
            }
        }
        if (single_instance_790_27_0 == NULL) {
            single_instance_790_27_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_790_27_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_790_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_790_27_1_end;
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
        dynamic_790_27_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1526, 2): 'objectjumppad_549_instances'}
    }
    event_790_27_end: ;
}
void Frames::event_func_6373()
{
    // event 801_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_801_27_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_801_27_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_801_27_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_801_27_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_801_27_0; single_instance_801_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_801_27_0 == NULL)
                    single_instance_801_27_0 = new_obj;
            }
        }
        if (single_instance_801_27_0 == NULL) {
            single_instance_801_27_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_801_27_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_801_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_801_27_1_end;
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
        dynamic_801_27_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1526, 2): 'objectjumppad_549_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_801_27_end: ;
}
void Frames::event_func_6374()
{
    // event 1521_27
    {
        if (!(group_main_engine_1)) goto event_1521_27_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_27_end;
        if (not_always_1521_27 > loop_count) {
            not_always_1521_27 = loop_count + 2;
            goto event_1521_27_end;
        }
        not_always_1521_27 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1521_27_end: ;
}
void Frames::event_func_6375()
{
    // event 1523_27
    {
        if (!(group_main_engine_1)) goto event_1523_27_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_27_end;
        if (not_always_1523_27 > loop_count) {
            not_always_1523_27 = loop_count + 2;
            goto event_1523_27_end;
        }
        not_always_1523_27 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1523_27_end: ;
}
void Frames::event_func_6376()
{
    // event 1551_27
    {
        if (!(group_main_engine_1)) goto event_1551_27_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(0))) goto event_1551_27_end;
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
        if (!switchdoor_756_instances.has_selection()) goto event_1551_27_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
            ((Active*)*it)->alterables->values.sub(2, 8);
        }
    }
    event_1551_27_end: ;
}
void Frames::event_func_6377()
{
    // event 1554_27
    bool or_result_1554_27 = false;
    bool or_temp_result_1554_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1554_27_0_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1554_27_0_end;
        gatewayfront2_1525_instances.clear_selection();
        for (ObjectIterator it(gatewayfront2_1525_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gatewayfront2_1525_instances.has_selection()) goto or_event_1554_27_0_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1554_27_0_end;
        or_result_1554_27 = true;
        or_temp_result_1554_27_0 = true;
    }
    or_event_1554_27_0_end: ;
    gatewayfront2_1525_instances.clear_saved_selection();
    switchwallplate_832_instances.clear_saved_selection();
    if (or_temp_result_1554_27_0) {
        gatewayfront2_1525_instances.save_selection();
        switchwallplate_832_instances.save_selection();
    }
    // event 1554_27
    bool or_temp_result_1554_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1554_27_1_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1554_27_1_end;
        gatewayfront2_1525_instances.clear_selection();
        for (ObjectIterator it(gatewayfront2_1525_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gatewayfront2_1525_instances.has_selection()) goto or_event_1554_27_1_end;
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (80))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1554_27_1_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1554_27_1_end;
        or_result_1554_27 = true;
        or_temp_result_1554_27_1 = true;
        or_event_1554_27_1_end: ;
        if (or_temp_result_1554_27_1) {
            gatewayfront2_1525_instances.save_selection();
            switchwallplate_832_instances.save_selection();
        }
        if (!or_result_1554_27) goto or_final_or_event_1554_27_1_end;
        switchwallplate_832_instances.empty_selection();
        gatewayfront2_1525_instances.empty_selection();
        if (or_temp_result_1554_27_0 || or_temp_result_1554_27_1) {
            gatewayfront2_1525_instances.restore_selection();
        }
        if (or_temp_result_1554_27_0 || or_temp_result_1554_27_1) {
            switchwallplate_832_instances.restore_selection();
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
    }
    or_final_or_event_1554_27_1_end: ;
}
void Frames::event_func_6378()
{
    // event 1555_27
    {
        if (!(group_main_engine_1)) goto event_1555_27_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1555_27_end;
        if (!((((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2)) < (80))) goto event_1555_27_end;
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.add(2, 2);
        ((Active*)get_instance(gatewayfront2_1525_instances))->set_y(((Active*)get_instance(gatewayfront2_1525_instances))->get_y()+2);
    }
    event_1555_27_end: ;
}
void Frames::event_func_6379()
{
    // event 1558_27
    bool or_result_1558_27 = false;
    bool or_temp_result_1558_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_27_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1558_27_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableruins_1200_instances)) goto or_event_1558_27_0_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_0 = true;
    }
    or_event_1558_27_0_end: ;
    breakableruins_1200_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1558_27_0) {
        breakableruins_1200_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1558_27
    bool or_temp_result_1558_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_27_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1558_27_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableruins_1200_instances)) goto or_event_1558_27_1_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_1 = true;
    }
    or_event_1558_27_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1558_27_1) {
        breakableruins_1200_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1558_27
    bool or_temp_result_1558_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableruins_1200_instances)) goto or_event_1558_27_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_27_2_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_2 = true;
    }
    or_event_1558_27_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1558_27_2) {
        breakableruins_1200_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1558_27
    bool or_temp_result_1558_27_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_3_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1200_instances)) goto or_event_1558_27_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1558_27_3_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_3 = true;
    }
    or_event_1558_27_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1558_27_3) {
        breakableruins_1200_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1558_27
    bool or_temp_result_1558_27_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_4_end;
        thunderspark_356_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableruins_1200_instances)) goto or_event_1558_27_4_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_4 = true;
    }
    or_event_1558_27_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1558_27_4) {
        breakableruins_1200_instances.save_selection();
        thunderspark_356_instances.save_selection();
    }
    // event 1558_27
    bool or_temp_result_1558_27_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_27_5_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1200_instances)) goto or_event_1558_27_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1558_27_5_end;
        or_result_1558_27 = true;
        or_temp_result_1558_27_5 = true;
        or_event_1558_27_5_end: ;
        if (or_temp_result_1558_27_5) {
            breakableruins_1200_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1558_27) goto or_final_or_event_1558_27_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableruins_1200_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1558_27_0 || or_temp_result_1558_27_1 || or_temp_result_1558_27_2 || or_temp_result_1558_27_3 || or_temp_result_1558_27_4 || or_temp_result_1558_27_5) {
            breakableruins_1200_instances.restore_selection();
        }
        if (or_temp_result_1558_27_0 || or_temp_result_1558_27_1 || or_temp_result_1558_27_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1558_27_3 || or_temp_result_1558_27_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1558_27_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1558_27_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1558_27_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1558_27_0 || or_temp_result_1558_27_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1558_27_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1558_27_5_end: ;
}
void Frames::event_func_6380()
{
    // event 1559_27
    bool or_result_1559_27 = false;
    bool or_temp_result_1559_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1559_27_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1559_27_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1559_27_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableruins_1200_instances)) goto or_event_1559_27_0_end;
        or_result_1559_27 = true;
        or_temp_result_1559_27_0 = true;
    }
    or_event_1559_27_0_end: ;
    breakableruins_1200_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1559_27_0) {
        breakableruins_1200_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1559_27
    bool or_temp_result_1559_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1559_27_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1559_27_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1559_27_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableruins_1200_instances)) goto or_event_1559_27_1_end;
        or_result_1559_27 = true;
        or_temp_result_1559_27_1 = true;
        or_event_1559_27_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1559_27_1) {
            breakableruins_1200_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1559_27) goto or_final_or_event_1559_27_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableruins_1200_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1559_27_0 || or_temp_result_1559_27_1) {
            breakableruins_1200_instances.restore_selection();
        }
        if (or_temp_result_1559_27_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1559_27_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1559_27_0 || or_temp_result_1559_27_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1559_27_0 || or_temp_result_1559_27_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1559_27_1_end: ;
}
void Frames::event_func_6381()
{
    // event 1561_27
    {
        if (!(group_main_engine_1)) goto event_1561_27_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1561_27_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1200_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1561_27_end: ;
}
void Frames::event_func_6382()
{
    // event 1562_27
    {
        if (!(group_main_engine_1)) goto event_1562_27_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1562_27_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1200_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 32), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 12, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 32, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1444(parent->x + 52, parent->y + 52), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(-4, get_min(4, ((Active*)*it)->get_x()-((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->get_x())));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1562_27_end: ;
}
