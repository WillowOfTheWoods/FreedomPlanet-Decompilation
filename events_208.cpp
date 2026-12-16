#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16374()
{
    // event 1726_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1726_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1726_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (3))) goto event_1726_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1726_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 58);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1726_72_end: ;
}
void Frames::event_func_16375()
{
    // event 1727_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1727_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1727_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (26))) goto event_1727_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1727_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 58);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1727_72_end: ;
}
void Frames::event_func_16376()
{
    // event 1728_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1728_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1728_72_end: ;
}
void Frames::event_func_16377()
{
    // event 1729_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1729_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) <= (40))) goto event_1729_72_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1729_72_end: ;
}
void Frames::event_func_16378()
{
    // event 1730_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1730_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (1))) goto event_1730_72_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 2);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_direction(8);
        }
        media.play_id(SOUND_DARKSURGE_393, -1, 1);
    }
    event_1730_72_end: ;
}
void Frames::event_func_16379()
{
    // event 1731_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1731_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (0))) goto event_1731_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (70))) goto event_1731_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1731_72_end: ;
}
void Frames::event_func_16380()
{
    // event 1732_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1732_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (70))) goto event_1732_72_end;
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->set_visible(true);
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->set_visible(true);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->set_visible(true);
    }
    event_1732_72_end: ;
}
void Frames::event_func_16381()
{
    // event 1733_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1733_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (70))) goto event_1733_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
    }
    event_1733_72_end: ;
}
void Frames::event_func_16382()
{
    // event 1734_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1734_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (135))) goto event_1734_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = false;
    
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1734_72_end: ;
}
void Frames::event_func_16383()
{
    // event 1736_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1736_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1736_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1736_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1736_72_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_5000_258);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1736_72_end: ;
}
void Frames::event_func_16384()
{
    // event 1737_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1737_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1737_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1737_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_BREVONMECH_BEAMDOWN_394, -1, 1);
    }
    event_1737_72_end: ;
}
void Frames::event_func_16385()
{
    // event 1738_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1738_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1738_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        bosstractorbeam_3774_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3774_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2556_instances, it.current_index));
            if (parent == NULL) goto pos_end_1738_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1738_72_0: ;
        }
        for (ObjectIterator it(bosstractorbeam_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(30);
            ((Active*)*it)->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)*0.05, 1));
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1738_72_end: ;
}
void Frames::event_func_16386()
{
    // event 1739_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1739_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1739_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_1739_72_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2556_instances));
            if (parent == NULL) goto pos_end_1739_72_0;
            ((Active*)get_instance(brevon_3698_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 32);
            pos_end_1739_72_0: ;
        }
        ((Active*)get_instance(brevon_3698_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->restore_speed();
        ((Active*)get_instance(brevon_3698_instances))->set_direction(get_direction_int(((Active*)get_instance(brevon_3698_instances))->x, ((Active*)get_instance(brevon_3698_instances))->y, ((Active*)get_instance(brevonmechtorso_2559_instances))->x + 0, ((Active*)get_instance(brevonmechtorso_2559_instances))->y + 0));
        ((Active*)get_instance(brevon_3698_instances))->move_back();
    }
    event_1739_72_end: ;
}
void Frames::event_func_16387()
{
    // event 1740_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1740_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1740_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_1740_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (180))) goto event_1740_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->get_y()+1);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->move_back();
    }
    event_1740_72_end: ;
}
void Frames::event_func_16388()
{
    // event 1741_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1741_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1741_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (180))) goto event_1741_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(brevon_3698_instances))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevon_3698_instances))->get_y()-32);
        }
        media.play_id(SOUND_BREVON_HYPERSPIN_395, -1, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = true;
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1741_72_end: ;
}
void Frames::event_func_16389()
{
    // event 1742_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1742_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1742_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (200))) goto event_1742_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1742_72_0; single_instance_1742_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_72_0 == NULL)
                    single_instance_1742_72_0 = new_obj;
            }
        }
        if (single_instance_1742_72_0 == NULL) {
            single_instance_1742_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1742_72_0->destroy();
        }
    }
    event_1742_72_end: ;
}
void Frames::event_func_16390()
{
    // event 1743_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1743_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1743_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (220))) goto event_1743_72_end;
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1743_72_0; single_instance_1743_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackleg_3783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1743_72_0 == NULL)
                    single_instance_1743_72_0 = new_obj;
            }
        }
        if (single_instance_1743_72_0 == NULL) {
            single_instance_1743_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1743_72_0->destroy();
        }
    }
    event_1743_72_end: ;
}
void Frames::event_func_16391()
{
    // event 1744_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1744_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1744_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (239))) goto event_1744_72_end;
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1744_72_0; single_instance_1744_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackknee_3784_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1744_72_0 == NULL)
                    single_instance_1744_72_0 = new_obj;
            }
        }
        if (single_instance_1744_72_0 == NULL) {
            single_instance_1744_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1744_72_0->destroy();
        }
    }
    event_1744_72_end: ;
}
void Frames::event_func_16392()
{
    // event 1745_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1745_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1745_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (257))) goto event_1745_72_end;
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1745_72_0; single_instance_1745_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackfoot_3785_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1745_72_0 == NULL)
                    single_instance_1745_72_0 = new_obj;
            }
        }
        if (single_instance_1745_72_0 == NULL) {
            single_instance_1745_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1745_72_0->destroy();
        }
    }
    event_1745_72_end: ;
}
void Frames::event_func_16393()
{
    // event 1746_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1746_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1746_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (274))) goto event_1746_72_end;
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1746_72_0; single_instance_1746_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontleg_3788_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_72_0 == NULL)
                    single_instance_1746_72_0 = new_obj;
            }
        }
        if (single_instance_1746_72_0 == NULL) {
            single_instance_1746_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1746_72_0->destroy();
        }
    }
    event_1746_72_end: ;
}
void Frames::event_func_16394()
{
    // event 1747_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1747_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1747_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (290))) goto event_1747_72_end;
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1747_72_0; single_instance_1747_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontknee_3789_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_72_0 == NULL)
                    single_instance_1747_72_0 = new_obj;
            }
        }
        if (single_instance_1747_72_0 == NULL) {
            single_instance_1747_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1747_72_0->destroy();
        }
    }
    event_1747_72_end: ;
}
void Frames::event_func_16395()
{
    // event 1748_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1748_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1748_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (305))) goto event_1748_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1748_72_0; single_instance_1748_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontfoot_3790_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_72_0 == NULL)
                    single_instance_1748_72_0 = new_obj;
            }
        }
        if (single_instance_1748_72_0 == NULL) {
            single_instance_1748_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1748_72_0->destroy();
        }
    }
    event_1748_72_end: ;
}
void Frames::event_func_16396()
{
    // event 1749_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1749_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1749_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (319))) goto event_1749_72_end;
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1749_72_0; single_instance_1749_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackarm_3782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1749_72_0 == NULL)
                    single_instance_1749_72_0 = new_obj;
            }
        }
        if (single_instance_1749_72_0 == NULL) {
            single_instance_1749_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1749_72_0->destroy();
        }
    }
    event_1749_72_end: ;
}
void Frames::event_func_16397()
{
    // event 1750_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1750_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1750_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (332))) goto event_1750_72_end;
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1750_72_0; single_instance_1750_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackgun_3781_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_72_0 == NULL)
                    single_instance_1750_72_0 = new_obj;
            }
        }
        if (single_instance_1750_72_0 == NULL) {
            single_instance_1750_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1750_72_0->destroy();
        }
    }
    event_1750_72_end: ;
}
void Frames::event_func_16398()
{
    // event 1751_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1751_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1751_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (344))) goto event_1751_72_end;
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1751_72_0; single_instance_1751_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1751_72_0 == NULL)
                    single_instance_1751_72_0 = new_obj;
            }
        }
        if (single_instance_1751_72_0 == NULL) {
            single_instance_1751_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1751_72_0->destroy();
        }
    }
    event_1751_72_end: ;
}
void Frames::event_func_16399()
{
    // event 1752_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1752_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1752_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (355))) goto event_1752_72_end;
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1752_72_0; single_instance_1752_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontarm_3792_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1752_72_0 == NULL)
                    single_instance_1752_72_0 = new_obj;
            }
        }
        if (single_instance_1752_72_0 == NULL) {
            single_instance_1752_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1752_72_0->destroy();
        }
    }
    event_1752_72_end: ;
}
void Frames::event_func_16400()
{
    // event 1753_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1753_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1753_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (365))) goto event_1753_72_end;
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1753_72_0; single_instance_1753_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontgun_3793_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1753_72_0 == NULL)
                    single_instance_1753_72_0 = new_obj;
            }
        }
        if (single_instance_1753_72_0 == NULL) {
            single_instance_1753_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1753_72_0->destroy();
        }
    }
    event_1753_72_end: ;
}
void Frames::event_func_16401()
{
    // event 1754_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1754_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1754_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (375))) goto event_1754_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1754_72_0; single_instance_1754_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3786_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1754_72_0 == NULL)
                    single_instance_1754_72_0 = new_obj;
            }
        }
        if (single_instance_1754_72_0 == NULL) {
            single_instance_1754_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1754_72_0->destroy();
        }
        ((Active*)get_instance(brevon_3698_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->set_x(0);
    }
    event_1754_72_end: ;
}
void Frames::event_func_16402()
{
    // event 1755_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1755_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1755_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (475))) goto event_1755_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (500))) goto event_1755_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1755_72_end: ;
}
void Frames::event_func_16403()
{
    // event 1756_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1756_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1756_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (500))) goto event_1756_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1756_72_end: ;
}
void Frames::event_func_16404()
{
    // event 1757_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1757_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1757_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (500))) goto event_1757_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_1757_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1757_72_end: ;
}
void Frames::event_func_16405()
{
    // event 1758_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1758_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1758_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1758_72_end: ;
}
void Frames::event_func_16406()
{
    // event 1759_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1759_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1759_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (20))) goto event_1759_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.05, 1));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1759_72_end: ;
}
void Frames::event_func_16407()
{
    // event 1760_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1760_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1760_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (20))) goto event_1760_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.05, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.05, 0));
        }
    }
    event_1760_72_end: ;
}
void Frames::event_func_16408()
{
    // event 1761_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1761_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1761_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (25))) goto event_1761_72_end;
        bosstractorbeam_3774_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_max(((Active*)*it)->x_scale-0.1, 0));
        }
    }
    event_1761_72_end: ;
}
void Frames::event_func_16409()
{
    // event 1762_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1762_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1762_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (35))) goto event_1762_72_end;
        bosstractorbeam_3774_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
    }
    event_1762_72_end: ;
}
void Frames::event_func_16410()
{
    // event 1763_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1763_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1763_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (35))) goto event_1763_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 20);
        }
    }
    event_1763_72_end: ;
}
void Frames::event_func_16411()
{
    // event 1764_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1764_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1764_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (100))) goto event_1764_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1764_72_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1764_72_end: ;
}
void Frames::event_func_16412()
{
    // event 1765_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1765_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1765_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (100))) goto event_1765_72_end;
            group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) {
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = false;
    
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), 10));
        }
    }
    event_1765_72_end: ;
}
void Frames::event_func_16413()
{
    // event 1767_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1767_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1767_72_end: ;
}
void Frames::event_func_16414()
{
    // event 1768_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1768_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1768_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1768_72_end: ;
}
void Frames::event_func_16415()
{
    // event 1769_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1769_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(brevon_3698_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1769_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0-((Active*)*it)->alterables->values.get(24));
        }
    }
    event_1769_72_end: ;
}
void Frames::event_func_16416()
{
    // event 1770_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1770_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1770_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1770_72_end: ;
}
void Frames::event_func_16417()
{
    // event 1771_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1771_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+50))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1771_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1771_72_end: ;
}
void Frames::event_func_16418()
{
    // event 1772_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1772_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1772_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (75))) goto event_1772_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_1772_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1772_72_end;
        if (!((global_values->get(1)) != (4))) goto event_1772_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1772_72_end: ;
}
void Frames::event_func_16419()
{
    // event 1773_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1773_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1773_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (75))) goto event_1773_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1773_72_end;
        if (!((global_values->get(0)) == (2))) goto event_1773_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 27);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_16_04_ogg_259, 20-1);
    }
    event_1773_72_end: ;
}
void Frames::event_func_16420()
{
    // event 1774_72
    bool or_result_1774_72 = false;
    bool or_temp_result_1774_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1774_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1774_72_0_end;
        or_result_1774_72 = true;
        or_temp_result_1774_72_0 = true;
    }
    or_event_1774_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1774_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1774_72
    bool or_temp_result_1774_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1774_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1774_72_1_end;
        or_result_1774_72 = true;
        or_temp_result_1774_72_1 = true;
    }
    or_event_1774_72_1_end: ;
    if (or_temp_result_1774_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1774_72
    bool or_temp_result_1774_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1774_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1774_72_2_end;
        or_result_1774_72 = true;
        or_temp_result_1774_72_2 = true;
        or_event_1774_72_2_end: ;
        if (or_temp_result_1774_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1774_72) goto or_final_or_event_1774_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1774_72_0 || or_temp_result_1774_72_1 || or_temp_result_1774_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1774_72_2_end: ;
}
void Frames::event_func_16421()
{
    // event 1775_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1775_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1775_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1775_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1775_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(48);
    }
    event_1775_72_end: ;
}
void Frames::event_func_16422()
{
    // event 1776_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1776_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1776_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (80))) goto event_1776_72_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_206+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1776_72_end: ;
}
void Frames::event_func_16423()
{
    // event 1777_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1777_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1777_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1777_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_1777_72_end: ;
}
void Frames::event_func_16424()
{
    // event 1778_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1778_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1778_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1778_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1778_72_end;
        if (!((global_values->get(12)) < (1))) goto event_1778_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 6);
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, -10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1778_72_end: ;
}
void Frames::event_func_16425()
{
    // event 1779_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1779_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1779_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1779_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1779_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_1779_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 6);
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, -30);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1779_72_end: ;
}
void Frames::event_func_16426()
{
    // event 1780_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1780_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1780_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1780_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1780_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 1);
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
        // {}
    }
    event_1780_72_end: ;
}
void Frames::event_func_16427()
{
    // event 1781_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1781_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1781_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()+10);
    }
    event_1781_72_end: ;
}
void Frames::event_func_16428()
{
    // event 1782_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1782_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1782_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-30))) goto event_1782_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(3);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_33_04_ogg_260, 19-1);
    }
    event_1782_72_end: ;
}
void Frames::event_func_16429()
{
    // event 1783_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1783_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1783_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(11))) goto event_1783_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-64);
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_1783_72_0;
            ((Active*)get_instance(capturedmilla_3777_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 12);
            pos_end_1783_72_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1783_72_end: ;
}
void Frames::event_func_16430()
{
    // event 1784_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1784_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1784_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (40))) goto event_1784_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 28);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1784_72_end: ;
}
void Frames::event_func_16431()
{
    // event 1785_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1785_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1785_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1785_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1785_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(brevon_3698_instances))->get_x()+240);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(brevon_3698_instances))->get_y()-40);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1785_72_end: ;
}
void Frames::event_func_16432()
{
    // event 1786_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1786_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1786_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1786_72_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1786_72_end;
        playerskinsash_435_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsash_435(0, 0), 3);
            playerskinsash_435_instances.add_back();
        }
        playerskinsashhair_434_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsashhair_434(0, 0), 3);
            playerskinsashhair_434_instances.add_back();
        }
    }
    event_1786_72_end: ;
}
void Frames::event_func_16433()
{
    // event 1787_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1787_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1787_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1787_72_end;
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        media.stop_channel(20-1);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(brevon_3698_instances))->get_x());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3698_instances))->get_y());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(7, ((Active*)get_instance(brevon_3698_instances))->get_y());
    }
    event_1787_72_end: ;
}
void Frames::event_func_16434()
{
    // event 1788_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1788_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1788_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (20))) goto event_1788_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
    }
    event_1788_72_end: ;
}
void Frames::event_func_16435()
{
    // event 1789_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1789_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1789_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (20))) goto event_1789_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->get_x()+16))) goto event_1789_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    
    }
    event_1789_72_end: ;
}
void Frames::event_func_16436()
{
    // event 1790_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1)) goto event_1790_72_end;
        ((Active*)get_instance(redflash_3752_instances))->alterables->values.set(1, (((Active*)get_instance(redflash_3752_instances))->alterables->values.get(1)+4)%MathHelper()%360);
        ((Active*)get_instance(redflash_3752_instances))->set_visible(true);
        ((Active*)get_instance(redflash_3752_instances))->blend_color.set_alpha_coefficient(255-64+cos_deg(((Active*)get_instance(redflash_3752_instances))->alterables->values.get(1))*64);
    }
    event_1790_72_end: ;
}
void Frames::event_func_16437()
{
    // event 1791_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1791_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1791_72_end: ;
}
void Frames::event_func_16438()
{
    // event 1792_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1792_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1792_72_end;
        if (once_condition_1792_72) goto event_1792_72_end;
        once_condition_1792_72 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_y()+30);
        bosshealthbar1_3775_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshealthbar2_3776_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevondummycape_3773_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3752_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3752_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3752_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3752_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_direction(1);
        ((Active*)get_instance(redflash_3752_instances))->alterables->flags.enable(1);
    }
    event_1792_72_end: ;
}
void Frames::event_func_16439()
{
    // event 1793_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1793_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1793_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1793_72_end: ;
}
void Frames::event_func_16440()
{
    // event 1794_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1794_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1794_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1794_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(player_406_instances))->set_x(frame_left()-60);
        ((Active*)get_instance(player_406_instances))->set_y(306);
    }
    event_1794_72_end: ;
}
void Frames::event_func_16441()
{
    // event 1795_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1795_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1795_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1795_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1795_72_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1795_72_end: ;
}
void Frames::event_func_16442()
{
    // event 1796_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1796_72_end;
        if (!((global_values->get(1)) >= (2))) goto event_1796_72_end;
        if (!((global_values->get(1)) <= (3))) goto event_1796_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1796_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1796_72_0: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1796_72_end: ;
}
void Frames::event_func_16443()
{
    // event 1797_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1797_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1797_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1797_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1797_72_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1797_72_end: ;
}
void Frames::event_func_16444()
{
    // event 1798_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1798_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1798_72_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1798_72_end: ;
}
void Frames::event_func_16445()
{
    // event 1799_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1799_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1799_72_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_1799_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1799_72_end: ;
}
void Frames::event_func_16446()
{
    // event 1800_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1800_72_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1800_72_end;
        FrameObject * single_instance_1800_72_0; single_instance_1800_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1800_72_0 == NULL)
                    single_instance_1800_72_0 = new_obj;
            }
        }
        if (single_instance_1800_72_0 == NULL) {
            single_instance_1800_72_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1800_72_0->destroy();
        }
    }
    event_1800_72_end: ;
}
void Frames::event_func_16447()
{
    // event 1801_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1801_72_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1801_72_end;
        FrameObject * single_instance_1801_72_0; single_instance_1801_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1801_72_0 == NULL)
                    single_instance_1801_72_0 = new_obj;
            }
        }
        if (single_instance_1801_72_0 == NULL) {
            single_instance_1801_72_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1801_72_0->destroy();
        }
    }
    event_1801_72_end: ;
}
void Frames::event_func_16448()
{
    // event 1802_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1802_72_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1802_72_end;
        FrameObject * single_instance_1802_72_0; single_instance_1802_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1802_72_0 == NULL)
                    single_instance_1802_72_0 = new_obj;
            }
        }
        if (single_instance_1802_72_0 == NULL) {
            single_instance_1802_72_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1802_72_0->destroy();
        }
    }
    event_1802_72_end: ;
}
void Frames::event_func_16449()
{
    // event 1803_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1803_72_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1803_72_end;
        FrameObject * single_instance_1803_72_0; single_instance_1803_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1803_72_0 == NULL)
                    single_instance_1803_72_0 = new_obj;
            }
        }
        if (single_instance_1803_72_0 == NULL) {
            single_instance_1803_72_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1803_72_0->destroy();
        }
    }
    event_1803_72_end: ;
}
void Frames::event_func_16450()
{
    // event 1804_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1804_72_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1804_72_end;
        FrameObject * single_instance_1804_72_0; single_instance_1804_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1804_72_0 == NULL)
                    single_instance_1804_72_0 = new_obj;
            }
        }
        if (single_instance_1804_72_0 == NULL) {
            single_instance_1804_72_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1804_72_0->destroy();
        }
    }
    event_1804_72_end: ;
}
void Frames::event_func_16451()
{
    // event 1805_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1805_72_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1805_72_end;
        FrameObject * single_instance_1805_72_0; single_instance_1805_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1805_72_0 == NULL)
                    single_instance_1805_72_0 = new_obj;
            }
        }
        if (single_instance_1805_72_0 == NULL) {
            single_instance_1805_72_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1805_72_0->destroy();
        }
    }
    event_1805_72_end: ;
}
void Frames::event_func_16452()
{
    // event 1806_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1806_72_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1806_72_end;
        FrameObject * single_instance_1806_72_0; single_instance_1806_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1806_72_0 == NULL)
                    single_instance_1806_72_0 = new_obj;
            }
        }
        if (single_instance_1806_72_0 == NULL) {
            single_instance_1806_72_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1806_72_0->destroy();
        }
    }
    event_1806_72_end: ;
}
void Frames::event_func_16453()
{
    // event 1807_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1807_72_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1807_72_end;
        FrameObject * single_instance_1807_72_0; single_instance_1807_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1807_72_0 == NULL)
                    single_instance_1807_72_0 = new_obj;
            }
        }
        if (single_instance_1807_72_0 == NULL) {
            single_instance_1807_72_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1807_72_0->destroy();
        }
    }
    event_1807_72_end: ;
}
void Frames::event_func_16454()
{
    // event 1808_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1808_72_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1808_72_end;
        FrameObject * single_instance_1808_72_0; single_instance_1808_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1808_72_0 == NULL)
                    single_instance_1808_72_0 = new_obj;
            }
        }
        if (single_instance_1808_72_0 == NULL) {
            single_instance_1808_72_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1808_72_0->destroy();
        }
    }
    event_1808_72_end: ;
}
void Frames::event_func_16455()
{
    // event 1809_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1809_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1809_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1809_72_end: ;
}
void Frames::event_func_16456()
{
    // event 1810_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1810_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1810_72_end;
        if (not_always_1810_72 > loop_count) {
            not_always_1810_72 = loop_count + 2;
            goto event_1810_72_end;
        }
        not_always_1810_72 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1810_72_end: ;
}
void Frames::event_func_16457()
{
    // event 1811_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1811_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1811_72_end;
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
                loop_voice_72();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1811_72_end: ;
}
void Frames::event_func_16458()
{
    // event 1812_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1812_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1812_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1812_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1812_72_end: ;
}
void Frames::event_func_16459()
{
    // event 1813_72
    bool or_result_1813_72 = false;
    bool or_temp_result_1813_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto or_event_1813_72_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1813_72_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1813_72_0_end;
        if (not_always_1813_72 > loop_count) {
            not_always_1813_72 = loop_count + 2;
            goto or_event_1813_72_0_end;
        }
        not_always_1813_72 = loop_count + 2;
        or_result_1813_72 = true;
        or_temp_result_1813_72_0 = true;
    }
    or_event_1813_72_0_end: ;
    // event 1813_72
    bool or_temp_result_1813_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto or_event_1813_72_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1813_72_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1813_72_1_end;
        if (not_always_1813_72 > loop_count) {
            not_always_1813_72 = loop_count + 2;
            goto or_event_1813_72_1_end;
        }
        not_always_1813_72 = loop_count + 2;
        or_result_1813_72 = true;
        or_temp_result_1813_72_1 = true;
        or_event_1813_72_1_end: ;
        if (!or_result_1813_72) goto or_final_or_event_1813_72_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1813_72_1_end: ;
}
void Frames::event_func_16460()
{
    // event 1814_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1814_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1814_72_end;
        if (not_always_1814_72 > loop_count) {
            not_always_1814_72 = loop_count + 2;
            goto event_1814_72_end;
        }
        not_always_1814_72 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1814_72_end: ;
}
void Frames::event_func_16461()
{
    // event 1815_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1815_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1815_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1815_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1815_72_end: ;
}
void Frames::event_func_16462()
{
    // event 1816_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1816_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1816_72_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1816_72_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1816_72_end: ;
}
void Frames::event_func_16463()
{
    // event 1817_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1817_72_end;
        if (!((global_values->get(27)) == (0))) goto event_1817_72_end;
        if (not_always_1817_72 > loop_count) {
            not_always_1817_72 = loop_count + 2;
            goto event_1817_72_end;
        }
        not_always_1817_72 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1817_72_end: ;
}
void Frames::event_func_16464()
{
    // event 1821_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1821_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1821_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1821_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1821_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1821_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1821_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1821_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1821_72_end: ;
}
void Frames::event_func_16465()
{
    // event 1822_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1822_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1822_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1822_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1822_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1822_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1822_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1822_72_end: ;
}
void Frames::event_func_16466()
{
    // event 1823_72
    bool or_result_1823_72 = false;
    bool or_temp_result_1823_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1823_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1823_72_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1823_72_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1823_72_0_end;
        or_result_1823_72 = true;
        or_temp_result_1823_72_0 = true;
    }
    or_event_1823_72_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1823_72_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1823_72
    bool or_temp_result_1823_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1823_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1823_72_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1823_72_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1823_72_1_end;
        or_result_1823_72 = true;
        or_temp_result_1823_72_1 = true;
        or_event_1823_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1823_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1823_72) goto or_final_or_event_1823_72_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1823_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1823_72_0 || or_temp_result_1823_72_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1823_72_1_end: ;
}
void Frames::event_func_16467()
{
    // event 1824_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1824_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1824_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1824_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1824_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1824_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1824_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1824_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1824_72_end: ;
}
void Frames::event_func_16468()
{
    // event 1825_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1825_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1825_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1825_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1825_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1825_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1825_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1825_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1825_72_end: ;
}
void Frames::event_func_16469()
{
    // event 1826_72
    bool or_result_1826_72 = false;
    bool or_temp_result_1826_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1826_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1826_72_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1826_72_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1826_72_0_end;
        or_result_1826_72 = true;
        or_temp_result_1826_72_0 = true;
    }
    or_event_1826_72_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1826_72_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1826_72
    bool or_temp_result_1826_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1826_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1826_72_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1826_72_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1826_72_1_end;
        or_result_1826_72 = true;
        or_temp_result_1826_72_1 = true;
        or_event_1826_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1826_72_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1826_72) goto or_final_or_event_1826_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1826_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1826_72_0 || or_temp_result_1826_72_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1826_72_1_end: ;
}
void Frames::event_func_16470()
{
    // event 1827_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1827_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1827_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1827_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1827_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1827_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1827_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1827_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1827_72_end: ;
}
void Frames::event_func_16471()
{
    // event 1828_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1828_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1828_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1828_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1828_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1828_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1828_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1828_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1828_72_end: ;
}
void Frames::event_func_16472()
{
    // event 1829_72
    bool or_result_1829_72 = false;
    bool or_temp_result_1829_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1829_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1829_72_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1829_72_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1829_72_0_end;
        or_result_1829_72 = true;
        or_temp_result_1829_72_0 = true;
    }
    or_event_1829_72_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1829_72_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1829_72
    bool or_temp_result_1829_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1829_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1829_72_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1829_72_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1829_72_1_end;
        or_result_1829_72 = true;
        or_temp_result_1829_72_1 = true;
        or_event_1829_72_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1829_72_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1829_72) goto or_final_or_event_1829_72_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1829_72_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1829_72_0 || or_temp_result_1829_72_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1829_72_1_end: ;
}
void Frames::event_func_16473()
{
    // event 1830_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1830_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1830_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1830_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1830_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1830_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1830_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1830_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1830_72_end: ;
}
