#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20638()
{
    // event 1566_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1566_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1566_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1566_85_end: ;
}
void Frames::event_func_20639()
{
    // event 1567_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1567_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1567_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1567_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, 2000);
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(false);
        ((Active*)get_instance(syntaxprojection2_4213_instances))->set_visible(false);
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 20);
    }
    event_1567_85_end: ;
}
void Frames::event_func_20640()
{
    // event 1568_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1568_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1568_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1568_85_end: ;
}
void Frames::event_func_20641()
{
    // event 1569_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1569_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1569_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1569_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1569_85_end: ;
}
void Frames::event_func_20642()
{
    // event 1570_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1570_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1570_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1570_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1570_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1570_85_end: ;
}
void Frames::event_func_20643()
{
    // event 1571_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1571_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1571_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (19))) goto event_1571_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1571_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1571_85_end: ;
}
void Frames::event_func_20644()
{
    // event 1572_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1572_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1572_85_end;
        if (not_always_1572_85 > loop_count) {
            not_always_1572_85 = loop_count + 2;
            goto event_1572_85_end;
        }
        not_always_1572_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1572_85_end: ;
}
void Frames::event_func_20645()
{
    // event 1573_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1573_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1573_85_end;
        if (not_always_1573_85 > loop_count) {
            not_always_1573_85 = loop_count + 2;
            goto event_1573_85_end;
        }
        not_always_1573_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1573_85_end: ;
}
void Frames::event_func_20646()
{
    // event 1574_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1574_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1574_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1574_85_end: ;
}
void Frames::event_func_20647()
{
    // event 1575_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1575_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1575_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcdail_4127_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1575_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(5);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1575_85_end: ;
}
void Frames::event_func_20648()
{
    // event 1576_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1576_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1576_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1576_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1576_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1576_85_end: ;
}
void Frames::event_func_20649()
{
    // event 1577_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1577_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1577_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1577_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1577_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1577_85_end: ;
}
void Frames::event_func_20650()
{
    // event 1578_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1578_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1578_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1578_85_end: ;
}
void Frames::event_func_20651()
{
    // event 1579_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1579_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1579_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcdail_4127_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1579_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(5);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1579_85_end: ;
}
void Frames::event_func_20652()
{
    // event 1580_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1580_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1580_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (22))) goto event_1580_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (23))) goto event_1580_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1580_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1580_85_end: ;
}
void Frames::event_func_20653()
{
    // event 1581_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1581_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (23))) goto event_1581_85_end;
        if (not_always_1581_85 > loop_count) {
            not_always_1581_85 = loop_count + 2;
            goto event_1581_85_end;
        }
        not_always_1581_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1581_85_end: ;
}
void Frames::event_func_20654()
{
    // event 1582_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1582_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1582_85_end;
        if (not_always_1582_85 > loop_count) {
            not_always_1582_85 = loop_count + 2;
            goto event_1582_85_end;
        }
        not_always_1582_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1582_85_end: ;
}
void Frames::event_func_20655()
{
    // event 1583_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1583_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1583_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1583_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1583_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1583_85_end: ;
}
void Frames::event_func_20656()
{
    // event 1584_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1584_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1584_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1584_85_end: ;
}
void Frames::event_func_20657()
{
    // event 1585_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1585_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1585_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcdail_4127_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1585_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1585_85_end: ;
}
void Frames::event_func_20658()
{
    // event 1586_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1586_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1586_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1586_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1586_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1586_85_end: ;
}
void Frames::event_func_20659()
{
    // event 1587_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1587_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1587_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (26))) goto event_1587_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1587_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1587_85_end: ;
}
void Frames::event_func_20660()
{
    // event 1588_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1588_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1588_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1588_85_end: ;
}
void Frames::event_func_20661()
{
    // event 1589_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1589_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1589_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1589_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1589_85_end: ;
}
void Frames::event_func_20662()
{
    // event 1590_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1590_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1590_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1590_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1590_85_end: ;
}
void Frames::event_func_20663()
{
    // event 1591_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1591_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1591_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1591_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1792+global_values->get(17)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1792);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 264);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(264, 2064);
            pos_end_1591_85_0: ;
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1591_85_end: ;
}
void Frames::event_func_20664()
{
    // event 1592_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1592_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1592_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1792);
    }
    event_1592_85_end: ;
}
void Frames::event_func_20665()
{
    // event 1593_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1593_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1593_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1593_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1593_85_end: ;
}
void Frames::event_func_20666()
{
    // event 1594_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1594_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (18))) goto event_1594_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+1, ((Active*)get_instance(npcdail_4127_instances, default_active_instance))->get_y()-64));
    }
    event_1594_85_end: ;
}
void Frames::event_func_20667()
{
    // event 1595_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1595_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1595_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1595_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1595_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1595_85_end: ;
}
void Frames::event_func_20668()
{
    // event 1596_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1596_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1596_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2400))) goto event_1596_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
    }
    event_1596_85_end: ;
}
void Frames::event_func_20669()
{
    // event 1597_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1597_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1597_85_end;
        if (once_condition_1597_85) goto event_1597_85_end;
        once_condition_1597_85 = true;
        media.play_id(SOUND_CROWD_COMPLAIN_364, -1, 1);
        crowd_4246_instances.clear_selection();
        for (ObjectIterator it(crowd_4246_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(10+randrange_event(10));
        }
    }
    event_1597_85_end: ;
}
void Frames::event_func_20670()
{
    // event 1598_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1598_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1598_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1598_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1598_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1598_85_end: ;
}
void Frames::event_func_20671()
{
    // event 1599_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1599_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1599_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1599_85_end: ;
}
void Frames::event_func_20672()
{
    // event 1600_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1600_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1600_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1600_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1600_85_end: ;
}
void Frames::event_func_20673()
{
    // event 1601_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1601_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1601_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (29))) goto event_1601_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (30))) goto event_1601_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1601_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_CROWD_CHEER_363, -1, 1);
        crowd_4246_instances.clear_selection();
        for (ObjectIterator it(crowd_4246_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+randrange_event(20));
        }
    }
    event_1601_85_end: ;
}
void Frames::event_func_20674()
{
    // event 1602_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1602_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_1602_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1602_85_end: ;
}
void Frames::event_func_20675()
{
    // event 1603_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1603_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_1603_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1603_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1603_85_end: ;
}
void Frames::event_func_20676()
{
    // event 1604_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1604_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_1604_85_end;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1604_85_end: ;
}
void Frames::event_func_20677()
{
    // event 1605_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1605_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1605_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1605_85_end: ;
}
void Frames::event_func_20678()
{
    // event 1606_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1)) goto event_1606_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1606_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1606_85_end;
        global_values->set(4, 12);
        next_frame = 14 + 0;    
    
        media.stop_samples();
    }
    event_1606_85_end: ;
}
void Frames::event_func_20679()
{
    // event 1608_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1608_85_end;
        if (once_condition_1608_85) goto event_1608_85_end;
        once_condition_1608_85 = true;
        acidfloor_4256_instances.clear_selection();
        spread_value(acidfloor_4256_instances, 0, 0);
        acidfloorglow_4257_instances.clear_selection();
        spread_value(acidfloorglow_4257_instances, 0, 0);
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)/MathHelper()/2);
        }
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)/MathHelper()/2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 320);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1590);
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        spread_value(npcsgmerc_4131_instances, 7, 0);
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 31);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->load(str_data_font_bmp_7);
    }
    event_1608_85_end: ;
}
void Frames::event_func_20680()
{
    // event 1609_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1609_85_end;
            group_pause_1 = false;
    
    }
    event_1609_85_end: ;
}
void Frames::event_func_20681()
{
    // event 1610_85
    bool or_result_1610_85 = false;
    bool or_temp_result_1610_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1610_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1610_85_0_end;
        if (!(frame_time >= 1.0)) goto or_event_1610_85_0_end;
        or_result_1610_85 = true;
        or_temp_result_1610_85_0 = true;
    }
    or_event_1610_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1610_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1610_85
    bool or_temp_result_1610_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1610_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1610_85_1_end;
        if (!(frame_time >= 1.0)) goto or_event_1610_85_1_end;
        or_result_1610_85 = true;
        or_temp_result_1610_85_1 = true;
    }
    or_event_1610_85_1_end: ;
    if (or_temp_result_1610_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1610_85
    bool or_temp_result_1610_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1610_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1610_85_2_end;
        if (!(frame_time >= 1.0)) goto or_event_1610_85_2_end;
        or_result_1610_85 = true;
        or_temp_result_1610_85_2 = true;
    }
    or_event_1610_85_2_end: ;
    if (or_temp_result_1610_85_2) {
        inputsp1_21_instances.save_selection();
    }
    // event 1610_85
    bool or_temp_result_1610_85_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1610_85_3_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1610_85_3_end;
        if (!(frame_time >= 1.0)) goto or_event_1610_85_3_end;
        or_result_1610_85 = true;
        or_temp_result_1610_85_3 = true;
        or_event_1610_85_3_end: ;
        if (or_temp_result_1610_85_3) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1610_85) goto or_final_or_event_1610_85_3_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1610_85_0 || or_temp_result_1610_85_1 || or_temp_result_1610_85_2 || or_temp_result_1610_85_3) {
            inputsp1_21_instances.restore_selection();
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        next_frame = 2 + 0;    
    
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_title_ogg_5, 32-1, 0);
            group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = false;
    
    }
    or_final_or_event_1610_85_3_end: ;
}
void Frames::event_func_20682()
{
    // event 1611_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1611_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(6), ((Active*)*it)->alterables->values.get(4)));
        }
    }
    event_1611_85_end: ;
}
void Frames::event_func_20683()
{
    // event 1613_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1613_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1613_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(6, 0.3);
        }
    }
    event_1613_85_end: ;
}
void Frames::event_func_20684()
{
    // event 1614_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1614_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcsgmerc_4131_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1614_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 7);
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1614_85_end: ;
}
void Frames::event_func_20685()
{
    // event 1615_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1615_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1615_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(7, 20);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1615_85_end: ;
}
void Frames::event_func_20686()
{
    // event 1616_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1616_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1616_85_end;
        {
            SavedSelection extra_npcsgmerc_4131_instances(npcsgmerc_4131_instances);
            for (SavedIterator it(extra_npcsgmerc_4131_instances); !it.end(); ++it) {
                foreach_instance_sgs = ((Active*)*it);
                foreach_sgs_85();
            }
        }
    }
    event_1616_85_end: ;
}
void Frames::event_func_20687()
{
    // event 1618_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1618_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1618_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1618_85_end: ;
}
void Frames::event_func_20688()
{
    // event 1623_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1623_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1623_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1623_85_end: ;
}
void Frames::event_func_20689()
{
    // event 1624_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1624_85_end;
        if (!((((Active*)get_instance(fade_55_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1624_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1624_85_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1624_85_end: ;
}
void Frames::event_func_20690()
{
    // event 1625_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1625_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1625_85_end;
        acidfloor_4256_instances.clear_selection();
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)-50)/MathHelper()/15))) { it.deselect(); continue; }
        }
        if (!acidfloor_4256_instances.has_selection()) goto event_1625_85_end;
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1625_85_end: ;
}
void Frames::event_func_20691()
{
    // event 1626_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1626_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1626_85_end;
        acidfloorglow_4257_instances.clear_selection();
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)-50)/MathHelper()/15))) { it.deselect(); continue; }
        }
        if (!acidfloorglow_4257_instances.has_selection()) goto event_1626_85_end;
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1626_85_end: ;
}
void Frames::event_func_20692()
{
    // event 1627_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1627_85_end;
        acidfloor_4256_instances.clear_selection();
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!acidfloor_4256_instances.has_selection()) goto event_1627_85_end;
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 128));
        }
    }
    event_1627_85_end: ;
}
void Frames::event_func_20693()
{
    // event 1628_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1628_85_end;
        acidfloorglow_4257_instances.clear_selection();
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!acidfloorglow_4257_instances.has_selection()) goto event_1628_85_end;
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 128));
        }
    }
    event_1628_85_end: ;
}
void Frames::event_func_20694()
{
    // event 1629_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1629_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1629_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (10))) goto event_1629_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 49, 1531, 287, 1768);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1629_85_end: ;
}
void Frames::event_func_20695()
{
    // event 1630_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1630_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1630_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_1630_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 49, 1531, 287, 1768);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1630_85_end: ;
}
void Frames::event_func_20696()
{
    // event 1631_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1631_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1631_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_1631_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 49, 1531, 287, 1768);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1631_85_end: ;
}
void Frames::event_func_20697()
{
    // event 1632_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1632_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1632_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1632_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 295, 1519, 533, 1756);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(2)) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1632_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1632_85_end: ;
}
void Frames::event_func_20698()
{
    // event 1633_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1633_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1633_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1633_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 511, 1500, 749, 1737);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1633_85_end: ;
}
void Frames::event_func_20699()
{
    // event 1634_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1634_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1634_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1634_85_end: ;
}
void Frames::event_func_20700()
{
    // event 1635_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1635_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (50))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1635_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1635_85_end: ;
}
void Frames::event_func_20701()
{
    // event 1636_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1636_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1636_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1636_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)-70)*0.05, 4));
    }
    event_1636_85_end: ;
}
void Frames::event_func_20702()
{
    // event 1637_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1637_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1637_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1637_85_end;
        npcsgmerc_4131_instances.clear_selection();
        pick_objects_in_zone(npcsgmerc_4131_instances, 44, 1459, 642, 1767);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(5, get_min(1, get_max((((Active*)*it)->get_x()-320), -1))*5);
            ((Active*)*it)->alterables->values.set(6, -5-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1637_85_end: ;
}
void Frames::event_func_20703()
{
    // event 1638_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1638_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1638_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1638_85_end;
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        acidfloor_4256_instances.clear_selection();
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        FrameObject * single_instance_1638_85_0; single_instance_1638_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(acidfloor_4256_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 0), parent->layer);
                if (single_instance_1638_85_0 == NULL)
                    single_instance_1638_85_0 = new_obj;
            }
        }
        if (single_instance_1638_85_0 == NULL) {
            single_instance_1638_85_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1638_85_0->destroy();
        }
    }
    event_1638_85_end: ;
}
void Frames::event_func_20704()
{
    // event 1639_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1639_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1639_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1639_85_end;
        ((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.set(2, get_max(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2)-0.015, 0));
        ((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.set(3, get_min(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3)+0.015, 1));
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2)*-14);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1639_85_end: ;
}
void Frames::event_func_20705()
{
    // event 1640_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1640_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1640_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1640_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3)) >= (1))) goto event_1640_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1640_85_end: ;
}
void Frames::event_func_20706()
{
    // event 1641_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1641_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1641_85_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 30);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(4352, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+28));
    }
    event_1641_85_end: ;
}
void Frames::event_func_20707()
{
    // event 1642_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1642_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1642_85_end;
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonmechhead_2560_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillar_4219_instances.has_selection()) goto event_1642_85_end;
        FrameObject * single_instance_1642_85_0; single_instance_1642_85_0 = pick_random(breakableshuigangpillar_4219_instances);
        if (single_instance_1642_85_0 == NULL) goto event_1642_85_end;
        ((Active*)((Active*)single_instance_1642_85_0))->alterables->flags.enable(0);
        {
            loop_pillar_running = true;
            int times = int(6);
            loop_pillar_index = 0;
            while (loop_pillar_index < times) {
                loop_pillar_85();
                if (!loop_pillar_running) break;
                loop_pillar_index++;
            }
        }
        // {}
        // {(4219, 2): 'breakableshuigangpillar_4219_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1642_85_end: ;
}
void Frames::event_func_20708()
{
    // event 1644_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1644_85_end;
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillar_4219_instances.has_selection()) goto event_1644_85_end;
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1644_85_end: ;
}
void Frames::event_func_20709()
{
    // event 1645_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1645_85_end;
        breakableshuigangpillarpiece_4130_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillarpiece_4130_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.3);
        }
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1645_85_end: ;
}
void Frames::event_func_20710()
{
    // event 1646_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1646_85_end;
        breakableshuigangpillarpiece_4130_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillarpiece_4130_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillarpiece_4130_instances.has_selection()) goto event_1646_85_end;
        {
            if (loops == NULL) goto dynamic_1646_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(5)));
            if (dyn_it == (*loops).end()) goto dynamic_1646_85_0_end;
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
        dynamic_1646_85_0_end: ;
        // {}
        // {(4130, 2): 'breakableshuigangpillarpiece_4130_instances'}
    }
    event_1646_85_end: ;
}
void Frames::event_func_20711()
{
    // event 1647_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1647_85_end;
        breakableshuigangpillarpiece_4130_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillarpiece_4130_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillarpiece_4130_instances.has_selection()) goto event_1647_85_end;
        for (ObjectIterator it(breakableshuigangpillarpiece_4130_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1647_85_0; single_instance_1647_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableshuigangpillarpiece_4130_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1647_85_0 == NULL)
                    single_instance_1647_85_0 = new_obj;
            }
        }
        if (single_instance_1647_85_0 == NULL) {
            single_instance_1647_85_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1647_85_0->destroy();
        }
    }
    event_1647_85_end: ;
}
void Frames::event_func_20712()
{
    // event 1648_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1648_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1648_85_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (4352))) goto event_1648_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) < (30))) goto event_1648_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 1);
    }
    event_1648_85_end: ;
}
void Frames::event_func_20713()
{
    // event 1649_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1649_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_1649_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_1649_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        {
            ((Active*)get_instance(player_406_instances))->set_global_position(6734, 1631);
            pos_end_1649_85_0: ;
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 99);
        }
    }
    event_1649_85_end: ;
}
void Frames::event_func_20714()
{
    // event 1650_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1650_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1650_85_end;
        enemyelitemask_2527_instances.clear_selection();
        spread_value(enemyelitemask_2527_instances, 21, 0);
    }
    event_1650_85_end: ;
}
void Frames::event_func_20715()
{
    // event 1651_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1651_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1651_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) == (30))) goto event_1651_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1651_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 40);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1651_85_end: ;
}
void Frames::event_func_20716()
{
    // event 1652_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1652_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1652_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) <= (160))) goto event_1652_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(4652, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+8));
    }
    event_1652_85_end: ;
}
void Frames::event_func_20717()
{
    // event 1653_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1653_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1653_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1653_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1653_85_end: ;
}
void Frames::event_func_20718()
{
    // event 1654_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1654_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+80))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1654_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1654_85_end: ;
}
void Frames::event_func_20719()
{
    // event 1655_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1655_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1655_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1655_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1655_85_end: ;
}
void Frames::event_func_20720()
{
    // event 1656_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1656_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1656_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1656_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1656_85_end: ;
}
void Frames::event_func_20721()
{
    // event 1657_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1657_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1657_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1657_85_end: ;
}
void Frames::event_func_20722()
{
    // event 1658_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1658_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1658_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1658_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(4952, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+8));
    }
    event_1658_85_end: ;
}
void Frames::event_func_20723()
{
    // event 1659_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1659_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1659_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (300))) goto event_1659_85_end;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1659_85_end: ;
}
void Frames::event_func_20724()
{
    // event 1660_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1660_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1660_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1660_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1660_85_end: ;
}
void Frames::event_func_20725()
{
    // event 1661_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1661_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1661_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1661_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1661_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3000);
        }
    }
    event_1661_85_end: ;
}
void Frames::event_func_20726()
{
    // event 1662_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1662_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1662_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1662_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1662_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5892);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc_4131_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcsgmerc_4131(5863, 1639), 3);
            npcsgmerc_4131_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcsgmerc_4131(6163, 1639), 3);
            npcsgmerc_4131_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcsgmerc_4131(5903, 1639), 3);
            npcsgmerc_4131_instances.add_back();
        }
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(16);
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 400);
        }
    }
    event_1662_85_end: ;
}
void Frames::event_func_20727()
{
    // event 1663_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1663_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1663_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+8);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1663_85_end: ;
}
void Frames::event_func_20728()
{
    // event 1664_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1664_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1664_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1664_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(17);
        }
        spread_value(npcsgmerc_4131_instances, 7, 0);
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)*5);
        }
    }
    event_1664_85_end: ;
}
void Frames::event_func_20729()
{
    // event 1665_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1665_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1665_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1665_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1665_85_end: ;
}
void Frames::event_func_20730()
{
    // event 1666_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1666_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1666_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1666_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1666_85_end: ;
}
void Frames::event_func_20731()
{
    // event 1667_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1667_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1667_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!npcsgmerc_4131_instances.has_selection()) goto event_1667_85_end;
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1667_85_end: ;
}
void Frames::event_func_20732()
{
    // event 1668_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1668_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1668_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(5790, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2));
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1668_85_end: ;
}
void Frames::event_func_20733()
{
    // event 1669_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1669_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1669_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (0))) goto event_1669_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (180))) goto event_1669_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1669_85_end: ;
}
void Frames::event_func_20734()
{
    // event 1670_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1670_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1670_85_end;
        FrameObject * single_instance_1670_85_0; single_instance_1670_85_0 = NULL;
        // select single: true false false
        bosschopperbars_2227_instances.clear_selection();
        for (ObjectIterator p_it(bosschopperbars_2227_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2136(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1670_85_0 == NULL)
                    single_instance_1670_85_0 = new_obj;
            }
        }
        if (single_instance_1670_85_0 == NULL) {
            single_instance_1670_85_0 = add_object(create_bossmissile_2136(0, 0), 0);
            single_instance_1670_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1670_85_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1670_85_0))->alterables->values.set(5, -1);
        ((Active*)((Active*)single_instance_1670_85_0))->get_movement()->set_speed(50);
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 10);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1670_85_end: ;
}
void Frames::event_func_20735()
{
    // event 1671_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1671_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1671_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1671_85_end: ;
}
void Frames::event_func_20736()
{
    // event 1673_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1673_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1673_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1673_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(10);
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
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
    event_1673_85_end: ;
}
void Frames::event_func_20737()
{
    // event 1674_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (260))) goto event_1674_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1674_85_end: ;
}
