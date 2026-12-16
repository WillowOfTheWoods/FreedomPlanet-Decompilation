#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17406()
{
    // event 1606_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1606_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1606_73_end;
        if (((Active*)get_instance(objectinfo_3870_instances))->test_directions(2147483648)) goto event_1606_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1606_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1606_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1606_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_7, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1606_73_end: ;
}
void Frames::event_func_17407()
{
    // event 1607_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1607_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1607_73_end;
        if (((Active*)get_instance(objectinfo_3870_instances))->test_directions(2147483648)) goto event_1607_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1607_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1607_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1607_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_8, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1607_73_end: ;
}
void Frames::event_func_17408()
{
    // event 1608_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1608_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1608_73_end;
        if (((Active*)get_instance(objectinfo_3870_instances))->test_directions(2147483648)) goto event_1608_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1608_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1608_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1608_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((Active*)get_single(qualifier_29, default_active_instance))->alterables->values.get(0));
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3))*0.5);
    }
    event_1608_73_end: ;
}
void Frames::event_func_17409()
{
    // event 1609_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1609_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (0))) goto event_1609_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
    }
    event_1609_73_end: ;
}
void Frames::event_func_17410()
{
    // event 1610_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1610_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_1610_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1610_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1610_73_end: ;
}
void Frames::event_func_17411()
{
    // event 1611_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1611_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1611_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1 = true;
        }
    }
    event_1611_73_end: ;
}
void Frames::event_func_17412()
{
    // event 1612_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1612_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1612_73_end;
        if (not_always_1612_73 > loop_count) {
            not_always_1612_73 = loop_count + 2;
            goto event_1612_73_end;
        }
        not_always_1612_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1612_73_end: ;
}
void Frames::event_func_17413()
{
    // event 1613_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1613_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1613_73_end;
        if (not_always_1613_73 > loop_count) {
            not_always_1613_73 = loop_count + 2;
            goto event_1613_73_end;
        }
        not_always_1613_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1613_73_end: ;
}
void Frames::event_func_17414()
{
    // event 1614_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1614_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1614_73_end;
        if (not_always_1614_73 > loop_count) {
            not_always_1614_73 = loop_count + 2;
            goto event_1614_73_end;
        }
        not_always_1614_73 = loop_count + 2;
        ((Active*)get_instance(hand_309_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2))*0.5);
        ((Active*)get_instance(hand_309_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)+((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3))*0.5);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1614_73_end: ;
}
void Frames::event_func_17415()
{
    // event 1615_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1615_73_end;
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3846_instances.has_selection()) goto event_1615_73_end;
        if (not_always_1615_73 > loop_count) {
            not_always_1615_73 = loop_count + 2;
            goto event_1615_73_end;
        }
        not_always_1615_73 = loop_count + 2;
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1615_73_end: ;
}
void Frames::event_func_17416()
{
    // event 1616_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1616_73_end;
        {
            ((Active*)get_instance(highlighter_36_instances))->blend_color.set_semi_transparency(80+sin_deg(((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0))*5);
        }
        ((Active*)get_instance(highlighter_36_instances))->alterables->values.set(0, (((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0)+8)%MathHelper()%360);
        ((Active*)get_instance(highlighter_36_instances))->set_direction(0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
        ((Active*)get_instance(highlighter_36_instances))->move_front();
        ((Active*)get_instance(hand_309_instances))->move_front();
        ((Active*)get_instance(objectinfo_3870_instances))->move_front();
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(false);
    }
    event_1616_73_end: ;
}
void Frames::event_func_17417()
{
    // event 1617_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1617_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_1617_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1617_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1617_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1617_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, 1);
    }
    event_1617_73_end: ;
}
void Frames::event_func_17418()
{
    // event 1618_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1618_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1618_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1618_73_end: ;
}
void Frames::event_func_17419()
{
    // event 1619_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1619_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1619_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()-((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1619_73_end: ;
}
void Frames::event_func_17420()
{
    // event 1620_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1620_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1620_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1620_73_end: ;
}
void Frames::event_func_17421()
{
    // event 1621_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1621_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1621_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(12, get_min(((Active*)get_instance(hand_309_instances))->alterables->values.get(12)+0.1, 3));
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()-((Active*)get_instance(hand_309_instances))->alterables->values.get(12));
    }
    event_1621_73_end: ;
}
void Frames::event_func_17422()
{
    // event 1622_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1622_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1622_73_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
        ((Active*)get_instance(highlighter_36_instances))->set_x(((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y(((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1))/MathHelper()/8);
    }
    event_1622_73_end: ;
}
void Frames::event_func_17423()
{
    // event 1623_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1623_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1623_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y(((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1)+4)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1))/MathHelper()/8);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
    }
    event_1623_73_end: ;
}
void Frames::event_func_17424()
{
    // event 1624_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1624_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1624_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_y((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1)/MathHelper()/8)*8);
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1))/MathHelper()/8);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(hand_309_instances))->get_x()-(((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0))*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(hand_309_instances))->get_y()-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_box_index(1))*0.5);
        }
    }
    event_1624_73_end: ;
}
void Frames::event_func_17425()
{
    // event 1625_73
    bool or_result_1625_73 = false;
    bool or_temp_result_1625_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1625_73_0_end;
        highlighter_36_instances.clear_selection();
        for (ObjectIterator it(highlighter_36_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!highlighter_36_instances.has_selection()) goto or_event_1625_73_0_end;
        or_result_1625_73 = true;
        or_temp_result_1625_73_0 = true;
    }
    or_event_1625_73_0_end: ;
    highlighter_36_instances.clear_saved_selection();
    if (or_temp_result_1625_73_0) {
        highlighter_36_instances.save_selection();
    }
    // event 1625_73
    bool or_temp_result_1625_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1625_73_1_end;
        highlighter_36_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_7)) goto or_event_1625_73_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_1625_73_1_end;
        or_result_1625_73 = true;
        or_temp_result_1625_73_1 = true;
    }
    or_event_1625_73_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1625_73_1) {
        highlighter_36_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1625_73
    bool or_temp_result_1625_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1625_73_2_end;
        highlighter_36_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_29)) goto or_event_1625_73_2_end;
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto or_event_1625_73_2_end;
        or_result_1625_73 = true;
        or_temp_result_1625_73_2 = true;
    }
    or_event_1625_73_2_end: ;
    qualifier_29.clear_saved_selection();
    if (or_temp_result_1625_73_2) {
        qualifier_29.save_selection();
        highlighter_36_instances.save_selection();
    }
    // event 1625_73
    bool or_temp_result_1625_73_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto or_event_1625_73_3_end;
        highlighter_36_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(highlighter_36_instances, qualifier_8)) goto or_event_1625_73_3_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_1625_73_3_end;
        or_result_1625_73 = true;
        or_temp_result_1625_73_3 = true;
        or_event_1625_73_3_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1625_73_3) {
            highlighter_36_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1625_73) goto or_final_or_event_1625_73_3_end;
        qualifier_8.empty_selection();
        highlighter_36_instances.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1625_73_0 || or_temp_result_1625_73_1 || or_temp_result_1625_73_2 || or_temp_result_1625_73_3) {
            highlighter_36_instances.restore_selection();
        }
        if (or_temp_result_1625_73_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1625_73_3) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1625_73_2) {
            qualifier_29.restore_selection();
        }
        for (ObjectIterator it(highlighter_36_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    or_final_or_event_1625_73_3_end: ;
}
void Frames::event_func_17426()
{
    // event 1626_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1626_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->flags & VISIBLE)) goto event_1626_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
        ((Active*)get_instance(hand_309_instances))->force_frame(2);
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1626_73_0;
            ((Active*)get_instance(objectinfo_3870_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1626_73_0: ;
        }
        ((Active*)get_instance(objectinfo_3870_instances))->set_direction(1);
    }
    event_1626_73_end: ;
}
void Frames::event_func_17427()
{
    // event 1627_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1627_73_end;
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3846_instances.has_selection()) goto event_1627_73_end;
        ((Active*)get_instance(objectinfo_3870_instances))->set_direction(2);
    }
    event_1627_73_end: ;
}
void Frames::event_func_17428()
{
    // event 1628_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1628_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1628_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1628_73_end;
        if (!(((Active*)get_instance(highlighter_36_instances))->test_directions(1))) goto event_1628_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            // icache destruction
            minibossbonegolempiece5_1594_instances.clear_selection();
            goldplatform3_1752_instances.clear_selection();
            levelpistonplatform1_2739_instances.clear_selection();
            gimmickcrankplatformtop1_2823_instances.clear_selection();
            levelaxelplatform3_862_instances.clear_selection();
            waterfalllog_1029_instances.clear_selection();
            levelferriswheel1_1780_instances.clear_selection();
            fdplatform_3558_instances.clear_selection();
            levelfloatingplatform_542_instances.clear_selection();
            levelrmplatform_1522_instances.clear_selection();
            levelfdpushplatform_3555_instances.clear_selection();
            levelsbplatform3_2211_instances.clear_selection();
            carouselplatform_2030_instances.clear_selection();
            levellagoonplatform1_2990_instances.clear_selection();
            gimmickbridgelog_429_instances.clear_selection();
            gimmickdownhillplatform_3443_instances.clear_selection();
            levelferriswheel3_1782_instances.clear_selection();
            goldplatform1_1750_instances.clear_selection();
            levelhandcar_1431_instances.clear_selection();
            shipplatform1_2106_instances.clear_selection();
            laddertop_374_instances.clear_selection();
            levelfireplatform1_2668_instances.clear_selection();
            minibossgolem_1268_instances.clear_selection();
            gimmickflyingleafplatformmask_2478_instances.clear_selection();
            gimmickrollingplatformcave_1513_instances.clear_selection();
            levelwaterplatform_1969_instances.clear_selection();
            levelcreekplatform_2440_instances.clear_selection();
            yellowspringup_451_instances.clear_selection();
            levelsbplatform1_2109_instances.clear_selection();
            gimmickbreakoutplatform_3060_instances.clear_selection();
            levelfloatingplatform3_1428_instances.clear_selection();
            levelmovingplatform01_1420_instances.clear_selection();
            active_2985_instances.clear_selection();
            gimmickbowarrowplatform_2993_instances.clear_selection();
            yellowspringupright_450_instances.clear_selection();
            goldplatform2_1751_instances.clear_selection();
            levelfloatingplatform_1048_instances.clear_selection();
            shipplatform3_2108_instances.clear_selection();
            gimmickstarportrailplatform2_3968_instances.clear_selection();
            redspringupright_455_instances.clear_selection();
            minibossgolempiece1_1266_instances.clear_selection();
            leveltrolleyplatform_1833_instances.clear_selection();
            levelglacierplatform2_3303_instances.clear_selection();
            redspringupleft_456_instances.clear_selection();
            gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
            bosstbplatform_2900_instances.clear_selection();
            levelferriswheel2_1781_instances.clear_selection();
            levelglacierplatform1_3274_instances.clear_selection();
            gimmickrebounderend_3966_instances.clear_selection();
            aquabrickplatform_762_instances.clear_selection();
            gimmickswingplatform_786_instances.clear_selection();
            levelspinplatform_2740_instances.clear_selection();
            spinninglogmask_1022_instances.clear_selection();
            yellowspringupleft_449_instances.clear_selection();
            shipplatform2_2107_instances.clear_selection();
            airventplatform_2690_instances.clear_selection();
            bgplatform1_3336_instances.clear_selection();
            levelvalleyplatform1_957_instances.clear_selection();
            levelaxelplatform2_675_instances.clear_selection();
            levelmovingplatform3_967_instances.clear_selection();
            levelaxelplatform1_674_instances.clear_selection();
            gimmickleafplatform2_2376_instances.clear_selection();
            escalatorleft_1966_instances.clear_selection();
            levelstarportplatform_3942_instances.clear_selection();
            gimmickdragontunnelmask2_1796_instances.clear_selection();
            planeplatform_2053_instances.clear_selection();
            gimmickleafplatform1_2375_instances.clear_selection();
            levelmovingplatform1_3856_instances.clear_selection();
            levelcrankferris_3337_instances.clear_selection();
            levelmovingplatform1_1980_instances.clear_selection();
            levellagoonplatform2_3003_instances.clear_selection();
            gimmickcrankplatformtop2_2824_instances.clear_selection();
            levelmovingplatform2_958_instances.clear_selection();
            gimmickdragontunnelmask1_1795_instances.clear_selection();
            fdlasertunnelplatform_3743_instances.clear_selection();
            minibossgolempiece2_1265_instances.clear_selection();
            levelfloatingplatform2_1403_instances.clear_selection();
            gimmickrollingplatform_1187_instances.clear_selection();
            escalatorright_1981_instances.clear_selection();
            crystalplatform_2332_instances.clear_selection();
            leveltrolleyplatform2_1834_instances.clear_selection();
            levelferriswheel4_1783_instances.clear_selection();
            gimmickdragontunnel1_1860_instances.clear_selection();
            gimmickstarportrailplatform_3967_instances.clear_selection();
            gimmickrisingswing_1421_instances.clear_selection();
            for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            qualifier_29.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()+4)/MathHelper()/8)*8);
            ((Active*)*it)->set_y(((((Active*)*it)->get_y()+4)/MathHelper()/8)*8);
        }
    }
    event_1628_73_end: ;
}
void Frames::event_func_17429()
{
    // event 1629_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1629_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1629_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1629_73_end;
        if (!(((Active*)get_instance(highlighter_36_instances))->test_directions(1))) goto event_1629_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(true);
    }
    event_1629_73_end: ;
}
void Frames::event_func_17430()
{
    // event 1630_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1630_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1630_73_end;
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1630_73_end: ;
}
void Frames::event_func_17431()
{
    // event 1631_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1631_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1631_73_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1631_73_end: ;
}
void Frames::event_func_17432()
{
    // event 1632_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1632_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->mouse_over() && is_mouse_pressed_once(SDL_BUTTON_LEFT))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1632_73_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1632_73_end: ;
}
void Frames::event_func_17433()
{
    // event 1633_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1633_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1633_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1633_73_end;
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3846_instances.has_selection()) goto event_1633_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            // icache destruction
            minibossbonegolempiece5_1594_instances.clear_selection();
            goldplatform3_1752_instances.clear_selection();
            levelpistonplatform1_2739_instances.clear_selection();
            gimmickcrankplatformtop1_2823_instances.clear_selection();
            levelaxelplatform3_862_instances.clear_selection();
            waterfalllog_1029_instances.clear_selection();
            levelferriswheel1_1780_instances.clear_selection();
            fdplatform_3558_instances.clear_selection();
            levelfloatingplatform_542_instances.clear_selection();
            levelrmplatform_1522_instances.clear_selection();
            levelfdpushplatform_3555_instances.clear_selection();
            levelsbplatform3_2211_instances.clear_selection();
            carouselplatform_2030_instances.clear_selection();
            levellagoonplatform1_2990_instances.clear_selection();
            gimmickbridgelog_429_instances.clear_selection();
            gimmickdownhillplatform_3443_instances.clear_selection();
            levelferriswheel3_1782_instances.clear_selection();
            goldplatform1_1750_instances.clear_selection();
            levelhandcar_1431_instances.clear_selection();
            shipplatform1_2106_instances.clear_selection();
            laddertop_374_instances.clear_selection();
            levelfireplatform1_2668_instances.clear_selection();
            minibossgolem_1268_instances.clear_selection();
            gimmickflyingleafplatformmask_2478_instances.clear_selection();
            gimmickrollingplatformcave_1513_instances.clear_selection();
            levelwaterplatform_1969_instances.clear_selection();
            levelcreekplatform_2440_instances.clear_selection();
            yellowspringup_451_instances.clear_selection();
            levelsbplatform1_2109_instances.clear_selection();
            gimmickbreakoutplatform_3060_instances.clear_selection();
            levelfloatingplatform3_1428_instances.clear_selection();
            levelmovingplatform01_1420_instances.clear_selection();
            active_2985_instances.clear_selection();
            gimmickbowarrowplatform_2993_instances.clear_selection();
            yellowspringupright_450_instances.clear_selection();
            goldplatform2_1751_instances.clear_selection();
            levelfloatingplatform_1048_instances.clear_selection();
            shipplatform3_2108_instances.clear_selection();
            gimmickstarportrailplatform2_3968_instances.clear_selection();
            redspringupright_455_instances.clear_selection();
            minibossgolempiece1_1266_instances.clear_selection();
            leveltrolleyplatform_1833_instances.clear_selection();
            levelglacierplatform2_3303_instances.clear_selection();
            redspringupleft_456_instances.clear_selection();
            gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
            bosstbplatform_2900_instances.clear_selection();
            levelferriswheel2_1781_instances.clear_selection();
            levelglacierplatform1_3274_instances.clear_selection();
            gimmickrebounderend_3966_instances.clear_selection();
            aquabrickplatform_762_instances.clear_selection();
            gimmickswingplatform_786_instances.clear_selection();
            levelspinplatform_2740_instances.clear_selection();
            spinninglogmask_1022_instances.clear_selection();
            yellowspringupleft_449_instances.clear_selection();
            shipplatform2_2107_instances.clear_selection();
            airventplatform_2690_instances.clear_selection();
            bgplatform1_3336_instances.clear_selection();
            levelvalleyplatform1_957_instances.clear_selection();
            levelaxelplatform2_675_instances.clear_selection();
            levelmovingplatform3_967_instances.clear_selection();
            levelaxelplatform1_674_instances.clear_selection();
            gimmickleafplatform2_2376_instances.clear_selection();
            escalatorleft_1966_instances.clear_selection();
            levelstarportplatform_3942_instances.clear_selection();
            gimmickdragontunnelmask2_1796_instances.clear_selection();
            planeplatform_2053_instances.clear_selection();
            gimmickleafplatform1_2375_instances.clear_selection();
            levelmovingplatform1_3856_instances.clear_selection();
            levelcrankferris_3337_instances.clear_selection();
            levelmovingplatform1_1980_instances.clear_selection();
            levellagoonplatform2_3003_instances.clear_selection();
            gimmickcrankplatformtop2_2824_instances.clear_selection();
            levelmovingplatform2_958_instances.clear_selection();
            gimmickdragontunnelmask1_1795_instances.clear_selection();
            fdlasertunnelplatform_3743_instances.clear_selection();
            minibossgolempiece2_1265_instances.clear_selection();
            levelfloatingplatform2_1403_instances.clear_selection();
            gimmickrollingplatform_1187_instances.clear_selection();
            escalatorright_1981_instances.clear_selection();
            crystalplatform_2332_instances.clear_selection();
            leveltrolleyplatform2_1834_instances.clear_selection();
            levelferriswheel4_1783_instances.clear_selection();
            gimmickdragontunnel1_1860_instances.clear_selection();
            gimmickstarportrailplatform_3967_instances.clear_selection();
            gimmickrisingswing_1421_instances.clear_selection();
            for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            // icache destruction
            bossmantalithleg2_1550_instances.clear_selection();
            bossmantalithdebris_1617_instances.clear_selection();
            objecttargetmaker_3845_instances.clear_selection();
            laddermaker_3844_instances.clear_selection();
            customtile28_3842_instances.clear_selection();
            bossmantalithrightknee_1548_instances.clear_selection();
            laddertopmaker_3858_instances.clear_selection();
            gimmickhangingidlebar_3843_instances.clear_selection();
            customtile29_3853_instances.clear_selection();
            objectplatformmaker1_3854_instances.clear_selection();
            bossmantalithneck2_1551_instances.clear_selection();
            bossmantalithleftknee_1547_instances.clear_selection();
            customtile8_3822_instances.clear_selection();
            bossmantalitharm6_1614_instances.clear_selection();
            gimmickspikechainmaker_3859_instances.clear_selection();
            bossmantalithneck3_1546_instances.clear_selection();
            bossmantalithbody_1544_instances.clear_selection();
            objectplatformmaker2_3855_instances.clear_selection();
            bossmantalithhead3_1611_instances.clear_selection();
            bossmantalithhead2_1612_instances.clear_selection();
            bossmantalithleg1_1543_instances.clear_selection();
            objectmonitormaker_3847_instances.clear_selection();
            bossmantalitharm3_1615_instances.clear_selection();
            customtile9_3823_instances.clear_selection();
            objectspiketrapmask_3852_instances.clear_selection();
            bossmantalithneck4_1545_instances.clear_selection();
            bossmantalithleg3_1549_instances.clear_selection();
            bossmantalithneck1_1552_instances.clear_selection();
            objectbombmaker_3848_instances.clear_selection();
            bossmantalithhead_1613_instances.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1633_73_end: ;
}
void Frames::event_func_17434()
{
    // event 1634_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1634_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1634_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1634_73_end;
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(29))) { it.deselect(); continue; }
        }
        if (!startlocationmaker_3846_instances.has_selection()) goto event_1634_73_end;
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1634_73_end: ;
}
void Frames::event_func_17435()
{
    // event 1635_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1)) goto event_1635_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_1635_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1635_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_EDITOR_DELETE_144, -1, 1);
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(true);
    }
    event_1635_73_end: ;
}
void Frames::event_func_17436()
{
    // event 1636_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1636_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1636_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1 = true;
        }
    }
    event_1636_73_end: ;
}
void Frames::event_func_17437()
{
    // event 1637_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1637_73_end;
        if (not_always_1637_73 > loop_count) {
            not_always_1637_73 = loop_count + 2;
            goto event_1637_73_end;
        }
        not_always_1637_73 = loop_count + 2;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(hand_309_instances))->set_layer(7-1);
        ((Active*)get_instance(levelcardselect_3873_instances))->set_direction(8);
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(true);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        minibossgolem_1268_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
    }
    event_1637_73_end: ;
}
void Frames::event_func_17438()
{
    // event 1638_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1638_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(levelcardselect_3873_instances))->get_x());
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(levelcardselect_3873_instances))->get_y()+38+((Active*)get_instance(hand_309_instances))->alterables->values.get(6)*79);
    }
    event_1638_73_end: ;
}
void Frames::event_func_17439()
{
    // event 1639_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1639_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (0))) goto event_1639_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, get_max(((Active*)get_instance(hand_309_instances))->alterables->values.get(11)-1, 0));
    }
    event_1639_73_end: ;
}
void Frames::event_func_17440()
{
    // event 1640_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1640_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_1640_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(6)) > (0))) goto event_1640_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(6, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1640_73_end: ;
}
void Frames::event_func_17441()
{
    // event 1641_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1641_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_1641_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(6)) < (2))) goto event_1641_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(6, 1);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1641_73_end: ;
}
void Frames::event_func_17442()
{
    // event 1642_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1642_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_1642_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1642_73_end;
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1642_73_end: ;
}
void Frames::event_func_17443()
{
    // event 1643_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1643_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_1643_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1643_73_end;
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-1)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1643_73_end: ;
}
void Frames::event_func_17444()
{
    // event 1644_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1644_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(8);
    }
    event_1644_73_end: ;
}
void Frames::event_func_17445()
{
    // event 1645_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1645_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1645_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1645_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1645_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3874_instances)) goto event_1645_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 1+((Active*)get_single(inventory_3874_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1645_73_end: ;
}
void Frames::event_func_17446()
{
    // event 1646_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1646_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1646_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1646_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1646_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3874_instances)) goto event_1646_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 101+((Active*)get_single(inventory_3874_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1646_73_end: ;
}
void Frames::event_func_17447()
{
    // event 1647_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1647_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1647_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1647_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1647_73_end;
        hand_309_instances.clear_selection();
        if (!check_overlap(hand_309_instances, inventory_3874_instances)) goto event_1647_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 200+((Active*)get_single(inventory_3874_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1647_73_end: ;
}
void Frames::event_func_17448()
{
    // event 1648_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1648_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1648_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1648_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(levelcardselect_3873_instances))->set_direction(24);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(hand_309_instances))->set_layer(3-1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1648_73_end: ;
}
void Frames::event_func_17449()
{
    // event 1649_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto event_1649_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
    }
    event_1649_73_end: ;
}
void Frames::event_func_17450()
{
    // event 1650_73
    bool or_result_1650_73 = false;
    bool or_temp_result_1650_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto or_event_1650_73_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1650_73_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_1650_73_0_end;
        or_result_1650_73 = true;
        or_temp_result_1650_73_0 = true;
    }
    or_event_1650_73_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_1650_73_0) {
        playerinput_19_instances.save_selection();
        hand_309_instances.save_selection();
    }
    // event 1650_73
    bool or_temp_result_1650_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1)) goto or_event_1650_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1650_73_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_1650_73_1_end;
        or_result_1650_73 = true;
        or_temp_result_1650_73_1 = true;
        or_event_1650_73_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_1650_73_1) {
            hand_309_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1650_73) goto or_final_or_event_1650_73_1_end;
        inputsp1_21_instances.empty_selection();
        hand_309_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1650_73_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1650_73_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1650_73_0 || or_temp_result_1650_73_1) {
            hand_309_instances.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        levelcardselect_3873_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3873_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 5);
        }
    }
    or_final_or_event_1650_73_1_end: ;
}
void Frames::event_func_17451()
{
    // event 1651_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1651_73_end;
        if (!(is_key_pressed_once(SDLK_1))) goto event_1651_73_end;
        ((Counter*)get_instance(maptoload_3878_instances))->subtract(1);
    }
    event_1651_73_end: ;
}
void Frames::event_func_17452()
{
    // event 1652_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1652_73_end;
        if (!(is_key_pressed_once(SDLK_2))) goto event_1652_73_end;
        ((Counter*)get_instance(maptoload_3878_instances))->add(1);
    }
    event_1652_73_end: ;
}
void Frames::event_func_17453()
{
    // event 1653_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1653_73_end;
        if (!(is_key_pressed_once(SDLK_l))) goto event_1653_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (7))) goto event_1653_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 7);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {}
    }
    event_1653_73_end: ;
}
void Frames::event_func_17454()
{
    // event 1654_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1654_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (7))) goto event_1654_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1 = true;
        }
    }
    event_1654_73_end: ;
}
void Frames::event_func_17455()
{
    // event 1655_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1655_73_end;
        if (not_always_1655_73 > loop_count) {
            not_always_1655_73 = loop_count + 2;
            goto event_1655_73_end;
        }
        not_always_1655_73 = loop_count + 2;
        ((INI*)get_instance(ini_3871_instances))->load_file(create_temp_file(str_c_maps_map_279+number_to_string(((Counter*)get_instance(maptoload_3878_instances))->value)+str_map_280));
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3871_instances))->get_value_int(str_properties_277, str_objects_278));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1655_73_end: ;
}
void Frames::event_func_17456()
{
    // event 1658_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1658_73_end;
        if (not_always_1658_73 > loop_count) {
            not_always_1658_73 = loop_count + 2;
            goto event_1658_73_end;
        }
        not_always_1658_73 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
    }
    event_1658_73_end: ;
}
void Frames::event_func_17457()
{
    // event 1659_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1659_73_end;
        if (!(is_key_pressed_once(SDLK_s))) goto event_1659_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (8))) goto event_1659_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 8);
    }
    event_1659_73_end: ;
}
void Frames::event_func_17458()
{
    // event 1660_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1660_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (8))) goto event_1660_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1 = true;
        }
    }
    event_1660_73_end: ;
}
void Frames::event_func_17459()
{
    // event 1661_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1661_73_end;
        qualifier_7.clear_selection();
        pick_objects_in_zone(qualifier_7, 0, 0, 1280, 640);
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        minibossgolem_1268_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        pick_objects_in_zone(qualifier_8, 0, 0, 1280, 640);
        qualifier_29.clear_selection();
        pick_objects_in_zone(qualifier_29, 0, 0, 1280, 640);
        if (not_always_1661_73 > loop_count) {
            not_always_1661_73 = loop_count + 2;
            goto event_1661_73_end;
        }
        not_always_1661_73 = loop_count + 2;
        spread_value(qualifier_29, 8, qualifier_7.size()+qualifier_8.size());
        spread_value(qualifier_7, 8, 0);
        spread_value(qualifier_8, 8, qualifier_7.size());
    }
    event_1661_73_end: ;
}
void Frames::event_func_17460()
{
    // event 1662_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1662_73_end;
        if (not_always_1662_73 > loop_count) {
            not_always_1662_73 = loop_count + 2;
            goto event_1662_73_end;
        }
        not_always_1662_73 = loop_count + 2;
        {
            loop_clear_running = true;
            int times = int(((INI*)get_instance(ini_3871_instances))->get_value_int(str_properties_277, str_objects_278));
            loop_clear_index = 0;
            while (loop_clear_index < times) {
                loop_clear_73();
                if (!loop_clear_running) break;
                loop_clear_index++;
            }
        }
        // {}
        // {}
    }
    event_1662_73_end: ;
}
void Frames::event_func_17461()
{
    // event 1664_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1664_73_end;
        if (not_always_1664_73 > loop_count) {
            not_always_1664_73 = loop_count + 2;
            goto event_1664_73_end;
        }
        not_always_1664_73 = loop_count + 2;
        ((INI*)get_instance(ini_3871_instances))->load_file(create_temp_file(str_c_maps_map_279+number_to_string(((Counter*)get_instance(maptoload_3878_instances))->value)+str_map_280));
        ((INI*)get_instance(ini_3871_instances))->set_group(str_properties_277);
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_objects_278, qualifier_7.size()+qualifier_8.size()+qualifier_29.size());
        {
            loop_save_running = true;
            int times = int(qualifier_7.size()+qualifier_8.size()+qualifier_29.size());
            loop_save_index = 0;
            while (loop_save_index < times) {
                loop_save_73();
                if (!loop_save_running) break;
                loop_save_index++;
            }
        }
        // {}
        // {}
    }
    event_1664_73_end: ;
}
void Frames::event_func_17462()
{
    // event 1668_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1668_73_end;
        if (not_always_1668_73 > loop_count) {
            not_always_1668_73 = loop_count + 2;
            goto event_1668_73_end;
        }
        not_always_1668_73 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
    }
    event_1668_73_end: ;
}
void Frames::event_func_17463()
{
    // event 1669_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1669_73_end;
        if (!(is_key_pressed_once(SDLK_q))) goto event_1669_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (9))) goto event_1669_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
    }
    event_1669_73_end: ;
}
void Frames::event_func_17464()
{
    // event 1670_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1670_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (9))) goto event_1670_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1 = true;
        }
    }
    event_1670_73_end: ;
}
void Frames::event_func_17465()
{
    // event 1671_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1671_73_end;
        if (not_always_1671_73 > loop_count) {
            not_always_1671_73 = loop_count + 2;
            goto event_1671_73_end;
        }
        not_always_1671_73 = loop_count + 2;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1671_73_end: ;
}
void Frames::event_func_17466()
{
    // event 1672_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1672_73_end;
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
    event_1672_73_end: ;
}
void Frames::event_func_17467()
{
    // event 1673_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1)) goto event_1673_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1673_73_end;
            group_main_engine_level_specific_methods_academy_stages_editor_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(hand_309_instances))->set_visible(false);
        objectchair_541_instances.clear_selection();
        for (ObjectIterator it(objectchair_541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(levelcardselect_3873_instances))->set_direction(0);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {(3864, 2): 'objectchair_541_instances', (24, 2): 'levelcardfade2_24_instances', (58, 2): 'fadeedge_58_instances'}
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Counter*)get_instance(mapselect_3879_instances))->set_visible(true);
        ((Active*)get_instance(return_116_instances))->set_visible(true);
        ((Counter*)get_instance(maptoload_3878_instances))->set_visible(false);
    }
    event_1673_73_end: ;
}
void Frames::event_func_17468()
{
    // event 1675_73
    {
        if (!(group_main_engine_1)) goto event_1675_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) > (0))) goto event_1675_73_end;
        {
            loop_create_running = true;
            int times = int(1);
            loop_create_index = 0;
            while (loop_create_index < times) {
                loop_create_73();
                if (!loop_create_running) break;
                loop_create_index++;
            }
        }
        // {}
        // {}
    }
    event_1675_73_end: ;
}
void Frames::event_func_17469()
{
    // event 1737_73
    {
        if (!(group_main_engine_1)) goto event_1737_73_end;
        ((Active*)get_instance(objectbasketball_3872_instances))->set_y(((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.get(2)+((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.get(0));
    }
    event_1737_73_end: ;
}
void Frames::event_func_17470()
{
    // event 1738_73
    {
        if (!(group_main_engine_1)) goto event_1738_73_end;
        if (((Active*)get_instance(objectbasketball_3872_instances))->test_animation(7)) goto event_1738_73_end;
        ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.add(0, ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.get(1));
        ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.set(1, get_min(((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.get(1)+0.4, 12));
    }
    event_1738_73_end: ;
}
void Frames::event_func_17471()
{
    // event 1739_73
    {
        if (!(group_main_engine_1)) goto event_1739_73_end;
        if (((Active*)get_instance(objectbasketball_3872_instances))->test_animation(7)) goto event_1739_73_end;
        if (!((((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.get(0)) >= (0))) goto event_1739_73_end;
        ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(objectbasketball_3872_instances))->force_animation(7);
        ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.set(1, -5);
    }
    event_1739_73_end: ;
}
void Frames::event_func_17472()
{
    // event 1742_73
    {
        if (!(group_main_engine_1)) goto event_1742_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 7)) == (0))) goto event_1742_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8, 1)) >= (18))) goto event_1742_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 7);
    }
    event_1742_73_end: ;
}
void Frames::event_func_17473()
{
    // event 1743_73
    {
        if (!(group_main_engine_1)) goto event_1743_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 8)) == (0))) goto event_1743_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)) >= (18))) goto event_1743_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 8);
    }
    event_1743_73_end: ;
}
void Frames::event_func_17474()
{
    // event 1744_73
    {
        if (!(group_main_engine_1)) goto event_1744_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 9)) == (0))) goto event_1744_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(11, 1)) >= (18))) goto event_1744_73_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 9);
    }
    event_1744_73_end: ;
}
void Frames::event_func_17475()
{
    // event 1780_73
    {
        if (!(group_main_engine_1)) goto event_1780_73_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1780_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1780_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (23))) goto event_1780_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_1780_73_end;
        if (not_always_1780_73 > loop_count) {
            not_always_1780_73 = loop_count + 2;
            goto event_1780_73_end;
        }
        not_always_1780_73 = loop_count + 2;
        FrameObject * single_instance_1780_73_0; single_instance_1780_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1780_73_0 == NULL)
                    single_instance_1780_73_0 = new_obj;
            }
        }
        if (single_instance_1780_73_0 == NULL) {
            single_instance_1780_73_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1780_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1780_73_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1780_73_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1780_73_end: ;
}
void Frames::event_func_17476()
{
    // event 1781_73
    {
        if (!(group_main_engine_1)) goto event_1781_73_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1781_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1781_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (23))) goto event_1781_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_1781_73_end;
        if (not_always_1781_73 > loop_count) {
            not_always_1781_73 = loop_count + 2;
            goto event_1781_73_end;
        }
        not_always_1781_73 = loop_count + 2;
        FrameObject * single_instance_1781_73_0; single_instance_1781_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1781_73_0 == NULL)
                    single_instance_1781_73_0 = new_obj;
            }
        }
        if (single_instance_1781_73_0 == NULL) {
            single_instance_1781_73_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1781_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1781_73_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1781_73_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1781_73_end: ;
}
void Frames::event_func_17477()
{
    // event 1896_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1896_73_end;
        if (!((global_values->get(4)) != (0))) goto event_1896_73_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(0, get_min(((Active*)*it)->alterables->values.get(1)*3, 128)));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1896_73_end: ;
}
void Frames::event_func_17478()
{
    // event 1897_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1897_73_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1897_73_end;
        if (!((global_values->get(4)) != (0))) goto event_1897_73_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(true);
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(return_116_instances))->set_visible(true);
    }
    event_1897_73_end: ;
}
void Frames::event_func_17479()
{
    // event 1940_73
    {
        if (group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1) goto event_1940_73_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1) goto event_1940_73_end;
        if (group_pause_1) goto event_1940_73_end;
        ((Active*)get_instance(guitimer_583_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
    }
    event_1940_73_end: ;
}
void Frames::event_func_17480()
{
    // event 1941_73
    {
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1941_73_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x()-frame_left());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y()-frame_top());
        }
    }
    event_1941_73_end: ;
}
void Frames::event_func_17481()
{
    // event 1942_73
    {
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1942_73_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25));
            ((Active*)*it)->set_y(frame_top()+((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25)*0.5);
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25)-0.4, 0));
        }
    }
    event_1942_73_end: ;
}
void Frames::event_func_17482()
{
    // event 1943_73
    {
        if (!(group_pause_1)) goto event_1943_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1943_73_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1943_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1943_73_end;
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
        layers[3-1].destroy_backgrounds();
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(levelcardready_3875_instances))->set_direction(0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        levelmovingplatform2_958_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform2_958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelmovingplatform1_3856_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_3856_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrap_3851_instances.clear_selection();
        for (ObjectIterator it(objectspiketrap_3851_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile1_3815_instances.clear_selection();
        for (ObjectIterator it(customtile1_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile2_3816_instances.clear_selection();
        for (ObjectIterator it(customtile2_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile3_3817_instances.clear_selection();
        for (ObjectIterator it(customtile3_3817_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile4_3818_instances.clear_selection();
        for (ObjectIterator it(customtile4_3818_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile5_3819_instances.clear_selection();
        for (ObjectIterator it(customtile5_3819_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile6_3820_instances.clear_selection();
        for (ObjectIterator it(customtile6_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile7_3821_instances.clear_selection();
        for (ObjectIterator it(customtile7_3821_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile8_3822_instances.clear_selection();
        for (ObjectIterator it(customtile8_3822_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile9_3823_instances.clear_selection();
        for (ObjectIterator it(customtile9_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile11_3825_instances.clear_selection();
        for (ObjectIterator it(customtile11_3825_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile10_3824_instances.clear_selection();
        for (ObjectIterator it(customtile10_3824_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile12_3826_instances.clear_selection();
        for (ObjectIterator it(customtile12_3826_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile13_3827_instances.clear_selection();
        for (ObjectIterator it(customtile13_3827_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile14_3828_instances.clear_selection();
        for (ObjectIterator it(customtile14_3828_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile15_3829_instances.clear_selection();
        for (ObjectIterator it(customtile15_3829_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile16_3830_instances.clear_selection();
        for (ObjectIterator it(customtile16_3830_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile17_3831_instances.clear_selection();
        for (ObjectIterator it(customtile17_3831_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile18_3832_instances.clear_selection();
        for (ObjectIterator it(customtile18_3832_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile19_3833_instances.clear_selection();
        for (ObjectIterator it(customtile19_3833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile20_3834_instances.clear_selection();
        for (ObjectIterator it(customtile20_3834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile21_3835_instances.clear_selection();
        for (ObjectIterator it(customtile21_3835_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile22_3836_instances.clear_selection();
        for (ObjectIterator it(customtile22_3836_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile23_3837_instances.clear_selection();
        for (ObjectIterator it(customtile23_3837_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile24_3838_instances.clear_selection();
        for (ObjectIterator it(customtile24_3838_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile26_3840_instances.clear_selection();
        for (ObjectIterator it(customtile26_3840_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile25_3839_instances.clear_selection();
        for (ObjectIterator it(customtile25_3839_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile27_3841_instances.clear_selection();
        for (ObjectIterator it(customtile27_3841_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile29_3853_instances.clear_selection();
        for (ObjectIterator it(customtile29_3853_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile28_3842_instances.clear_selection();
        for (ObjectIterator it(customtile28_3842_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddertopmaker_3858_instances.clear_selection();
        for (ObjectIterator it(laddertopmaker_3858_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddermaker_3844_instances.clear_selection();
        for (ObjectIterator it(laddermaker_3844_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker1_3854_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker1_3854_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker2_3855_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker2_3855_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickhangingidlebar_3843_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlebar_3843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objecttargetmaker_3845_instances.clear_selection();
        for (ObjectIterator it(objecttargetmaker_3845_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectmonitormaker_3847_instances.clear_selection();
        for (ObjectIterator it(objectmonitormaker_3847_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectbombmaker_3848_instances.clear_selection();
        for (ObjectIterator it(objectbombmaker_3848_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesdown_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesdown_578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesleft_579_instances.clear_selection();
        for (ObjectIterator it(hazardspikesleft_579_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesright_580_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        
        if (!group_main_engine_level_specific_methods_academy_stages_load_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = true;
        }
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_73();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(3820, 2): 'customtile6_3820_instances', (451, 2): 'yellowspringup_451_instances', (374, 2): 'laddertop_374_instances', (456, 2): 'redspringupleft_456_instances', (3851, 2): 'objectspiketrap_3851_instances', (405, 2): 'playeractionvaluesb_405_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (3831, 2): 'customtile17_3831_instances', (3825, 2): 'customtile11_3825_instances', (3836, 2): 'customtile22_3836_instances', (3830, 2): 'customtile16_3830_instances', (3129, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3847, 2): 'objectmonitormaker_3847_instances', (3141, 2): 'hazardspikesup_577_instances', (3841, 2): 'customtile27_3841_instances', (3852, 2): 'objectspiketrapmask_3852_instances', (3821, 2): 'customtile7_3821_instances', (3816, 2): 'customtile2_3816_instances', (3826, 2): 'customtile12_3826_instances', (457, 2): 'redspringup_457_instances', (3143, 2): 'hazardspikesright_580_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3832, 2): 'customtile18_3832_instances', (3842, 2): 'customtile28_3842_instances', (3822, 2): 'customtile8_3822_instances', (453, 2): 'yellowspringleft_453_instances', (458, 2): 'redspringright_458_instances', (3843, 2): 'gimmickhangingidlebar_3843_instances', (3853, 2): 'customtile29_3853_instances', (3848, 2): 'objectbombmaker_3848_instances', (3823, 2): 'customtile9_3823_instances', (3858, 2): 'laddertopmaker_3858_instances', (3817, 2): 'customtile3_3817_instances', (3828, 2): 'customtile14_3828_instances', (459, 2): 'redspringleft_459_instances', (3838, 2): 'customtile24_3838_instances', (3142, 2): 'hazardspikesleft_579_instances', (3859, 2): 'gimmickspikechainmaker_3859_instances', (454, 2): 'yellowspringdown_454_instances', (3839, 2): 'customtile25_3839_instances', (3833, 2): 'customtile19_3833_instances', (3844, 2): 'laddermaker_3844_instances', (3854, 2): 'objectplatformmaker1_3854_instances', (455, 2): 'redspringupright_455_instances', (3818, 2): 'customtile4_3818_instances', (449, 2): 'yellowspringupleft_449_instances', (460, 2): 'redspringdown_460_instances', (3855, 2): 'objectplatformmaker2_3855_instances', (3849, 2): 'objecttarget_384_instances', (3860, 2): 'gimmickspikechain1_3860_instances', (3819, 2): 'customtile5_3819_instances', (3829, 2): 'customtile15_3829_instances', (3824, 2): 'customtile10_3824_instances', (3834, 2): 'customtile20_3834_instances', (3846, 2): 'startlocationmaker_3846_instances', (450, 2): 'yellowspringupright_450_instances', (3835, 2): 'customtile21_3835_instances', (3845, 2): 'objecttargetmaker_3845_instances', (3840, 2): 'customtile26_3840_instances', (3815, 2): 'customtile1_3815_instances'}
        global_values->set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1943_73_end: ;
}
void Frames::event_func_17483()
{
    // event 1944_73
    {
        if (!(group_pause_1)) goto event_1944_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1944_73_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1944_73_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1944_73_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1944_73_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y());
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
    }
    event_1944_73_end: ;
}
void Frames::event_func_17484()
{
    // event 1945_73
    bool or_result_1945_73 = false;
    bool or_temp_result_1945_73_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1945_73_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1945_73_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1945_73_0_end;
        or_result_1945_73 = true;
        or_temp_result_1945_73_0 = true;
    }
    or_event_1945_73_0_end: ;
    // event 1945_73
    bool or_temp_result_1945_73_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1945_73_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1945_73_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1945_73_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1945_73_1_end;
        or_result_1945_73 = true;
        or_temp_result_1945_73_1 = true;
        or_event_1945_73_1_end: ;
        if (!or_result_1945_73) goto or_final_or_event_1945_73_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
    }
    or_final_or_event_1945_73_1_end: ;
}
void Frames::event_func_17485()
{
    // event 1947_73
    {
        if (!(group_pause_1)) goto event_1947_73_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1947_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1947_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (2))) goto event_1947_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, ((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)+1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)*24);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1947_73_end: ;
}
void Frames::event_func_17486()
{
    // event 1948_73
    {
        if (!(group_pause_1)) goto event_1948_73_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1948_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1948_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) > (0))) goto event_1948_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (3))) goto event_1948_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, ((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)-1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)*24);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1948_73_end: ;
}
void Frames::event_func_17487()
{
    // event 1949_73
    {
        if (!(group_pause_1)) goto event_1949_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1949_73_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1949_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1949_73_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 3);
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
        media.resume_samples();
    }
    event_1949_73_end: ;
}
void Frames::event_func_17488()
{
    // event 1950_73
    {
        if (!(group_pause_1)) goto event_1950_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1950_73_end;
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
    event_1950_73_end: ;
}
void Frames::event_func_17489()
{
    // event 1951_73
    {
        if (!(group_pause_1)) goto event_1951_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1951_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1951_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1951_73_end: ;
}
void Frames::handle_frame_74_events()
{
    test_collisions_73();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_17085();
    event_func_17086();
    event_func_17087();
    event_func_17088();
    event_func_17089();
    event_func_1584();
    event_func_1585();
    event_func_17090();
    event_func_17091();
    event_func_17092();
    event_func_17093();
    event_func_17094();
    event_func_1591();
    event_func_17095();
    event_func_17096();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_17097();
    event_func_17098();
    event_func_17099();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1610();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1611();
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_17100();
    event_func_1628();
    event_func_17101();
    event_func_17102();
    event_func_17103();
    event_func_17104();
    event_func_17105();
    event_func_17106();
    event_func_17107();
    event_func_17108();
    event_func_17109();
    event_func_1638();
    event_func_1639();
    event_func_17110();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_17111();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_17112();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1656();
    event_func_1657();
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_17113();
    event_func_1675();
    event_func_17114();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_17115();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_17116();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_17117();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_17118();
    event_func_1769();
    event_func_1770();
    event_func_17119();
    event_func_17120();
    event_func_17121();
    event_func_17122();
    event_func_17123();
    event_func_17124();
    event_func_17125();
    event_func_1778();
    event_func_1779();
    event_func_17126();
    event_func_17127();
    event_func_17128();
    event_func_1783();
    event_func_1784();
    event_func_17129();
    event_func_17130();
    event_func_17131();
    event_func_17132();
    event_func_1789();
    event_func_1790();
    event_func_17133();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_17134();
    event_func_1800();
    event_func_1801();
    event_func_17135();
    event_func_17136();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_17137();
    event_func_1808();
    event_func_17138();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    event_func_1818();
    event_func_1819();
    event_func_17139();
    event_func_1821();
    event_func_1822();
    event_func_3075();
    event_func_3076();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_17140();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_17141();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_17142();
    event_func_1840();
    event_func_17143();
    event_func_1842();
    event_func_1843();
    event_func_17144();
    event_func_17145();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_17146();
    event_func_1850();
    event_func_1851();
    event_func_3078();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_17147();
    event_func_17148();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_17149();
    event_func_17150();
    event_func_1870();
    event_func_17151();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
    event_func_1878();
    event_func_17152();
    event_func_1880();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_17153();
    event_func_1884();
    event_func_17154();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_17155();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_17156();
    event_func_17157();
    event_func_17158();
    event_func_17159();
    event_func_17160();
    event_func_17161();
    event_func_17162();
    event_func_17163();
    event_func_17164();
    event_func_17165();
    event_func_1902();
    event_func_1903();
    event_func_17166();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
    event_func_17167();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_17168();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_17169();
    event_func_1922();
    event_func_17170();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_3099();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_17171();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_17172();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_17173();
    event_func_1950();
    event_func_1951();
    event_func_3101();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_17174();
    event_func_1955();
    event_func_1956();
    event_func_17175();
    event_func_17176();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_17177();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    event_func_1972();
    event_func_1973();
    event_func_1974();
    event_func_17178();
    event_func_17179();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_17180();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_17181();
    event_func_1990();
    event_func_17182();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_17183();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_17184();
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_17185();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_17186();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_17187();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_17188();
    event_func_17189();
    event_func_17190();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    event_func_17191();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    event_func_2091();
    event_func_2092();
    event_func_2093();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2099();
    event_func_2100();
    event_func_2104();
    event_func_17192();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
    event_func_2114();
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2121();
    event_func_2122();
    event_func_2123();
    event_func_17193();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_17194();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2144();
    event_func_2145();
    event_func_17195();
    event_func_2147();
    event_func_2148();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_17196();
    event_func_2159();
    event_func_2160();
    event_func_2163();
    event_func_2164();
    event_func_17197();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_17198();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_17199();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_17200();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_17201();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_17202();
    event_func_17203();
    event_func_17204();
    event_func_17205();
    event_func_17206();
    event_func_17207();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_17208();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_17209();
    event_func_2212();
    event_func_17210();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_17211();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_17212();
    event_func_2218();
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
    event_func_2229();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    event_func_2253();
    event_func_2254();
    event_func_2255();
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    event_func_2273();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_17213();
    event_func_17214();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_17215();
    event_func_17216();
    event_func_2289();
    event_func_2290();
    event_func_2292();
    event_func_17217();
    event_func_2294();
    event_func_2295();
    event_func_17218();
    event_func_17219();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_17220();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_17221();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_17222();
    event_func_2354();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_17223();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2430();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2437();
    event_func_2438();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_17224();
    event_func_17225();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_16992();
    event_func_2449();
    event_func_2450();
    event_func_17226();
    event_func_17227();
    event_func_17228();
    event_func_17229();
    event_func_17230();
    event_func_17231();
    event_func_17232();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_17233();
    event_func_17234();
    event_func_17235();
    event_func_17236();
    event_func_17237();
    event_func_17238();
    event_func_17239();
    event_func_17240();
    event_func_17241();
    event_func_17242();
    event_func_17243();
    event_func_17244();
    event_func_17245();
    event_func_17246();
    event_func_17247();
    event_func_17248();
    event_func_17249();
    event_func_17250();
    event_func_17251();
    event_func_17252();
    event_func_17253();
    event_func_17254();
    event_func_17255();
    event_func_17256();
    event_func_17257();
    event_func_17258();
    event_func_17259();
    event_func_17260();
    event_func_17261();
    event_func_17262();
    event_func_17263();
    event_func_17264();
    event_func_17265();
    event_func_17266();
    event_func_17267();
    event_func_17268();
    event_func_17269();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_17270();
    event_func_17271();
    event_func_17272();
    event_func_17273();
    event_func_17274();
    event_func_17275();
    event_func_17276();
    event_func_17277();
    event_func_17278();
    event_func_17279();
    event_func_17280();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_17281();
    event_func_17282();
    event_func_2538();
    event_func_17283();
    event_func_17284();
    event_func_2541();
    event_func_17285();
    event_func_2543();
    event_func_17286();
    event_func_17287();
    event_func_17288();
    event_func_17289();
    event_func_17290();
    event_func_17291();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_17292();
    event_func_2555();
    event_func_17293();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_17294();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_17295();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_17296();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2609();
    event_func_2620();
    event_func_2611();
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_17297();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_17298();
    event_func_2746();
    event_func_17299();
    event_func_2748();
    event_func_2749();
    event_func_2750();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_17300();
    event_func_17301();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_17302();
    event_func_3317();
    event_func_17303();
    event_func_17304();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_17305();
    event_func_17306();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_17307();
    event_func_4775();
    event_func_17308();
    event_func_17309();
    event_func_17310();
    event_func_17311();
    event_func_17312();
    event_func_4780();
    event_func_3326();
    event_func_3327();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4256();
    event_func_2802();
    event_func_17313();
    event_func_17314();
    event_func_17315();
    if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) goto group_main_engine_level_specific_methods_academy_stages_select_a_stage_1_end;
    event_func_17316();
    event_func_17317();
    event_func_17318();
    event_func_17319();
    event_func_17320();
    event_func_17321();
    event_func_17322();
    event_func_17323();
    event_func_17324();
    event_func_17325();
    event_func_17326();
    event_func_17327();
    event_func_17328();
    event_func_17329();
    event_func_17330();
    event_func_17331();
    event_func_17332();
    event_func_17333();
    event_func_17334();
    event_func_17335();
    event_func_17336();
    event_func_17337();
    event_func_17338();
    group_main_engine_level_specific_methods_academy_stages_select_a_stage_1_end: ;
    if (!group_main_engine_level_specific_methods_academy_stages_load_stage_1) goto group_main_engine_level_specific_methods_academy_stages_load_stage_1_end;
    event_func_17339();
    event_func_17340();
    event_func_17341();
    event_func_17342();
    event_func_17343();
    event_func_17344();
    event_func_17345();
    event_func_17346();
    event_func_17347();
    event_func_17348();
    event_func_17349();
    event_func_17350();
    event_func_17351();
    event_func_17352();
    group_main_engine_level_specific_methods_academy_stages_load_stage_1_end: ;
    if (!group_main_engine_level_specific_methods_academy_stages_begin_stage_1) goto group_main_engine_level_specific_methods_academy_stages_begin_stage_1_end;
    event_func_17353();
    event_func_17354();
    event_func_17355();
    event_func_17356();
    event_func_17357();
    event_func_17358();
    event_func_17359();
    event_func_17360();
    event_func_17361();
    event_func_17362();
    event_func_17363();
    group_main_engine_level_specific_methods_academy_stages_begin_stage_1_end: ;
    if (!group_main_engine_level_specific_methods_academy_stages_during_stage_1) goto group_main_engine_level_specific_methods_academy_stages_during_stage_1_end;
    event_func_17364();
    event_func_17365();
    event_func_17366();
    event_func_17367();
    event_func_17368();
    event_func_17369();
    event_func_17370();
    event_func_17371();
    event_func_17372();
    event_func_17373();
    event_func_17374();
    event_func_17375();
    event_func_17376();
    event_func_17377();
    event_func_17378();
    event_func_17379();
    event_func_17380();
    event_func_17381();
    event_func_17382();
    group_main_engine_level_specific_methods_academy_stages_during_stage_1_end: ;
    event_func_17383();
    event_func_17384();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_1) goto group_main_engine_level_specific_methods_academy_stages_editor_1_end;
    event_func_17385();
    event_func_17386();
    event_func_17387();
    event_func_17388();
    event_func_17389();
    event_func_17390();
    event_func_17391();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1_end;
    event_func_17392();
    event_func_17393();
    event_func_17394();
    event_func_17395();
    event_func_17396();
    event_func_17397();
    event_func_17398();
    event_func_17399();
    event_func_17400();
    event_func_17401();
    event_func_17402();
    event_func_17403();
    event_func_17404();
    event_func_17405();
    event_func_17406();
    event_func_17407();
    event_func_17408();
    event_func_17409();
    event_func_17410();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1_end: ;
    event_func_17411();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1_end;
    event_func_17412();
    event_func_17413();
    event_func_17414();
    event_func_17415();
    event_func_17416();
    event_func_17417();
    event_func_17418();
    event_func_17419();
    event_func_17420();
    event_func_17421();
    event_func_17422();
    event_func_17423();
    event_func_17424();
    event_func_17425();
    event_func_17426();
    event_func_17427();
    event_func_17428();
    event_func_17429();
    event_func_17433();
    event_func_17434();
    event_func_17435();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1_end: ;
    event_func_17436();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1_end;
    event_func_17437();
    event_func_17438();
    event_func_17439();
    event_func_17440();
    event_func_17441();
    event_func_17442();
    event_func_17443();
    event_func_17444();
    event_func_17445();
    event_func_17446();
    event_func_17447();
    event_func_17448();
    event_func_17449();
    event_func_17450();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1_end: ;
    event_func_17451();
    event_func_17452();
    event_func_17453();
    event_func_17454();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1_end;
    event_func_17455();
    event_func_17456();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1_end: ;
    event_func_17457();
    event_func_17458();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1_end;
    event_func_17459();
    event_func_17460();
    event_func_17461();
    event_func_17462();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1_end: ;
    event_func_17463();
    event_func_17464();
    if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1) goto group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1_end;
    event_func_17465();
    event_func_17466();
    event_func_17467();
    group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1_end: ;
    group_main_engine_level_specific_methods_academy_stages_editor_1_end: ;
    event_func_17468();
    event_func_12541();
    event_func_12542();
    event_func_12543();
    event_func_17469();
    event_func_17470();
    event_func_17471();
    event_func_17472();
    event_func_17473();
    event_func_17474();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_2859();
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_17475();
    event_func_17476();
    event_func_2865();
    event_func_2866();
    event_func_2867();
    event_func_2868();
    event_func_2869();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_2874();
    event_func_2875();
    event_func_2876();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_2881();
    event_func_2882();
    event_func_2883();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_17477();
    event_func_17478();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_9600();
    event_func_9601();
    event_func_9602();
    event_func_9603();
    event_func_9604();
    event_func_9605();
    event_func_9606();
    event_func_9607();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    event_func_17479();
    event_func_17480();
    event_func_17481();
    if (!group_pause_1) goto group_pause_1_end;
    event_func_17482();
    event_func_17483();
    event_func_17484();
    event_func_2956();
    event_func_17485();
    event_func_17486();
    event_func_17487();
    event_func_17488();
    event_func_17489();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_149();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_150();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_151();
    event_func_152();
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_200();
    event_func_201();
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    group_mac_controls_1_end: ;
    event_func_996();
    event_func_997();
    event_func_998();
    event_func_999();
    event_func_1000();
    event_func_220();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_221();
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_74_pre_events()
{
    event_func_17430();
    event_func_17431();
    event_func_17432();
    event_func_2962();
}
void Frames::event_func_17490()
{
    // event 1_73
    {
        global_values->set(4, 1);
        set_lives(get_max(global_values->get(8), 3));
        global_values->set(12, 1);
        global_values->set(10, 0);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1_73_end: ;
}
void Frames::event_func_17491()
{
    // event 2_73
    {
        if (!(group_main_engine_1)) goto event_2_73_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(levelcardselect_3873_instances))->set_x(((Active*)get_instance(levelcardselect_3873_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        }
        ((Active*)get_instance(levelcardready_3875_instances))->set_x(((Active*)get_instance(levelcardready_3875_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(levelcardready2_3876_instances))->set_x(((Active*)get_instance(levelcardready2_3876_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Counter*)get_instance(targetsleft_3877_instances))->set_x(((Counter*)get_instance(targetsleft_3877_instances))->get_x()+global_values->get(16));
        ((Counter*)get_instance(timerecordmin_207_instances))->set_x(((Counter*)get_instance(timerecordmin_207_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_x(((Counter*)get_instance(timerecordsec_206_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_x(((Counter*)get_instance(timerecordmil_204_instances))->get_x()+global_values->get(16)*0.5);
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(recordlabel_198_instances))->set_x(((Active*)get_instance(recordlabel_198_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(newrecord_3880_instances))->set_x(((Active*)get_instance(newrecord_3880_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(mapselect_3879_instances))->set_x(((Counter*)get_instance(mapselect_3879_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        }
        ((Active*)get_instance(return_116_instances))->set_x(((Active*)get_instance(return_116_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Active*)get_instance(guitimer_583_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
    }
    event_2_73_end: ;
}
void Frames::event_func_17492()
{
    // event 3_73
    {
        if (!(group_main_engine_1)) goto event_3_73_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 99);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
    }
    event_3_73_end: ;
}
void Frames::event_func_17493()
{
    // event 20_73
    {
        if (!(group_main_engine_1)) goto event_20_73_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.25);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.25);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.2);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.2);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.15);
    }
    event_20_73_end: ;
}
void Frames::event_func_17494()
{
    // event 30_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_30_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 0.96875);
        }
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->flags.disable(10);
    }
    event_30_73_end: ;
}
void Frames::event_func_17495()
{
    // event 34_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_34_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_34_73_end: ;
}
void Frames::event_func_17496()
{
    // event 1499_73
    {
        if (!(group_main_engine_1)) goto event_1499_73_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1499_73_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1499_73_end: ;
}
void Frames::event_func_17497()
{
    // event 1507_73
    {
        if (!(group_main_engine_1)) goto event_1507_73_end;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
    }
    event_1507_73_end: ;
}
void Frames::event_func_17498()
{
    // event 1736_73
    {
        if (!(group_main_engine_1)) goto event_1736_73_end;
        ((Active*)get_instance(objectbasketball_3872_instances))->alterables->values.set(2, ((Active*)get_instance(objectbasketball_3872_instances))->get_y());
    }
    event_1736_73_end: ;
}
void Frames::event_func_17499()
{
    // event 1895_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1895_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_73();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1895_73_end: ;
}
void Frames::on_frame_74_start_events()
{
    event_func_17490();
    event_func_17491();
    event_func_17492();
    event_func_2971();
    event_func_2972();
    event_func_2973();
    event_func_2974();
    event_func_2975();
    event_func_2976();
    event_func_2977();
    event_func_2978();
    event_func_2979();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2984();
    event_func_3608();
    event_func_17493();
    event_func_3610();
    event_func_17494();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_17495();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_2998();
    event_func_17496();
    event_func_17497();
    event_func_17498();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_17499();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_74_init()
{
    index = 73;
    width = 1280;
    height = 640;
    virtual_width = 1280;
    virtual_height = 640;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_74_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&objecttarget_384_instances, &gimmickspikechain1_3860_instances, NULL};
    qualifier_20.set(2, &qualifier_20_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
    static ObjectList* qualifier_29_instances[] = {&customtile8_3822_instances, &customtile9_3823_instances, &customtile28_3842_instances, &gimmickhangingidlebar_3843_instances, &laddermaker_3844_instances, &objecttargetmaker_3845_instances, &startlocationmaker_3846_instances, &objectmonitormaker_3847_instances, &objectbombmaker_3848_instances, &objectspiketrapmask_3852_instances, &customtile29_3853_instances, &objectplatformmaker1_3854_instances, &objectplatformmaker2_3855_instances, &laddertopmaker_3858_instances, &gimmickspikechainmaker_3859_instances, NULL};
    qualifier_29.set(15, &qualifier_29_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelmovingplatform1_3856_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelmovingplatform1_3856_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_2_instances[] = {&targetsleft_3877_instances, &maptoload_3878_instances, &mapselect_3879_instances, NULL};
    qualifier_2.set(3, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&mapicon_267_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece1_2_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&levelcardready_3875_instances, &newrecord_3880_instances, &return_116_instances, NULL};
    qualifier_1.set(3, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &breakablerock_969_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &customtile1_3815_instances, &customtile2_3816_instances, &customtile3_3817_instances, &customtile4_3818_instances, &customtile5_3819_instances, &customtile6_3820_instances, &customtile7_3821_instances, &customtile10_3824_instances, &customtile11_3825_instances, &customtile12_3826_instances, &customtile13_3827_instances, &customtile14_3828_instances, &customtile15_3829_instances, &customtile16_3830_instances, &customtile17_3831_instances, &customtile18_3832_instances, &customtile19_3833_instances, &customtile20_3834_instances, &customtile21_3835_instances, &customtile22_3836_instances, &customtile23_3837_instances, &customtile24_3838_instances, &customtile25_3839_instances, &customtile26_3840_instances, &customtile27_3841_instances, &objectspiketrap_3851_instances, NULL};
    qualifier_7.set(53, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(32, &qualifier_4_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelmovingplatform1_3856_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelmovingplatform1_3856_instances, &levelmovingplatform2_958_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3812(0, 8), 0);
    add_background_object(create_levelparallaxpiece3_3813(0, 264), 0);
    add_background_object(create_levelparallaxpiece1_3814(0, 240), 0);
    add_background_object(create_housefloor_3861(0, 568), 2);
    add_background_object(create_housefloor2_3862(0, 584), 2);
    add_background_object(create_housefloor_3861(320, 568), 2);
    add_background_object(create_housefloor2_3862(320, 584), 2);
    add_background_object(create_housefloor_3861(640, 568), 2);
    add_background_object(create_housefloor2_3862(640, 584), 2);
    add_background_object(create_housefloor2_3862(960, 584), 2);
    add_background_object(create_housefloor3_3863(1280, 400), 2);
    add_background_object(create_housefloor_3861(960, 568), 2);
    add_background_object(create_housefloor3_3863(1280, 160), 2);
    add_background_object(create_housefloor3_3863(1280, -80), 2);
    add_background_object(create_housefloor2_3862(960, -56), 2);
    add_background_object(create_housefloor2_3862(640, -56), 2);
    add_background_object(create_housefloor2_3862(320, -56), 2);
    add_background_object(create_housefloor2_3862(0, -56), 2);
    add_background_object(create_housefloor3_3863(-32, 400), 2);
    add_background_object(create_housefloor3_3863(-32, 160), 2);
    add_background_object(create_housefloor3_3863(-32, -80), 2);
    add_object(create_gimmickhangingidlebar_3843(-80, 688), 2);
    add_object(create_objectchair_3864(45, 560), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_playerstartingpoint_375(53, 565), 2);
    add_object(create_link_369(-176, -192), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-308, 807), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_breakablerock_969(-328, 736), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 184), 2);
    add_object(create_objectjumppad_549(-472, 304), 2);
    add_object(create_startlocationmaker_3846(624, 552), 2);
    add_object(create_objectchair_3864(285, 560), 2);
    add_object(create_highlighter_3868(-152, 528), 2);
    add_object(create_hand_3869(136, 498), 2);
    add_object(create_objectinfo_3870(-135, 568), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_ini_3871(-80, 448), 2);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_3141(-208, 392), 5);
    add_object(create_hazardspikesdown_3129(-168, 392), 5);
    add_object(create_hazardspikesleft_3142(-128, 392), 5);
    add_object(create_hazardspikesright_3143(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-153, 273), 5);
    add_object(create_playerskinsash_435(-155, 275), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_playerskincaroltail_461(-66, 273), 5);
    add_object(create_playerskincarol_462(-84, 273), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskintorquearm_466(-112, 232), 5);
    add_object(create_playerskintorque_467(-60, 273), 5);
    add_object(create_playerreflect_464(-120, 304), 5);
    add_object(create_objectbasketball_3872(-116, 740), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-144, 448), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(193, 35), 6);
    add_object(create_guitimermilli2_378(183, 35), 6);
    add_object(create_guitimers_379(167, 35), 6);
    add_object(create_guitimers2_380(157, 35), 6);
    add_object(create_guitimerm_381(141, 35), 6);
    add_object(create_guitimerm2_382(131, 35), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(247, -140), 6);
    add_object(create_guilives_473(236, -133), 6);
    add_object(create_guipause_472(0, 100), 6);
    add_object(create_levelcardselect_3873(0, 0), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_inventory_3874(80, 200), 6);
    add_object(create_inventory_3874(40, 200), 6);
    add_object(create_inventory_3874(0, 200), 6);
    add_object(create_inventory_3874(-40, 200), 6);
    add_object(create_inventory_3874(-80, 200), 6);
    add_object(create_inventory_3874(80, 120), 6);
    add_object(create_inventory_3874(40, 120), 6);
    add_object(create_inventory_3874(0, 120), 6);
    add_object(create_inventory_3874(-40, 120), 6);
    add_object(create_inventory_3874(-80, 120), 6);
    add_object(create_inventory_3874(80, 40), 6);
    add_object(create_inventory_3874(40, 40), 6);
    add_object(create_inventory_3874(0, 40), 6);
    add_object(create_inventory_3874(-40, 40), 6);
    add_object(create_inventory_3874(-80, 40), 6);
    add_object(create_levelcardready_3875(0, 184), 6);
    add_object(create_levelcardready2_3876(-59, 195), 6);
    add_object(create_targetsleft_3877(-136, 8), 6);
    add_object(create_maptoload_3878(254, 24), 6);
    add_object(create_mapselect_3879(57, 68), 6);
    add_object(create_newrecord_3880(-3, 18), 6);
    add_object(create_return_3881(-1, 207), 6);
    add_object(create_mapicon_3882(3, 164), 6);
    add_object(create_mapicon_3882(3, 128), 6);
    add_object(create_mapicon_3882(3, 92), 6);
    add_object(create_mapicon_3882(-53, 164), 6);
    add_object(create_mapicon_3882(-53, 128), 6);
    add_object(create_mapicon_3882(-53, 92), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guitimer_583(100, 16), 6);
    add_object(create_recordcolon2_197(7, 74), 6);
    add_object(create_recordcolon2_197(31, 74), 6);
    add_object(create_recordlabel_198(-65, 74), 6);
    add_object(create_timerecordmil_204(59, 85), 6);
    add_object(create_timerecordsec_206(35, 85), 6);
    add_object(create_timerecordmin_207(11, 85), 6);
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 6);
    add_object(create_guiweaponslot_478(344, -128), 6);
    add_object(create_guiweaponslot_478(320, -128), 6);
    add_object(create_guiweaponslot_478(288, -128), 6);
    add_object(create_guiweaponslot_478(264, -128), 6);
    add_object(create_guiweaponslot_478(232, -128), 6);
    add_object(create_guiweaponslot_478(208, -128), 6);
    add_object(create_guiweaponslot_478(176, -128), 6);
    add_object(create_guiweaponslot_478(152, -128), 6);
    add_object(create_stageweaponid_3884(-144, 480), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_save_running = false;
    loop_save_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_load_running = false;
    loop_load_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_create_running = false;
    loop_create_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_clear_running = false;
    loop_clear_index = 0;
    loop_delete_running = false;
    loop_delete_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_sc_running = false;
    loop_sc_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_73, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_73, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_73, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_73, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_73, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_73, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_73, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_73, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_73, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_73, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_73, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_73, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_73, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_73, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_73, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_73, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_73, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_73, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_73, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_73, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_73, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_73, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_73, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_73, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_73, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_73, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_73, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_73, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_73, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_73, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_73, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_73, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_73, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_73, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_73, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_73, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_73, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_73, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_73, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_73, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_73, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_831_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1637_73 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1552_73 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1128_73 = loop_count;
    not_always_1015_13 = loop_count;
    once_condition_137_0 = false;
    not_always_97_0 = loop_count;
    not_always_1664_73 = loop_count;
    not_always_1553_73 = loop_count;
    not_always_1578_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_43_73 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_50_73 = false;
    not_always_1531_73 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1614_73 = loop_count;
    not_always_1559_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1658_73 = loop_count;
    once_condition_36_13 = false;
    group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1671_73 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1570_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_54_73 = loop_count;
    not_always_1615_73 = loop_count;
    not_always_65_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1780_73 = loop_count;
    not_always_1127_73 = loop_count;
    not_always_1129_73 = loop_count;
    not_always_1574_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_47_73 = loop_count;
    not_always_1580_73 = loop_count;
    not_always_1613_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1509_73 = loop_count;
    not_always_1126_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_832_73 = loop_count;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1 = false;
    not_always_67_73 = loop_count;
    not_always_99_0 = loop_count;
    not_always_1598_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    not_always_1579_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1551_73 = loop_count;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_101_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_40_73 = loop_count;
    not_always_120_0 = loop_count;
    once_condition_238_13 = false;
    not_always_1781_73 = loop_count;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    once_condition_49_73 = false;
    once_condition_48_73 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_2235_36 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1668_73 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1661_73 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_1662_73 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1 = false;
    group_main_engine_level_specific_methods_academy_stages_editor_1 = false;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_53_73 = loop_count;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    not_always_177_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_42_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_41_73 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_66_73 = loop_count;
    group_pause_1 = false;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    not_always_44_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1612_73 = loop_count;
    not_always_597_13 = loop_count;
    once_condition_235_73 = false;
    not_always_70_13 = loop_count;
    not_always_1508_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_51_73 = false;
    once_condition_63_13 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_612_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_830_13 = loop_count;
    not_always_139_0 = loop_count;
    not_always_451_73 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_96_0 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1532_73 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_1130_73 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1586_73 = loop_count;
    not_always_59_13 = loop_count;
    not_always_149_0 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1572_73 = loop_count;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1125_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1 = false;
    not_always_1655_73 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_17500()
{
    // event 1884_74
    {
        if (!(group_pause_1)) goto event_1884_74_end;
        if (!((global_values->get(1)) == (5))) goto event_1884_74_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1884_74_end: ;
}
void Frames::loop_weaponpause_74()
{
    event_func_17500();
    event_func_4717();
}
