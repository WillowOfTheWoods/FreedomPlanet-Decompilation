#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18256()
{
    // event 1707_78
    {
        if (!(group_main_engine_1)) goto event_1707_78_end;
        enemylaser_1641_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemylaser_1641_instances, playercharactersensor_400_instances)) goto event_1707_78_end;
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1641_instances.has_selection()) goto event_1707_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1707_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1707_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1707_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1707_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1707_78_0; single_instance_1707_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1641_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_78_0 == NULL)
                    single_instance_1707_78_0 = new_obj;
            }
        }
        if (single_instance_1707_78_0 == NULL) {
            single_instance_1707_78_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1707_78_0->destroy();
        }
    }
    event_1707_78_end: ;
}
void Frames::event_func_18257()
{
    // event 1708_78
    {
        if (!(group_main_engine_1)) goto event_1708_78_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1708_78_end;
        FrameObject * single_instance_1708_78_0; single_instance_1708_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_78_0 == NULL)
                    single_instance_1708_78_0 = new_obj;
            }
        }
        if (single_instance_1708_78_0 == NULL) {
            single_instance_1708_78_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1708_78_0->destroy();
        }
    }
    event_1708_78_end: ;
}
void Frames::event_func_18258()
{
    // event 1709_78
    {
        if (!(group_main_engine_1)) goto event_1709_78_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1709_78_end;
        FrameObject * single_instance_1709_78_0; single_instance_1709_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_78_0 == NULL)
                    single_instance_1709_78_0 = new_obj;
            }
        }
        if (single_instance_1709_78_0 == NULL) {
            single_instance_1709_78_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1709_78_0->destroy();
        }
    }
    event_1709_78_end: ;
}
void Frames::event_func_18259()
{
    // event 1710_78
    {
        if (!(group_main_engine_1)) goto event_1710_78_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1710_78_end;
        FrameObject * single_instance_1710_78_0; single_instance_1710_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_78_0 == NULL)
                    single_instance_1710_78_0 = new_obj;
            }
        }
        if (single_instance_1710_78_0 == NULL) {
            single_instance_1710_78_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1710_78_0->destroy();
        }
    }
    event_1710_78_end: ;
}
void Frames::event_func_18260()
{
    // event 1711_78
    {
        if (!(group_main_engine_1)) goto event_1711_78_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1711_78_end;
        FrameObject * single_instance_1711_78_0; single_instance_1711_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1711_78_0 == NULL)
                    single_instance_1711_78_0 = new_obj;
            }
        }
        if (single_instance_1711_78_0 == NULL) {
            single_instance_1711_78_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1711_78_0->destroy();
        }
    }
    event_1711_78_end: ;
}
void Frames::event_func_18261()
{
    // event 1712_78
    {
        if (!(group_main_engine_1)) goto event_1712_78_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1712_78_end;
        FrameObject * single_instance_1712_78_0; single_instance_1712_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1712_78_0 == NULL)
                    single_instance_1712_78_0 = new_obj;
            }
        }
        if (single_instance_1712_78_0 == NULL) {
            single_instance_1712_78_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1712_78_0->destroy();
        }
    }
    event_1712_78_end: ;
}
void Frames::event_func_18262()
{
    // event 1713_78
    {
        if (!(group_main_engine_1)) goto event_1713_78_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1713_78_end;
        FrameObject * single_instance_1713_78_0; single_instance_1713_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1713_78_0 == NULL)
                    single_instance_1713_78_0 = new_obj;
            }
        }
        if (single_instance_1713_78_0 == NULL) {
            single_instance_1713_78_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1713_78_0->destroy();
        }
    }
    event_1713_78_end: ;
}
void Frames::event_func_18263()
{
    // event 1714_78
    {
        if (!(group_main_engine_1)) goto event_1714_78_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1714_78_end;
        FrameObject * single_instance_1714_78_0; single_instance_1714_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_78_0 == NULL)
                    single_instance_1714_78_0 = new_obj;
            }
        }
        if (single_instance_1714_78_0 == NULL) {
            single_instance_1714_78_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1714_78_0->destroy();
        }
    }
    event_1714_78_end: ;
}
void Frames::event_func_18264()
{
    // event 1715_78
    {
        if (!(group_main_engine_1)) goto event_1715_78_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1715_78_end;
        FrameObject * single_instance_1715_78_0; single_instance_1715_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1715_78_0 == NULL)
                    single_instance_1715_78_0 = new_obj;
            }
        }
        if (single_instance_1715_78_0 == NULL) {
            single_instance_1715_78_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1715_78_0->destroy();
        }
    }
    event_1715_78_end: ;
}
void Frames::event_func_18265()
{
    // event 1716_78
    {
        if (!(group_main_engine_1)) goto event_1716_78_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1716_78_end;
        FrameObject * single_instance_1716_78_0; single_instance_1716_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1716_78_0 == NULL)
                    single_instance_1716_78_0 = new_obj;
            }
        }
        if (single_instance_1716_78_0 == NULL) {
            single_instance_1716_78_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1716_78_0->destroy();
        }
    }
    event_1716_78_end: ;
}
void Frames::event_func_18266()
{
    // event 1717_78
    {
        if (!(group_main_engine_1)) goto event_1717_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1717_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1717_78_end: ;
}
void Frames::event_func_18267()
{
    // event 1718_78
    {
        if (!(group_main_engine_1)) goto event_1718_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1718_78_end;
        if (not_always_1718_78 > loop_count) {
            not_always_1718_78 = loop_count + 2;
            goto event_1718_78_end;
        }
        not_always_1718_78 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1718_78_end: ;
}
void Frames::event_func_18268()
{
    // event 1719_78
    {
        if (!(group_main_engine_1)) goto event_1719_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1719_78_end;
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
                loop_voice_78();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1719_78_end: ;
}
void Frames::event_func_18269()
{
    // event 1720_78
    {
        if (!(group_main_engine_1)) goto event_1720_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1720_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1720_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1720_78_end: ;
}
void Frames::event_func_18270()
{
    // event 1721_78
    bool or_result_1721_78 = false;
    bool or_temp_result_1721_78_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_78_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1721_78_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1721_78_0_end;
        if (not_always_1721_78 > loop_count) {
            not_always_1721_78 = loop_count + 2;
            goto or_event_1721_78_0_end;
        }
        not_always_1721_78 = loop_count + 2;
        or_result_1721_78 = true;
        or_temp_result_1721_78_0 = true;
    }
    or_event_1721_78_0_end: ;
    // event 1721_78
    bool or_temp_result_1721_78_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_78_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1721_78_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1721_78_1_end;
        if (not_always_1721_78 > loop_count) {
            not_always_1721_78 = loop_count + 2;
            goto or_event_1721_78_1_end;
        }
        not_always_1721_78 = loop_count + 2;
        or_result_1721_78 = true;
        or_temp_result_1721_78_1 = true;
        or_event_1721_78_1_end: ;
        if (!or_result_1721_78) goto or_final_or_event_1721_78_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1721_78_1_end: ;
}
void Frames::event_func_18271()
{
    // event 1722_78
    {
        if (!(group_main_engine_1)) goto event_1722_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1722_78_end;
        if (not_always_1722_78 > loop_count) {
            not_always_1722_78 = loop_count + 2;
            goto event_1722_78_end;
        }
        not_always_1722_78 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1722_78_end: ;
}
void Frames::event_func_18272()
{
    // event 1723_78
    {
        if (!(group_main_engine_1)) goto event_1723_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1723_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1723_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1723_78_end: ;
}
void Frames::event_func_18273()
{
    // event 1724_78
    {
        if (!(group_main_engine_1)) goto event_1724_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1724_78_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1724_78_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1724_78_end: ;
}
void Frames::event_func_18274()
{
    // event 1725_78
    {
        if (!(group_main_engine_1)) goto event_1725_78_end;
        if (!((global_values->get(27)) == (0))) goto event_1725_78_end;
        if (not_always_1725_78 > loop_count) {
            not_always_1725_78 = loop_count + 2;
            goto event_1725_78_end;
        }
        not_always_1725_78 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1725_78_end: ;
}
void Frames::event_func_18275()
{
    // event 1729_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1729_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1729_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1729_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1729_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1729_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1729_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1729_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1729_78_end: ;
}
void Frames::event_func_18276()
{
    // event 1730_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1730_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1730_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1730_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1730_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1730_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1730_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1730_78_end: ;
}
void Frames::event_func_18277()
{
    // event 1731_78
    bool or_result_1731_78 = false;
    bool or_temp_result_1731_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1731_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1731_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1731_78_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1731_78_0_end;
        or_result_1731_78 = true;
        or_temp_result_1731_78_0 = true;
    }
    or_event_1731_78_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1731_78_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1731_78
    bool or_temp_result_1731_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1731_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1731_78_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1731_78_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1731_78_1_end;
        or_result_1731_78 = true;
        or_temp_result_1731_78_1 = true;
        or_event_1731_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1731_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1731_78) goto or_final_or_event_1731_78_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1731_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1731_78_0 || or_temp_result_1731_78_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1731_78_1_end: ;
}
void Frames::event_func_18278()
{
    // event 1732_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1732_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1732_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1732_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1732_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1732_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1732_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1732_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1732_78_end: ;
}
void Frames::event_func_18279()
{
    // event 1733_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1733_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1733_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1733_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1733_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1733_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1733_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1733_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1733_78_end: ;
}
void Frames::event_func_18280()
{
    // event 1734_78
    bool or_result_1734_78 = false;
    bool or_temp_result_1734_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1734_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1734_78_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1734_78_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1734_78_0_end;
        or_result_1734_78 = true;
        or_temp_result_1734_78_0 = true;
    }
    or_event_1734_78_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1734_78_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1734_78
    bool or_temp_result_1734_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1734_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1734_78_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1734_78_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1734_78_1_end;
        or_result_1734_78 = true;
        or_temp_result_1734_78_1 = true;
        or_event_1734_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1734_78_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1734_78) goto or_final_or_event_1734_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1734_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1734_78_0 || or_temp_result_1734_78_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1734_78_1_end: ;
}
void Frames::event_func_18281()
{
    // event 1735_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1735_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1735_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1735_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1735_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1735_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1735_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1735_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1735_78_end: ;
}
void Frames::event_func_18282()
{
    // event 1736_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1736_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1736_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1736_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1736_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1736_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1736_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1736_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1736_78_end: ;
}
void Frames::event_func_18283()
{
    // event 1737_78
    bool or_result_1737_78 = false;
    bool or_temp_result_1737_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1737_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1737_78_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1737_78_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1737_78_0_end;
        or_result_1737_78 = true;
        or_temp_result_1737_78_0 = true;
    }
    or_event_1737_78_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1737_78_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1737_78
    bool or_temp_result_1737_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1737_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1737_78_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1737_78_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1737_78_1_end;
        or_result_1737_78 = true;
        or_temp_result_1737_78_1 = true;
        or_event_1737_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1737_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1737_78) goto or_final_or_event_1737_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1737_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1737_78_0 || or_temp_result_1737_78_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1737_78_1_end: ;
}
void Frames::event_func_18284()
{
    // event 1738_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1738_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1738_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1738_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1738_78_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1738_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1738_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1738_78_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1738_78_end: ;
}
void Frames::event_func_18285()
{
    // event 1739_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1739_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1739_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1739_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1739_78_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1739_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1739_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1739_78_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1739_78_end: ;
}
void Frames::event_func_18286()
{
    // event 1740_78
    bool or_result_1740_78 = false;
    bool or_temp_result_1740_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1740_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1740_78_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1740_78_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1740_78_0_end;
        or_result_1740_78 = true;
        or_temp_result_1740_78_0 = true;
    }
    or_event_1740_78_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1740_78_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1740_78
    bool or_temp_result_1740_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1740_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1740_78_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1740_78_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1740_78_1_end;
        or_result_1740_78 = true;
        or_temp_result_1740_78_1 = true;
        or_event_1740_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1740_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1740_78) goto or_final_or_event_1740_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1740_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1740_78_0 || or_temp_result_1740_78_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1740_78_1_end: ;
}
void Frames::event_func_18287()
{
    // event 1741_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1741_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1741_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1741_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1741_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1741_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1741_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1741_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1741_78_end: ;
}
void Frames::event_func_18288()
{
    // event 1742_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1742_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1742_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1742_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1742_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1742_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1742_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1742_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1742_78_end: ;
}
void Frames::event_func_18289()
{
    // event 1743_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1743_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1743_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1743_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1743_78_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1743_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1743_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1743_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1743_78_end: ;
}
void Frames::event_func_18290()
{
    // event 1744_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1744_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1744_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1744_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1744_78_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1744_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1744_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1744_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1744_78_end: ;
}
void Frames::event_func_18291()
{
    // event 1745_78
    bool or_result_1745_78 = false;
    bool or_temp_result_1745_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1745_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1745_78_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1745_78_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_78_0_end;
        or_result_1745_78 = true;
        or_temp_result_1745_78_0 = true;
    }
    or_event_1745_78_0_end: ;
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1745_78_0) {
        npcshellduck_552_instances.save_selection();
    }
    // event 1745_78
    bool or_temp_result_1745_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1745_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1745_78_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1745_78_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_78_1_end;
        or_result_1745_78 = true;
        or_temp_result_1745_78_1 = true;
        or_event_1745_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1745_78_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1745_78) goto or_final_or_event_1745_78_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1745_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1745_78_0 || or_temp_result_1745_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1745_78_1_end: ;
}
void Frames::event_func_18292()
{
    // event 1746_78
    bool or_result_1746_78 = false;
    bool or_temp_result_1746_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1746_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1746_78_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1746_78_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1746_78_0_end;
        or_result_1746_78 = true;
        or_temp_result_1746_78_0 = true;
    }
    or_event_1746_78_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1746_78_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1746_78
    bool or_temp_result_1746_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1746_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1746_78_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1746_78_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1746_78_1_end;
        or_result_1746_78 = true;
        or_temp_result_1746_78_1 = true;
        or_event_1746_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1746_78_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1746_78) goto or_final_or_event_1746_78_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1746_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1746_78_0 || or_temp_result_1746_78_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1746_78_1_end: ;
}
void Frames::event_func_18293()
{
    // event 1747_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1747_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1747_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1747_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_direction()%MathHelper()%16) == (0))) goto event_1747_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1747_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1747_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1747_78_end: ;
}
void Frames::event_func_18294()
{
    // event 1748_78
    bool or_result_1748_78 = false;
    bool or_temp_result_1748_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1748_78_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1748_78_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1748_78_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_78_0_end;
        or_result_1748_78 = true;
        or_temp_result_1748_78_0 = true;
    }
    or_event_1748_78_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1748_78_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1748_78
    bool or_temp_result_1748_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1748_78_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1748_78_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1748_78_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_78_1_end;
        or_result_1748_78 = true;
        or_temp_result_1748_78_1 = true;
        or_event_1748_78_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1748_78_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1748_78) goto or_final_or_event_1748_78_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1748_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1748_78_0 || or_temp_result_1748_78_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1748_78_1_end: ;
}
void Frames::event_func_18295()
{
    // event 1749_78
    {
        if (!(group_main_engine_1)) goto event_1749_78_end;
        if (!((global_values->get(27)) == (1))) goto event_1749_78_end;
        if (not_always_1749_78 > loop_count) {
            not_always_1749_78 = loop_count + 2;
            goto event_1749_78_end;
        }
        not_always_1749_78 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1749_78_end: ;
}
void Frames::event_func_18296()
{
    // event 1750_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1750_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1750_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1750_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1750_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1750_78_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1750_78_end: ;
}
void Frames::event_func_18297()
{
    // event 1751_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1751_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1751_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1751_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1751_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1751_78_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1751_78_end: ;
}
void Frames::event_func_18298()
{
    // event 1752_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1752_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1752_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1752_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1752_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1752_78_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1752_78_end: ;
}
void Frames::event_func_18299()
{
    // event 1753_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1753_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1753_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1753_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1753_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1753_78_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1753_78_end: ;
}
void Frames::event_func_18300()
{
    // event 1754_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1754_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1754_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1754_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1754_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1754_78_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1754_78_end: ;
}
void Frames::event_func_18301()
{
    // event 1755_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1755_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1755_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1755_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1755_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1755_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1755_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1755_78_end: ;
}
void Frames::event_func_18302()
{
    // event 1756_78
    bool or_result_1756_78 = false;
    bool or_temp_result_1756_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1756_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1756_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1756_78_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_78_0_end;
        or_result_1756_78 = true;
        or_temp_result_1756_78_0 = true;
    }
    or_event_1756_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1756_78_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1756_78
    bool or_temp_result_1756_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1756_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1756_78_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1756_78_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_78_1_end;
        or_result_1756_78 = true;
        or_temp_result_1756_78_1 = true;
        or_event_1756_78_1_end: ;
        if (or_temp_result_1756_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1756_78) goto or_final_or_event_1756_78_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1756_78_0 || or_temp_result_1756_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1756_78_0 || or_temp_result_1756_78_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1756_78_1_end: ;
}
void Frames::event_func_18303()
{
    // event 1757_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1757_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1757_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1757_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1757_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1757_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1757_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1757_78_end: ;
}
void Frames::event_func_18304()
{
    // event 1758_78
    bool or_result_1758_78 = false;
    bool or_temp_result_1758_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1758_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1758_78_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1758_78_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_78_0_end;
        or_result_1758_78 = true;
        or_temp_result_1758_78_0 = true;
    }
    or_event_1758_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1758_78_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1758_78
    bool or_temp_result_1758_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1758_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1758_78_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1758_78_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_78_1_end;
        or_result_1758_78 = true;
        or_temp_result_1758_78_1 = true;
        or_event_1758_78_1_end: ;
        if (or_temp_result_1758_78_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1758_78) goto or_final_or_event_1758_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1758_78_0 || or_temp_result_1758_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1758_78_0 || or_temp_result_1758_78_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1758_78_1_end: ;
}
void Frames::event_func_18305()
{
    // event 1759_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1759_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1759_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1759_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1759_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1759_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1759_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1759_78_end: ;
}
void Frames::event_func_18306()
{
    // event 1760_78
    bool or_result_1760_78 = false;
    bool or_temp_result_1760_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1760_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1760_78_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1760_78_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_78_0_end;
        or_result_1760_78 = true;
        or_temp_result_1760_78_0 = true;
    }
    or_event_1760_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1760_78_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1760_78
    bool or_temp_result_1760_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1760_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1760_78_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1760_78_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_78_1_end;
        or_result_1760_78 = true;
        or_temp_result_1760_78_1 = true;
        or_event_1760_78_1_end: ;
        if (or_temp_result_1760_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1760_78) goto or_final_or_event_1760_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1760_78_0 || or_temp_result_1760_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1760_78_0 || or_temp_result_1760_78_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1760_78_1_end: ;
}
void Frames::event_func_18307()
{
    // event 1761_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1761_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1761_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1761_78_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1761_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1761_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1761_78_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1761_78_end: ;
}
void Frames::event_func_18308()
{
    // event 1762_78
    bool or_result_1762_78 = false;
    bool or_temp_result_1762_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1762_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1762_78_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1762_78_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_78_0_end;
        or_result_1762_78 = true;
        or_temp_result_1762_78_0 = true;
    }
    or_event_1762_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1762_78_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1762_78
    bool or_temp_result_1762_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1762_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1762_78_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1762_78_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_78_1_end;
        or_result_1762_78 = true;
        or_temp_result_1762_78_1 = true;
        or_event_1762_78_1_end: ;
        if (or_temp_result_1762_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1762_78) goto or_final_or_event_1762_78_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1762_78_0 || or_temp_result_1762_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1762_78_0 || or_temp_result_1762_78_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1762_78_1_end: ;
}
void Frames::event_func_18309()
{
    // event 1763_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1763_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1763_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1763_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1763_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1763_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1763_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1763_78_end: ;
}
void Frames::event_func_18310()
{
    // event 1764_78
    bool or_result_1764_78 = false;
    bool or_temp_result_1764_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1764_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1764_78_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1764_78_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_78_0_end;
        or_result_1764_78 = true;
        or_temp_result_1764_78_0 = true;
    }
    or_event_1764_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1764_78_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1764_78
    bool or_temp_result_1764_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1764_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1764_78_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1764_78_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_78_1_end;
        or_result_1764_78 = true;
        or_temp_result_1764_78_1 = true;
        or_event_1764_78_1_end: ;
        if (or_temp_result_1764_78_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1764_78) goto or_final_or_event_1764_78_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1764_78_0 || or_temp_result_1764_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1764_78_0 || or_temp_result_1764_78_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1764_78_1_end: ;
}
void Frames::event_func_18311()
{
    // event 1765_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1765_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1765_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1765_78_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1765_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1765_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1765_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1765_78_end: ;
}
void Frames::event_func_18312()
{
    // event 1766_78
    bool or_result_1766_78 = false;
    bool or_temp_result_1766_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1766_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1766_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1766_78_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_78_0_end;
        or_result_1766_78 = true;
        or_temp_result_1766_78_0 = true;
    }
    or_event_1766_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1766_78_0) {
        dialogbox_585_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1766_78
    bool or_temp_result_1766_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1766_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1766_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1766_78_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_78_1_end;
        or_result_1766_78 = true;
        or_temp_result_1766_78_1 = true;
        or_event_1766_78_1_end: ;
        if (or_temp_result_1766_78_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1766_78) goto or_final_or_event_1766_78_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1766_78_0 || or_temp_result_1766_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1766_78_0 || or_temp_result_1766_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1766_78_1_end: ;
}
void Frames::event_func_18313()
{
    // event 1767_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1767_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1767_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1767_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(5))) goto event_1767_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1767_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1767_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_965_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1767_78_end: ;
}
void Frames::event_func_18314()
{
    // event 1768_78
    bool or_result_1768_78 = false;
    bool or_temp_result_1768_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1768_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1768_78_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1768_78_0_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1768_78_0_end;
        or_result_1768_78 = true;
        or_temp_result_1768_78_0 = true;
    }
    or_event_1768_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1768_78_0) {
        dialogbox_585_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1768_78
    bool or_temp_result_1768_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1768_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1768_78_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1768_78_1_end;
        if (!((((Active*)get_single(npcserpentine_965_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1768_78_1_end;
        or_result_1768_78 = true;
        or_temp_result_1768_78_1 = true;
        or_event_1768_78_1_end: ;
        if (or_temp_result_1768_78_1) {
            dialogbox_585_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1768_78) goto or_final_or_event_1768_78_1_end;
        npcserpentine_965_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1768_78_0 || or_temp_result_1768_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1768_78_0 || or_temp_result_1768_78_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1768_78_1_end: ;
}
void Frames::event_func_18315()
{
    // event 1770_78
    {
        if (!(group_main_engine_1)) goto event_1770_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1770_78_end: ;
}
void Frames::event_func_18316()
{
    // event 1780_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1780_78_end;
            group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    
    }
    event_1780_78_end: ;
}
void Frames::event_func_18317()
{
    // event 1781_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1781_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (1))) goto event_1781_78_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = true;
        }
    }
    event_1781_78_end: ;
}
void Frames::event_func_18318()
{
    // event 1782_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1782_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_1782_78_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = true;
        }
    }
    event_1782_78_end: ;
}
void Frames::event_func_18319()
{
    // event 1783_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1783_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (3))) goto event_1783_78_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = true;
        }
    }
    event_1783_78_end: ;
}
void Frames::event_func_18320()
{
    // event 1784_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1784_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (4))) goto event_1784_78_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = true;
        }
    }
    event_1784_78_end: ;
}
void Frames::event_func_18321()
{
    // event 1785_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1785_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (5))) goto event_1785_78_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = true;
        }
    }
    event_1785_78_end: ;
}
void Frames::event_func_18322()
{
    // event 1786_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1786_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1786_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1786_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1786_78_end: ;
}
void Frames::event_func_18323()
{
    // event 1787_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1787_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1787_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1787_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1787_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1787_78_0_end: ;
    }
    event_1787_78_end: ;
}
void Frames::event_func_18324()
{
    // event 1788_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1788_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1788_78_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1788_78_end;
        FrameObject * single_instance_1788_78_0; single_instance_1788_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_78_0 == NULL)
                    single_instance_1788_78_0 = new_obj;
            }
        }
        if (single_instance_1788_78_0 == NULL) {
            single_instance_1788_78_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1788_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1788_78_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1788_78_0))->stop_animation();
        ((Active*)((Active*)single_instance_1788_78_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1788_78_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1788_78_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1788_78_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1788_78_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1788_78_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1788_78_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1788_78_0))->set_angle(randrange_event(360), 0);
    }
    event_1788_78_end: ;
}
void Frames::event_func_18325()
{
    // event 1789_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1789_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1789_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.7);
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*1.3);
            ((Active*)*it)->alterables->values.add(3, 8);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
    }
    event_1789_78_end: ;
}
void Frames::event_func_18326()
{
    // event 1790_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1790_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1790_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1790_78_end: ;
}
void Frames::event_func_18327()
{
    // event 1791_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1791_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1791_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1791_78_0; single_instance_1791_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1791_78_0 == NULL)
                    single_instance_1791_78_0 = new_obj;
            }
        }
        if (single_instance_1791_78_0 == NULL) {
            single_instance_1791_78_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1791_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_78_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1791_78_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1791_78_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1791_78_end: ;
}
void Frames::event_func_18328()
{
    // event 1792_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1792_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1792_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1792_78_end: ;
}
void Frames::event_func_18329()
{
    // event 1793_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1793_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1793_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1793_78_end: ;
}
void Frames::event_func_18330()
{
    // event 1794_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1794_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0-((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1794_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1794_78_end: ;
}
void Frames::event_func_18331()
{
    // event 1795_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1795_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0-((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1795_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1795_78_end: ;
}
void Frames::event_func_18332()
{
    // event 1796_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1796_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1796_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1796_78_end: ;
}
void Frames::event_func_18333()
{
    // event 1797_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1797_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1797_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1797_78_end: ;
}
void Frames::event_func_18334()
{
    // event 1798_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1798_78_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1798_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1798_78_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1798_78_end: ;
}
void Frames::event_func_18335()
{
    // event 1799_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1799_78_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1799_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1799_78_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1799_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1799_78_0_end: ;
    }
    event_1799_78_end: ;
}
void Frames::event_func_18336()
{
    // event 1800_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1800_78_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1800_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1800_78_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1800_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1800_78_0_end: ;
    }
    event_1800_78_end: ;
}
void Frames::event_func_18337()
{
    // event 1801_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1801_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1801_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
    }
    event_1801_78_end: ;
}
void Frames::event_func_18338()
{
    // event 1802_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1)) goto event_1802_78_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1802_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1802_78_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1802_78_end: ;
}
void Frames::event_func_18339()
{
    // event 1803_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1)) goto event_1803_78_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1803_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1803_78_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1803_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1803_78_0_end: ;
    }
    event_1803_78_end: ;
}
void Frames::event_func_18340()
{
    // event 1804_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1804_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1804_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1804_78_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1804_78_end: ;
}
void Frames::event_func_18341()
{
    // event 1805_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1805_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1805_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1805_78_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1805_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1805_78_0_end: ;
    }
    event_1805_78_end: ;
}
void Frames::event_func_18342()
{
    // event 1806_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1806_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1806_78_end;
        if (not_always_1806_78 > loop_count) {
            not_always_1806_78 = loop_count + 2;
            goto event_1806_78_end;
        }
        not_always_1806_78 = loop_count + 2;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90, 0);
        }
    }
    event_1806_78_end: ;
}
void Frames::event_func_18343()
{
    // event 1807_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1807_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1807_78_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1807_78_end;
        FrameObject * single_instance_1807_78_0; single_instance_1807_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwater_335_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1807_78_0 == NULL)
                    single_instance_1807_78_0 = new_obj;
            }
        }
        if (single_instance_1807_78_0 == NULL) {
            single_instance_1807_78_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1807_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1807_78_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1807_78_0))->stop_animation();
        ((Active*)((Active*)single_instance_1807_78_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1807_78_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1807_78_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1807_78_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1807_78_0)->alterables->values.get(2))*26);
        ((Active*)single_instance_1807_78_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        {
            ((Active*)single_instance_1807_78_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1807_78_end: ;
}
void Frames::event_func_18344()
{
    // event 1808_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1808_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1808_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+3);
        }
    }
    event_1808_78_end: ;
}
void Frames::event_func_18345()
{
    // event 1809_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1809_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1809_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1809_78_end: ;
}
void Frames::event_func_18346()
{
    // event 1810_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1)) goto event_1810_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1810_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1810_78_end: ;
}
void Frames::event_func_18347()
{
    // event 1811_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1811_78_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1811_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1811_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1811_78_end: ;
}
void Frames::event_func_18348()
{
    // event 1812_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1812_78_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1812_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1812_78_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1812_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1812_78_0_end: ;
    }
    event_1812_78_end: ;
}
void Frames::event_func_18349()
{
    // event 1813_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1813_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1813_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1813_78_end: ;
}
void Frames::event_func_18350()
{
    // event 1814_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1814_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(objectcrystal_296_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1814_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1814_78_end: ;
}
void Frames::event_func_18351()
{
    // event 1815_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1815_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0-((Active*)get_single(objectcrystal_296_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1815_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1815_78_end: ;
}
void Frames::event_func_18352()
{
    // event 1816_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1816_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0-((Active*)get_single(objectcrystal_296_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1816_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1816_78_end: ;
}
void Frames::event_func_18353()
{
    // event 1817_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1817_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_single(objectcrystal_296_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1817_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1817_78_end: ;
}
void Frames::event_func_18354()
{
    // event 1818_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1)) goto event_1818_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1818_78_end: ;
}
void Frames::event_func_18355()
{
    // event 1819_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1819_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (0))) goto event_1819_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1819_78_end;
        if (not_always_1819_78 > loop_count) {
            not_always_1819_78 = loop_count + 2;
            goto event_1819_78_end;
        }
        not_always_1819_78 = loop_count + 2;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1819_78_end: ;
}
