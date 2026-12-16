#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11124()
{
    // event 2220_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2220_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2220_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_2220_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_x(get_min(frame_left()-60, ((Active*)get_instance(bossgunshippilot_2550_instances))->get_x()-200));
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
    }
    event_2220_43_end: ;
}
void Frames::event_func_11125()
{
    // event 2221_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2221_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2221_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2221_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_x(get_min(frame_left()-60, ((Active*)get_instance(bossgunshippilot_2550_instances))->get_x()-200));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->values.set(5, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_2221_43_end: ;
}
void Frames::event_func_11126()
{
    // event 2222_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2222_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2222_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_x(((Active*)get_instance(playerassistfinisher_2577_instances))->get_x()+12);
    }
    event_2222_43_end: ;
}
void Frames::event_func_11127()
{
    // event 2223_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2223_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (900))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2223_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_y(((Active*)get_instance(bossgunshippilot_2550_instances))->get_y());
    }
    event_2223_43_end: ;
}
void Frames::event_func_11128()
{
    // event 2224_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2224_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2224_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_2224_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_direction(0);
        {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2577_instances));
            if (parent == NULL) goto pos_end_2224_43_0;
            ((Active*)get_instance(playerassistlilachair_2553_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2224_43_0: ;
        }
        ((Active*)get_instance(playerassistlilachair_2553_instances))->force_animation(13);
        FrameObject * single_instance_2224_43_1; single_instance_2224_43_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2577_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2224_43_1 == NULL)
                    single_instance_2224_43_1 = new_obj;
            }
        }
        if (single_instance_2224_43_1 == NULL) {
            single_instance_2224_43_1 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_2224_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2224_43_1))->set_x(((Active*)single_instance_2224_43_1)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_2224_43_1))->set_y(((Active*)single_instance_2224_43_1)->get_y()-20+randrange_event(41));
    }
    event_2224_43_end: ;
}
void Frames::event_func_11129()
{
    // event 2225_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2225_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2225_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2225_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_direction(1);
    }
    event_2225_43_end: ;
}
void Frames::event_func_11130()
{
    // event 2226_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2226_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (900))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2226_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->get_x()) > (((Active*)get_instance(bossgunshippilot_2550_instances))->get_x()-20))) goto event_2226_43_end;
        ((Active*)get_instance(bossgunshippilot_2550_instances))->force_animation(5);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 9);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, 12);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 9000);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1000);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(10, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
            group_pause_1 = false;
    
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2226_43_end: ;
}
void Frames::event_func_11131()
{
    // event 2227_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2227_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->values.get(5)) == (1))) goto event_2227_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->values.add(3, 0.2);
        ((Active*)get_instance(playerassistfinisher_2577_instances))->force_animation(7);
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_y(((Active*)get_instance(playerassistfinisher_2577_instances))->get_y()+((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->values.get(3));
    }
    event_2227_43_end: ;
}
void Frames::event_func_11132()
{
    // event 2228_43
    bool or_result_2228_43 = false;
    bool or_temp_result_2228_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2228_43_0_end;
        playerassistfinisher_2577_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2577_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2577_instances.has_selection()) goto or_event_2228_43_0_end;
        or_result_2228_43 = true;
        or_temp_result_2228_43_0 = true;
    }
    or_event_2228_43_0_end: ;
    playerassistfinisher_2577_instances.clear_saved_selection();
    if (or_temp_result_2228_43_0) {
        playerassistfinisher_2577_instances.save_selection();
    }
    // event 2228_43
    bool or_temp_result_2228_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2228_43_1_end;
        playerassistfinisher_2577_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2577_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2577_instances.has_selection()) goto or_event_2228_43_1_end;
        or_result_2228_43 = true;
        or_temp_result_2228_43_1 = true;
    }
    or_event_2228_43_1_end: ;
    if (or_temp_result_2228_43_1) {
        playerassistfinisher_2577_instances.save_selection();
    }
    // event 2228_43
    bool or_temp_result_2228_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2228_43_2_end;
        playerassistfinisher_2577_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2577_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2577_instances.has_selection()) goto or_event_2228_43_2_end;
        or_result_2228_43 = true;
        or_temp_result_2228_43_2 = true;
        or_event_2228_43_2_end: ;
        if (or_temp_result_2228_43_2) {
            playerassistfinisher_2577_instances.save_selection();
        }
        if (!or_result_2228_43) goto or_final_or_event_2228_43_2_end;
        playerassistfinisher_2577_instances.empty_selection();
        if (or_temp_result_2228_43_0 || or_temp_result_2228_43_1 || or_temp_result_2228_43_2) {
            playerassistfinisher_2577_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        FrameObject * single_instance_2228_43_0; single_instance_2228_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistfinisher_2577_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2228_43_0 == NULL)
                    single_instance_2228_43_0 = new_obj;
            }
        }
        if (single_instance_2228_43_0 == NULL) {
            single_instance_2228_43_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_2228_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2228_43_0))->force_speed(100);
        ((Active*)single_instance_2228_43_0)->move_back(((Active*)get_single(playerassistfinisher_2577_instances)));
        ((Active*)((Active*)single_instance_2228_43_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerassistfinisher_2577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_2228_43_0))->set_direction(pick_random(3, 2, 3, 4));
        ((Active*)((Active*)single_instance_2228_43_0))->alterables->flags.enable(4);
    }
    or_final_or_event_2228_43_2_end: ;
}
void Frames::event_func_11133()
{
    // event 2229_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2229_43_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2229_43_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2577_instances));
            if (parent == NULL) goto pos_end_2229_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2229_43_0: ;
        }
    }
    event_2229_43_end: ;
}
void Frames::event_func_11134()
{
    // event 2230_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2230_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->values.get(5)) == (1))) goto event_2230_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->get_frame()) != (2))) goto event_2230_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->get_frame()) != (5))) goto event_2230_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2577_instances))->get_frame()) != (7))) goto event_2230_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->alterables->flags.disable(2);
    }
    event_2230_43_end: ;
}
void Frames::event_func_11135()
{
    // event 2231_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2231_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2231_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossgunshippilot_2550_instances))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(bossgunshippilot_2550_instances))->get_y()+30)*0.05, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-50));
    }
    event_2231_43_end: ;
}
void Frames::event_func_11136()
{
    // event 2232_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2232_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1060))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2232_43_end;
        FrameObject * single_instance_2232_43_0; single_instance_2232_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshippilot_2550_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2232_43_0 == NULL)
                    single_instance_2232_43_0 = new_obj;
            }
        }
        if (single_instance_2232_43_0 == NULL) {
            single_instance_2232_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2232_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2232_43_0))->force_speed(100);
        ((Active*)((Active*)single_instance_2232_43_0))->set_x(((Active*)get_instance(bossgunshippilot_2550_instances))->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2232_43_0))->set_y(((Active*)get_instance(bossgunshippilot_2550_instances))->get_y()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2232_43_0))->alterables->flags.enable(0);
    }
    event_2232_43_end: ;
}
void Frames::event_func_11137()
{
    // event 2233_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2233_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2233_43_end;
        if (not_always_2233_43 > loop_count) {
            not_always_2233_43 = loop_count + 2;
            goto event_2233_43_end;
        }
        not_always_2233_43 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
    }
    event_2233_43_end: ;
}
void Frames::event_func_11138()
{
    // event 2234_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2234_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2234_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2234_43_end;
        FrameObject * single_instance_2234_43_0; single_instance_2234_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshippilot_2550_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2234_43_0 == NULL)
                    single_instance_2234_43_0 = new_obj;
            }
        }
        if (single_instance_2234_43_0 == NULL) {
            single_instance_2234_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2234_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2234_43_0))->force_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_2234_43_0))->set_x(((Active*)get_instance(bossgunshippilot_2550_instances))->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2234_43_0))->set_y(((Active*)get_instance(bossgunshippilot_2550_instances))->get_y()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2234_43_0))->alterables->flags.enable(0);
    }
    event_2234_43_end: ;
}
void Frames::event_func_11139()
{
    // event 2235_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2235_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2235_43_end;
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2537_instances.has_selection()) goto event_2235_43_end;
        FrameObject * single_instance_2235_43_0; single_instance_2235_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2235_43_0 == NULL)
                    single_instance_2235_43_0 = new_obj;
            }
        }
        if (single_instance_2235_43_0 == NULL) {
            single_instance_2235_43_0 = add_object(create_enemyelite_2526(0, 0), 0);
            single_instance_2235_43_0->destroy();
        }
        FrameObject * single_instance_2235_43_1; single_instance_2235_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2235_43_1 == NULL)
                    single_instance_2235_43_1 = new_obj;
            }
        }
        if (single_instance_2235_43_1 == NULL) {
            single_instance_2235_43_1 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_2235_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(5, ((Active*)single_instance_2235_43_1)->get_x());
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(6, ((Active*)single_instance_2235_43_1)->get_y());
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2235_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(20, 9);
        ((Active*)((Active*)single_instance_2235_43_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)single_instance_2235_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2235_43_end: ;
}
void Frames::event_func_11140()
{
    // event 2236_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2236_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2236_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2236_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(2, 999);
    }
    event_2236_43_end: ;
}
void Frames::event_func_11141()
{
    // event 2237_43
    bool or_result_2237_43 = false;
    bool or_temp_result_2237_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2237_43_0_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1060))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto or_event_2237_43_0_end;
        or_result_2237_43 = true;
        or_temp_result_2237_43_0 = true;
    }
    or_event_2237_43_0_end: ;
    bossgunshiphitbox_2551_instances.clear_saved_selection();
    if (or_temp_result_2237_43_0) {
        bossgunshiphitbox_2551_instances.save_selection();
    }
    // event 2237_43
    bool or_temp_result_2237_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2237_43_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2237_43_1_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto or_event_2237_43_1_end;
        or_result_2237_43 = true;
        or_temp_result_2237_43_1 = true;
        or_event_2237_43_1_end: ;
        if (or_temp_result_2237_43_1) {
            bossgunshiphitbox_2551_instances.save_selection();
        }
        if (!or_result_2237_43) goto or_final_or_event_2237_43_1_end;
        bossgunshiphitbox_2551_instances.empty_selection();
        if (or_temp_result_2237_43_0 || or_temp_result_2237_43_1) {
            bossgunshiphitbox_2551_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_2237_43_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2237_43_0_end;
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
        dynamic_2237_43_0_end: ;
        // {}
        // {(2551, 2): 'bossgunshiphitbox_2551_instances'}
    }
    or_final_or_event_2237_43_1_end: ;
}
void Frames::event_func_11142()
{
    // event 2238_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2238_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2238_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(4, ((Active*)get_single(bossgunshiphitbox_2551_instances, default_active_instance))->alterables->values.get(6));
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 0.1);
        }
    }
    event_2238_43_end: ;
}
void Frames::event_func_11143()
{
    // event 2239_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2239_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2239_43_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2239_43_end: ;
}
void Frames::event_func_11144()
{
    // event 2240_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2240_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1300))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2240_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2240_43_end: ;
}
void Frames::event_func_11145()
{
    // event 2241_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2241_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1216))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2241_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2241_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2241_43_end: ;
}
void Frames::event_func_11146()
{
    // event 2242_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2242_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1219))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2242_43_end;
        if (once_condition_2242_43) goto event_2242_43_end;
        once_condition_2242_43 = true;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 1460);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1192);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2551, 2): 'bossgunshiphitbox_2551_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 13300);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 540);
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
        // {(2551, 2): 'bossgunshiphitbox_2551_instances'}
        ((Active*)get_instance(playerassistmilla_2574_instances))->set_visible(false);
        ((Active*)get_instance(playerassistcarol_2575_instances))->set_visible(false);
        ((Active*)get_instance(playerassistfinisher_2577_instances))->set_visible(false);
        ((Active*)get_instance(playerassistlilachair_2553_instances))->set_visible(false);
        ((Active*)get_instance(playerassistmillatail_2570_instances))->set_visible(false);
        ((Active*)get_instance(playerassistcaroltail_2569_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_player_assistance_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_y(-99);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2242_43_end: ;
}
void Frames::event_func_11147()
{
    // event 2243_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2243_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1220))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2243_43_end;
        if (once_condition_2243_43) goto event_2243_43_end;
        once_condition_2243_43 = true;
        playerskinsashhair_434_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsashhair_434(13340, 610), 3);
            playerskinsashhair_434_instances.add_back();
        }
        playerskinsash_435_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsash_435(13340, 610), 3);
            playerskinsash_435_instances.add_back();
        }
        playerskinmillatail_398_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmillatail_398(13290, 610), 3);
            playerskinmillatail_398_instances.add_back();
        }
        playerskinmilla_463_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmilla_463(13290, 610), 3);
            playerskinmilla_463_instances.add_back();
        }
        playerskincaroltail_461_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincaroltail_461(13240, 610), 3);
            playerskincaroltail_461_instances.add_back();
        }
        playerskincarol_462_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincarol_462(13240, 610), 3);
            playerskincarol_462_instances.add_back();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2243_43_end: ;
}
void Frames::event_func_11148()
{
    // event 2244_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2244_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1300))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2244_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_2244_43_end: ;
}
void Frames::event_func_11149()
{
    // event 2245_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2245_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1364))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2245_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2245_43_end: ;
}
void Frames::event_func_11150()
{
    // event 2246_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2246_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1380))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2246_43_end;
        if (once_condition_2246_43) goto event_2246_43_end;
        once_condition_2246_43 = true;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2246_43_end: ;
}
void Frames::event_func_11151()
{
    // event 2247_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2247_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2247_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2247_43_end: ;
}
void Frames::event_func_11152()
{
    // event 2248_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2248_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2248_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*32*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_2248_43_0; single_instance_2248_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1529(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2248_43_0 == NULL)
                    single_instance_2248_43_0 = new_obj;
            }
        }
        if (single_instance_2248_43_0 == NULL) {
            single_instance_2248_43_0 = add_object(create_effectwarning_1529(0, 0), 0);
            single_instance_2248_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2248_43_0))->set_y(((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->alterables->values.get(9)+50);
        ((Active*)((Active*)single_instance_2248_43_0))->set_visible(true);
    }
    event_2248_43_end: ;
}
void Frames::event_func_11153()
{
    // event 2249_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2249_43_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2249_43_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2249_43_end: ;
}
void Frames::event_func_11154()
{
    // event 2250_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2250_43_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2250_43_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2250_43_end: ;
}
void Frames::event_func_11155()
{
    // event 2251_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2251_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2251_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2251_43_end: ;
}
void Frames::event_func_11156()
{
    // event 2252_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2252_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->alterables->values.get(9)-200))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2252_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2252_43_0; single_instance_2252_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2252_43_0 == NULL)
                    single_instance_2252_43_0 = new_obj;
            }
        }
        if (single_instance_2252_43_0 == NULL) {
            single_instance_2252_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2252_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2252_43_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2252_43_end: ;
}
void Frames::event_func_11157()
{
    // event 2253_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2253_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2253_43_end;
        qualifier_8.clear_selection();
        if (!check_overlap(bossrapidbullet_1849_instances, qualifier_8)) goto event_2253_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2253_43_0; single_instance_2253_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2253_43_0 == NULL)
                    single_instance_2253_43_0 = new_obj;
            }
        }
        if (single_instance_2253_43_0 == NULL) {
            single_instance_2253_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2253_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2253_43_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2253_43_end: ;
}
void Frames::event_func_11158()
{
    // event 2256_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2256_43_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2256_43_end: ;
}
void Frames::event_func_11159()
{
    // event 2257_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2257_43_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2257_43_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2257_43_end: ;
}
void Frames::event_func_11160()
{
    // event 2258_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2258_43_end;
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_2258_43_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2258_43_0; single_instance_2258_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1641_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2258_43_0 == NULL)
                    single_instance_2258_43_0 = new_obj;
            }
        }
        if (single_instance_2258_43_0 == NULL) {
            single_instance_2258_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2258_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2258_43_0))->set_scale(0.5);
    }
    event_2258_43_end: ;
}
void Frames::event_func_11161()
{
    // event 2259_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2259_43_end;
        shieldserpentine_1883_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(shieldserpentine_1883_instances, playercharactersensor_400_instances)) goto event_2259_43_end;
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2259_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2259_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2259_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2259_43_end: ;
}
void Frames::event_func_11162()
{
    // event 2260_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2260_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2260_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2260_43_end: ;
}
void Frames::event_func_11163()
{
    // event 2261_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2261_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2261_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, -12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2261_43_end: ;
}
void Frames::event_func_11164()
{
    // event 2262_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2262_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2262_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_2262_43_end: ;
}
void Frames::event_func_11165()
{
    // event 2263_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2263_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()-4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2263_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_2263_43_end: ;
}
void Frames::event_func_11166()
{
    // event 2264_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2264_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2264_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2264_43_end: ;
}
void Frames::event_func_11167()
{
    // event 2267_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2267_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2267_43_end;
        FrameObject * single_instance_2267_43_0; single_instance_2267_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmissile_1850_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2267_43_0 == NULL)
                    single_instance_2267_43_0 = new_obj;
            }
        }
        if (single_instance_2267_43_0 == NULL) {
            single_instance_2267_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2267_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2267_43_0))->set_x(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2267_43_0))->set_y(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2267_43_0))->force_speed(30+cos_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_2267_43_end: ;
}
void Frames::event_func_11168()
{
    // event 2270_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2270_43_end;
        bossmissile_1850_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1850_instances, playercharactersensor_400_instances)) goto event_2270_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2270_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2270_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2270_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2270_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2270_43_end: ;
}
void Frames::event_func_11169()
{
    // event 2271_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2271_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2271_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2271_43_end: ;
}
void Frames::event_func_11170()
{
    // event 2272_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2272_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2272_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2272_43_end: ;
}
void Frames::event_func_11171()
{
    // event 2273_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2273_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2273_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2273_43_end: ;
}
void Frames::event_func_11172()
{
    // event 2274_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2274_43_end;
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2274_43_end: ;
}
void Frames::event_func_11173()
{
    // event 2275_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2275_43_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_2275_43_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2275_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2275_43_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2275_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2275_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2275_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2275_43_end: ;
}
void Frames::event_func_11174()
{
    // event 2277_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2277_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2277_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2277_43_end: ;
}
void Frames::event_func_11175()
{
    // event 2278_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2278_43_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2278_43_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2278_43_0; single_instance_2278_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2278_43_0 == NULL)
                    single_instance_2278_43_0 = new_obj;
            }
        }
        if (single_instance_2278_43_0 == NULL) {
            single_instance_2278_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2278_43_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)((Active*)single_instance_2278_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2278_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2278_43_end: ;
}
void Frames::event_func_11176()
{
    // event 2280_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2280_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2280_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2)*-1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_2280_43_end: ;
}
void Frames::event_func_11177()
{
    // event 2281_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2281_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2281_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-10, -170+((Active*)*it)->alterables->values.get(6)*15));
        }
    }
    event_2281_43_end: ;
}
void Frames::event_func_11178()
{
    // event 2282_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2282_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2282_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+10, 350-((Active*)*it)->alterables->values.get(6)*15));
        }
    }
    event_2282_43_end: ;
}
void Frames::event_func_11179()
{
    // event 2286_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2286_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2286_43_end;
        {
            SavedSelection extra_bossmissile_1850_instances(bossmissile_1850_instances);
            for (SavedIterator it(extra_bossmissile_1850_instances); !it.end(); ++it) {
                foreach_instance_m = ((Active*)*it);
                foreach_m_43();
            }
        }
    }
    event_2286_43_end: ;
}
void Frames::event_func_11180()
{
    // event 2288_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2288_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2288_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2288_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2288_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2288_43_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1850_instances, playercharactersensor_400_instances)) goto event_2288_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2288_43_end: ;
}
void Frames::event_func_11181()
{
    // event 2289_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2289_43_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2289_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2289_43_end: ;
}
void Frames::event_func_11182()
{
    // event 2290_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2290_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2290_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2290_43_end: ;
}
void Frames::event_func_11183()
{
    // event 2291_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2291_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2291_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_2291_43_end: ;
}
void Frames::event_func_11184()
{
    // event 2292_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2292_43_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(false);
    }
    event_2292_43_end: ;
}
void Frames::event_func_11185()
{
    // event 2293_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2293_43_end;
        if (!((bossgunshipflare_2525_instances.size()) > (0))) goto event_2293_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2293_43_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(true);
    }
    event_2293_43_end: ;
}
void Frames::event_func_11186()
{
    // event 2294_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2294_43_end;
        if (!((bossgunshipflare_2525_instances.size()) > (0))) goto event_2294_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2294_43_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(true);
    }
    event_2294_43_end: ;
}
void Frames::event_func_11187()
{
    // event 2295_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2295_43_end;
        if (!((bossgunshipflare_2525_instances.size()) > (0))) goto event_2295_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2295_43_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2525_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(true);
    }
    event_2295_43_end: ;
}
void Frames::event_func_11188()
{
    // event 2296_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2296_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2296_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2296_43_end: ;
}
void Frames::event_func_11189()
{
    // event 2297_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2297_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2297_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2297_43_end: ;
}
void Frames::event_func_11190()
{
    // event 2298_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2298_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2298_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2298_43_end: ;
}
void Frames::event_func_11191()
{
    // event 2299_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2299_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2299_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2299_43_end: ;
}
void Frames::event_func_11192()
{
    // event 2300_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2300_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2300_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-15);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2300_43_end: ;
}
void Frames::event_func_11193()
{
    // event 2301_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2301_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-400))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2301_43_end;
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2301_43_end: ;
}
void Frames::event_func_11194()
{
    // event 2302_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2302_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2302_43_end;
        FrameObject * single_instance_2302_43_0; single_instance_2302_43_0 = pick_random(bossgunshipflare_2525_instances);
        if (single_instance_2302_43_0 == NULL) goto event_2302_43_end;
        FrameObject * single_instance_2302_43_1; single_instance_2302_43_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2302_43_0)->x + 0, ((Active*)single_instance_2302_43_0)->y + 0), ((Active*)single_instance_2302_43_0)->layer);
            if (single_instance_2302_43_1 == NULL)
                single_instance_2302_43_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_2302_43_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2302_43_1))->set_x(((Active*)single_instance_2302_43_1)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2302_43_1))->set_y(((Active*)single_instance_2302_43_1)->get_y()-10+randrange_event(21));
    }
    event_2302_43_end: ;
}
void Frames::event_func_11195()
{
    // event 2303_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2303_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossgunshipflare_2525_instances, playercharactersensor_400_instances)) goto event_2303_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2303_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2303_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2303_43_end: ;
}
void Frames::event_func_11196()
{
    // event 2324_43
    {
        if (!(group_main_engine_1)) goto event_2324_43_end;
        if (!((effectstickyice_2447_instances.size()) > (0))) goto event_2324_43_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2324_43_end;
        effectstickyice_2447_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2447_instances, player_406_instances)) goto event_2324_43_end;
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2447_instances.has_selection()) goto event_2324_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 5);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
    }
    event_2324_43_end: ;
}
void Frames::event_func_11197()
{
    // event 2339_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2339_43_end;
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = false;
    
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = false;
    
    }
    event_2339_43_end: ;
}
void Frames::event_func_11198()
{
    // event 2340_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2340_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2340_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = true;
        }
    }
    event_2340_43_end: ;
}
void Frames::event_func_11199()
{
    // event 2341_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2341_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) goto event_2341_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, -1);
    }
    event_2341_43_end: ;
}
void Frames::event_func_11200()
{
    // event 2342_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2342_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_2342_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, 1);
    }
    event_2342_43_end: ;
}
void Frames::event_func_11201()
{
    // event 2343_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2343_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_2343_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_2343_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, 0);
    }
    event_2343_43_end: ;
}
void Frames::event_func_11202()
{
    // event 2344_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2344_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (-1))) goto event_2344_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) <= (0))) goto event_2344_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) > (-2))) goto event_2344_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, -2);
    }
    event_2344_43_end: ;
}
void Frames::event_func_11203()
{
    // event 2345_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2345_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (-1))) goto event_2345_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) > (0))) goto event_2345_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)-0.2, -5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, -1);
    }
    event_2345_43_end: ;
}
void Frames::event_func_11204()
{
    // event 2346_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2346_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (-1))) goto event_2346_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, -1);
    }
    event_2346_43_end: ;
}
void Frames::event_func_11205()
{
    // event 2347_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2347_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (1))) goto event_2347_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) >= (0))) goto event_2347_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) < (2))) goto event_2347_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, 2);
    }
    event_2347_43_end: ;
}
void Frames::event_func_11206()
{
    // event 2348_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2348_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (1))) goto event_2348_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) < (0))) goto event_2348_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)+0.2, 5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
    }
    event_2348_43_end: ;
}
void Frames::event_func_11207()
{
    // event 2349_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2349_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (1))) goto event_2349_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
    }
    event_2349_43_end: ;
}
void Frames::event_func_11208()
{
    // event 2350_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2350_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (0))) goto event_2350_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) < (0))) goto event_2350_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_2350_43_end: ;
}
void Frames::event_func_11209()
{
    // event 2351_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2351_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (0))) goto event_2351_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) > (0))) goto event_2351_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_2351_43_end: ;
}
void Frames::event_func_11210()
{
    // event 2352_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2352_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) == (0))) goto event_2352_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.add(11, randrange_event(90));
    }
    event_2352_43_end: ;
}
void Frames::event_func_11211()
{
    // event 2353_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2353_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (0))) goto event_2353_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.add(11, 1);
    }
    event_2353_43_end: ;
}
void Frames::event_func_11212()
{
    // event 2354_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2354_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (120))) goto event_2354_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2354_43_end: ;
}
void Frames::event_func_11213()
{
    // event 2355_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2355_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2355_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (20))) goto event_2355_43_end;
        if (!((bossrapidbullet_1849_instances.size()) == (0))) goto event_2355_43_end;
        if (!((bossgunshipflare_2525_instances.size()) > (0))) goto event_2355_43_end;
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2525_instances.has_selection()) goto event_2355_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(11, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2355_43_end: ;
}
void Frames::event_func_11214()
{
    // event 2356_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2356_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2356_43_end;
        playerassistmillamask_2573_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2573_instances, qualifier_20)) goto event_2356_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 1);
    }
    event_2356_43_end: ;
}
void Frames::event_func_11215()
{
    // event 2357_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2357_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2357_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (0))) goto event_2357_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) == (0))) goto event_2357_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 1);
    }
    event_2357_43_end: ;
}
void Frames::event_func_11216()
{
    // event 2358_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2358_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2358_43_end;
        playerassistmillaradar_2576_instances.clear_selection();
        enemytrooperlaser_2524_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2576_instances, enemytrooperlaser_2524_instances)) goto event_2358_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 1);
    }
    event_2358_43_end: ;
}
void Frames::event_func_11217()
{
    // event 2359_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2359_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2359_43_end;
        playerassistmillaradar_2576_instances.clear_selection();
        bossrapidbullet_1849_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2576_instances, bossrapidbullet_1849_instances)) goto event_2359_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 1);
    }
    event_2359_43_end: ;
}
void Frames::event_func_11218()
{
    // event 2360_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2360_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (0))) goto event_2360_43_end;
        playerassistmillaradar_2576_instances.clear_selection();
        bossmissile_1850_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2576_instances, bossmissile_1850_instances)) goto event_2360_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 1);
    }
    event_2360_43_end: ;
}
void Frames::event_func_11219()
{
    // event 2361_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2361_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(4)))) goto event_2361_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (0))) goto event_2361_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) == (0))) goto event_2361_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(0);
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_frame();
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_speed();
    }
    event_2361_43_end: ;
}
void Frames::event_func_11220()
{
    // event 2362_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2362_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(4)))) goto event_2362_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2))) > (0))) goto event_2362_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2))) < (5))) goto event_2362_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(1);
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_speed(14+get_abs(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_frame();
    }
    event_2362_43_end: ;
}
void Frames::event_func_11221()
{
    // event 2363_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2363_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(4)))) goto event_2363_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2))) >= (5))) goto event_2363_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(2);
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_speed(27+get_abs(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2))*2);
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_frame();
    }
    event_2363_43_end: ;
}
void Frames::event_func_11222()
{
    // event 2364_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2364_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (1))) goto event_2364_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = true;
        }
    }
    event_2364_43_end: ;
}
void Frames::event_func_11223()
{
    // event 2365_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2365_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2365_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2365_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, -1);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 0);
    }
    event_2365_43_end: ;
}
