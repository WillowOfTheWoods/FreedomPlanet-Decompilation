#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8738()
{
    // event 1521_35
    {
        if (!(group_main_engine_1)) goto event_1521_35_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (5))) goto event_1521_35_end;
        if (not_always_1521_35 > loop_count) {
            not_always_1521_35 = loop_count + 2;
            goto event_1521_35_end;
        }
        not_always_1521_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
    }
    event_1521_35_end: ;
}
void Frames::event_func_8739()
{
    // event 1522_35
    {
        if (!(group_main_engine_1)) goto event_1522_35_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (6))) goto event_1522_35_end;
        if (not_always_1522_35 > loop_count) {
            not_always_1522_35 = loop_count + 2;
            goto event_1522_35_end;
        }
        not_always_1522_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 270);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
    }
    event_1522_35_end: ;
}
void Frames::event_func_8740()
{
    // event 1538_35
    {
        if (!(group_main_engine_1)) goto event_1538_35_end;
        switchplatformmask_2080_instances.clear_selection();
        for (ObjectIterator it(switchplatformmask_2080_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(switchplatform_2113_instances, it.current_index));
            if (parent == NULL) goto pos_end_1538_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_35_0: ;
        }
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1538_35_end: ;
}
void Frames::event_func_8741()
{
    // event 1539_35
    {
        if (!(group_main_engine_1)) goto event_1539_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1539_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1539_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1539_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1539_35_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1539_35_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1539_35_end: ;
}
void Frames::event_func_8742()
{
    // event 1540_35
    {
        if (!(group_main_engine_1)) goto event_1540_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1540_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1540_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1540_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1540_35_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1540_35_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1540_35_end: ;
}
void Frames::event_func_8743()
{
    // event 1541_35
    {
        if (!(group_main_engine_1)) goto event_1541_35_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto event_1541_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1541_35_end;
        media.stop_sample(SOUND_DRAG2_62);
    }
    event_1541_35_end: ;
}
void Frames::event_func_8744()
{
    // event 1542_35
    {
        if (!(group_main_engine_1)) goto event_1542_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1542_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1542_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1542_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1542_35_end;
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 24));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 1);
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
        // {(2113, 2): 'switchplatform_2113_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1542_35_end: ;
}
void Frames::event_func_8745()
{
    // event 1543_35
    {
        if (!(group_main_engine_1)) goto event_1543_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1543_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1543_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1543_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1543_35_end;
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 24));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 1);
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
        // {(2113, 2): 'switchplatform_2113_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1543_35_end: ;
}
void Frames::event_func_8746()
{
    // event 1544_35
    {
        if (!(group_main_engine_1)) goto event_1544_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1544_35_end;
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1544_35_end: ;
}
void Frames::event_func_8747()
{
    // event 1583_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1583_35_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1583_35_end;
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
        if (!group_main_engine_level_specific_methods_frame_transition_boss_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1583_35_end: ;
}
void Frames::event_func_8748()
{
    // event 1584_35
    {
        if (!(group_main_engine_1)) goto event_1584_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1584_35_end;
        if (not_always_1584_35 > loop_count) {
            not_always_1584_35 = loop_count + 2;
            goto event_1584_35_end;
        }
        not_always_1584_35 = loop_count + 2;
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
    }
    event_1584_35_end: ;
}
void Frames::event_func_8749()
{
    // event 1585_35
    {
        if (!(group_main_engine_1)) goto event_1585_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1585_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1585_35_end: ;
}
void Frames::event_func_8750()
{
    // event 1586_35
    {
        if (!(group_main_engine_1)) goto event_1586_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1586_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1586_35_end;
        global_values->set(4, -1);
        next_frame = 36 + 0;    
    
    }
    event_1586_35_end: ;
}
void Frames::event_func_8751()
{
    // event 1587_35
    {
        if (!(group_main_engine_1)) goto event_1587_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1587_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1587_35_end;
        global_values->set(4, -1);
        next_frame = 37 + 0;    
    
    }
    event_1587_35_end: ;
}
void Frames::event_func_8752()
{
    // event 1588_35
    {
        if (!(group_main_engine_1)) goto event_1588_35_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (1))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1588_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1588_35_end;
        global_values->set(4, -1);
        next_frame = 38 + 0;    
    
    }
    event_1588_35_end: ;
}
void Frames::event_func_8753()
{
    // event 1589_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1589_35_end;
        if (not_always_1589_35 > loop_count) {
            not_always_1589_35 = loop_count + 2;
            goto event_1589_35_end;
        }
        not_always_1589_35 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1589_35_end: ;
}
void Frames::event_func_8754()
{
    // event 1590_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1590_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1590_35_end: ;
}
void Frames::event_func_8755()
{
    // event 1591_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1591_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1591_35_end;
        next_frame = 8 + 0;    
    
    }
    event_1591_35_end: ;
}
void Frames::event_func_8756()
{
    // event 1598_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1598_35_end;
        if (not_always_1598_35 > loop_count) {
            not_always_1598_35 = loop_count + 2;
            goto event_1598_35_end;
        }
        not_always_1598_35 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-400);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1598_35_end: ;
}
void Frames::event_func_8757()
{
    // event 1599_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1599_35_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1599_35_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
    }
    event_1599_35_end: ;
}
void Frames::event_func_8758()
{
    // event 1602_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1602_35_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1602_35_end;
        FrameObject * single_instance_1602_35_0; single_instance_1602_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_35_0 == NULL)
                    single_instance_1602_35_0 = new_obj;
            }
        }
        if (single_instance_1602_35_0 == NULL) {
            single_instance_1602_35_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1602_35_0->destroy();
        }
    }
    event_1602_35_end: ;
}
void Frames::event_func_8759()
{
    // event 1603_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1603_35_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1603_35_end;
        FrameObject * single_instance_1603_35_0; single_instance_1603_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_35_0 == NULL)
                    single_instance_1603_35_0 = new_obj;
            }
        }
        if (single_instance_1603_35_0 == NULL) {
            single_instance_1603_35_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1603_35_0->destroy();
        }
    }
    event_1603_35_end: ;
}
void Frames::event_func_8760()
{
    // event 1604_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1604_35_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1604_35_end;
        FrameObject * single_instance_1604_35_0; single_instance_1604_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1604_35_0 == NULL)
                    single_instance_1604_35_0 = new_obj;
            }
        }
        if (single_instance_1604_35_0 == NULL) {
            single_instance_1604_35_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1604_35_0->destroy();
        }
    }
    event_1604_35_end: ;
}
void Frames::event_func_8761()
{
    // event 1605_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1605_35_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1605_35_end;
        FrameObject * single_instance_1605_35_0; single_instance_1605_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1605_35_0 == NULL)
                    single_instance_1605_35_0 = new_obj;
            }
        }
        if (single_instance_1605_35_0 == NULL) {
            single_instance_1605_35_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1605_35_0->destroy();
        }
    }
    event_1605_35_end: ;
}
void Frames::event_func_8762()
{
    // event 1606_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1606_35_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1606_35_end;
        FrameObject * single_instance_1606_35_0; single_instance_1606_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1606_35_0 == NULL)
                    single_instance_1606_35_0 = new_obj;
            }
        }
        if (single_instance_1606_35_0 == NULL) {
            single_instance_1606_35_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1606_35_0->destroy();
        }
    }
    event_1606_35_end: ;
}
void Frames::event_func_8763()
{
    // event 1607_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1607_35_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1607_35_end;
        FrameObject * single_instance_1607_35_0; single_instance_1607_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1607_35_0 == NULL)
                    single_instance_1607_35_0 = new_obj;
            }
        }
        if (single_instance_1607_35_0 == NULL) {
            single_instance_1607_35_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1607_35_0->destroy();
        }
    }
    event_1607_35_end: ;
}
void Frames::event_func_8764()
{
    // event 1608_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1608_35_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1608_35_end;
        FrameObject * single_instance_1608_35_0; single_instance_1608_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1608_35_0 == NULL)
                    single_instance_1608_35_0 = new_obj;
            }
        }
        if (single_instance_1608_35_0 == NULL) {
            single_instance_1608_35_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1608_35_0->destroy();
        }
    }
    event_1608_35_end: ;
}
void Frames::event_func_8765()
{
    // event 1609_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1609_35_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1609_35_end;
        FrameObject * single_instance_1609_35_0; single_instance_1609_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1609_35_0 == NULL)
                    single_instance_1609_35_0 = new_obj;
            }
        }
        if (single_instance_1609_35_0 == NULL) {
            single_instance_1609_35_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1609_35_0->destroy();
        }
    }
    event_1609_35_end: ;
}
void Frames::event_func_8766()
{
    // event 1610_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1610_35_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1610_35_end;
        FrameObject * single_instance_1610_35_0; single_instance_1610_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1610_35_0 == NULL)
                    single_instance_1610_35_0 = new_obj;
            }
        }
        if (single_instance_1610_35_0 == NULL) {
            single_instance_1610_35_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1610_35_0->destroy();
        }
    }
    event_1610_35_end: ;
}
void Frames::event_func_8767()
{
    // event 1611_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1611_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1611_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1611_35_end: ;
}
void Frames::event_func_8768()
{
    // event 1612_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1612_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1612_35_end;
        if (not_always_1612_35 > loop_count) {
            not_always_1612_35 = loop_count + 2;
            goto event_1612_35_end;
        }
        not_always_1612_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1612_35_end: ;
}
void Frames::event_func_8769()
{
    // event 1613_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1613_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1613_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_35();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1613_35_end: ;
}
void Frames::event_func_8770()
{
    // event 1614_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1614_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1614_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1614_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1614_35_end: ;
}
void Frames::event_func_8771()
{
    // event 1615_35
    bool or_result_1615_35 = false;
    bool or_temp_result_1615_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1615_35_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1615_35_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1615_35_0_end;
        if (not_always_1615_35 > loop_count) {
            not_always_1615_35 = loop_count + 2;
            goto or_event_1615_35_0_end;
        }
        not_always_1615_35 = loop_count + 2;
        or_result_1615_35 = true;
        or_temp_result_1615_35_0 = true;
    }
    or_event_1615_35_0_end: ;
    // event 1615_35
    bool or_temp_result_1615_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1615_35_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1615_35_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1615_35_1_end;
        if (not_always_1615_35 > loop_count) {
            not_always_1615_35 = loop_count + 2;
            goto or_event_1615_35_1_end;
        }
        not_always_1615_35 = loop_count + 2;
        or_result_1615_35 = true;
        or_temp_result_1615_35_1 = true;
        or_event_1615_35_1_end: ;
        if (!or_result_1615_35) goto or_final_or_event_1615_35_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1615_35_1_end: ;
}
void Frames::event_func_8772()
{
    // event 1616_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1616_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1616_35_end;
        if (not_always_1616_35 > loop_count) {
            not_always_1616_35 = loop_count + 2;
            goto event_1616_35_end;
        }
        not_always_1616_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1616_35_end: ;
}
void Frames::event_func_8773()
{
    // event 1617_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1617_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1617_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1617_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1617_35_end: ;
}
void Frames::event_func_8774()
{
    // event 1618_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1618_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1618_35_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1618_35_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1618_35_end: ;
}
void Frames::event_func_8775()
{
    // event 1619_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1619_35_end;
        if (!((global_values->get(27)) == (0))) goto event_1619_35_end;
        if (not_always_1619_35 > loop_count) {
            not_always_1619_35 = loop_count + 2;
            goto event_1619_35_end;
        }
        not_always_1619_35 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1619_35_end: ;
}
void Frames::event_func_8776()
{
    // event 1623_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1623_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1623_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1623_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1623_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1623_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1623_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1623_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1623_35_end: ;
}
void Frames::event_func_8777()
{
    // event 1624_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1624_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1624_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1624_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1624_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1624_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1624_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1624_35_end: ;
}
void Frames::event_func_8778()
{
    // event 1625_35
    bool or_result_1625_35 = false;
    bool or_temp_result_1625_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1625_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1625_35_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1625_35_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1625_35_0_end;
        or_result_1625_35 = true;
        or_temp_result_1625_35_0 = true;
    }
    or_event_1625_35_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1625_35_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1625_35
    bool or_temp_result_1625_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1625_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1625_35_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1625_35_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1625_35_1_end;
        or_result_1625_35 = true;
        or_temp_result_1625_35_1 = true;
        or_event_1625_35_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1625_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1625_35) goto or_final_or_event_1625_35_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1625_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1625_35_0 || or_temp_result_1625_35_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1625_35_1_end: ;
}
void Frames::event_func_8779()
{
    // event 1626_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1626_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1626_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1626_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1626_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1626_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1626_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1626_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1626_35_end: ;
}
void Frames::event_func_8780()
{
    // event 1627_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1627_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1627_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1627_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1627_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1627_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1627_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1627_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1627_35_end: ;
}
void Frames::event_func_8781()
{
    // event 1628_35
    bool or_result_1628_35 = false;
    bool or_temp_result_1628_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1628_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1628_35_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1628_35_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1628_35_0_end;
        or_result_1628_35 = true;
        or_temp_result_1628_35_0 = true;
    }
    or_event_1628_35_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1628_35_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1628_35
    bool or_temp_result_1628_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1628_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1628_35_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1628_35_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1628_35_1_end;
        or_result_1628_35 = true;
        or_temp_result_1628_35_1 = true;
        or_event_1628_35_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1628_35_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1628_35) goto or_final_or_event_1628_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1628_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1628_35_0 || or_temp_result_1628_35_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1628_35_1_end: ;
}
void Frames::event_func_8782()
{
    // event 1629_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1629_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1629_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1629_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1629_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1629_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1629_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1629_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1629_35_end: ;
}
void Frames::event_func_8783()
{
    // event 1630_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1630_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1630_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1630_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1630_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1630_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1630_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1630_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1630_35_end: ;
}
void Frames::event_func_8784()
{
    // event 1631_35
    bool or_result_1631_35 = false;
    bool or_temp_result_1631_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1631_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1631_35_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1631_35_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1631_35_0_end;
        or_result_1631_35 = true;
        or_temp_result_1631_35_0 = true;
    }
    or_event_1631_35_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1631_35_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1631_35
    bool or_temp_result_1631_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1631_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1631_35_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1631_35_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1631_35_1_end;
        or_result_1631_35 = true;
        or_temp_result_1631_35_1 = true;
        or_event_1631_35_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1631_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1631_35) goto or_final_or_event_1631_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1631_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1631_35_0 || or_temp_result_1631_35_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1631_35_1_end: ;
}
void Frames::event_func_8785()
{
    // event 1632_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1632_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1632_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1632_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1632_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1632_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1632_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1632_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1632_35_end: ;
}
void Frames::event_func_8786()
{
    // event 1633_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1633_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1633_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1633_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1633_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1633_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1633_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1633_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1633_35_end: ;
}
void Frames::event_func_8787()
{
    // event 1634_35
    bool or_result_1634_35 = false;
    bool or_temp_result_1634_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1634_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1634_35_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1634_35_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1634_35_0_end;
        or_result_1634_35 = true;
        or_temp_result_1634_35_0 = true;
    }
    or_event_1634_35_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1634_35_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1634_35
    bool or_temp_result_1634_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1634_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1634_35_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1634_35_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1634_35_1_end;
        or_result_1634_35 = true;
        or_temp_result_1634_35_1 = true;
        or_event_1634_35_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1634_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1634_35) goto or_final_or_event_1634_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1634_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1634_35_0 || or_temp_result_1634_35_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1634_35_1_end: ;
}
void Frames::event_func_8788()
{
    // event 1635_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1635_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1635_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1635_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1635_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1635_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1635_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1635_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1635_35_end: ;
}
void Frames::event_func_8789()
{
    // event 1636_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1636_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1636_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1636_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1636_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1636_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1636_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1636_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1636_35_end: ;
}
void Frames::event_func_8790()
{
    // event 1637_35
    bool or_result_1637_35 = false;
    bool or_temp_result_1637_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1637_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1637_35_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1637_35_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1637_35_0_end;
        or_result_1637_35 = true;
        or_temp_result_1637_35_0 = true;
    }
    or_event_1637_35_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1637_35_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1637_35
    bool or_temp_result_1637_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1637_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1637_35_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1637_35_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1637_35_1_end;
        or_result_1637_35 = true;
        or_temp_result_1637_35_1 = true;
        or_event_1637_35_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1637_35_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1637_35) goto or_final_or_event_1637_35_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1637_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1637_35_0 || or_temp_result_1637_35_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1637_35_1_end: ;
}
void Frames::event_func_8791()
{
    // event 1638_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1638_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1638_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (9))) goto event_1638_35_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->test_animation(5))) goto event_1638_35_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6));
    }
    event_1638_35_end: ;
}
void Frames::event_func_8792()
{
    // event 1639_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1639_35_end;
        if (!((global_values->get(27)) == (1))) goto event_1639_35_end;
        if (not_always_1639_35 > loop_count) {
            not_always_1639_35 = loop_count + 2;
            goto event_1639_35_end;
        }
        not_always_1639_35 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1639_35_end: ;
}
void Frames::event_func_8793()
{
    // event 1640_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1640_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1640_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1640_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1640_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1640_35_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1640_35_end: ;
}
void Frames::event_func_8794()
{
    // event 1641_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1641_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1641_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1641_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1641_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1641_35_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1641_35_end: ;
}
void Frames::event_func_8795()
{
    // event 1642_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1642_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1642_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1642_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1642_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1642_35_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1642_35_end: ;
}
void Frames::event_func_8796()
{
    // event 1643_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1643_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1643_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1643_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1643_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1643_35_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1643_35_end: ;
}
void Frames::event_func_8797()
{
    // event 1644_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1644_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1644_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1644_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1644_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1644_35_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1644_35_end: ;
}
void Frames::event_func_8798()
{
    // event 1645_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1645_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1645_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1645_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1645_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1645_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1645_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1645_35_end: ;
}
void Frames::event_func_8799()
{
    // event 1646_35
    bool or_result_1646_35 = false;
    bool or_temp_result_1646_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1646_35_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1646_35_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1646_35_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1646_35_0_end;
        or_result_1646_35 = true;
        or_temp_result_1646_35_0 = true;
    }
    or_event_1646_35_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1646_35_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1646_35
    bool or_temp_result_1646_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1646_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1646_35_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1646_35_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1646_35_1_end;
        or_result_1646_35 = true;
        or_temp_result_1646_35_1 = true;
        or_event_1646_35_1_end: ;
        if (or_temp_result_1646_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1646_35) goto or_final_or_event_1646_35_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1646_35_0 || or_temp_result_1646_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1646_35_0 || or_temp_result_1646_35_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1646_35_1_end: ;
}
void Frames::event_func_8800()
{
    // event 1647_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1647_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1647_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1647_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1647_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1647_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1647_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1647_35_end: ;
}
void Frames::event_func_8801()
{
    // event 1648_35
    bool or_result_1648_35 = false;
    bool or_temp_result_1648_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1648_35_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1648_35_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1648_35_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1648_35_0_end;
        or_result_1648_35 = true;
        or_temp_result_1648_35_0 = true;
    }
    or_event_1648_35_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1648_35_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1648_35
    bool or_temp_result_1648_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1648_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1648_35_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1648_35_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1648_35_1_end;
        or_result_1648_35 = true;
        or_temp_result_1648_35_1 = true;
        or_event_1648_35_1_end: ;
        if (or_temp_result_1648_35_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1648_35) goto or_final_or_event_1648_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1648_35_0 || or_temp_result_1648_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1648_35_0 || or_temp_result_1648_35_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1648_35_1_end: ;
}
void Frames::event_func_8802()
{
    // event 1649_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1649_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1649_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1649_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1649_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1649_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1649_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1649_35_end: ;
}
void Frames::event_func_8803()
{
    // event 1650_35
    bool or_result_1650_35 = false;
    bool or_temp_result_1650_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1650_35_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1650_35_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1650_35_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1650_35_0_end;
        or_result_1650_35 = true;
        or_temp_result_1650_35_0 = true;
    }
    or_event_1650_35_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1650_35_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1650_35
    bool or_temp_result_1650_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1650_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1650_35_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1650_35_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1650_35_1_end;
        or_result_1650_35 = true;
        or_temp_result_1650_35_1 = true;
        or_event_1650_35_1_end: ;
        if (or_temp_result_1650_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1650_35) goto or_final_or_event_1650_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1650_35_0 || or_temp_result_1650_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1650_35_0 || or_temp_result_1650_35_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1650_35_1_end: ;
}
void Frames::event_func_8804()
{
    // event 1651_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1651_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1651_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1651_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1651_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1651_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1651_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1651_35_end: ;
}
void Frames::event_func_8805()
{
    // event 1652_35
    bool or_result_1652_35 = false;
    bool or_temp_result_1652_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1652_35_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1652_35_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1652_35_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1652_35_0_end;
        or_result_1652_35 = true;
        or_temp_result_1652_35_0 = true;
    }
    or_event_1652_35_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1652_35_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1652_35
    bool or_temp_result_1652_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1652_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1652_35_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1652_35_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1652_35_1_end;
        or_result_1652_35 = true;
        or_temp_result_1652_35_1 = true;
        or_event_1652_35_1_end: ;
        if (or_temp_result_1652_35_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1652_35) goto or_final_or_event_1652_35_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1652_35_0 || or_temp_result_1652_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1652_35_0 || or_temp_result_1652_35_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1652_35_1_end: ;
}
void Frames::event_func_8806()
{
    // event 1653_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1653_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1653_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1653_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1653_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1653_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1653_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1653_35_end: ;
}
void Frames::event_func_8807()
{
    // event 1654_35
    bool or_result_1654_35 = false;
    bool or_temp_result_1654_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1654_35_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1654_35_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1654_35_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1654_35_0_end;
        or_result_1654_35 = true;
        or_temp_result_1654_35_0 = true;
    }
    or_event_1654_35_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1654_35_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1654_35
    bool or_temp_result_1654_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1654_35_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1654_35_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1654_35_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1654_35_1_end;
        or_result_1654_35 = true;
        or_temp_result_1654_35_1 = true;
        or_event_1654_35_1_end: ;
        if (or_temp_result_1654_35_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1654_35) goto or_final_or_event_1654_35_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1654_35_0 || or_temp_result_1654_35_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1654_35_0 || or_temp_result_1654_35_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1654_35_1_end: ;
}
void Frames::event_func_8808()
{
    // event 1656_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1656_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1656_35_end: ;
}
void Frames::event_func_8809()
{
    // event 1657_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1657_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1657_35_end: ;
}
void Frames::event_func_8810()
{
    // event 1658_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1658_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1658_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1888);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1944);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2860);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1140);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(69);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1658_35_end: ;
}
void Frames::event_func_8811()
{
    // event 1659_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1659_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1659_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1659_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1659_35_end: ;
}
void Frames::event_func_8812()
{
    // event 1660_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1660_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_1660_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_1660_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*99+1950)*0.01);
    }
    event_1660_35_end: ;
}
void Frames::event_func_8813()
{
    // event 1661_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1661_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (2))) goto event_1661_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1661_35_end;
        if (!((global_values->get(1)) != (4))) goto event_1661_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 11);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 2);
    }
    event_1661_35_end: ;
}
void Frames::event_func_8814()
{
    // event 1662_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1662_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) < (2))) goto event_1662_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_1662_35_end;
        if (!((global_values->get(1)) == (4))) goto event_1662_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 9);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1662_35_end: ;
}
void Frames::event_func_8815()
{
    // event 1663_35
    bool or_result_1663_35 = false;
    bool or_temp_result_1663_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1663_35_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1663_35_0_end;
        or_result_1663_35 = true;
        or_temp_result_1663_35_0 = true;
    }
    or_event_1663_35_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1663_35_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1663_35
    bool or_temp_result_1663_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1663_35_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1663_35_1_end;
        or_result_1663_35 = true;
        or_temp_result_1663_35_1 = true;
    }
    or_event_1663_35_1_end: ;
    if (or_temp_result_1663_35_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1663_35
    bool or_temp_result_1663_35_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1663_35_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1663_35_2_end;
        or_result_1663_35 = true;
        or_temp_result_1663_35_2 = true;
        or_event_1663_35_2_end: ;
        if (or_temp_result_1663_35_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1663_35) goto or_final_or_event_1663_35_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1663_35_0 || or_temp_result_1663_35_1 || or_temp_result_1663_35_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1663_35_2_end: ;
}
void Frames::event_func_8816()
{
    // event 1664_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1664_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1664_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (11))) goto event_1664_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (14))) goto event_1664_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1664_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1664_35_end: ;
}
void Frames::event_func_8817()
{
    // event 1665_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1665_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1665_35_end;
        if (once_condition_1665_35) goto event_1665_35_end;
        once_condition_1665_35 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(48);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-14);
        }
    }
    event_1665_35_end: ;
}
void Frames::event_func_8818()
{
    // event 1666_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1666_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1666_35_end;
        if (not_always_1666_35 > loop_count) {
            not_always_1666_35 = loop_count + 2;
            goto event_1666_35_end;
        }
        not_always_1666_35 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1950);
    }
    event_1666_35_end: ;
}
void Frames::event_func_8819()
{
    // event 1667_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1667_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1667_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1667_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1667_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1667_35_end: ;
}
void Frames::event_func_8820()
{
    // event 1668_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1668_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1668_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (50))) goto event_1668_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_1668_35_end: ;
}
void Frames::event_func_8821()
{
    // event 1669_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1669_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1669_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1669_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1669_35_end: ;
}
void Frames::event_func_8822()
{
    // event 1670_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1670_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1670_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (15))) goto event_1670_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (17))) goto event_1670_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1670_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1670_35_end: ;
}
void Frames::event_func_8823()
{
    // event 1671_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1671_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1671_35_end;
        if (not_always_1671_35 > loop_count) {
            not_always_1671_35 = loop_count + 2;
            goto event_1671_35_end;
        }
        not_always_1671_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1671_35_end: ;
}
void Frames::event_func_8824()
{
    // event 1672_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1672_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1672_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1672_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1672_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1672_35_end: ;
}
void Frames::event_func_8825()
{
    // event 1673_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1673_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1673_35_end;
        if (not_always_1673_35 > loop_count) {
            not_always_1673_35 = loop_count + 2;
            goto event_1673_35_end;
        }
        not_always_1673_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1673_35_end: ;
}
void Frames::event_func_8826()
{
    // event 1674_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1674_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1674_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1674_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
        }
    }
    event_1674_35_end: ;
}
void Frames::event_func_8827()
{
    // event 1675_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1675_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1675_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_1675_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
    }
    event_1675_35_end: ;
}
void Frames::event_func_8828()
{
    // event 1676_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1676_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1676_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (105))) goto event_1676_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1676_35_end: ;
}
void Frames::event_func_8829()
{
    // event 1677_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1677_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1677_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (18))) goto event_1677_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (21))) goto event_1677_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1677_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1677_35_end: ;
}
void Frames::event_func_8830()
{
    // event 1678_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1678_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (19))) goto event_1678_35_end;
        if (not_always_1678_35 > loop_count) {
            not_always_1678_35 = loop_count + 2;
            goto event_1678_35_end;
        }
        not_always_1678_35 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1678_35_end: ;
}
void Frames::event_func_8831()
{
    // event 1679_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1679_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1679_35_end;
        if (!((media.get_channel_position(-1 +20)) > (2500))) goto event_1679_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1679_35_end: ;
}
void Frames::event_func_8832()
{
    // event 1680_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1680_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1680_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1680_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1680_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1680_35_end: ;
}
void Frames::event_func_8833()
{
    // event 1681_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1681_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1681_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1681_35_end: ;
}
void Frames::event_func_8834()
{
    // event 1682_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1682_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1682_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1682_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1682_35_end: ;
}
void Frames::event_func_8835()
{
    // event 1683_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1683_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1683_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_1683_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1683_35_end: ;
}
void Frames::event_func_8836()
{
    // event 1684_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1684_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1684_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1684_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1684_35_end: ;
}
void Frames::event_func_8837()
{
    // event 1685_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1685_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1685_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1685_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1685_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1685_35_end: ;
}
