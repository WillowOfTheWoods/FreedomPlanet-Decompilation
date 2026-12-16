#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6608()
{
    // event 1736_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1736_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1736_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (80))) goto event_1736_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 2);
    }
    event_1736_28_end: ;
}
void Frames::event_func_6609()
{
    // event 1737_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1737_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1737_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (140))) goto event_1737_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 4);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(54);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1737_28_end: ;
}
void Frames::event_func_6610()
{
    // event 1738_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1738_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1738_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (180))) goto event_1738_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
    }
    event_1738_28_end: ;
}
void Frames::event_func_6611()
{
    // event 1739_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1739_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1739_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1739_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1739_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1739_28_end: ;
}
void Frames::event_func_6612()
{
    // event 1740_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1740_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1740_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1740_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1740_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1740_28_end: ;
}
void Frames::event_func_6613()
{
    // event 1741_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1741_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (14))) goto event_1741_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1741_28_end: ;
}
void Frames::event_func_6614()
{
    // event 1742_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1742_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (14))) goto event_1742_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1742_28_end;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = true;
        }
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
        // {(462, 2): 'playerskincarol_462_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 3200);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
    }
    event_1742_28_end: ;
}
void Frames::event_func_6615()
{
    // event 1743_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1743_28_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1743_28_end;
        FrameObject * single_instance_1743_28_0; single_instance_1743_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1743_28_0 == NULL)
                    single_instance_1743_28_0 = new_obj;
            }
        }
        if (single_instance_1743_28_0 == NULL) {
            single_instance_1743_28_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1743_28_0->destroy();
        }
    }
    event_1743_28_end: ;
}
void Frames::event_func_6616()
{
    // event 1744_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1744_28_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1744_28_end;
        FrameObject * single_instance_1744_28_0; single_instance_1744_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1744_28_0 == NULL)
                    single_instance_1744_28_0 = new_obj;
            }
        }
        if (single_instance_1744_28_0 == NULL) {
            single_instance_1744_28_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1744_28_0->destroy();
        }
    }
    event_1744_28_end: ;
}
void Frames::event_func_6617()
{
    // event 1745_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1745_28_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1745_28_end;
        FrameObject * single_instance_1745_28_0; single_instance_1745_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1745_28_0 == NULL)
                    single_instance_1745_28_0 = new_obj;
            }
        }
        if (single_instance_1745_28_0 == NULL) {
            single_instance_1745_28_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1745_28_0->destroy();
        }
    }
    event_1745_28_end: ;
}
void Frames::event_func_6618()
{
    // event 1746_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1746_28_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1746_28_end;
        FrameObject * single_instance_1746_28_0; single_instance_1746_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_28_0 == NULL)
                    single_instance_1746_28_0 = new_obj;
            }
        }
        if (single_instance_1746_28_0 == NULL) {
            single_instance_1746_28_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1746_28_0->destroy();
        }
    }
    event_1746_28_end: ;
}
void Frames::event_func_6619()
{
    // event 1747_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1747_28_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1747_28_end;
        FrameObject * single_instance_1747_28_0; single_instance_1747_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_28_0 == NULL)
                    single_instance_1747_28_0 = new_obj;
            }
        }
        if (single_instance_1747_28_0 == NULL) {
            single_instance_1747_28_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1747_28_0->destroy();
        }
    }
    event_1747_28_end: ;
}
void Frames::event_func_6620()
{
    // event 1748_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1748_28_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1748_28_end;
        FrameObject * single_instance_1748_28_0; single_instance_1748_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_28_0 == NULL)
                    single_instance_1748_28_0 = new_obj;
            }
        }
        if (single_instance_1748_28_0 == NULL) {
            single_instance_1748_28_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1748_28_0->destroy();
        }
    }
    event_1748_28_end: ;
}
void Frames::event_func_6621()
{
    // event 1749_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1749_28_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1749_28_end;
        FrameObject * single_instance_1749_28_0; single_instance_1749_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1749_28_0 == NULL)
                    single_instance_1749_28_0 = new_obj;
            }
        }
        if (single_instance_1749_28_0 == NULL) {
            single_instance_1749_28_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1749_28_0->destroy();
        }
    }
    event_1749_28_end: ;
}
void Frames::event_func_6622()
{
    // event 1750_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1750_28_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1750_28_end;
        FrameObject * single_instance_1750_28_0; single_instance_1750_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_28_0 == NULL)
                    single_instance_1750_28_0 = new_obj;
            }
        }
        if (single_instance_1750_28_0 == NULL) {
            single_instance_1750_28_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1750_28_0->destroy();
        }
    }
    event_1750_28_end: ;
}
void Frames::event_func_6623()
{
    // event 1751_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1751_28_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1751_28_end;
        FrameObject * single_instance_1751_28_0; single_instance_1751_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1751_28_0 == NULL)
                    single_instance_1751_28_0 = new_obj;
            }
        }
        if (single_instance_1751_28_0 == NULL) {
            single_instance_1751_28_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1751_28_0->destroy();
        }
    }
    event_1751_28_end: ;
}
void Frames::event_func_6624()
{
    // event 1752_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1752_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1752_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1752_28_end: ;
}
void Frames::event_func_6625()
{
    // event 1753_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1753_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1753_28_end;
        if (not_always_1753_28 > loop_count) {
            not_always_1753_28 = loop_count + 2;
            goto event_1753_28_end;
        }
        not_always_1753_28 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1753_28_end: ;
}
void Frames::event_func_6626()
{
    // event 1754_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1754_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1754_28_end;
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
                loop_voice_28();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1754_28_end: ;
}
void Frames::event_func_6627()
{
    // event 1755_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1755_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1755_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1755_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1755_28_end: ;
}
void Frames::event_func_6628()
{
    // event 1756_28
    bool or_result_1756_28 = false;
    bool or_temp_result_1756_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1756_28_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1756_28_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1756_28_0_end;
        if (not_always_1756_28 > loop_count) {
            not_always_1756_28 = loop_count + 2;
            goto or_event_1756_28_0_end;
        }
        not_always_1756_28 = loop_count + 2;
        or_result_1756_28 = true;
        or_temp_result_1756_28_0 = true;
    }
    or_event_1756_28_0_end: ;
    // event 1756_28
    bool or_temp_result_1756_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1756_28_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1756_28_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1756_28_1_end;
        if (not_always_1756_28 > loop_count) {
            not_always_1756_28 = loop_count + 2;
            goto or_event_1756_28_1_end;
        }
        not_always_1756_28 = loop_count + 2;
        or_result_1756_28 = true;
        or_temp_result_1756_28_1 = true;
        or_event_1756_28_1_end: ;
        if (!or_result_1756_28) goto or_final_or_event_1756_28_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1756_28_1_end: ;
}
void Frames::event_func_6629()
{
    // event 1757_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1757_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1757_28_end;
        if (not_always_1757_28 > loop_count) {
            not_always_1757_28 = loop_count + 2;
            goto event_1757_28_end;
        }
        not_always_1757_28 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1757_28_end: ;
}
void Frames::event_func_6630()
{
    // event 1758_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1758_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1758_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1758_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1758_28_end: ;
}
void Frames::event_func_6631()
{
    // event 1759_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1759_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1759_28_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1759_28_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1759_28_end: ;
}
void Frames::event_func_6632()
{
    // event 1760_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1760_28_end;
        if (!((global_values->get(27)) == (0))) goto event_1760_28_end;
        if (not_always_1760_28 > loop_count) {
            not_always_1760_28 = loop_count + 2;
            goto event_1760_28_end;
        }
        not_always_1760_28 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1760_28_end: ;
}
void Frames::event_func_6633()
{
    // event 1764_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1764_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1764_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1764_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1764_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1764_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1764_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1764_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1764_28_end: ;
}
void Frames::event_func_6634()
{
    // event 1765_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1765_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1765_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1765_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1765_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1765_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1765_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1765_28_end: ;
}
void Frames::event_func_6635()
{
    // event 1766_28
    bool or_result_1766_28 = false;
    bool or_temp_result_1766_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1766_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1766_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1766_28_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_28_0_end;
        or_result_1766_28 = true;
        or_temp_result_1766_28_0 = true;
    }
    or_event_1766_28_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1766_28_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1766_28
    bool or_temp_result_1766_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1766_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1766_28_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1766_28_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_28_1_end;
        or_result_1766_28 = true;
        or_temp_result_1766_28_1 = true;
        or_event_1766_28_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1766_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1766_28) goto or_final_or_event_1766_28_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1766_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1766_28_0 || or_temp_result_1766_28_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1766_28_1_end: ;
}
void Frames::event_func_6636()
{
    // event 1767_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1767_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1767_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1767_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1767_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1767_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1767_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1767_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1767_28_end: ;
}
void Frames::event_func_6637()
{
    // event 1768_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1768_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1768_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1768_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1768_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1768_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1768_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1768_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1768_28_end: ;
}
void Frames::event_func_6638()
{
    // event 1769_28
    bool or_result_1769_28 = false;
    bool or_temp_result_1769_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1769_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1769_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1769_28_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1769_28_0_end;
        or_result_1769_28 = true;
        or_temp_result_1769_28_0 = true;
    }
    or_event_1769_28_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1769_28_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1769_28
    bool or_temp_result_1769_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1769_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1769_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1769_28_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1769_28_1_end;
        or_result_1769_28 = true;
        or_temp_result_1769_28_1 = true;
        or_event_1769_28_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1769_28_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1769_28) goto or_final_or_event_1769_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1769_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1769_28_0 || or_temp_result_1769_28_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1769_28_1_end: ;
}
void Frames::event_func_6639()
{
    // event 1770_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1770_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1770_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1770_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1770_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1770_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1770_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1770_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1770_28_end: ;
}
void Frames::event_func_6640()
{
    // event 1771_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1771_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1771_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1771_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1771_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1771_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1771_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1771_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1771_28_end: ;
}
void Frames::event_func_6641()
{
    // event 1772_28
    bool or_result_1772_28 = false;
    bool or_temp_result_1772_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1772_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1772_28_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1772_28_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1772_28_0_end;
        or_result_1772_28 = true;
        or_temp_result_1772_28_0 = true;
    }
    or_event_1772_28_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1772_28_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1772_28
    bool or_temp_result_1772_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1772_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1772_28_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1772_28_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1772_28_1_end;
        or_result_1772_28 = true;
        or_temp_result_1772_28_1 = true;
        or_event_1772_28_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1772_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1772_28) goto or_final_or_event_1772_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1772_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1772_28_0 || or_temp_result_1772_28_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1772_28_1_end: ;
}
void Frames::event_func_6642()
{
    // event 1773_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1773_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1773_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1773_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1773_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1773_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1773_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1773_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1773_28_end: ;
}
void Frames::event_func_6643()
{
    // event 1774_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1774_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1774_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1774_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1774_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1774_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1774_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1774_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1774_28_end: ;
}
void Frames::event_func_6644()
{
    // event 1775_28
    bool or_result_1775_28 = false;
    bool or_temp_result_1775_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1775_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1775_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1775_28_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1775_28_0_end;
        or_result_1775_28 = true;
        or_temp_result_1775_28_0 = true;
    }
    or_event_1775_28_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1775_28_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1775_28
    bool or_temp_result_1775_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1775_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1775_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1775_28_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1775_28_1_end;
        or_result_1775_28 = true;
        or_temp_result_1775_28_1 = true;
        or_event_1775_28_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1775_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1775_28) goto or_final_or_event_1775_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1775_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1775_28_0 || or_temp_result_1775_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1775_28_1_end: ;
}
void Frames::event_func_6645()
{
    // event 1776_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1776_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1776_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1776_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1776_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1776_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1776_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1776_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1776_28_end: ;
}
void Frames::event_func_6646()
{
    // event 1777_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1777_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1777_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1777_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1777_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1777_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1777_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1777_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1777_28_end: ;
}
void Frames::event_func_6647()
{
    // event 1778_28
    bool or_result_1778_28 = false;
    bool or_temp_result_1778_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1778_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1778_28_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1778_28_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1778_28_0_end;
        or_result_1778_28 = true;
        or_temp_result_1778_28_0 = true;
    }
    or_event_1778_28_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1778_28_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1778_28
    bool or_temp_result_1778_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1778_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1778_28_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1778_28_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1778_28_1_end;
        or_result_1778_28 = true;
        or_temp_result_1778_28_1 = true;
        or_event_1778_28_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1778_28_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1778_28) goto or_final_or_event_1778_28_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1778_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1778_28_0 || or_temp_result_1778_28_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1778_28_1_end: ;
}
void Frames::event_func_6648()
{
    // event 1779_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1779_28_end;
        if (!((global_values->get(27)) == (1))) goto event_1779_28_end;
        if (not_always_1779_28 > loop_count) {
            not_always_1779_28 = loop_count + 2;
            goto event_1779_28_end;
        }
        not_always_1779_28 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1779_28_end: ;
}
void Frames::event_func_6649()
{
    // event 1780_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1780_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1780_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1780_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1780_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1780_28_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1780_28_end: ;
}
void Frames::event_func_6650()
{
    // event 1781_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1781_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1781_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1781_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1781_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1781_28_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1781_28_end: ;
}
void Frames::event_func_6651()
{
    // event 1782_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1782_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1782_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1782_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1782_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1782_28_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1782_28_end: ;
}
void Frames::event_func_6652()
{
    // event 1783_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1783_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1783_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1783_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1783_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1783_28_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1783_28_end: ;
}
void Frames::event_func_6653()
{
    // event 1784_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1784_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1784_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1784_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1784_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1784_28_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1784_28_end: ;
}
void Frames::event_func_6654()
{
    // event 1785_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1785_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1785_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1785_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1785_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1785_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1785_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1785_28_end: ;
}
void Frames::event_func_6655()
{
    // event 1786_28
    bool or_result_1786_28 = false;
    bool or_temp_result_1786_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1786_28_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1786_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1786_28_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1786_28_0_end;
        or_result_1786_28 = true;
        or_temp_result_1786_28_0 = true;
    }
    or_event_1786_28_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1786_28_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1786_28
    bool or_temp_result_1786_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1786_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1786_28_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1786_28_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1786_28_1_end;
        or_result_1786_28 = true;
        or_temp_result_1786_28_1 = true;
        or_event_1786_28_1_end: ;
        if (or_temp_result_1786_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1786_28) goto or_final_or_event_1786_28_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1786_28_0 || or_temp_result_1786_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1786_28_0 || or_temp_result_1786_28_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1786_28_1_end: ;
}
void Frames::event_func_6656()
{
    // event 1787_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1787_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1787_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1787_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1787_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1787_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1787_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1787_28_end: ;
}
void Frames::event_func_6657()
{
    // event 1788_28
    bool or_result_1788_28 = false;
    bool or_temp_result_1788_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1788_28_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1788_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1788_28_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1788_28_0_end;
        or_result_1788_28 = true;
        or_temp_result_1788_28_0 = true;
    }
    or_event_1788_28_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1788_28_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1788_28
    bool or_temp_result_1788_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1788_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1788_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1788_28_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1788_28_1_end;
        or_result_1788_28 = true;
        or_temp_result_1788_28_1 = true;
        or_event_1788_28_1_end: ;
        if (or_temp_result_1788_28_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1788_28) goto or_final_or_event_1788_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1788_28_0 || or_temp_result_1788_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1788_28_0 || or_temp_result_1788_28_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1788_28_1_end: ;
}
void Frames::event_func_6658()
{
    // event 1789_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1789_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1789_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1789_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1789_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1789_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1789_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1789_28_end: ;
}
void Frames::event_func_6659()
{
    // event 1790_28
    bool or_result_1790_28 = false;
    bool or_temp_result_1790_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1790_28_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1790_28_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1790_28_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1790_28_0_end;
        or_result_1790_28 = true;
        or_temp_result_1790_28_0 = true;
    }
    or_event_1790_28_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1790_28_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1790_28
    bool or_temp_result_1790_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1790_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1790_28_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1790_28_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1790_28_1_end;
        or_result_1790_28 = true;
        or_temp_result_1790_28_1 = true;
        or_event_1790_28_1_end: ;
        if (or_temp_result_1790_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1790_28) goto or_final_or_event_1790_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1790_28_0 || or_temp_result_1790_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1790_28_0 || or_temp_result_1790_28_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1790_28_1_end: ;
}
void Frames::event_func_6660()
{
    // event 1791_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1791_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1791_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1791_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1791_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1791_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1791_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1791_28_end: ;
}
void Frames::event_func_6661()
{
    // event 1792_28
    bool or_result_1792_28 = false;
    bool or_temp_result_1792_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1792_28_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1792_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1792_28_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1792_28_0_end;
        or_result_1792_28 = true;
        or_temp_result_1792_28_0 = true;
    }
    or_event_1792_28_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1792_28_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1792_28
    bool or_temp_result_1792_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1792_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1792_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1792_28_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1792_28_1_end;
        or_result_1792_28 = true;
        or_temp_result_1792_28_1 = true;
        or_event_1792_28_1_end: ;
        if (or_temp_result_1792_28_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1792_28) goto or_final_or_event_1792_28_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1792_28_0 || or_temp_result_1792_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1792_28_0 || or_temp_result_1792_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1792_28_1_end: ;
}
void Frames::event_func_6662()
{
    // event 1793_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1793_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1793_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1793_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1793_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1793_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1793_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1793_28_end: ;
}
void Frames::event_func_6663()
{
    // event 1794_28
    bool or_result_1794_28 = false;
    bool or_temp_result_1794_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1794_28_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1794_28_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1794_28_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1794_28_0_end;
        or_result_1794_28 = true;
        or_temp_result_1794_28_0 = true;
    }
    or_event_1794_28_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1794_28_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1794_28
    bool or_temp_result_1794_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1794_28_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1794_28_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1794_28_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1794_28_1_end;
        or_result_1794_28 = true;
        or_temp_result_1794_28_1 = true;
        or_event_1794_28_1_end: ;
        if (or_temp_result_1794_28_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1794_28) goto or_final_or_event_1794_28_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1794_28_0 || or_temp_result_1794_28_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1794_28_0 || or_temp_result_1794_28_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1794_28_1_end: ;
}
void Frames::event_func_6664()
{
    // event 1796_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1796_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1796_28_end: ;
}
void Frames::event_func_6665()
{
    // event 1799_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1799_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1799_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1799_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1799_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1799_28_end;
        if (not_always_1799_28 > loop_count) {
            not_always_1799_28 = loop_count + 2;
            goto event_1799_28_end;
        }
        not_always_1799_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1799_28_end: ;
}
void Frames::event_func_6666()
{
    // event 1800_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1800_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1800_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1800_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1800_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1800_28_end: ;
}
void Frames::event_func_6667()
{
    // event 1801_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1801_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1801_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1801_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(-2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1801_28_end: ;
}
void Frames::event_func_6668()
{
    // event 1802_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1802_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1802_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1802_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1802_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1802_28_end;
        global_values->set(4, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 1024);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1816);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1802_28_end: ;
}
void Frames::event_func_6669()
{
    // event 1803_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1803_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1803_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1803_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1803_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1096))) goto event_1803_28_end;
        global_values->set(4, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 704);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 920);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1803_28_end: ;
}
void Frames::event_func_6670()
{
    // event 1804_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1804_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (840))) goto event_1804_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1804_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (900))) goto event_1804_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (704-50))) goto event_1804_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1804_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1804_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1804_28_end;
        if (not_always_1804_28 > loop_count) {
            not_always_1804_28 = loop_count + 2;
            goto event_1804_28_end;
        }
        not_always_1804_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1804_28_end: ;
}
void Frames::event_func_6671()
{
    // event 1805_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1805_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1805_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1864))) goto event_1805_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1024-50))) goto event_1805_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1805_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1805_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1805_28_end;
        if (not_always_1805_28 > loop_count) {
            not_always_1805_28 = loop_count + 2;
            goto event_1805_28_end;
        }
        not_always_1805_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1805_28_end: ;
}
void Frames::event_func_6672()
{
    // event 1806_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1806_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (900))) goto event_1806_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (840))) goto event_1806_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1806_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (704-50))) goto event_1806_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1806_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1806_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1806_28_end: ;
}
void Frames::event_func_6673()
{
    // event 1807_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (840))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (900))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (704-50))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1807_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1807_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1807_28_end: ;
}
void Frames::event_func_6674()
{
    // event 1808_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1808_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (840))) goto event_1808_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1808_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (900))) goto event_1808_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (704-50))) goto event_1808_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1808_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1808_28_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1808_28_end: ;
}
void Frames::event_func_6675()
{
    // event 1809_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1809_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1809_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1864))) goto event_1809_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1024-50))) goto event_1809_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1809_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1809_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1809_28_end: ;
}
void Frames::event_func_6676()
{
    // event 1810_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1864))) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1024-50))) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1810_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1810_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1810_28_end: ;
}
void Frames::event_func_6677()
{
    // event 1811_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1811_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1811_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1864))) goto event_1811_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1024-50))) goto event_1811_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1811_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1811_28_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 920);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1811_28_end: ;
}
void Frames::event_func_6678()
{
    // event 1813_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1813_28_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24), frame_bottom())));
        }
            group_main_engine_level_specific_methods_rooms_crusher_room_1 = false;
    
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        lightstonetop_1586_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1586_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        lightstonetop2_1589_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1589_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1813_28_end: ;
}
void Frames::event_func_6679()
{
    // event 1814_28
    bool or_result_1814_28 = false;
    bool or_temp_result_1814_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto or_event_1814_28_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (840))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1814_28_0_end;
        or_result_1814_28 = true;
        or_temp_result_1814_28_0 = true;
    }
    or_event_1814_28_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1814_28_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1814_28
    bool or_temp_result_1814_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto or_event_1814_28_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1096))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (900))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1814_28_1_end;
        or_result_1814_28 = true;
        or_temp_result_1814_28_1 = true;
        or_event_1814_28_1_end: ;
        if (or_temp_result_1814_28_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1814_28) goto or_final_or_event_1814_28_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1814_28_0 || or_temp_result_1814_28_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2920);
            ((Active*)*it)->alterables->values.set(5, 1480);
        }
    }
    or_final_or_event_1814_28_1_end: ;
}
void Frames::event_func_6680()
{
    // event 1815_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1815_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (840))) goto event_1815_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1096))) goto event_1815_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (900))) goto event_1815_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 768);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1815_28_end: ;
}
void Frames::event_func_6681()
{
    // event 1816_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1816_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1096))) goto event_1816_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1608))) goto event_1816_28_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1816_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 896);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1816_28_end: ;
}
void Frames::event_func_6682()
{
    // event 1817_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1817_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1096))) goto event_1817_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1608))) goto event_1817_28_end;
        if (!((minibossrailing_941_instances.size()) == (0))) goto event_1817_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1817_28_end: ;
}
void Frames::event_func_6683()
{
    // event 1818_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1818_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1096))) goto event_1818_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1608))) goto event_1818_28_end;
        if (!group_main_engine_level_specific_methods_rooms_miniboss_room_1) {
            group_main_engine_level_specific_methods_rooms_miniboss_room_1 = true;
        }
    }
    event_1818_28_end: ;
}
void Frames::event_func_6684()
{
    // event 1819_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1819_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1819_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2888);
        if (!group_main_engine_level_specific_methods_rooms_crusher_room_1) {
            group_main_engine_level_specific_methods_rooms_crusher_room_1 = true;
        }
    }
    event_1819_28_end: ;
}
void Frames::event_func_6685()
{
    // event 1820_28
    bool or_result_1820_28 = false;
    bool or_temp_result_1820_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto or_event_1820_28_0_end;
        spikeceiling_1583_instances.clear_selection();
        for (ObjectIterator it(spikeceiling_1583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!spikeceiling_1583_instances.has_selection()) goto or_event_1820_28_0_end;
        if (not_always_1820_28 > loop_count) {
            not_always_1820_28 = loop_count + 2;
            goto or_event_1820_28_0_end;
        }
        not_always_1820_28 = loop_count + 2;
        or_result_1820_28 = true;
        or_temp_result_1820_28_0 = true;
    }
    or_event_1820_28_0_end: ;
    spikeceiling_1583_instances.clear_saved_selection();
    if (or_temp_result_1820_28_0) {
        spikeceiling_1583_instances.save_selection();
    }
    // event 1820_28
    bool or_temp_result_1820_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto or_event_1820_28_1_end;
        spikeceiling_1583_instances.clear_selection();
        for (ObjectIterator it(spikeceiling_1583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!spikeceiling_1583_instances.has_selection()) goto or_event_1820_28_1_end;
        if (not_always_1820_28 > loop_count) {
            not_always_1820_28 = loop_count + 2;
            goto or_event_1820_28_1_end;
        }
        not_always_1820_28 = loop_count + 2;
        or_result_1820_28 = true;
        or_temp_result_1820_28_1 = true;
        or_event_1820_28_1_end: ;
        if (or_temp_result_1820_28_1) {
            spikeceiling_1583_instances.save_selection();
        }
        if (!or_result_1820_28) goto or_final_or_event_1820_28_1_end;
        spikeceiling_1583_instances.empty_selection();
        if (or_temp_result_1820_28_0 || or_temp_result_1820_28_1) {
            spikeceiling_1583_instances.restore_selection();
        }
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 0);
    }
    or_final_or_event_1820_28_1_end: ;
}
void Frames::event_func_6686()
{
    // event 1821_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1821_28_end;
        ((Active*)get_instance(spikeceiling_1583_instances))->set_x(frame_left()-(frame_left()%MathHelper()%32));
        ((Active*)get_instance(spikeceiling_1583_instances))->move_front();
    }
    event_1821_28_end: ;
}
void Frames::event_func_6687()
{
    // event 1822_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1822_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (0))) goto event_1822_28_end;
        ((Active*)get_instance(spikeceiling_1583_instances))->set_y(((Active*)get_instance(spikeceiling_1583_instances))->get_y()+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1822_28_end: ;
}
void Frames::event_func_6688()
{
    // event 1823_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1823_28_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(spikeceiling_1583_instances))->get_box_index(3)+10))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1823_28_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 100);
            ((Active*)*it)->alterables->values.set(24, 2);
        }
    }
    event_1823_28_end: ;
}
void Frames::event_func_6689()
{
    // event 1824_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1824_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (0))) goto event_1824_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->get_y()) >= (2752))) goto event_1824_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.set(2, ((Active*)get_instance(spikeceiling_1583_instances))->get_y());
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.disable(1);
    }
    event_1824_28_end: ;
}
void Frames::event_func_6690()
{
    // event 1825_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1825_28_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1825_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_off(0))) goto event_1825_28_end;
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(lightstonebase_1584_instances))->force_animation(7);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(lightstonebase_1584_instances))->set_layer(5-1);
        lightstonetop_1586_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1586_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(5-1);
        }
    }
    event_1825_28_end: ;
}
void Frames::event_func_6691()
{
    // event 1826_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1826_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->test_animation(7))) goto event_1826_28_end;
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->values.add(0, 0.07);
        ((Active*)get_instance(lightstonebase_1584_instances))->set_direction(((Active*)get_instance(lightstonebase_1584_instances))->alterables->values.get(0));
    }
    event_1826_28_end: ;
}
void Frames::event_func_6692()
{
    // event 1827_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1827_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->test_animation(7))) goto event_1827_28_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_off(0))) goto event_1827_28_end;
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(lightstonebase_1584_instances))->set_direction(0);
        ((Active*)get_instance(lightstonebase_1584_instances))->force_animation(0);
        media.stop_sample(SOUND_COMMON_LIGHTRAY_111);
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(lightstonebase_1584_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase_1584_instances))->move_back();
        lightstonetop_1586_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1586_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1827_28_end: ;
}
void Frames::event_func_6693()
{
    // event 1828_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1828_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->test_animation(7))) goto event_1828_28_end;
        if (!((((Active*)get_instance(lightstonebase_1584_instances))->alterables->values.get(0)) >= (8))) goto event_1828_28_end;
        ((Active*)get_instance(lightstonebase_1584_instances))->force_animation(0);
        lightstonetop_1586_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1586_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        ((Active*)get_instance(lightstonebase_1584_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase_1584_instances))->move_back();
        for (ObjectIterator it(lightstonetop_1586_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1828_28_end: ;
}
void Frames::event_func_6694()
{
    // event 1829_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1829_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1608))) goto event_1829_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_on(1))) goto event_1829_28_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1829_28_end: ;
}
void Frames::event_func_6695()
{
    // event 1830_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1830_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (1))) goto event_1830_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_on(1))) goto event_1830_28_end;
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.add(0, 1);
    }
    event_1830_28_end: ;
}
void Frames::event_func_6696()
{
    // event 1831_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1831_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (2))) goto event_1831_28_end;
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.add(1, 0.1);
        ((Active*)get_instance(spikeceiling_1583_instances))->set_direction(((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(1));
    }
    event_1831_28_end: ;
}
void Frames::event_func_6697()
{
    // event 1832_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1832_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (2))) goto event_1832_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(1)) >= (5))) goto event_1832_28_end;
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.set(3, 0.25);
    }
    event_1832_28_end: ;
}
void Frames::event_func_6698()
{
    // event 1833_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1833_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (3))) goto event_1833_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
        ((Active*)get_instance(spikeceiling_1583_instances))->set_y(((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(2));
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.set(3, get_min(((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(3)+0.004, 1));
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.sub(2, ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(3));
    }
    event_1833_28_end: ;
}
void Frames::event_func_6699()
{
    // event 1834_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1834_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1834_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1834_28_end;
        playersensorbottombig_414_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spikeceiling_1583_instances)) goto event_1834_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) >= (3))) goto event_1834_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2));
    }
    event_1834_28_end: ;
}
void Frames::event_func_6700()
{
    // event 1835_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1835_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (3))) goto event_1835_28_end;
        playersensorbottombig_414_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spikeceiling_1583_instances)) goto event_1835_28_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1835_28_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1835_28_end: ;
}
void Frames::event_func_6701()
{
    // event 1836_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1836_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (3))) goto event_1836_28_end;
        player_406_instances.clear_selection();
        levelcrushdeath_1622_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelcrushdeath_1622_instances)) goto event_1836_28_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1836_28_end: ;
}
void Frames::event_func_6702()
{
    // event 1837_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1837_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.get(0)) == (3))) goto event_1837_28_end;
        if (!((((Active*)get_instance(spikeceiling_1583_instances))->get_y()) <= (1872))) goto event_1837_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        ((Active*)get_instance(spikeceiling_1583_instances))->alterables->values.add(0, 1);
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1837_28_end: ;
}
void Frames::event_func_6703()
{
    // event 1838_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1838_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.is_on(0))) goto event_1838_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.is_off(0))) goto event_1838_28_end;
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->force_animation(7);
        ((Active*)get_instance(lightstonebase2_1585_instances))->set_layer(5-1);
        lightstonetop2_1589_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1589_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(5-1);
        }
    }
    event_1838_28_end: ;
}
void Frames::event_func_6704()
{
    // event 1839_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1839_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->test_animation(7))) goto event_1839_28_end;
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->values.add(0, 0.07);
        ((Active*)get_instance(lightstonebase2_1585_instances))->set_direction(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->values.get(0));
    }
    event_1839_28_end: ;
}
void Frames::event_func_6705()
{
    // event 1840_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1840_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->test_animation(7))) goto event_1840_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.is_off(0))) goto event_1840_28_end;
        media.stop_sample(SOUND_COMMON_LIGHTRAY_111);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->set_direction(0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->force_animation(0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->move_back();
        lightstonetop2_1589_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1589_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1840_28_end: ;
}
void Frames::event_func_6706()
{
    // event 1841_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1841_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->test_animation(7))) goto event_1841_28_end;
        if (!((((Active*)get_instance(lightstonebase2_1585_instances))->alterables->values.get(0)) >= (8))) goto event_1841_28_end;
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->force_animation(0);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.enable(1);
        lightstonetop2_1589_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1589_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(lightstonebase2_1585_instances))->set_layer(3-1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->move_back();
    }
    event_1841_28_end: ;
}
void Frames::event_func_6707()
{
    // event 1842_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_miniboss_room_1)) goto event_1842_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1096))) goto event_1842_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1608))) goto event_1842_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.is_on(1))) goto event_1842_28_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1842_28_end: ;
}
