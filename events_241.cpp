#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19188()
{
    // event 1618_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1618_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1618_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1618_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1618_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1618_81_end: ;
}
void Frames::event_func_19189()
{
    // event 1619_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1619_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1619_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1619_81_end;
        placeholdercharacter_1603_instances.clear_selection();
        spread_value(placeholdercharacter_1603_instances, 0, 0);
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
        }
        placeholdercharactertail_4001_instances.clear_selection();
        spread_value(placeholdercharactertail_4001_instances, 0, 0);
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1619_81_end: ;
}
void Frames::event_func_19190()
{
    // event 1620_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1620_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1620_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1620_81_end;
        placeholdercharacter_1603_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1603_instances.has_selection()) goto event_1620_81_end;
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1620_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1620_81_0: ;
        }
    }
    event_1620_81_end: ;
}
void Frames::event_func_19191()
{
    // event 1621_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1621_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1621_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1621_81_end;
        placeholdercharactertail_4001_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!placeholdercharactertail_4001_instances.has_selection()) goto event_1621_81_end;
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1621_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1621_81_0: ;
        }
    }
    event_1621_81_end: ;
}
void Frames::event_func_19192()
{
    // event 1622_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1622_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1622_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1622_81_end;
        placeholdercharacter_1603_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1603_instances.has_selection()) goto event_1622_81_end;
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1622_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1622_81_0: ;
        }
    }
    event_1622_81_end: ;
}
void Frames::event_func_19193()
{
    // event 1623_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1623_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1623_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1623_81_end;
        placeholdercharactertail_4001_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!placeholdercharactertail_4001_instances.has_selection()) goto event_1623_81_end;
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1623_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1623_81_0: ;
        }
    }
    event_1623_81_end: ;
}
void Frames::event_func_19194()
{
    // event 1624_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1624_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1624_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1624_81_end;
        placeholdercharacter_1603_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1603_instances.has_selection()) goto event_1624_81_end;
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1624_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1624_81_0: ;
        }
    }
    event_1624_81_end: ;
}
void Frames::event_func_19195()
{
    // event 1625_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1625_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1625_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (390))) goto event_1625_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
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
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
    }
    event_1625_81_end: ;
}
void Frames::event_func_19196()
{
    // event 1626_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1626_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1626_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+5, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-30));
    }
    event_1626_81_end: ;
}
void Frames::event_func_19197()
{
    // event 1627_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1627_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1627_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1627_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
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
        // {}
    }
    event_1627_81_end: ;
}
void Frames::event_func_19198()
{
    // event 1628_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1628_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1628_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (0))) goto event_1628_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (-1))) goto event_1628_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        media.play_id(SOUND_LILAC_COMETSTART_9, 19-1);
        media.set_channel_volume(19-1, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
    }
    event_1628_81_end: ;
}
void Frames::event_func_19199()
{
    // event 1629_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1629_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1629_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-30));
    }
    event_1629_81_end: ;
}
void Frames::event_func_19200()
{
    // event 1630_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1630_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1630_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1630_81_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1630_81_end: ;
}
void Frames::event_func_19201()
{
    // event 1631_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1631_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1631_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1631_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1631_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1631_81_end: ;
}
void Frames::event_func_19202()
{
    // event 1632_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1632_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1632_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1632_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1632_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(7, 0);
    }
    event_1632_81_end: ;
}
void Frames::event_func_19203()
{
    // event 1633_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1633_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1633_81_end;
        if (!((playerskintorque_467_instances.size()) > (0))) goto event_1633_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-30);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-60);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1633_81_end: ;
}
void Frames::event_func_19204()
{
    // event 1634_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1634_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1634_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-60));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-100));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-30));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1634_81_end: ;
}
void Frames::event_func_19205()
{
    // event 1635_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1635_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1635_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1635_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1635_81_end: ;
}
void Frames::event_func_19206()
{
    // event 1636_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1636_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1636_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1636_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1636_81_end: ;
}
void Frames::event_func_19207()
{
    // event 1637_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1637_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1637_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1637_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1637_81_end: ;
}
void Frames::event_func_19208()
{
    // event 1638_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1638_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1638_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1638_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1638_81_end: ;
}
void Frames::event_func_19209()
{
    // event 1639_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1639_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1639_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1639_81_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1639_81_end: ;
}
void Frames::event_func_19210()
{
    // event 1640_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1640_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1640_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1640_81_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1640_81_end: ;
}
void Frames::event_func_19211()
{
    // event 1641_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1641_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1641_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1641_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1641_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1641_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1641_81_end: ;
}
void Frames::event_func_19212()
{
    // event 1642_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1642_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1642_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1642_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1642_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1642_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1642_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 56);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(2, ((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_x());
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1642_81_end: ;
}
void Frames::event_func_19213()
{
    // event 1643_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1643_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1643_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (29))) goto event_1643_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (31))) goto event_1643_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1643_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1643_81_end: ;
}
void Frames::event_func_19214()
{
    // event 1644_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1644_81_end;
        if (!((global_values->get(27)) == (0))) goto event_1644_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1644_81_end;
        if (!((media.get_channel_position(-1 +20)) > (550))) goto event_1644_81_end;
        if (!((media.get_channel_position(-1 +20)) < (1400))) goto event_1644_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(7)) == (0))) goto event_1644_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7);
        }
    }
    event_1644_81_end: ;
}
void Frames::event_func_19215()
{
    // event 1645_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1645_81_end;
        if (!((global_values->get(27)) == (0))) goto event_1645_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1645_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1645_81_end;
        if (!((media.get_channel_position(-1 +20)) < (2000))) goto event_1645_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(7)) == (1))) goto event_1645_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(randrange_event(3));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(randrange_event(2)*16-1);
        }
    }
    event_1645_81_end: ;
}
void Frames::event_func_19216()
{
    // event 1646_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1646_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1646_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1646_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(7)) == (1))) goto event_1646_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(7, 1);
    }
    event_1646_81_end: ;
}
void Frames::event_func_19217()
{
    // event 1647_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1647_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1647_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(7)) == (2))) goto event_1647_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1647_81_end: ;
}
void Frames::event_func_19218()
{
    // event 1648_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1648_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1648_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1648_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1648_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(2));
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 31);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1648_81_end: ;
}
void Frames::event_func_19219()
{
    // event 1649_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1649_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1649_81_end;
        if (once_condition_1649_81) goto event_1649_81_end;
        once_condition_1649_81 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1649_81_end: ;
}
void Frames::event_func_19220()
{
    // event 1650_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1650_81_end;
        if (!((global_values->get(27)) == (0))) goto event_1650_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1650_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1300))) goto event_1650_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 24);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1650_81_end: ;
}
void Frames::event_func_19221()
{
    // event 1651_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1651_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1651_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1651_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1651_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ship1_1997_instances.clear_selection();
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(5-1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, 12);
        media.stop_channel(20-1);
        npcmerc_1299_instances.clear_selection();
        spread_value(npcmerc_1299_instances, 0, 0);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1651_81_end: ;
}
void Frames::event_func_19222()
{
    // event 1652_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1652_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1652_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)*2, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(npcmayor_4060_instances))->get_x()-50));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1652_81_end: ;
}
void Frames::event_func_19223()
{
    // event 1653_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1653_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1653_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (10))) goto event_1653_81_end;
        media.play_id(SOUND_SCENE_TRUCKSTOP_2_423, -1, 1);
    }
    event_1653_81_end: ;
}
void Frames::event_func_19224()
{
    // event 1654_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1654_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1654_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1654_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1654_81_end: ;
}
void Frames::event_func_19225()
{
    // event 1655_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1655_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1655_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1655_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1655_81_end: ;
}
void Frames::event_func_19226()
{
    // event 1656_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1656_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1656_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1656_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1656_81_end: ;
}
void Frames::event_func_19227()
{
    // event 1657_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1657_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1657_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1657_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1657_81_end: ;
}
void Frames::event_func_19228()
{
    // event 1658_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1658_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1658_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-50))) goto event_1658_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1658_81_end: ;
}
void Frames::event_func_19229()
{
    // event 1659_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1659_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1659_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+150))) goto event_1659_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 33);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1659_81_end: ;
}
void Frames::event_func_19230()
{
    // event 1660_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1660_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1660_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1660_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+100))) goto event_1660_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, get_max(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)-0.1, 0));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(npcmayor_4060_instances))->get_x()-50));
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)*2, 0);
        }
    }
    event_1660_81_end: ;
}
void Frames::event_func_19231()
{
    // event 1661_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1661_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (14))) goto event_1661_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (15))) goto event_1661_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)) > (3))) goto event_1661_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1661_81_end: ;
}
void Frames::event_func_19232()
{
    // event 1662_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1662_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1662_81_end;
        if (((Active*)get_instance(npcmayor_4060_instances))->test_animation(5)) goto event_1662_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1700))) goto event_1662_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(3);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
    }
    event_1662_81_end: ;
}
void Frames::event_func_19233()
{
    // event 1663_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1663_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1663_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1663_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1663_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(1);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ZAO_SURPRISE_400, -1, 1);
        ((Active*)get_instance(npcmayor_4060_instances))->alterables->values.set(1, ((Active*)get_instance(npcmayor_4060_instances))->get_x());
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x());
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y());
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
    }
    event_1663_81_end: ;
}
void Frames::event_func_19234()
{
    // event 1664_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1664_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1664_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1664_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(4);
    }
    event_1664_81_end: ;
}
void Frames::event_func_19235()
{
    // event 1665_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1665_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1665_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1665_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1665_81_end: ;
}
void Frames::event_func_19236()
{
    // event 1666_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1666_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1666_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (90))) goto event_1666_81_end;
        media.play_id(SOUND_SCENE_TRUCKBACKUP_399, -1, 1);
    }
    event_1666_81_end: ;
}
void Frames::event_func_19237()
{
    // event 1667_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1667_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1667_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (90))) goto event_1667_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)-2);
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        ((Active*)get_instance(npcshellduck_552_instances))->set_layer(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(npcshellduck_552_instances))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
        ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->move_front(((Active*)get_instance(npcshellduck_552_instances)));
    }
    event_1667_81_end: ;
}
void Frames::event_func_19238()
{
    // event 1668_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1668_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (15))) goto event_1668_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (360))) goto event_1668_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1668_81_end: ;
}
void Frames::event_func_19239()
{
    // event 1669_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1669_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1669_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1669_81_end: ;
}
void Frames::event_func_19240()
{
    // event 1670_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1670_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1670_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1670_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1670_81_end: ;
}
void Frames::event_func_19241()
{
    // event 1671_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1671_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1671_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()-3);
    }
    event_1671_81_end: ;
}
void Frames::event_func_19242()
{
    // event 1672_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1672_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1672_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1672_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(6);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1672_81_end: ;
}
void Frames::event_func_19243()
{
    // event 1673_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1673_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1673_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1673_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1673_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1673_81_end: ;
}
void Frames::event_func_19244()
{
    // event 1674_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1674_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1674_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1674_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(10);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_1674_81_end: ;
}
void Frames::event_func_19245()
{
    // event 1675_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1675_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1675_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1675_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1675_81_end: ;
}
void Frames::event_func_19246()
{
    // event 1676_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1676_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1676_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1676_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1676_81_end: ;
}
void Frames::event_func_19247()
{
    // event 1677_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1677_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1677_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (90))) goto event_1677_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1677_81_end: ;
}
void Frames::event_func_19248()
{
    // event 1678_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1678_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1678_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (120))) goto event_1678_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(36);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1678_81_end: ;
}
void Frames::event_func_19249()
{
    // event 1679_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1679_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1679_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1679_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1679_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1679_81_end: ;
}
void Frames::event_func_19250()
{
    // event 1680_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1680_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1680_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1680_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1680_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1680_81_end: ;
}
void Frames::event_func_19251()
{
    // event 1681_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1681_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1681_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1681_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1681_81_end: ;
}
void Frames::event_func_19252()
{
    // event 1682_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1682_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1682_81_end;
        if (!((media.get_channel_position(-1 +20)) > (950))) goto event_1682_81_end;
        if (!((media.get_channel_position(-1 +20)) < (2450))) goto event_1682_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(18);
    }
    event_1682_81_end: ;
}
void Frames::event_func_19253()
{
    // event 1683_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1683_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1683_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2450))) goto event_1683_81_end;
        if (once_condition_1683_81) goto event_1683_81_end;
        once_condition_1683_81 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(9);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
    }
    event_1683_81_end: ;
}
void Frames::event_func_19254()
{
    // event 1684_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1684_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1684_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2450))) goto event_1684_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(10);
    }
    event_1684_81_end: ;
}
void Frames::event_func_19255()
{
    // event 1685_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1685_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1685_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2950))) goto event_1685_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(9);
    }
    event_1685_81_end: ;
}
void Frames::event_func_19256()
{
    // event 1686_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1686_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1686_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1686_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1686_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(9);
    }
    event_1686_81_end: ;
}
void Frames::event_func_19257()
{
    // event 1687_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1687_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1687_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (10))) goto event_1687_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1687_81_end: ;
}
void Frames::event_func_19258()
{
    // event 1688_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1688_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1688_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1688_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_1688_81_end: ;
}
void Frames::event_func_19259()
{
    // event 1689_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1689_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1689_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1689_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1689_81_end: ;
}
void Frames::event_func_19260()
{
    // event 1690_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1690_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1690_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1690_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1690_81_end: ;
}
void Frames::event_func_19261()
{
    // event 1691_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1691_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1691_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1691_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1691_81_end: ;
}
void Frames::event_func_19262()
{
    // event 1692_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1692_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1692_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1692_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+3);
    }
    event_1692_81_end: ;
}
void Frames::event_func_19263()
{
    // event 1693_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1693_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1693_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (90))) goto event_1693_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
    }
    event_1693_81_end: ;
}
void Frames::event_func_19264()
{
    // event 1694_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1694_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) > (23))) goto event_1694_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (26))) goto event_1694_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcmayor_4060_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1694_81_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1694_81_end: ;
}
void Frames::event_func_19265()
{
    // event 1695_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1695_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1695_81_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1695_81_end: ;
}
void Frames::event_func_19266()
{
    // event 1696_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1696_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1696_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1696_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1696_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1696_81_end: ;
}
void Frames::event_func_19267()
{
    // event 1697_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1697_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1697_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1697_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1697_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(19);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1697_81_end: ;
}
void Frames::event_func_19268()
{
    // event 1698_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1698_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (25))) goto event_1698_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (15))) goto event_1698_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(12);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(1)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1698_81_end: ;
}
void Frames::event_func_19269()
{
    // event 1699_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1699_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1699_81_end;
        if (once_condition_1699_81) goto event_1699_81_end;
        once_condition_1699_81 = true;
        effectsconfetti_2912_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_2912(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_2912_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
            ((Active*)*it)->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
        }
    }
    event_1699_81_end: ;
}
void Frames::event_func_19270()
{
    // event 1700_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1700_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1700_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcmayor_4060_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1700_81_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1700_81_end: ;
}
void Frames::event_func_19271()
{
    // event 1701_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1701_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1701_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1701_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1701_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        FrameObject * single_instance_1701_81_0; single_instance_1701_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectzaobuff_4057(parent->x + 0, parent->y + -50), parent->layer);
                if (single_instance_1701_81_0 == NULL)
                    single_instance_1701_81_0 = new_obj;
            }
        }
        if (single_instance_1701_81_0 == NULL) {
            single_instance_1701_81_0 = add_object(create_effectzaobuff_4057(0, 0), 0);
            single_instance_1701_81_0->destroy();
        }
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1701_81_end: ;
}
void Frames::event_func_19272()
{
    // event 1702_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1702_81_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1702_81_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1702_81_end: ;
}
void Frames::event_func_19273()
{
    // event 1703_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1703_81_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!effectzaobuff_4057_instances.has_selection()) goto event_1703_81_end;
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1703_81_end: ;
}
void Frames::event_func_19274()
{
    // event 1704_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1704_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (27))) goto event_1704_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (40))) goto event_1704_81_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1704_81_end: ;
}
void Frames::event_func_19275()
{
    // event 1705_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1705_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (27))) goto event_1705_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1705_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1705_81_end: ;
}
void Frames::event_func_19276()
{
    // event 1706_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1706_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1706_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1706_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1706_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(15);
    }
    event_1706_81_end: ;
}
void Frames::event_func_19277()
{
    // event 1707_81
    bool or_result_1707_81 = false;
    bool or_temp_result_1707_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1707_81_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1707_81_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (42))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1707_81_0_end;
        if (!((media.get_channel_position(-1 +20)) > (500))) goto or_event_1707_81_0_end;
        or_result_1707_81 = true;
        or_temp_result_1707_81_0 = true;
    }
    or_event_1707_81_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_1707_81_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 1707_81
    bool or_temp_result_1707_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1707_81_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1707_81_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (42))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1707_81_1_end;
        or_result_1707_81 = true;
        or_temp_result_1707_81_1 = true;
        or_event_1707_81_1_end: ;
        if (or_temp_result_1707_81_1) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_1707_81) goto or_final_or_event_1707_81_1_end;
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1707_81_0 || or_temp_result_1707_81_1) {
            dialogbox_585_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 18);
        }
    }
    or_final_or_event_1707_81_1_end: ;
}
void Frames::event_func_19278()
{
    // event 1708_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1708_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1708_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (42))) goto event_1708_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1708_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        FrameObject * single_instance_1708_81_0; single_instance_1708_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectzaobuff_4057(parent->x + 0, parent->y + -50), parent->layer);
                if (single_instance_1708_81_0 == NULL)
                    single_instance_1708_81_0 = new_obj;
            }
        }
        if (single_instance_1708_81_0 == NULL) {
            single_instance_1708_81_0 = add_object(create_effectzaobuff_4057(0, 0), 0);
            single_instance_1708_81_0->destroy();
        }
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)((Active*)single_instance_1708_81_0))->set_direction(1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(18);
    }
    event_1708_81_end: ;
}
void Frames::event_func_19279()
{
    // event 1709_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1709_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (29))) goto event_1709_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1709_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(9);
    }
    event_1709_81_end: ;
}
void Frames::event_func_19280()
{
    // event 1710_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1710_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (29))) goto event_1710_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (180))) goto event_1710_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1710_81_end: ;
}
void Frames::event_func_19281()
{
    // event 1711_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1711_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1711_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (43))) goto event_1711_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (45))) goto event_1711_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1711_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1711_81_end: ;
}
void Frames::event_func_19282()
{
    // event 1712_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1712_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (44))) goto event_1712_81_end;
        if (once_condition_1712_81) goto event_1712_81_end;
        once_condition_1712_81 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
    }
    event_1712_81_end: ;
}
void Frames::event_func_19283()
{
    // event 1713_81
    bool or_result_1713_81 = false;
    bool or_temp_result_1713_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1713_81_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1713_81_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (43))) goto or_event_1713_81_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto or_event_1713_81_0_end;
        or_result_1713_81 = true;
        or_temp_result_1713_81_0 = true;
    }
    or_event_1713_81_0_end: ;
    // event 1713_81
    bool or_temp_result_1713_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1713_81_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1713_81_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (43))) goto or_event_1713_81_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) > (10))) goto or_event_1713_81_1_end;
        or_result_1713_81 = true;
        or_temp_result_1713_81_1 = true;
        or_event_1713_81_1_end: ;
        if (!or_result_1713_81) goto or_final_or_event_1713_81_1_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 12);
    }
    or_final_or_event_1713_81_1_end: ;
}
void Frames::event_func_19284()
{
    // event 1714_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1714_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1714_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1714_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1714_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_RECORDSCRATCH_401, -1, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1714_81_end: ;
}
void Frames::event_func_19285()
{
    // event 1715_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1715_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (31))) goto event_1715_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1715_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1715_81_end: ;
}
void Frames::event_func_19286()
{
    // event 1716_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1716_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1716_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1716_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1716_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1716_81_end: ;
}
void Frames::event_func_19287()
{
    // event 1717_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1717_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1717_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (47))) goto event_1717_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1717_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1717_81_end: ;
}
