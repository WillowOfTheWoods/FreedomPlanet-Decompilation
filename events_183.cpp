#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14382()
{
    // event 1616_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1616_64_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1616_64_end;
        FrameObject * single_instance_1616_64_0; single_instance_1616_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_64_0 == NULL)
                    single_instance_1616_64_0 = new_obj;
            }
        }
        if (single_instance_1616_64_0 == NULL) {
            single_instance_1616_64_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1616_64_0->destroy();
        }
    }
    event_1616_64_end: ;
}
void Frames::event_func_14383()
{
    // event 1617_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1617_64_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1617_64_end;
        FrameObject * single_instance_1617_64_0; single_instance_1617_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_64_0 == NULL)
                    single_instance_1617_64_0 = new_obj;
            }
        }
        if (single_instance_1617_64_0 == NULL) {
            single_instance_1617_64_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1617_64_0->destroy();
        }
    }
    event_1617_64_end: ;
}
void Frames::event_func_14384()
{
    // event 1618_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1618_64_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1618_64_end;
        FrameObject * single_instance_1618_64_0; single_instance_1618_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_64_0 == NULL)
                    single_instance_1618_64_0 = new_obj;
            }
        }
        if (single_instance_1618_64_0 == NULL) {
            single_instance_1618_64_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1618_64_0->destroy();
        }
    }
    event_1618_64_end: ;
}
void Frames::event_func_14385()
{
    // event 1619_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1619_64_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1619_64_end;
        FrameObject * single_instance_1619_64_0; single_instance_1619_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_64_0 == NULL)
                    single_instance_1619_64_0 = new_obj;
            }
        }
        if (single_instance_1619_64_0 == NULL) {
            single_instance_1619_64_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1619_64_0->destroy();
        }
    }
    event_1619_64_end: ;
}
void Frames::event_func_14386()
{
    // event 1620_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1620_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1620_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1620_64_end: ;
}
void Frames::event_func_14387()
{
    // event 1621_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1621_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1621_64_end;
        if (not_always_1621_64 > loop_count) {
            not_always_1621_64 = loop_count + 2;
            goto event_1621_64_end;
        }
        not_always_1621_64 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1621_64_end: ;
}
void Frames::event_func_14388()
{
    // event 1622_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1622_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1622_64_end;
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
                loop_voice_64();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1622_64_end: ;
}
void Frames::event_func_14389()
{
    // event 1623_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1623_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1623_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1623_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1623_64_end: ;
}
void Frames::event_func_14390()
{
    // event 1624_64
    bool or_result_1624_64 = false;
    bool or_temp_result_1624_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1624_64_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1624_64_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1624_64_0_end;
        if (not_always_1624_64 > loop_count) {
            not_always_1624_64 = loop_count + 2;
            goto or_event_1624_64_0_end;
        }
        not_always_1624_64 = loop_count + 2;
        or_result_1624_64 = true;
        or_temp_result_1624_64_0 = true;
    }
    or_event_1624_64_0_end: ;
    // event 1624_64
    bool or_temp_result_1624_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1624_64_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1624_64_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1624_64_1_end;
        if (not_always_1624_64 > loop_count) {
            not_always_1624_64 = loop_count + 2;
            goto or_event_1624_64_1_end;
        }
        not_always_1624_64 = loop_count + 2;
        or_result_1624_64 = true;
        or_temp_result_1624_64_1 = true;
        or_event_1624_64_1_end: ;
        if (!or_result_1624_64) goto or_final_or_event_1624_64_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1624_64_1_end: ;
}
void Frames::event_func_14391()
{
    // event 1625_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1625_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1625_64_end;
        if (not_always_1625_64 > loop_count) {
            not_always_1625_64 = loop_count + 2;
            goto event_1625_64_end;
        }
        not_always_1625_64 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1625_64_end: ;
}
void Frames::event_func_14392()
{
    // event 1626_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1626_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1626_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1626_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1626_64_end: ;
}
void Frames::event_func_14393()
{
    // event 1627_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1627_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1627_64_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1627_64_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1627_64_end: ;
}
void Frames::event_func_14394()
{
    // event 1628_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1628_64_end;
        if (!((global_values->get(27)) == (0))) goto event_1628_64_end;
        if (not_always_1628_64 > loop_count) {
            not_always_1628_64 = loop_count + 2;
            goto event_1628_64_end;
        }
        not_always_1628_64 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1628_64_end: ;
}
void Frames::event_func_14395()
{
    // event 1632_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1632_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1632_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1632_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1632_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1632_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1632_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1632_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1632_64_end: ;
}
void Frames::event_func_14396()
{
    // event 1633_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1633_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1633_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1633_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1633_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1633_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1633_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1633_64_end: ;
}
void Frames::event_func_14397()
{
    // event 1634_64
    bool or_result_1634_64 = false;
    bool or_temp_result_1634_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1634_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1634_64_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1634_64_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1634_64_0_end;
        or_result_1634_64 = true;
        or_temp_result_1634_64_0 = true;
    }
    or_event_1634_64_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1634_64_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1634_64
    bool or_temp_result_1634_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1634_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1634_64_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1634_64_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1634_64_1_end;
        or_result_1634_64 = true;
        or_temp_result_1634_64_1 = true;
        or_event_1634_64_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1634_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1634_64) goto or_final_or_event_1634_64_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1634_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1634_64_0 || or_temp_result_1634_64_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1634_64_1_end: ;
}
void Frames::event_func_14398()
{
    // event 1635_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1635_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1635_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1635_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1635_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1635_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1635_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1635_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1635_64_end: ;
}
void Frames::event_func_14399()
{
    // event 1636_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1636_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1636_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1636_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1636_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1636_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1636_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1636_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1636_64_end: ;
}
void Frames::event_func_14400()
{
    // event 1637_64
    bool or_result_1637_64 = false;
    bool or_temp_result_1637_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1637_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1637_64_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1637_64_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1637_64_0_end;
        or_result_1637_64 = true;
        or_temp_result_1637_64_0 = true;
    }
    or_event_1637_64_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1637_64_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1637_64
    bool or_temp_result_1637_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1637_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1637_64_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1637_64_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1637_64_1_end;
        or_result_1637_64 = true;
        or_temp_result_1637_64_1 = true;
        or_event_1637_64_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1637_64_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1637_64) goto or_final_or_event_1637_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1637_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1637_64_0 || or_temp_result_1637_64_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1637_64_1_end: ;
}
void Frames::event_func_14401()
{
    // event 1638_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1638_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1638_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1638_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1638_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1638_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1638_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1638_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1638_64_end: ;
}
void Frames::event_func_14402()
{
    // event 1639_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1639_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1639_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1639_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1639_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1639_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1639_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1639_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1639_64_end: ;
}
void Frames::event_func_14403()
{
    // event 1640_64
    bool or_result_1640_64 = false;
    bool or_temp_result_1640_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1640_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1640_64_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1640_64_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1640_64_0_end;
        or_result_1640_64 = true;
        or_temp_result_1640_64_0 = true;
    }
    or_event_1640_64_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1640_64_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1640_64
    bool or_temp_result_1640_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1640_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1640_64_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1640_64_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1640_64_1_end;
        or_result_1640_64 = true;
        or_temp_result_1640_64_1 = true;
        or_event_1640_64_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1640_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1640_64) goto or_final_or_event_1640_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1640_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1640_64_0 || or_temp_result_1640_64_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1640_64_1_end: ;
}
void Frames::event_func_14404()
{
    // event 1641_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1641_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1641_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1641_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1641_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1641_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1641_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1641_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1641_64_end: ;
}
void Frames::event_func_14405()
{
    // event 1642_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1642_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1642_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1642_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1642_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1642_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1642_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1642_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1642_64_end: ;
}
void Frames::event_func_14406()
{
    // event 1643_64
    bool or_result_1643_64 = false;
    bool or_temp_result_1643_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1643_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1643_64_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1643_64_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1643_64_0_end;
        or_result_1643_64 = true;
        or_temp_result_1643_64_0 = true;
    }
    or_event_1643_64_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1643_64_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1643_64
    bool or_temp_result_1643_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1643_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1643_64_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1643_64_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1643_64_1_end;
        or_result_1643_64 = true;
        or_temp_result_1643_64_1 = true;
        or_event_1643_64_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1643_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1643_64) goto or_final_or_event_1643_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1643_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1643_64_0 || or_temp_result_1643_64_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1643_64_1_end: ;
}
void Frames::event_func_14407()
{
    // event 1644_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1644_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1644_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1644_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1644_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1644_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1644_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1644_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1644_64_end: ;
}
void Frames::event_func_14408()
{
    // event 1645_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1645_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1645_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1645_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1645_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1645_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1645_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1645_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1645_64_end: ;
}
void Frames::event_func_14409()
{
    // event 1646_64
    bool or_result_1646_64 = false;
    bool or_temp_result_1646_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1646_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1646_64_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1646_64_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1646_64_0_end;
        or_result_1646_64 = true;
        or_temp_result_1646_64_0 = true;
    }
    or_event_1646_64_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1646_64_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1646_64
    bool or_temp_result_1646_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1646_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1646_64_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1646_64_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1646_64_1_end;
        or_result_1646_64 = true;
        or_temp_result_1646_64_1 = true;
        or_event_1646_64_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1646_64_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1646_64) goto or_final_or_event_1646_64_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1646_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1646_64_0 || or_temp_result_1646_64_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1646_64_1_end: ;
}
void Frames::event_func_14410()
{
    // event 1647_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1647_64_end;
        if (!((global_values->get(27)) == (1))) goto event_1647_64_end;
        if (not_always_1647_64 > loop_count) {
            not_always_1647_64 = loop_count + 2;
            goto event_1647_64_end;
        }
        not_always_1647_64 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1647_64_end: ;
}
void Frames::event_func_14411()
{
    // event 1648_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1648_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1648_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1648_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1648_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1648_64_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1648_64_end: ;
}
void Frames::event_func_14412()
{
    // event 1649_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1649_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1649_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1649_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1649_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1649_64_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1649_64_end: ;
}
void Frames::event_func_14413()
{
    // event 1650_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1650_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1650_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1650_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1650_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1650_64_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1650_64_end: ;
}
void Frames::event_func_14414()
{
    // event 1651_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1651_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1651_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1651_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1651_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1651_64_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1651_64_end: ;
}
void Frames::event_func_14415()
{
    // event 1652_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1652_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1652_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1652_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1652_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1652_64_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1652_64_end: ;
}
void Frames::event_func_14416()
{
    // event 1653_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1653_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1653_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1653_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1653_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1653_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1653_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1653_64_end: ;
}
void Frames::event_func_14417()
{
    // event 1654_64
    bool or_result_1654_64 = false;
    bool or_temp_result_1654_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1654_64_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1654_64_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1654_64_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1654_64_0_end;
        or_result_1654_64 = true;
        or_temp_result_1654_64_0 = true;
    }
    or_event_1654_64_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1654_64_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1654_64
    bool or_temp_result_1654_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1654_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1654_64_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1654_64_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1654_64_1_end;
        or_result_1654_64 = true;
        or_temp_result_1654_64_1 = true;
        or_event_1654_64_1_end: ;
        if (or_temp_result_1654_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1654_64) goto or_final_or_event_1654_64_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1654_64_0 || or_temp_result_1654_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1654_64_0 || or_temp_result_1654_64_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1654_64_1_end: ;
}
void Frames::event_func_14418()
{
    // event 1655_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1655_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1655_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1655_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1655_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1655_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1655_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1655_64_end: ;
}
void Frames::event_func_14419()
{
    // event 1656_64
    bool or_result_1656_64 = false;
    bool or_temp_result_1656_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1656_64_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1656_64_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1656_64_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1656_64_0_end;
        or_result_1656_64 = true;
        or_temp_result_1656_64_0 = true;
    }
    or_event_1656_64_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1656_64_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1656_64
    bool or_temp_result_1656_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1656_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1656_64_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1656_64_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1656_64_1_end;
        or_result_1656_64 = true;
        or_temp_result_1656_64_1 = true;
        or_event_1656_64_1_end: ;
        if (or_temp_result_1656_64_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1656_64) goto or_final_or_event_1656_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1656_64_0 || or_temp_result_1656_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1656_64_0 || or_temp_result_1656_64_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1656_64_1_end: ;
}
void Frames::event_func_14420()
{
    // event 1657_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1657_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1657_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1657_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1657_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1657_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1657_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1657_64_end: ;
}
void Frames::event_func_14421()
{
    // event 1658_64
    bool or_result_1658_64 = false;
    bool or_temp_result_1658_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1658_64_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1658_64_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1658_64_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1658_64_0_end;
        or_result_1658_64 = true;
        or_temp_result_1658_64_0 = true;
    }
    or_event_1658_64_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1658_64_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1658_64
    bool or_temp_result_1658_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1658_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1658_64_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1658_64_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1658_64_1_end;
        or_result_1658_64 = true;
        or_temp_result_1658_64_1 = true;
        or_event_1658_64_1_end: ;
        if (or_temp_result_1658_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1658_64) goto or_final_or_event_1658_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1658_64_0 || or_temp_result_1658_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1658_64_0 || or_temp_result_1658_64_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1658_64_1_end: ;
}
void Frames::event_func_14422()
{
    // event 1659_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1659_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1659_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1659_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1659_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1659_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1659_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1659_64_end: ;
}
void Frames::event_func_14423()
{
    // event 1660_64
    bool or_result_1660_64 = false;
    bool or_temp_result_1660_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1660_64_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1660_64_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1660_64_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1660_64_0_end;
        or_result_1660_64 = true;
        or_temp_result_1660_64_0 = true;
    }
    or_event_1660_64_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1660_64_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1660_64
    bool or_temp_result_1660_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1660_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1660_64_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1660_64_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1660_64_1_end;
        or_result_1660_64 = true;
        or_temp_result_1660_64_1 = true;
        or_event_1660_64_1_end: ;
        if (or_temp_result_1660_64_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1660_64) goto or_final_or_event_1660_64_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1660_64_0 || or_temp_result_1660_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1660_64_0 || or_temp_result_1660_64_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1660_64_1_end: ;
}
void Frames::event_func_14424()
{
    // event 1661_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1661_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1661_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1661_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1661_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1661_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1661_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1661_64_end: ;
}
void Frames::event_func_14425()
{
    // event 1662_64
    bool or_result_1662_64 = false;
    bool or_temp_result_1662_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1662_64_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1662_64_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1662_64_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1662_64_0_end;
        or_result_1662_64 = true;
        or_temp_result_1662_64_0 = true;
    }
    or_event_1662_64_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1662_64_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1662_64
    bool or_temp_result_1662_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1662_64_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1662_64_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1662_64_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1662_64_1_end;
        or_result_1662_64 = true;
        or_temp_result_1662_64_1 = true;
        or_event_1662_64_1_end: ;
        if (or_temp_result_1662_64_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1662_64) goto or_final_or_event_1662_64_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1662_64_0 || or_temp_result_1662_64_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1662_64_0 || or_temp_result_1662_64_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1662_64_1_end: ;
}
void Frames::event_func_14426()
{
    // event 1664_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1664_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1664_64_end: ;
}
void Frames::event_func_14427()
{
    // event 1665_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1665_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(19, 1);
    }
    event_1665_64_end: ;
}
void Frames::event_func_14428()
{
    // event 1666_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1666_64_end;
        if (once_condition_1666_64) goto event_1666_64_end;
        once_condition_1666_64 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1666_64_end: ;
}
void Frames::event_func_14429()
{
    // event 1667_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1667_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1667_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2200);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2120);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2080);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2160);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 20);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(bossdailfall_3382_instances))->set_visible(false);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->flags.enable(14);
    }
    event_1667_64_end: ;
}
void Frames::event_func_14430()
{
    // event 1668_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1668_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1668_64_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (1900))) goto event_1668_64_end;
        if (once_condition_1668_64) goto event_1668_64_end;
        once_condition_1668_64 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 11);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1668_64_end: ;
}
void Frames::event_func_14431()
{
    // event 1669_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1669_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (0))) goto event_1669_64_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (2260))) goto event_1669_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
    }
    event_1669_64_end: ;
}
void Frames::event_func_14432()
{
    // event 1670_64
    bool or_result_1670_64 = false;
    bool or_temp_result_1670_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1670_64_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1670_64_0_end;
        or_result_1670_64 = true;
        or_temp_result_1670_64_0 = true;
    }
    or_event_1670_64_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1670_64_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1670_64
    bool or_temp_result_1670_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1670_64_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1670_64_1_end;
        or_result_1670_64 = true;
        or_temp_result_1670_64_1 = true;
    }
    or_event_1670_64_1_end: ;
    if (or_temp_result_1670_64_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1670_64
    bool or_temp_result_1670_64_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1670_64_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1670_64_2_end;
        or_result_1670_64 = true;
        or_temp_result_1670_64_2 = true;
        or_event_1670_64_2_end: ;
        if (or_temp_result_1670_64_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1670_64) goto or_final_or_event_1670_64_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1670_64_0 || or_temp_result_1670_64_1 || or_temp_result_1670_64_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1670_64_2_end: ;
}
void Frames::event_func_14433()
{
    // event 1671_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1671_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1671_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1671_64_end: ;
}
void Frames::event_func_14434()
{
    // event 1672_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1672_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1672_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1672_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1672_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1672_64_end: ;
}
void Frames::event_func_14435()
{
    // event 1673_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1673_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (1))) goto event_1673_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1673_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
    }
    event_1673_64_end: ;
}
void Frames::event_func_14436()
{
    // event 1674_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1674_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (2))) goto event_1674_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1674_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1674_64_end: ;
}
void Frames::event_func_14437()
{
    // event 1675_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1675_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (2))) goto event_1675_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (60))) goto event_1675_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1675_64_end: ;
}
void Frames::event_func_14438()
{
    // event 1676_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1676_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1676_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (12))) goto event_1676_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (14))) goto event_1676_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1676_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1676_64_end: ;
}
void Frames::event_func_14439()
{
    // event 1677_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1677_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1677_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1677_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1677_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
    }
    event_1677_64_end: ;
}
void Frames::event_func_14440()
{
    // event 1678_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1678_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (4))) goto event_1678_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1678_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1678_64_end: ;
}
void Frames::event_func_14441()
{
    // event 1679_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1679_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (4))) goto event_1679_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (50))) goto event_1679_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        FrameObject * single_instance_1679_64_0; single_instance_1679_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_64_0 == NULL)
                    single_instance_1679_64_0 = new_obj;
            }
        }
        if (single_instance_1679_64_0 == NULL) {
            single_instance_1679_64_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1679_64_0->destroy();
        }
        {
            ((Active*)single_instance_1679_64_0)->set_shader(Render::ADDITIVE);
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1679_64_end: ;
}
void Frames::event_func_14442()
{
    // event 1680_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1680_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (4))) goto event_1680_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (50))) goto event_1680_64_end;
        FrameObject * single_instance_1680_64_0; single_instance_1680_64_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1680_64_0 == NULL)
                    single_instance_1680_64_0 = new_obj;
            }
        }
        if (single_instance_1680_64_0 == NULL) {
            single_instance_1680_64_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1680_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1680_64_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1680_64_0))->move_back();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_1680_64_end: ;
}
void Frames::event_func_14443()
{
    // event 1681_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1681_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (4))) goto event_1681_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (110))) goto event_1681_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1681_64_end: ;
}
void Frames::event_func_14444()
{
    // event 1682_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1682_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1682_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (20))) goto event_1682_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1682_64_end: ;
}
void Frames::event_func_14445()
{
    // event 1683_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1683_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1683_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1683_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1683_64_end: ;
}
void Frames::event_func_14446()
{
    // event 1684_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1684_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1684_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (50))) goto event_1684_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1684_64_end: ;
}
void Frames::event_func_14447()
{
    // event 1685_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1685_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1685_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (60))) goto event_1685_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1685_64_end: ;
}
void Frames::event_func_14448()
{
    // event 1686_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1686_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1686_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (80))) goto event_1686_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1686_64_end: ;
}
void Frames::event_func_14449()
{
    // event 1687_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1687_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (5))) goto event_1687_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (90))) goto event_1687_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1687_64_end: ;
}
void Frames::event_func_14450()
{
    // event 1688_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1688_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1688_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1688_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1688_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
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
    }
    event_1688_64_end: ;
}
void Frames::event_func_14451()
{
    // event 1689_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1689_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (6))) goto event_1689_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) < (60))) goto event_1689_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1689_64_end: ;
}
void Frames::event_func_14452()
{
    // event 1690_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1690_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (6))) goto event_1690_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (40))) goto event_1690_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) < (80))) goto event_1690_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1690_64_end: ;
}
void Frames::event_func_14453()
{
    // event 1691_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1691_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (6))) goto event_1691_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) >= (80))) goto event_1691_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1691_64_end: ;
}
void Frames::event_func_14454()
{
    // event 1692_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1692_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1692_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (16))) goto event_1692_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (22))) goto event_1692_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1692_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1692_64_end: ;
}
void Frames::event_func_14455()
{
    // event 1693_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1693_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (7))) goto event_1693_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1693_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1693_64_end: ;
}
void Frames::event_func_14456()
{
    // event 1694_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1694_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (7))) goto event_1694_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (50))) goto event_1694_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1694_64_end: ;
}
void Frames::event_func_14457()
{
    // event 1695_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1695_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1695_64_end;
        if (once_condition_1695_64) goto event_1695_64_end;
        once_condition_1695_64 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1695_64_end: ;
}
void Frames::event_func_14458()
{
    // event 1696_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1696_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1696_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1696_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1696_64_end: ;
}
void Frames::event_func_14459()
{
    // event 1697_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1697_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1697_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1697_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1697_64_end: ;
}
void Frames::event_func_14460()
{
    // event 1698_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1698_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1698_64_end;
        if (once_condition_1698_64) goto event_1698_64_end;
        once_condition_1698_64 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x()-40);
        }
    }
    event_1698_64_end: ;
}
void Frames::event_func_14461()
{
    // event 1699_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1699_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1699_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1699_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1699_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
    }
    event_1699_64_end: ;
}
void Frames::event_func_14462()
{
    // event 1700_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1700_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (8))) goto event_1700_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (5))) goto event_1700_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1700_64_end: ;
}
void Frames::event_func_14463()
{
    // event 1701_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1701_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (8))) goto event_1701_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (20))) goto event_1701_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1701_64_end: ;
}
void Frames::event_func_14464()
{
    // event 1702_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1702_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (8))) goto event_1702_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (40))) goto event_1702_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1702_64_end: ;
}
void Frames::event_func_14465()
{
    // event 1703_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1703_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (8))) goto event_1703_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (80))) goto event_1703_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1703_64_end: ;
}
void Frames::event_func_14466()
{
    // event 1704_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1704_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (8))) goto event_1704_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (150))) goto event_1704_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1704_64_end: ;
}
void Frames::event_func_14467()
{
    // event 1705_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1705_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1705_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (23))) goto event_1705_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (29))) goto event_1705_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1705_64_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1705_64_end: ;
}
void Frames::event_func_14468()
{
    // event 1706_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1706_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1706_64_end;
        if (once_condition_1706_64) goto event_1706_64_end;
        once_condition_1706_64 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1706_64_end: ;
}
void Frames::event_func_14469()
{
    // event 1707_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1707_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1707_64_end;
        if (once_condition_1707_64) goto event_1707_64_end;
        once_condition_1707_64 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1707_64_end: ;
}
void Frames::event_func_14470()
{
    // event 1708_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1708_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1708_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1708_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1708_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1708_64_end: ;
}
void Frames::event_func_14471()
{
    // event 1709_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1709_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (10))) goto event_1709_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1709_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1709_64_end: ;
}
void Frames::event_func_14472()
{
    // event 1710_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1710_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (10))) goto event_1710_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (60))) goto event_1710_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1710_64_end: ;
}
void Frames::event_func_14473()
{
    // event 1711_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1711_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (10))) goto event_1711_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (80))) goto event_1711_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1711_64_end: ;
}
void Frames::event_func_14474()
{
    // event 1712_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1712_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (10))) goto event_1712_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (110))) goto event_1712_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1712_64_end: ;
}
void Frames::event_func_14475()
{
    // event 1713_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1713_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (10))) goto event_1713_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (130))) goto event_1713_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1713_64_end: ;
}
void Frames::event_func_14476()
{
    // event 1714_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1714_64_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1714_64_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1714_64_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1714_64_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(19, 0);
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        spread_value(device_3383_instances, 2, 0);
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1714_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -4);
            pos_end_1714_64_0: ;
        }
    }
    event_1714_64_end: ;
}
void Frames::event_func_14477()
{
    // event 1715_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1715_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1715_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1715_64_end;
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1715_64_end: ;
}
void Frames::event_func_14478()
{
    // event 1716_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1716_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1716_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (30))) goto event_1716_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1716_64_end;
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1716_64_end: ;
}
void Frames::event_func_14479()
{
    // event 1717_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1717_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1717_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) > (60))) goto event_1717_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1717_64_end;
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1717_64_end: ;
}
void Frames::event_func_14480()
{
    // event 1718_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1718_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1718_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (30))) goto event_1718_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1718_64_end;
        FrameObject * single_instance_1718_64_0; single_instance_1718_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1718_64_0 == NULL)
                    single_instance_1718_64_0 = new_obj;
            }
        }
        if (single_instance_1718_64_0 == NULL) {
            single_instance_1718_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1718_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_285, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1718_64_end: ;
}
void Frames::event_func_14481()
{
    // event 1719_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1719_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(18)) == (12))) goto event_1719_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(19)) == (60))) goto event_1719_64_end;
        device_3383_instances.clear_selection();
        for (ObjectIterator it(device_3383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!device_3383_instances.has_selection()) goto event_1719_64_end;
        FrameObject * single_instance_1719_64_0; single_instance_1719_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1719_64_0 == NULL)
                    single_instance_1719_64_0 = new_obj;
            }
        }
        if (single_instance_1719_64_0 == NULL) {
            single_instance_1719_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1719_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_285, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1719_64_end: ;
}
