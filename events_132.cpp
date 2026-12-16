#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_play_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_43();
}
void Frames::loop_wrapper_play_music_5_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_42();
}
void Frames::loop_wrapper_play_music_6_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_10670()
{
    // event 2287_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2287_43_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_2287_43_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_2287_43_end;
        FrameObject * single_instance_2287_43_0; single_instance_2287_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_2287_43_0 == NULL)
                single_instance_2287_43_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2287_43_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2287_43_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2287_43_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_2287_43_end: ;
}
void Frames::foreach_m_43()
{
    event_func_10670();
}
void Frames::event_func_10671()
{
    // event 2387_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2387_43_end;
        ((Active*)((Active*)foreach_instance_m_nearest))->alterables->values.set(7, get_abs(((Active*)foreach_instance_m_nearest)->get_x()-((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()));
    }
    event_2387_43_end: ;
}
void Frames::event_func_10672()
{
    // event 2388_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2388_43_end;
        if (!((((Active*)foreach_instance_m_nearest)->alterables->values.get(7)) <= (((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(12)))) goto event_2388_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(12, ((Active*)foreach_instance_m_nearest)->alterables->values.get(7));
    }
    event_2388_43_end: ;
}
void Frames::event_func_10673()
{
    // event 2389_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2389_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(12)) == (((Active*)foreach_instance_m_nearest)->alterables->values.get(7)))) goto event_2389_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) > (((Active*)foreach_instance_m_nearest)->get_x()))) goto event_2389_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, -1);
    }
    event_2389_43_end: ;
}
void Frames::event_func_10674()
{
    // event 2390_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2390_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(12)) == (((Active*)foreach_instance_m_nearest)->alterables->values.get(7)))) goto event_2390_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) < (((Active*)foreach_instance_m_nearest)->get_x()))) goto event_2390_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
    }
    event_2390_43_end: ;
}
void Frames::foreach_m_nearest_43()
{
    event_func_10671();
    event_func_10672();
    event_func_10673();
    event_func_10674();
}
void Frames::event_func_10675()
{
    // event 1716_43
    {
        if (!(group_main_engine_1)) goto event_1716_43_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(0)) == (0))) goto event_1716_43_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(2)) != (0))) goto event_1716_43_end;
        if (!((get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))) < (5))) goto event_1716_43_end;
        ((Active*)((Active*)foreach_instance_elite))->force_animation(1);
        ((Active*)((Active*)foreach_instance_elite))->force_speed(get_max(get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))*8, 20));
    }
    event_1716_43_end: ;
}
void Frames::event_func_10676()
{
    // event 1717_43
    {
        if (!(group_main_engine_1)) goto event_1717_43_end;
        if (!((((Active*)foreach_instance_elite)->alterables->values.get(0)) == (0))) goto event_1717_43_end;
        if (!((get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))) >= (5))) goto event_1717_43_end;
        ((Active*)((Active*)foreach_instance_elite))->force_animation(2);
        ((Active*)((Active*)foreach_instance_elite))->force_speed(get_abs(((Active*)foreach_instance_elite)->alterables->values.get(2))*8);
    }
    event_1717_43_end: ;
}
void Frames::event_func_10677()
{
    // event 1747_43
    {
        if (!(group_main_engine_1)) goto event_1747_43_end;
        if (!(((Active*)foreach_instance_elite)->test_animation(12))) goto event_1747_43_end;
        if (!((((Active*)foreach_instance_elite)->get_frame()) == (1))) goto event_1747_43_end;
        if (!(((Active*)foreach_instance_elite)->alterables->flags.is_off(2))) goto event_1747_43_end;
        FrameObject * single_instance_1747_43_0; single_instance_1747_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)foreach_instance_elite)->get_action_x() - ((Active*)foreach_instance_elite)->layer->off_x + 0, ((Active*)foreach_instance_elite)->get_action_y() - ((Active*)foreach_instance_elite)->layer->off_y + 0), ((Active*)foreach_instance_elite)->layer);
            if (single_instance_1747_43_0 == NULL)
                single_instance_1747_43_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1747_43_0))->alterables->values.set(0, 12);
        ((Active*)single_instance_1747_43_0)->move_back(((Active*)foreach_instance_elite));
        ((Active*)((Active*)single_instance_1747_43_0))->alterables->values.set(1, (((Active*)foreach_instance_elite)->alterables->values.get(1)+1)*90-180);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)((Active*)single_instance_1747_43_0))->set_direction(4);
        ((Active*)((Active*)foreach_instance_elite))->alterables->flags.enable(2);
    }
    event_1747_43_end: ;
}
void Frames::foreach_elite_43()
{
    event_func_10675();
    event_func_10676();
    event_func_10677();
}
void Frames::event_func_10678()
{
    // event 2268_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2268_43_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_2268_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_2268_43_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 0-((Active*)col_instance_2)->alterables->values.get(5));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
    }
    event_2268_43_end: ;
}
void Frames::event_func_10679()
{
    // event 2284_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2284_43_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (4))) goto event_2284_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_2284_43_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 90);
    }
    event_2284_43_end: ;
}
void Frames::col_0_43()
{
    event_func_10678();
    event_func_10679();
}
void Frames::event_func_10680()
{
    // event 2255_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2255_43_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2255_43_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_2255_43_0; single_instance_2255_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2255_43_0 == NULL)
                single_instance_2255_43_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_2255_43_end: ;
}
void Frames::col_2_43()
{
    event_func_10680();
}
void Frames::event_func_10681()
{
    // event 2536_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2536_43_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2536_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2536_43_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_2536_43_end: ;
}
void Frames::col_3_43()
{
    event_func_10681();
}
void Frames::event_func_10682()
{
    // event 2400_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2400_43_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (2))) goto event_2400_43_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 3);
        FrameObject * single_instance_2400_43_0; single_instance_2400_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2400_43_0 == NULL)
                single_instance_2400_43_0 = new_obj;
        }
    }
    event_2400_43_end: ;
}
void Frames::col_5_43()
{
    event_func_1562();
    event_func_10682();
}
void Frames::event_func_10683()
{
    // event 2276_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2276_43_end;
        if (!((((Active*)col_instance_2)->get_frame()) < (8))) goto event_2276_43_end;
        FrameObject * single_instance_2276_43_0; single_instance_2276_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2276_43_0 == NULL)
                single_instance_2276_43_0 = new_obj;
        }
        FrameObject * single_instance_2276_43_1; single_instance_2276_43_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2276_43_1 == NULL)
                single_instance_2276_43_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_2276_43_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_2276_43_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_2276_43_0))->move_back();
        ((Active*)((Active*)single_instance_2276_43_1))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_2276_43_end: ;
}
void Frames::col_9_43()
{
    event_func_10683();
}
void Frames::event_func_10684()
{
    // event 1685_43
    {
        if (!(group_main_engine_1)) goto event_1685_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1685_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1685_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1685_43_end: ;
}
void Frames::col_10_43()
{
    event_func_10684();
}
void Frames::event_func_10685()
{
    // event 2254_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2254_43_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_2254_43_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_2254_43_0; single_instance_2254_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2254_43_0 == NULL)
                single_instance_2254_43_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)single_instance_2254_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2254_43_end: ;
}
void Frames::event_func_10686()
{
    // event 2279_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2279_43_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_2279_43_0; single_instance_2279_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2279_43_0 == NULL)
                single_instance_2279_43_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)((Active*)single_instance_2279_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2279_43_0))->set_layer(((Active*)col_instance_1)->layer->index+1-1);
    }
    event_2279_43_end: ;
}
void Frames::col_17_43()
{
    event_func_10685();
    event_func_10686();
}
void Frames::event_func_10687()
{
    // event 2266_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2266_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_2266_43_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_2266_43_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2266_43_end: ;
}
void Frames::col_18_43()
{
    event_func_10687();
}
void Frames::event_func_10688()
{
    // event 1681_43
    {
        if (!(group_main_engine_1)) goto event_1681_43_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (0))) goto event_1681_43_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(16)) == (0))) goto event_1681_43_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(13, 0-((Active*)col_instance_2)->alterables->values.get(13));
    }
    event_1681_43_end: ;
}
void Frames::col_20_43()
{
    event_func_10688();
}
void Frames::event_func_10689()
{
    // event 2535_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2535_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2535_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2535_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2535_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2535_43_end: ;
}
void Frames::event_func_10690()
{
    // event 2538_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2538_43_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2538_43_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_2538_43_0; single_instance_2538_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2538_43_0 == NULL)
                single_instance_2538_43_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2538_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2538_43_0))->force_speed(100);
    }
    event_2538_43_end: ;
}
void Frames::col_23_43()
{
    event_func_10689();
    event_func_10690();
}
void Frames::event_func_10691()
{
    // event 2285_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2285_43_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_2285_43_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_2285_43_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -2+randrange_event(5));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -3);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
    }
    event_2285_43_end: ;
}
void Frames::col_26_43()
{
    event_func_10691();
}
void Frames::event_func_10692()
{
    // event 2269_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2269_43_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_2269_43_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_2269_43_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -2+randrange_event(5));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -3);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
    }
    event_2269_43_end: ;
}
void Frames::col_27_43()
{
    event_func_10692();
}
void Frames::event_func_10693()
{
    // event 2400_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2400_43_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (2))) goto event_2400_43_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 3);
        FrameObject * single_instance_2400_43_0; single_instance_2400_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2400_43_0 == NULL)
                single_instance_2400_43_0 = new_obj;
        }
    }
    event_2400_43_end: ;
}
void Frames::col_30_43()
{
    event_func_1572();
    event_func_10693();
}
void Frames::event_func_10694()
{
    // event 2534_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2534_43_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2534_43_0; single_instance_2534_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2534_43_0 == NULL)
                single_instance_2534_43_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2534_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2534_43_0))->force_speed(50);
    }
    event_2534_43_end: ;
}
void Frames::col_33_43()
{
    event_func_10694();
}
void Frames::event_func_10695()
{
    // event 2265_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2265_43_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_2265_43_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2265_43_end: ;
}
void Frames::event_func_10696()
{
    // event 2283_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2283_43_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_2283_43_end: ;
}
void Frames::col_37_43()
{
    event_func_10695();
    event_func_10696();
}
void Frames::test_collisions_43()
{
    test_collisions(playerreflect_464_instances, bossmissile_1850_instances, 1, 1, (EventFunction)&Frames::col_0_43);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, bossrapidbullet_1849_instances, 2, 1, (EventFunction)&Frames::col_2_43);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_2582_instances, 4, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 8, (EventFunction)&Frames::col_5_43);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(enemyplantturretus_2381_instances, jcslidingplatform_2430_instances, 1, 1, (EventFunction)&Frames::col_12_39);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 268435456, 1, (EventFunction)&Frames::col_9_43);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 16, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 67108864, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 32, 1, (EventFunction)&Frames::col_15_29);
    test_collisions(player_406_instances, bossrapidbullet_1849_instances, 2, 2, (EventFunction)&Frames::col_17_43);
    test_collisions(player_406_instances, bossmissile_1850_instances, 4, 2, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 64, (EventFunction)&Frames::col_5_43);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, bosssparkyplasmashot_2582_instances, 8, 2, (EventFunction)&Frames::col_23_43);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(bossmissile_1850_instances, bossgunshiphitbox_2551_instances, 4, 1, (EventFunction)&Frames::col_26_43);
    test_collisions(bossmissile_1850_instances, bossserphitbox_1882_instances, 8, 1, (EventFunction)&Frames::col_27_43);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 2, 1, (EventFunction)&Frames::col_14_17);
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
    for (it1 = bosssparkyplasmashot_2582_instances.begin(); it1 != bosssparkyplasmashot_2582_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_43();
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
    for (it1 = minibosstreddbomb_1031_instances.begin(); it1 != minibosstreddbomb_1031_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_22();
    }
    for (it1 = bossmissile_1850_instances.begin(); it1 != bossmissile_1850_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_37_43();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_43();
    }
}
void Frames::event_func_10697()
{
    // event 550_43
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_550_43_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_550_43_end;
        FrameObject * single_instance_550_43_0; single_instance_550_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_550_43_0 == NULL)
                    single_instance_550_43_0 = new_obj;
            }
        }
        if (single_instance_550_43_0 == NULL) {
            single_instance_550_43_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_550_43_0->destroy();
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
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_550_43_end: ;
}
void Frames::event_func_10698()
{
    // event 564_43
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_43_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_43_end;
        if (!((global_values->get(1)) == (5))) goto event_564_43_end;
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
                loop_weaponpause_43();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_564_43_end: ;
}
void Frames::event_func_10699()
{
    // event 568_43
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_568_43_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_568_43_end;
        FrameObject * single_instance_568_43_0; single_instance_568_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_43_0 == NULL)
                    single_instance_568_43_0 = new_obj;
            }
        }
        if (single_instance_568_43_0 == NULL) {
            single_instance_568_43_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_568_43_0->destroy();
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
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_568_43_end: ;
}
void Frames::event_func_10700()
{
    // event 583_43
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_583_43_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_583_43_end;
        if (!((global_values->get(1)) == (5))) goto event_583_43_end;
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
                loop_weaponpause_43();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_583_43_end: ;
}
void Frames::event_func_10701()
{
    // event 705_43
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_705_43_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_705_43_end;
        FrameObject * single_instance_705_43_0; single_instance_705_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_705_43_0 == NULL)
                    single_instance_705_43_0 = new_obj;
            }
        }
        if (single_instance_705_43_0 == NULL) {
            single_instance_705_43_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_705_43_0->destroy();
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
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_705_43_end: ;
}
void Frames::event_func_10702()
{
    // event 1544_43
    {
        if (!(group_main_engine_1)) goto event_1544_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(5)) == (0))) goto event_1544_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(9)) > (((Active*)get_instance(player_406_instances))->get_x()-200))) goto event_1544_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(9)) < (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1544_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(10)) > (((Active*)get_instance(player_406_instances))->get_y()-300))) goto event_1544_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(10)) < (((Active*)get_instance(player_406_instances))->get_y()+300))) goto event_1544_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(5, 1);
    }
    event_1544_43_end: ;
}
void Frames::event_func_10703()
{
    // event 1545_43
    {
        if (!(group_main_engine_1)) goto event_1545_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(5)) == (1))) goto event_1545_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1)) < (0))) goto event_1545_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.add(1, 8);
    }
    event_1545_43_end: ;
}
void Frames::event_func_10704()
{
    // event 1546_43
    {
        if (!(group_main_engine_1)) goto event_1546_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(5)) == (1))) goto event_1546_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1)) == (0))) goto event_1546_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(7)) < (110))) goto event_1546_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.add(7, 10);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(7))*96);
    }
    event_1546_43_end: ;
}
void Frames::event_func_10705()
{
    // event 1547_43
    {
        if (!(group_main_engine_1)) goto event_1547_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(5)) == (1))) goto event_1547_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1)) == (0))) goto event_1547_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(7)) >= (110))) goto event_1547_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(2, 1);
    }
    event_1547_43_end: ;
}
void Frames::event_func_10706()
{
    // event 1548_43
    {
        if (!(group_main_engine_1)) goto event_1548_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_x(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_y(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(4)-sin_deg(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_angle(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0)-90, 0);
    }
    event_1548_43_end: ;
}
void Frames::event_func_10707()
{
    // event 1549_43
    {
        if (!(group_main_engine_1)) goto event_1549_43_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2374_instances));
            if (parent == NULL) goto pos_end_1549_43_0;
            ((Active*)get_instance(gimmickleafplatform1_2375_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1549_43_0: ;
        }
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(6));
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->set_angle(((Active*)get_instance(gimmickleafplatform1_2375_instances))->alterables->values.get(0)-90, 0);
        {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2374_instances));
            if (parent == NULL) goto pos_end_1549_43_1;
            ((Active*)get_instance(gimmickleafplatform2_2376_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1549_43_1: ;
        }
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0)-((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(6));
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->set_angle(((Active*)get_instance(gimmickleafplatform2_2376_instances))->alterables->values.get(0)-90, 0);
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(2));
    }
    event_1549_43_end: ;
}
void Frames::event_func_10708()
{
    // event 1550_43
    {
        if (!(group_main_engine_1)) goto event_1550_43_end;
        if (!((((Active*)get_instance(gimmickleafplatform1_2375_instances))->alterables->values.get(1)) == (1))) goto event_1550_43_end;
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->move_back();
    }
    event_1550_43_end: ;
}
void Frames::event_func_10709()
{
    // event 1551_43
    {
        if (!(group_main_engine_1)) goto event_1551_43_end;
        if (!((((Active*)get_instance(gimmickleafplatform2_2376_instances))->alterables->values.get(1)) == (1))) goto event_1551_43_end;
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->move_back();
    }
    event_1551_43_end: ;
}
void Frames::event_func_10710()
{
    // event 1552_43
    {
        if (!(group_main_engine_1)) goto event_1552_43_end;
        if (!((((Active*)get_instance(gimmickleafplatform1_2375_instances))->alterables->values.get(1)) == (0))) goto event_1552_43_end;
        ((Active*)get_instance(gimmickleafplatform1_2375_instances))->set_layer(3-1);
    }
    event_1552_43_end: ;
}
void Frames::event_func_10711()
{
    // event 1553_43
    {
        if (!(group_main_engine_1)) goto event_1553_43_end;
        if (!((((Active*)get_instance(gimmickleafplatform2_2376_instances))->alterables->values.get(1)) == (0))) goto event_1553_43_end;
        ((Active*)get_instance(gimmickleafplatform2_2376_instances))->set_layer(3-1);
    }
    event_1553_43_end: ;
}
void Frames::event_func_10712()
{
    // event 1554_43
    {
        if (!(group_main_engine_1)) goto event_1554_43_end;
        if (!((((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(2)) > (0))) goto event_1554_43_end;
        if (!(((Active*)get_instance(gimmickleafplatformback_2374_instances))->is_near_border(-300))) goto event_1554_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(1, -128);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(5, 0);
    }
    event_1554_43_end: ;
}
void Frames::event_func_10713()
{
    // event 1555_43
    {
        if (!(group_main_engine_1)) goto event_1555_43_end;
        ((Active*)get_instance(jcwaterstream1_2432_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream2_2429_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream3_2426_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream4_2425_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream5_2428_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream6_2427_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream7_2378_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        ((Active*)get_instance(jcwaterstream8_2377_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
    }
    event_1555_43_end: ;
}
void Frames::event_func_10714()
{
    // event 1563_43
    {
        if (!(group_main_engine_1)) goto event_1563_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1563_43_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickflyingleafplatformmask_2478_instances)) goto event_1563_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(gimmickflyingleafplatformmask_2478_instances, default_active_instance))->get_y()))) goto event_1563_43_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances'}
    }
    event_1563_43_end: ;
}
void Frames::event_func_10715()
{
    // event 1569_43
    {
        if (!(group_main_engine_1)) goto event_1569_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1569_43_end;
        playersensorbottombig_414_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveljccollapsingplatform_2460_instances)) goto event_1569_43_end;
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatform_2460_instances.has_selection()) goto event_1569_43_end;
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_40();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances'}
    }
    event_1569_43_end: ;
}
void Frames::event_func_10716()
{
    // event 1575_43
    {
        if (!(group_main_engine_1)) goto event_1575_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_43_end;
        playersensorbottombig_414_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcslidingplatform_2430_instances)) goto event_1575_43_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (0))) goto event_1575_43_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(19, ((Active*)get_instance(jcslidingplatform_2430_instances))->get_x()+150);
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1575_43_end: ;
}
void Frames::event_func_10717()
{
    // event 1595_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1595_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (48))) goto event_1595_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        }
    }
    event_1595_43_end: ;
}
void Frames::event_func_10718()
{
    // event 1596_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1596_43_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1596_43_end;
        if (not_always_1596_43 > loop_count) {
            not_always_1596_43 = loop_count + 2;
            goto event_1596_43_end;
        }
        not_always_1596_43 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) {
            group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(10, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Counter*)get_instance(totalcrystals_872_instances))->set(manager.score);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
    }
    event_1596_43_end: ;
}
void Frames::event_func_10719()
{
    // event 1619_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1619_43_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1619_43_end;
        if (!((global_values->get(0)) != (2))) goto event_1619_43_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1619_43_end: ;
}
void Frames::event_func_10720()
{
    // event 1620_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1620_43_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1620_43_end;
        if (!((global_values->get(0)) == (2))) goto event_1620_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1620_43_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1620_43_end: ;
}
void Frames::event_func_10721()
{
    // event 1621_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1621_43_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1621_43_end;
        if (!((global_values->get(0)) == (2))) goto event_1621_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1621_43_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1) {
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 = true;
        }
    }
    event_1621_43_end: ;
}
void Frames::event_func_10722()
{
    // event 1626_43
    {
        if (!(group_main_engine_1)) goto event_1626_43_end;
        {
            FrameObject * parent = ((Active*)get_instance(enemyplantturretus_2381_instances));
            if (parent == NULL) goto pos_end_1626_43_0;
            ((Active*)get_instance(enemyplantturretushat_2382_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1626_43_0: ;
        }
        ((Active*)get_instance(enemyplantturretushat_2382_instances))->set_direction(((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(enemyplantturretushat_2382_instances))->set_layer(((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(enemyplantturretushat_2382_instances))->move_front(((Active*)get_instance(enemyplantturretus_2381_instances)));
        ((Active*)get_instance(enemyplantturretushat_2382_instances))->alterables->values.set(0, ((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.set(0, ((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.set(1, ((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->get_y());
        ((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.set(2, ((Active*)get_instance(enemyplantturretus_2381_instances, default_active_instance))->get_x());
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1626_43_end: ;
}
void Frames::event_func_10723()
{
    // event 1627_43
    {
        if (!(group_main_engine_1)) goto event_1627_43_end;
        if (!((((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.get(0)) > (0))) goto event_1627_43_end;
        ((Active*)get_instance(enemyplantturretusstalk_2380_instances))->set_y(((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.get(1));
        ((Active*)get_instance(enemyplantturretusstalk_2380_instances))->set_x(((Active*)get_instance(enemyplantturretusstalk_2380_instances))->alterables->values.get(2));
    }
    event_1627_43_end: ;
}
