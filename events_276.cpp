#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22397()
{
    // event 26_88
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskintorque_467_instances))->get_y()) < (frame_bottom()-110))) goto event_26_88_end;
        if (once_condition_26_88) goto event_26_88_end;
        once_condition_26_88 = true;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(37);
    }
    event_26_88_end: ;
}
void Frames::event_func_22398()
{
    // event 27_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcgong_653_instances))->get_y()) < (frame_bottom()-100))) goto event_27_88_end;
        if (once_condition_27_88) goto event_27_88_end;
        once_condition_27_88 = true;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(18);
    }
    event_27_88_end: ;
}
void Frames::event_func_22399()
{
    // event 28_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_y()) < (frame_bottom()-100))) goto event_28_88_end;
        if (once_condition_28_88) goto event_28_88_end;
        once_condition_28_88 = true;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(13);
        ((Active*)get_instance(npcneera_2480_instances))->force_speed(14);
    }
    event_28_88_end: ;
}
void Frames::event_func_22400()
{
    // event 29_88
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_y()) < (frame_bottom()-100))) goto event_29_88_end;
        if (once_condition_29_88) goto event_29_88_end;
        once_condition_29_88 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_sp_spade_hmph_ogg_366, 19-1);
    }
    event_29_88_end: ;
}
void Frames::event_func_22401()
{
    // event 30_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcstofficer_283_instances))->get_y()) < (frame_bottom()-80))) goto event_30_88_end;
        if (once_condition_30_88) goto event_30_88_end;
        once_condition_30_88 = true;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(5);
        ((Active*)get_instance(npcstofficer_283_instances))->alterables->values.set(0, 30);
        media.play_id(SOUND_WANGH_LOUD_439, -1, 1);
    }
    event_30_88_end: ;
}
void Frames::event_func_22402()
{
    // event 31_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)) == (0))) goto event_31_88_end;
        if (not_always_31_88 > loop_count) {
            not_always_31_88 = loop_count + 2;
            goto event_31_88_end;
        }
        not_always_31_88 = loop_count + 2;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_31_88_end: ;
}
void Frames::event_func_22403()
{
    // event 32_88
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinmilla_463_instances))->get_y()) < (frame_bottom()-100))) goto event_32_88_end;
        if (once_condition_32_88) goto event_32_88_end;
        once_condition_32_88 = true;
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(37);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_animation(37);
    }
    event_32_88_end: ;
}
void Frames::event_func_22404()
{
    // event 33_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->get_y()) < (frame_bottom()-70))) goto event_33_88_end;
        if (once_condition_33_88) goto event_33_88_end;
        once_condition_33_88 = true;
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->force_animation(7);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_visible(true);
    }
    event_33_88_end: ;
}
void Frames::event_func_22405()
{
    // event 34_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(12)) == (1))) goto event_34_88_end;
        if (((Active*)get_instance(npcsyntax_2534_instances))->test_animation(7)) goto event_34_88_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_sx_sx_08_02_ogg_367, 19-1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(4, 180);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(5, 180);
    }
    event_34_88_end: ;
}
void Frames::event_func_22406()
{
    // event 35_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(12)) == (2))) goto event_35_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 10);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 10);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, 10);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, 10);
    }
    event_35_88_end: ;
}
void Frames::event_func_22407()
{
    // event 36_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(12)) == (2))) goto event_36_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(13)) == (45))) goto event_36_88_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_sx_sx_08_01_ogg_368, 20-1);
    }
    event_36_88_end: ;
}
void Frames::event_func_22408()
{
    // event 37_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_y()) < (frame_bottom()-100))) goto event_37_88_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances))->get_y()) > (frame_bottom()-80))) goto event_37_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(4)) == (0))) goto event_37_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(5)) == (0))) goto event_37_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(6)) == (0))) goto event_37_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_37_88_end;
        if (once_condition_37_88) goto event_37_88_end;
        once_condition_37_88 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        media.play(str_data_voices_42+global_strings->get(11)+str_za_za_08_01_ogg_369, 20-1);
    }
    event_37_88_end: ;
}
void Frames::event_func_22409()
{
    // event 38_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3083_instances))->get_y()) < (frame_bottom()-80))) goto event_38_88_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances))->get_y()) > (frame_bottom()-240))) goto event_38_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(4)) == (0))) goto event_38_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(5)) == (0))) goto event_38_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(6)) == (0))) goto event_38_88_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_38_88_end;
        if (once_condition_38_88) goto event_38_88_end;
        once_condition_38_88 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_sc_sc_02_01_ogg_370, 20-1);
        ((Active*)get_instance(npchologram1_3083_instances))->alterables->values.set(0, 1);
    }
    event_38_88_end: ;
}
void Frames::event_func_22410()
{
    // event 39_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(0)) == (1))) goto event_39_88_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(1)) < (230))) goto event_39_88_end;
        ((Active*)get_instance(npchologram1_3083_instances))->alterables->values.add(1, 1);
    }
    event_39_88_end: ;
}
void Frames::event_func_22411()
{
    // event 40_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(0)) == (1))) goto event_40_88_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(1)) < (230))) goto event_40_88_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_40_88_end;
        ((Active*)get_instance(npchologram1_3083_instances))->alterables->values.set(2, (((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(2)+1+randrange_event(3))%MathHelper()%4);
        ((Active*)get_instance(npchologram1_3083_instances))->force_frame(4+(((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(2)));
    }
    event_40_88_end: ;
}
void Frames::event_func_22412()
{
    // event 41_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(0)) == (1))) goto event_41_88_end;
        if (!((((Active*)get_instance(npchologram1_3083_instances))->alterables->values.get(1)) == (230))) goto event_41_88_end;
        ((Active*)get_instance(npchologram1_3083_instances))->force_frame(4);
        ((Active*)get_instance(npchologram1_3083_instances))->alterables->values.add(1, 1);
    }
    event_41_88_end: ;
}
void Frames::event_func_22413()
{
    // event 42_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3083_instances))->get_y()) < (frame_bottom()-240))) goto event_42_88_end;
        if (once_condition_42_88) goto event_42_88_end;
        once_condition_42_88 = true;
        media.stop_channel(19-1);
        media.stop_channel(20-1);
    }
    event_42_88_end: ;
}
void Frames::event_func_22414()
{
    // event 43_88
    {
        // group: Characters
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_43_88_0;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_88_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances));
            if (parent == NULL) goto pos_end_43_88_1;
            ((Active*)get_instance(playerskincaroltail_461_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_88_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_43_88_2;
            ((Active*)get_instance(playerskinmillatail_398_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_88_2: ;
        }
        ((Active*)get_instance(npcstofficer_283_instances))->alterables->values.set(0, get_max(((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)-1, 0));
    }
    event_43_88_end: ;
}
void Frames::event_func_22415()
{
    // event 44_88
    {
        if (!(group_syntax_1)) goto event_44_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(9))*8);
    }
    event_44_88_end: ;
}
void Frames::event_func_22416()
{
    // event 45_88
    {
        if (!(group_syntax_1)) goto event_45_88_end;
        if (!(((Active*)get_instance(npcsyntax_2534_instances))->alterables->flags.is_off(1))) goto event_45_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 2);
    }
    event_45_88_end: ;
}
void Frames::event_func_22417()
{
    // event 46_88
    {
        if (!(group_syntax_1)) goto event_46_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_46_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2534_instances))->get_y(), 1765));
    }
    event_46_88_end: ;
}
void Frames::event_func_22418()
{
    // event 47_88
    {
        if (!(group_syntax_1)) goto event_47_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_47_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (1))) goto event_47_88_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_47_88_end: ;
}
void Frames::event_func_22419()
{
    // event 48_88
    {
        if (!(group_syntax_1)) goto event_48_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_48_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (-1))) goto event_48_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(16);
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_48_88_end: ;
}
void Frames::event_func_22420()
{
    // event 49_88
    {
        if (!(group_syntax_1)) goto event_49_88_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_49_88_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_49_88_end: ;
}
void Frames::event_func_22421()
{
    // event 50_88
    {
        if (!(group_syntax_1)) goto event_50_88_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_50_88_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_50_88_end: ;
}
void Frames::event_func_22422()
{
    // event 51_88
    {
        // group: Pangu
        ((Active*)get_instance(npcpangu_3096_instances))->set_y(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(9))*8);
    }
    event_51_88_end: ;
}
void Frames::event_func_22423()
{
    // event 52_88
    {
        // group: Pangu
        if (!(((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.is_off(1))) goto event_52_88_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 2);
    }
    event_52_88_end: ;
}
void Frames::event_func_22424()
{
    // event 53_88
    {
        // group: Pangu
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_53_88_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (1))) goto event_53_88_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_53_88_end: ;
}
void Frames::event_func_22425()
{
    // event 54_88
    {
        // group: Pangu
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_54_88_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (-1))) goto event_54_88_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(16);
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_54_88_end: ;
}
void Frames::event_func_22426()
{
    // event 55_88
    {
        // group: Pangu
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3098_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3098_instances.has_selection()) goto event_55_88_end;
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_55_88_end: ;
}
void Frames::event_func_22427()
{
    // event 56_88
    {
        // group: Pangu
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3099_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3099_instances.has_selection()) goto event_56_88_end;
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_56_88_end: ;
}
void Frames::event_func_22428()
{
    // event 73_88
    {
        if (!((((TextBlitter*)get_instance(statistics_4305_instances))->get_y()) < (frame_bottom()-((TextBlitter*)get_instance(statistics_4305_instances))->height-20))) goto event_73_88_end;
        if (!(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.is_off(0))) goto event_73_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.enable(0);
        {
            ((Active*)get_instance(active_98_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(active_98_instances))->set_visible(true);
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(99);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        {
            ((Active*)get_instance(playerskincarol_462_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(37);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(99);
        ((Active*)get_instance(playerskincarol_462_instances))->restore_frame();
        {
            ((Active*)get_instance(playerskinmilla_463_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(37);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_frame(99);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(true);
    }
    event_73_88_end: ;
}
void Frames::event_func_22429()
{
    // event 74_88
    {
        if (!(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.is_on(0))) goto event_74_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->set_y(frame_bottom()-((TextBlitter*)get_instance(statistics_4305_instances))->height-20);
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_98_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_98_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(playerskincarol_462_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_98_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_98_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(playerskinmilla_463_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_98_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_98_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(active_98_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_98_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_98_instances))->alterables->values.get(0), 0));
        }
        ((Active*)get_instance(active_98_instances))->alterables->values.add(0, 1);
    }
    event_74_88_end: ;
}
void Frames::event_func_22430()
{
    // event 75_88
    {
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) == (180))) goto event_75_88_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(continue_252_instances))->set_visible(true);
    }
    event_75_88_end: ;
}
void Frames::event_func_22431()
{
    // event 76_88
    bool or_result_76_88 = false;
    bool or_temp_result_76_88_0 = false;
    {
        if (!(group_continue_1)) goto or_event_76_88_0_end;
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) > (180))) goto or_event_76_88_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_76_88_0_end;
        or_result_76_88 = true;
        or_temp_result_76_88_0 = true;
    }
    or_event_76_88_0_end: ;
    // event 76_88
    bool or_temp_result_76_88_1 = false;
    {
        if (!(group_continue_1)) goto or_event_76_88_1_end;
        if (!((((Active*)get_instance(active_98_instances))->alterables->values.get(0)) > (180))) goto or_event_76_88_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_76_88_1_end;
        or_result_76_88 = true;
        or_temp_result_76_88_1 = true;
        or_event_76_88_1_end: ;
        if (!or_result_76_88) goto or_final_or_event_76_88_1_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 1);
            fadeedge_58_instances.add_back();
        }
        ((Active*)get_instance(fade_55_instances))->set_x(frame_left()-global_values->get(16)-120);
        ((Active*)get_instance(fade_55_instances))->set_y(frame_top());
        ((Active*)get_instance(fade_55_instances))->set_x_scale(global_values->get(16));
        ((Active*)get_instance(fade_55_instances))->set_y_scale(global_values->get(17));
        {
            ((Active*)get_instance(fade_55_instances))->blend_color.set_semi_transparency(0);
        }
        if (!group_transition_1) {
            group_transition_1 = true;
        }
            group_syntax_1 = false;
    
        media.stop_channel(32-1);
            group_continue_1 = false;
    
    }
    or_final_or_event_76_88_1_end: ;
}
void Frames::event_func_22432()
{
    // event 78_88
    {
        if (!(group_transition_1)) goto event_78_88_end;
        if (!((((Active*)get_instance(fade_55_instances))->alterables->values.get(5)) > (50))) goto event_78_88_end;
        next_frame = 3 + 0;    
    
    }
    event_78_88_end: ;
}
void Frames::event_func_22433()
{
    // event 79_88
    {
        if (!(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.is_on(0))) goto event_79_88_end;
        if (!((global_values->get(1)) == (0))) goto event_79_88_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(active_98_instances))->get_x()+40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(frame_top()+200);
    }
    event_79_88_end: ;
}
void Frames::event_func_22434()
{
    // event 80_88
    {
        if (!(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.is_on(0))) goto event_80_88_end;
        if (!((global_values->get(1)) >= (2))) goto event_80_88_end;
        if (!((global_values->get(1)) <= (3))) goto event_80_88_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(active_98_instances))->get_x()+40);
        ((Active*)get_instance(playerskincarol_462_instances))->set_y(frame_top()+200);
    }
    event_80_88_end: ;
}
void Frames::event_func_22435()
{
    // event 81_88
    {
        if (!(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->flags.is_on(0))) goto event_81_88_end;
        if (!((global_values->get(1)) == (4))) goto event_81_88_end;
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(active_98_instances))->get_x()+40);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_y(frame_top()+200);
    }
    event_81_88_end: ;
}
void Frames::event_func_22436()
{
    // event 82_88
    {
        if (!((global_values->get(0)) == (1))) goto event_82_88_end;
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_82_88_end: ;
}
void Frames::event_func_22437()
{
    // event 83_88
    {
        if (!((creditstorquerocket_598_instances.size()) > (0))) goto event_83_88_end;
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+120-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(0)*0.5);
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_83_88_end: ;
}
void Frames::event_func_22438()
{
    // event 84_88
    {
        if (!((creditstorquerocket_598_instances.size()) > (0))) goto event_84_88_end;
        FrameObject * single_instance_84_88_0; single_instance_84_88_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + -6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_84_88_0 == NULL)
                    single_instance_84_88_0 = new_obj;
            }
        }
        if (single_instance_84_88_0 == NULL) {
            single_instance_84_88_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_84_88_0->destroy();
        }
        ((Active*)((Active*)single_instance_84_88_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_84_88_0))->set_x(((Active*)single_instance_84_88_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_84_88_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_84_88_0))->force_speed(15);
        ((Active*)((Active*)single_instance_84_88_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_84_88_0))->restore_frame();
        ((Active*)((Active*)single_instance_84_88_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_84_88_end: ;
}
void Frames::event_func_22439()
{
    // event 85_88
    {
        if (!((creditstorquerocket_598_instances.size()) > (0))) goto event_85_88_end;
        FrameObject * single_instance_85_88_0; single_instance_85_88_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_85_88_0 == NULL)
                    single_instance_85_88_0 = new_obj;
            }
        }
        if (single_instance_85_88_0 == NULL) {
            single_instance_85_88_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_85_88_0->destroy();
        }
        ((Active*)((Active*)single_instance_85_88_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_85_88_0))->set_x(((Active*)single_instance_85_88_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_85_88_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_85_88_0))->force_speed(15);
        ((Active*)((Active*)single_instance_85_88_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_85_88_0))->restore_frame();
        ((Active*)((Active*)single_instance_85_88_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_85_88_end: ;
}
void Frames::event_func_22440()
{
    // event 86_88
    {
        if (!((creditstorquerocket_598_instances.size()) > (0))) goto event_86_88_end;
        FrameObject * single_instance_86_88_0; single_instance_86_88_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_86_88_0 == NULL)
                    single_instance_86_88_0 = new_obj;
            }
        }
        if (single_instance_86_88_0 == NULL) {
            single_instance_86_88_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_86_88_0->destroy();
        }
        ((Active*)((Active*)single_instance_86_88_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_86_88_0))->set_x(((Active*)single_instance_86_88_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_86_88_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_86_88_0))->force_speed(15);
        ((Active*)((Active*)single_instance_86_88_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_86_88_0))->restore_frame();
        ((Active*)((Active*)single_instance_86_88_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_86_88_end: ;
}
void Frames::handle_frame_89_events()
{
    test_collisions_88();
    if (next_frame != -1) return;
    event_func_22375();
    event_func_22376();
    event_func_22377();
    event_func_22378();
    event_func_22379();
    event_func_22380();
    event_func_22381();
    event_func_22382();
    event_func_22383();
    event_func_22384();
    event_func_22385();
    event_func_22386();
    event_func_22387();
    event_func_22388();
    event_func_22389();
    event_func_22390();
    event_func_22391();
    event_func_22392();
    event_func_22393();
    event_func_22394();
    event_func_22395();
    event_func_22396();
    event_func_22397();
    event_func_22398();
    event_func_22399();
    event_func_22400();
    event_func_22401();
    event_func_22402();
    event_func_22403();
    event_func_22404();
    event_func_22405();
    event_func_22406();
    event_func_22407();
    event_func_22408();
    event_func_22409();
    event_func_22410();
    event_func_22411();
    event_func_22412();
    event_func_22413();
    event_func_22414();
    if (!group_syntax_1) goto group_syntax_1_end;
    event_func_22415();
    event_func_22416();
    event_func_22417();
    event_func_22418();
    event_func_22419();
    event_func_22420();
    event_func_22421();
    group_syntax_1_end: ;
    event_func_22422();
    event_func_22423();
    event_func_22424();
    event_func_22425();
    event_func_22426();
    event_func_22427();
    event_func_22428();
    event_func_22429();
    event_func_22430();
    if (!group_continue_1) goto group_continue_1_end;
    event_func_22431();
    group_continue_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_1018();
    event_func_22432();
    group_transition_1_end: ;
    event_func_22433();
    event_func_22434();
    event_func_22435();
    event_func_22436();
    event_func_22437();
    event_func_22438();
    event_func_22439();
    event_func_22440();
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_223();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_89_pre_events()
{
}
void Frames::event_func_22441()
{
    // event 1_88
    {
        ((TextBlitter*)get_instance(message_42_instances))->load(str_data_font_bmp_7);
        set_display_center(width*0.5, -1);
        ((TextBlitter*)get_instance(message_42_instances))->set_text(((Text*)get_instance(creditslist_4302_instances))->get_paragraph(0));
        ((SystemBox*)get_instance(creditsclouds2_4297_instances))->alterables->values.set(0, 2);
        ((SystemBox*)get_instance(creditsclouds4_4298_instances))->alterables->values.set(0, 1);
        ((SystemBox*)get_instance(creditsclouds1_4299_instances))->alterables->values.set(0, 3);
        ((SystemBox*)get_instance(creditsclouds3_4300_instances))->alterables->values.set(0, 4);
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        ((TextBlitter*)get_instance(message2_43_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(message2_43_instances))->set_text(((Text*)get_instance(creditslist_4302_instances))->get_paragraph(1));
        titlestar_50_instances.clear_selection();
        spread_value(titlestar_50_instances, 1, 0);
        static FlatObjectList swap_1_88;
        swap_1_88.clear();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            swap_1_88.push_back(((Active*)*it));
        }
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)%MathHelper()%21);
        }
        ((TextBlitter*)get_instance(statistics_4305_instances))->load(str_data_font_bmp_7);
        ((ArrayObject*)get_instance(savedata_28_instances))->load(str_file_14+number_to_string(global_values->get(10))+str_sav_15);
        media.play(str_data_bgm_m_credits_ogg_371, 32-1);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(0, -60);
        swap_position(swap_1_88);
    }
    event_1_88_end: ;
}
void Frames::event_func_22442()
{
    // event 8_88
    {
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2534_instances))->get_y());
        ((Active*)get_instance(npcking_4214_instances))->force_animation(11);
        ((Active*)get_instance(npcking_4214_instances))->stop_animation();
        ((Active*)get_instance(brevon_3698_instances))->force_animation(1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(35);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(35);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(2);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_speed(35);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(2);
        ((Active*)get_instance(playerskincarol_462_instances))->force_speed(35);
        ((Active*)get_instance(playerskincarol_462_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(1);
        ((Active*)get_instance(playerskintorque_467_instances))->force_speed(35);
        ((Active*)get_instance(playerskintorque_467_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(40);
        ((Active*)get_instance(playerskinspade_436_instances))->force_frame(15);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(10);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_direction(0);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_animation(10);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npchologram1_3083_instances))->set_direction(1);
        ((Active*)get_instance(npchologram1_3083_instances))->force_frame(4);
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        npcpanguleftarm_3098_instances.clear_selection();
        spread_value(npcpanguleftarm_3098_instances, 0, 0);
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        npcpangurightarm_3099_instances.clear_selection();
        spread_value(npcpangurightarm_3099_instances, 0, 0);
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_visible(false);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, ((Active*)get_instance(npcpangu_3096_instances))->get_y());
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(10);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(17);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(3);
        ((Active*)get_instance(npcserpentine_965_instances))->stop_animation();
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 90);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 90);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 50);
    }
    event_8_88_end: ;
}
void Frames::event_func_22443()
{
    // event 9_88
    {
        ((Active*)get_instance(brevon_3698_instances))->set_visible(true);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(npchologram1_3083_instances))->set_visible(true);
        ((Active*)get_instance(npcmayor_4060_instances))->set_visible(true);
        ((Active*)get_instance(npcstofficer_283_instances))->set_visible(true);
        ((Active*)get_instance(themagister_2128_instances))->set_visible(true);
        ((Active*)get_instance(gongshield_652_instances))->set_visible(true);
        ((Active*)get_instance(npcgong_653_instances))->set_visible(true);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(true);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(true);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(true);
        ((Active*)get_instance(playerskintorque_467_instances))->set_visible(true);
        ((Active*)get_instance(npcking_4214_instances))->set_visible(true);
        ((Active*)get_instance(npcdail_4127_instances))->set_visible(true);
    }
    event_9_88_end: ;
}
void Frames::event_func_22444()
{
    // event 57_88
    {
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(0, str_game_stats_372+newline_character+newline_character);
        {
            loop_stages_running = true;
            int times = int(15);
            loop_stages_index = 0;
            while (loop_stages_index < times) {
                loop_stages_88();
                if (!loop_stages_running) break;
                loop_stages_index++;
            }
        }
        // {}
        // {}
    }
    event_57_88_end: ;
}
void Frames::event_func_22445()
{
    // event 65_88
    {
        // group: Number placement (Final)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/60000) > (9))) goto event_65_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(1, number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/60000));
    }
    event_65_88_end: ;
}
void Frames::event_func_22446()
{
    // event 66_88
    {
        // group: Number placement (Final)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/60000) <= (9))) goto event_66_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(1, str_0_359+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/60000));
    }
    event_66_88_end: ;
}
void Frames::event_func_22447()
{
    // event 67_88
    {
        // group: Number placement (Final)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/1000)%MathHelper()%60) > (9))) goto event_67_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(2, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/1000)%MathHelper()%60));
    }
    event_67_88_end: ;
}
void Frames::event_func_22448()
{
    // event 68_88
    {
        // group: Number placement (Final)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/1000)%MathHelper()%60) <= (9))) goto event_68_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(2, str_0_359+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/1000)%MathHelper()%60));
    }
    event_68_88_end: ;
}
void Frames::event_func_22449()
{
    // event 69_88
    {
        // group: Number placement (Final)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/10)%MathHelper()%100) > (9))) goto event_69_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(3, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/10)%MathHelper()%100));
    }
    event_69_88_end: ;
}
void Frames::event_func_22450()
{
    // event 70_88
    {
        // group: Number placement (Final)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/10)%MathHelper()%100) <= (9))) goto event_70_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(3, str_0_359+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)/MathHelper()/10)%MathHelper()%100));
    }
    event_70_88_end: ;
}
void Frames::event_func_22451()
{
    // event 71_88
    {
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(0, ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(0)+newline_character+newline_character+str_final_score_373+newline_character+newline_character+str_time_374+newline_character+str__375+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(1)+str__361+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(2)+str__361+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(3)+newline_character+newline_character+str_crystals_376+newline_character+str__375+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 4))+newline_character+newline_character+str_deaths_377+newline_character+str__375+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)));
    }
    event_71_88_end: ;
}
void Frames::event_func_22452()
{
    // event 72_88
    {
        ((TextBlitter*)get_instance(statistics_4305_instances))->set_text(((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(0));
        ((TextBlitter*)get_instance(statistics_4305_instances))->set_height((((TextBlitter*)get_instance(statistics_4305_instances))->alterables->values.get(0)*5+14)*20);
    }
    event_72_88_end: ;
}
void Frames::on_frame_89_start_events()
{
    event_func_22441();
    event_func_22442();
    event_func_22443();
    event_func_22444();
    event_func_22445();
    event_func_22446();
    event_func_22447();
    event_func_22448();
    event_func_22449();
    event_func_22450();
    event_func_22451();
    event_func_22452();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_89_init()
{
    index = 88;
    width = 640;
    height = 6400;
    virtual_width = 640;
    virtual_height = 6400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_89_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 0.0, 0.0, true, false, false);
    layers[1].init(1, 0.0, 0.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 0.0, 0.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_0_instances[] = {&creditsclouds2_4297_instances, &creditsclouds4_4298_instances, &creditsclouds1_4299_instances, &creditsclouds3_4300_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&lamppostfront_1793_instances, NULL};
    qualifier_20.set(1, &qualifier_20_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&playerskinmillatail_398_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorque_467_instances, NULL};
    qualifier_4.set(8, &qualifier_4_instances[0]);
    add_background_object(create_quickbackdrop_4292(0, 480), 0);
    add_background_object(create_quickbackdrop2_4293(0, 240), 0);
    add_background_object(create_quickbackdrop3_4294(0, 0), 0);
    add_background_object(create_introsky_4295(40, -360), 0);
    add_object(create_star_64(83, 555), 0);
    add_object(create_star_64(131, 547), 0);
    add_object(create_star_64(211, 643), 0);
    add_object(create_star_64(251, 635), 0);
    add_object(create_star_64(243, 667), 0);
    add_object(create_star_64(43, 659), 0);
    add_object(create_star_64(155, 763), 0);
    add_object(create_star_64(195, 699), 0);
    add_object(create_star_64(275, 531), 0);
    add_object(create_star_64(339, 667), 0);
    add_object(create_star_64(387, 587), 0);
    add_object(create_star_64(235, 571), 0);
    add_object(create_star_64(187, 499), 0);
    add_object(create_star_64(307, 747), 0);
    add_object(create_star_64(427, 763), 0);
    add_object(create_star_64(435, 675), 0);
    add_object(create_star_64(291, 771), 0);
    add_object(create_star_64(75, 811), 0);
    add_object(create_star_64(147, 859), 0);
    add_object(create_star_64(251, 819), 0);
    add_object(create_star_64(347, 715), 0);
    add_object(create_star_64(387, 707), 0);
    add_object(create_star_64(379, 739), 0);
    add_object(create_star_64(331, 771), 0);
    add_object(create_star_64(475, 739), 0);
    add_object(create_star_64(443, 819), 0);
    add_object(create_star_64(427, 843), 0);
    add_object(create_star_64(387, 891), 0);
    add_object(create_star_64(59, 595), 0);
    add_object(create_star_64(99, 587), 0);
    add_object(create_star_64(91, 611), 0);
    add_object(create_star_64(43, 643), 0);
    add_object(create_star_64(187, 611), 0);
    add_object(create_star_64(155, 691), 0);
    add_object(create_star_64(139, 715), 0);
    add_object(create_star_64(99, 763), 0);
    add_object(create_star_64(235, 843), 0);
    add_object(create_star_64(59, 915), 0);
    add_object(create_star_64(243, 915), 0);
    add_object(create_star_64(221, 363), 0);
    add_object(create_star_64(213, 395), 0);
    add_object(create_star_64(13, 387), 0);
    add_object(create_star_64(125, 491), 0);
    add_object(create_star_64(165, 427), 0);
    add_object(create_star_64(309, 395), 0);
    add_object(create_star_64(357, 315), 0);
    add_object(create_star_64(277, 475), 0);
    add_object(create_star_64(397, 491), 0);
    add_object(create_star_64(405, 403), 0);
    add_object(create_star_64(261, 499), 0);
    add_object(create_star_64(317, 443), 0);
    add_object(create_star_64(357, 435), 0);
    add_object(create_star_64(349, 467), 0);
    add_object(create_star_64(301, 499), 0);
    add_object(create_star_64(445, 467), 0);
    add_object(create_star_64(29, 323), 0);
    add_object(create_star_64(61, 339), 0);
    add_object(create_star_64(13, 371), 0);
    add_object(create_star_64(125, 419), 0);
    add_object(create_star_64(109, 443), 0);
    add_object(create_star_64(69, 491), 0);
    add_object(create_star_64(11, 739), 0);
    add_object(create_star_64(214, 254), 0);
    add_object(create_star_64(206, 286), 0);
    add_object(create_star_64(118, 382), 0);
    add_object(create_star_64(270, 366), 0);
    add_object(create_star_64(390, 382), 0);
    add_object(create_star_64(398, 294), 0);
    add_object(create_star_64(254, 390), 0);
    add_object(create_star_64(214, 438), 0);
    add_object(create_star_64(310, 334), 0);
    add_object(create_star_64(350, 326), 0);
    add_object(create_star_64(342, 358), 0);
    add_object(create_star_64(294, 390), 0);
    add_object(create_star_64(438, 358), 0);
    add_object(create_star_64(406, 438), 0);
    add_object(create_star_64(150, 230), 0);
    add_object(create_star_64(46, 246), 0);
    add_object(create_star_64(318, 246), 0);
    add_object(create_star_64(142, 302), 0);
    add_object(create_star_64(238, 198), 0);
    add_object(create_star_64(366, 222), 0);
    add_object(create_star_64(334, 302), 0);
    add_object(create_star_64(30, 198), 0);
    add_object(create_star_64(454, 214), 0);
    add_object(create_star_64(390, 206), 0);
    add_object(create_star_64(334, 206), 0);
    add_object(create_titlestar_4261(162, 346), 0);
    add_object(create_titlestar_4261(66, 418), 0);
    add_object(create_titlestar_4261(330, 394), 0);
    add_object(create_titlestar_4261(266, 298), 0);
    add_object(create_titlestar_4261(178, 266), 0);
    add_object(create_titlestar_4261(98, 306), 0);
    add_object(create_titlestar_4261(138, 258), 0);
    add_object(create_titlestar_4261(242, 234), 0);
    add_object(create_titlestar_4261(322, 274), 0);
    add_object(create_titlestar_4261(370, 250), 0);
    add_object(create_titlestar_4261(314, 194), 0);
    add_object(create_titlestar_4261(362, 162), 0);
    add_object(create_titlestar_4261(418, 226), 0);
    add_object(create_titlestar_4261(186, 178), 0);
    add_object(create_titlestar_4261(90, 226), 0);
    add_object(create_titlestar_4261(42, 162), 0);
    add_object(create_titlestar_4261(130, 194), 0);
    add_object(create_titlestar_4261(178, 146), 0);
    add_object(create_titlestar_4261(258, 146), 0);
    add_object(create_titlestar_4261(226, 170), 0);
    add_object(create_titlestar_4261(194, 122), 0);
    add_object(create_titlestar_4261(178, 114), 0);
    add_object(create_titlestar_4261(162, 130), 0);
    add_object(create_titlestar_4261(274, 98), 0);
    add_object(create_titlestar_4261(170, 66), 0);
    add_object(create_titlestar_4261(98, 122), 0);
    add_object(create_titlestar_4261(26, 26), 0);
    add_object(create_titlestar_4261(58, 58), 0);
    add_object(create_titlestar_4261(210, 18), 0);
    add_object(create_titlestar_4261(10, 114), 0);
    add_object(create_titlestar_4261(330, 58), 0);
    add_object(create_titlestar_4261(330, 98), 0);
    add_object(create_titlestar_4261(282, 58), 0);
    add_object(create_titlestar_4261(306, 42), 0);
    add_object(create_titlestar_4261(234, 42), 0);
    add_object(create_titlestar_4261(154, 50), 0);
    add_object(create_titlestar_4261(202, 82), 0);
    add_object(create_titlestar_4261(178, 42), 0);
    add_object(create_titlestar_4261(138, 82), 0);
    add_object(create_titlestar_4261(82, 106), 0);
    add_object(create_titlestar_4261(114, 154), 0);
    add_object(create_titlestar_4261(386, 66), 0);
    add_object(create_titlestar_4261(370, 26), 0);
    add_object(create_titlestar_4261(378, 122), 0);
    add_object(create_titlestar_4261(314, 146), 0);
    add_object(create_titlestar_4261(434, 58), 0);
    add_object(create_titlestar_4261(458, 106), 0);
    add_object(create_titlestar_4261(418, 130), 0);
    add_object(create_titlestar_4261(394, 154), 0);
    add_object(create_titlestar_4261(386, 114), 0);
    add_object(create_titlestar_4261(346, 130), 0);
    add_object(create_titlestar_4261(314, 82), 0);
    add_object(create_titlestar_4261(90, 138), 0);
    add_object(create_titlestar_4261(114, 186), 0);
    add_object(create_titlestar_4261(306, 10), 0);
    add_object(create_titlestar_4261(146, 18), 0);
    add_object(create_titlestar_4261(122, 50), 0);
    add_object(create_titlestar_4261(185, -15), 0);
    add_object(create_titlestar_4261(345, -23), 0);
    add_object(create_titlestar_4261(249, -47), 0);
    add_object(create_titlestar_4261(97, -31), 0);
    add_object(create_titlestar_4261(153, -71), 0);
    add_object(create_titlestar_4261(177, -87), 0);
    add_object(create_titlestar_4261(49, -119), 0);
    add_object(create_titlestar_4261(297, -159), 0);
    add_object(create_titlestar_4261(313, -95), 0);
    add_object(create_titlestar_4261(281, -7), 0);
    add_object(create_titlestar_4261(201, -183), 0);
    add_object(create_titlestar_4261(377, -119), 0);
    add_object(create_titlestar_4261(417, -47), 0);
    add_object(create_titlestar_4261(73, 1), 0);
    add_object(create_titlestar_4261(113, -15), 0);
    add_object(create_titlestar_4261(401, -7), 0);
    add_object(create_titlestar_4261(305, -47), 0);
    add_object(create_titlestar_4261(281, -71), 0);
    add_object(create_titlestar_4261(225, -31), 0);
    add_object(create_titlestar_4261(137, -95), 0);
    add_object(create_titlestar_4261(33, -87), 0);
    add_object(create_titlestar_4261(105, -143), 0);
    add_object(create_titlestar_4261(225, -95), 0);
    add_object(create_titlestar_4261(209, -47), 0);
    add_object(create_titlestar_4261(273, -119), 0);
    add_object(create_titlestar_4261(169, -207), 0);
    add_object(create_titlestar_4261(289, -239), 0);
    add_object(create_titlestar_4261(353, -175), 0);
    add_object(create_titlestar_4261(417, -103), 0);
    add_object(create_titlestar_4261(393, -87), 0);
    add_object(create_titlestar_4261(65, -39), 0);
    add_object(create_titlestar_4261(17, -23), 0);
    add_object(create_star_64(163, 931), 0);
    add_object(create_star_64(115, 987), 0);
    add_object(create_star_64(355, 923), 0);
    add_object(create_star_64(483, 963), 0);
    add_object(create_star_64(339, 1003), 0);
    add_object(create_star_64(299, 971), 0);
    add_object(create_star_64(67, 1027), 0);
    add_object(create_star_64(243, 979), 0);
    add_object(create_star_64(307, 1043), 0);
    add_object(create_star_64(411, 1091), 0);
    add_object(create_star_64(219, 1067), 0);
    add_object(create_star_64(83, 1131), 0);
    add_object(create_star_64(347, 1131), 0);
    add_object(create_titlestar_4261(169, -159), 0);
    add_object(create_titlestar_4261(73, -183), 0);
    add_object(create_titlestar_4261(121, -295), 0);
    add_object(create_titlestar_4261(137, -231), 0);
    add_object(create_titlestar_4261(201, -255), 0);
    add_object(create_titlestar_4261(241, -183), 0);
    add_object(create_titlestar_4261(129, -183), 0);
    add_object(create_titlestar_4261(105, -207), 0);
    add_object(create_titlestar_4261(97, -255), 0);
    add_object(create_titlestar_4261(241, -239), 0);
    add_object(create_titlestar_4261(217, -223), 0);
    add_object(create_titlestar_4261(385, -199), 0);
    add_object(create_titlestar_4261(449, -231), 0);
    add_object(create_titlestar_4261(353, -255), 0);
    add_object(create_titlestar_4261(377, -271), 0);
    add_object(create_titlestar_4261(313, -199), 0);
    add_object(create_titlestar_4261(425, -215), 0);
    add_object(create_titlestar_4261(337, -279), 0);
    add_object(create_titlestar_4261(425, -279), 0);
    add_object(create_titlestar_4261(409, -231), 0);
    add_object(create_titlestar_4261(33, -247), 0);
    add_object(create_creditstorquerocket_598(213, 1272), 0);
    add_background_object(create_creditsclouds2_4297(-40, 0), 1);
    add_background_object(create_creditsclouds4_4298(296, 0), 1);
    add_background_object(create_creditsclouds1_4299(160, 0), 1);
    add_background_object(create_creditsclouds3_4300(8, 0), 1);
    add_object(create_crystalcursor_251(291, 208), 1);
    add_object(create_continue_252(353, 207), 1);
    add_object(create_active_4301(184, 88), 1);
    add_background_object(create_separatormasterobjects2_12(-232, -8), 2);
    add_background_object(create_lamppostback_1724(266, 1320), 2);
    add_object(create_npcsyntaxrightarm_2533(-143, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-127, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-111, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-95, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-79, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-63, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-47, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-159, 1410), 2);
    add_object(create_npcsyntaxrightarm_2533(-175, 1410), 2);
    add_object(create_playerinput_19(-216, 8), 2);
    add_object(create_masterinput_20(-192, 8), 2);
    add_object(create_inputsp1_21(-168, 8), 2);
    add_object(create_globalinputdata_22(-144, 8), 2);
    add_object(create_creditslist_4302(-120, 176), 2);
    add_object(create_message_4303(152, 240), 2);
    add_object(create_message2_4304(152, 2752), 2);
    add_object(create_statistics_4305(152, 4496), 2);
    add_object(create_npcsyntax_4087(256, 1669), 2);
    add_object(create_brevon_3698(299, 399), 2);
    add_object(create_npcdail_4127(300, 599), 2);
    add_object(create_npcfallenhero_4227(289, 1895), 2);
    add_object(create_npcserpentine_965(300, 972), 2);
    add_object(create_npchologram1_3083(299, 1966), 2);
    add_object(create_npcmayor_4060(288, 1784), 2);
    add_object(create_lamppostfront_1793(282, 1338), 2);
    add_object(create_npcstofficer_283(290, 1599), 2);
    add_object(create_themagister_2128(316, 695), 2);
    add_object(create_gongshield_652(296, 1184), 2);
    add_object(create_npcgong_653(296, 1184), 2);
    add_object(create_npcneera_2480(287, 1275), 2);
    add_object(create_playerskinsashhair_434(279, 785), 2);
    add_object(create_playerskinmillatail_398(285, 1585), 2);
    add_object(create_playerskincaroltail_461(280, 881), 2);
    add_object(create_playerskinsash_435(277, 787), 2);
    add_object(create_playerskincarol_462(276, 881), 2);
    add_object(create_playerskinmilla_463(285, 1485), 2);
    add_object(create_playerskinspade_436(294, 1385), 2);
    add_object(create_playerskintorque_467(284, 1081), 2);
    add_object(create_npcking_4214(308, 495), 2);
    add_object(create_npcpangu_3096(304, 1669), 2);
    add_object(create_npcpanguleftarm_3098(705, 1394), 2);
    add_object(create_npcpanguleftarm_3098(713, 1394), 2);
    add_object(create_npcpanguleftarm_3098(729, 1394), 2);
    add_object(create_npcpanguleftarm_3098(737, 1394), 2);
    add_object(create_npcpanguleftarm_3098(745, 1394), 2);
    add_object(create_npcpanguleftarm_3098(753, 1394), 2);
    add_object(create_npcpanguleftarm_3098(769, 1394), 2);
    add_object(create_npcpanguleftarm_3098(777, 1394), 2);
    add_object(create_npcpanguleftarm_3098(785, 1394), 2);
    add_object(create_npcpangurightarm_3099(705, 1402), 2);
    add_object(create_npcpangurightarm_3099(713, 1402), 2);
    add_object(create_npcpangurightarm_3099(729, 1402), 2);
    add_object(create_npcpangurightarm_3099(737, 1402), 2);
    add_object(create_npcpangurightarm_3099(745, 1402), 2);
    add_object(create_npcpangurightarm_3099(753, 1402), 2);
    add_object(create_npcpangurightarm_3099(769, 1402), 2);
    add_object(create_npcpangurightarm_3099(777, 1402), 2);
    add_object(create_npcpangurightarm_3099(785, 1402), 2);
    add_object(create_serpentinechestplate_4306(311, 983), 2);
    add_object(create_layerobject_10(-104, 8), 2);
    add_object(create_npcsyntaxleftarm_2532(-175, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-159, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-47, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-63, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-79, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-95, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-111, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-127, 1402), 2);
    add_object(create_npcsyntaxleftarm_2532(-143, 1402), 2);
    add_object(create_creditsstagenames_4307(-120, 216), 2);
    add_object(create_mp2_4308(336, 2640), 2);
    add_object(create_mapdata_30(-184, 64), 2);
    add_object(create_windowcontrol_27(-72, 8), 2);
    add_object(create_mapdata2_32(-184, 72), 2);
    add_object(create_savedata_28(-104, 40), 2);
    add_object(create_fade_55(0, 0), 3);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_stages_running = false;
    loop_stages_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    once_condition_137_0 = false;
    once_condition_29_88 = false;
    group_transition_1 = false;
    group_continue_1 = true;
    not_always_139_0 = loop_count;
    once_condition_13_88 = false;
    once_condition_10_88 = false;
    group_sound_events_torque_1 = false;
    once_condition_14_88 = false;
    once_condition_28_88 = false;
    once_condition_42_88 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    group_syntax_1 = true;
    once_condition_12_88 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
    once_condition_20_88 = false;
    group_sound_events_lilac_1 = false;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_37_88 = false;
    once_condition_26_88 = false;
    not_always_64_0 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_38_88 = false;
    not_always_31_88 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    once_condition_27_88 = false;
    once_condition_32_88 = false;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    once_condition_33_88 = false;
    not_always_102_0 = loop_count;
    once_condition_11_88 = false;
    once_condition_16_88 = false;
    once_condition_15_88 = false;
    once_condition_30_88 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_22453()
{
    // event 132_89
    {
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, loop_water_index*-0.6);
            ((Active*)*it)->alterables->values.set(2, sin_deg(loop_water_index*135)*(2-loop_water_index*0.1));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 7);
            ((Active*)*it)->alterables->values.set(7, -60);
        }
    }
    event_132_89_end: ;
}
void Frames::loop_water_89()
{
    event_func_22453();
}
void Frames::event_func_22454()
{
    // event 125_89
    {
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, 12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(270, 0);
        }
    }
    event_125_89_end: ;
}
void Frames::event_func_22455()
{
    // event 126_89
    {
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, -12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(90, 0);
        }
    }
    event_126_89_end: ;
}
void Frames::loop_earthflyer_89()
{
    event_func_22454();
    event_func_22455();
}
void Frames::event_func_22456()
{
    // event 345_89
    {
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(7, 3);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(4, 0);
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(29));
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_345_89_end: ;
}
void Frames::loop_restart_89()
{
    event_func_86();
    event_func_22456();
}
void Frames::event_func_22457()
{
    // event 114_89
    {
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, cos_deg(loop_woodbomb_index*30)*7);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(7, 5);
            ((Active*)*it)->alterables->values.set(3, sin_deg(loop_woodbomb_index*30)*-7);
        }
    }
    event_114_89_end: ;
}
void Frames::loop_woodbomb_89()
{
    event_func_22457();
}
void Frames::event_func_22458()
{
    // event 13_89
    {
        FrameObject * single_instance_13_89_0; single_instance_13_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(guiicon_471_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guiammo_347(parent->x + 200, parent->y + 24), parent->layer);
                if (single_instance_13_89_0 == NULL)
                    single_instance_13_89_0 = new_obj;
            }
        }
        if (single_instance_13_89_0 == NULL) {
            single_instance_13_89_0 = add_object(create_guiammo_347(0, 0), 0);
            single_instance_13_89_0->destroy();
        }
        ((Counter*)((Counter*)single_instance_13_89_0))->set_direction(loop_ammo_index);
        ((Counter*)((Counter*)single_instance_13_89_0))->set_x(((Counter*)single_instance_13_89_0)->get_x()+loop_ammo_index*56);
    }
    event_13_89_end: ;
}
void Frames::loop_ammo_89()
{
    event_func_22458();
}
void Frames::event_func_22459()
{
    // event 103_89
    {
        // group: Spade's attacks
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) != (1))) goto event_103_89_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_103_89_end;
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_103_89_end: ;
}
void Frames::event_func_22460()
{
    // event 104_89
    {
        // group: Spade's attacks
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) != (1))) goto event_104_89_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) <= (0))) goto event_104_89_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_104_89_0; single_instance_104_89_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_thunderspark_356(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_104_89_0 == NULL)
                single_instance_104_89_0 = new_obj;
        }
    }
    event_104_89_end: ;
}
void Frames::event_func_22461()
{
    // event 105_89
    {
        // group: Spade's attacks
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) > (0))) goto event_105_89_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(3);
    }
    event_105_89_end: ;
}
void Frames::event_func_22462()
{
    // event 111_89
    {
        // group: Spade's attacks
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (1))) goto event_111_89_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_111_89_end: ;
}
void Frames::col_0_89()
{
    event_func_22459();
    event_func_22460();
    event_func_22461();
    event_func_22462();
}
void Frames::test_collisions_89()
{
    ObjectList::iterator it1, it2;
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_0_89();
    }
}
void Frames::event_func_22463()
{
    // event 4_89
    {
        global_values->add(3, 1);
        ((SystemBox*)get_instance(parallaxgrid1_4309_instances))->set_global_position(-100+sin_deg(global_values->get_int(3))*100, -16);
    }
    event_4_89_end: ;
}
void Frames::event_func_22464()
{
    // event 5_89
    {
        ((SystemBox*)get_instance(parallaxgrid2_4310_instances))->set_global_position(global_values->get_int(3)%MathHelper()%64, 0);
    }
    event_5_89_end: ;
}
void Frames::event_func_22465()
{
    // event 10_89
    {
        if (!(group_fade_in_1)) goto event_10_89_end;
        if (!((fadein_211_instances.size()) == (0))) goto event_10_89_end;
            group_fade_in_1 = false;
    
    }
    event_10_89_end: ;
}
void Frames::event_func_22466()
{
    // event 14_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_14_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(20);
        }
    }
    event_14_89_end: ;
}
void Frames::event_func_22467()
{
    // event 15_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_15_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_15_89_end: ;
}
void Frames::event_func_22468()
{
    // event 16_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_16_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2));
        }
    }
    event_16_89_end: ;
}
void Frames::event_func_22469()
{
    // event 17_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_17_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3));
        }
    }
    event_17_89_end: ;
}
void Frames::event_func_22470()
{
    // event 18_89
    {
        // group: Setup HUD
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_18_89_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(string_to_number(mid_string(global_strings->get(12), (((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3))*3, 3)));
        }
    }
    event_18_89_end: ;
}
void Frames::event_func_22471()
{
    // event 19_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_19_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4));
        }
    }
    event_19_89_end: ;
}
void Frames::event_func_22472()
{
    // event 20_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_20_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5));
        }
    }
    event_20_89_end: ;
}
void Frames::event_func_22473()
{
    // event 21_89
    {
        // group: Setup HUD
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_21_89_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(string_to_number(mid_string(global_strings->get(12), (((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5))*3, 3)));
        }
    }
    event_21_89_end: ;
}
void Frames::event_func_22474()
{
    // event 22_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_22_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6));
        }
    }
    event_22_89_end: ;
}
void Frames::event_func_22475()
{
    // event 23_89
    {
        // group: Setup HUD
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_23_89_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7));
        }
    }
    event_23_89_end: ;
}
void Frames::event_func_22476()
{
    // event 24_89
    {
        // group: Setup HUD
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(4))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_24_89_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(string_to_number(mid_string(global_strings->get(12), (((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6)*3+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7))*3, 3)));
        }
    }
    event_24_89_end: ;
}
void Frames::event_func_22477()
{
    // event 33_89
    {
        // group: Weapon Icons
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (5))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_33_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2));
        }
    }
    event_33_89_end: ;
}
void Frames::event_func_22478()
{
    // event 34_89
    {
        // group: Weapon Icons
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (6))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_34_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4));
        }
    }
    event_34_89_end: ;
}
void Frames::event_func_22479()
{
    // event 35_89
    {
        // group: Weapon Icons
        weaponelement_4321_instances.clear_selection();
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (7))) { it.deselect(); continue; }
        }
        if (!weaponelement_4321_instances.has_selection()) goto event_35_89_end;
        for (ObjectIterator it(weaponelement_4321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6));
        }
    }
    event_35_89_end: ;
}
void Frames::event_func_22480()
{
    // event 36_89
    {
        // group: Weapon Icons
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_36_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3));
            ((Active*)*it)->set_direction(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2));
        }
    }
    event_36_89_end: ;
}
void Frames::event_func_22481()
{
    // event 37_89
    {
        // group: Weapon Icons
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (4))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_37_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(5));
            ((Active*)*it)->set_direction(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(4));
        }
    }
    event_37_89_end: ;
}
void Frames::event_func_22482()
{
    // event 38_89
    {
        // group: Weapon Icons
        weapontype_4320_instances.clear_selection();
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (5))) { it.deselect(); continue; }
        }
        if (!weapontype_4320_instances.has_selection()) goto event_38_89_end;
        for (ObjectIterator it(weapontype_4320_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(7));
            ((Active*)*it)->set_direction(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(6));
        }
    }
    event_38_89_end: ;
}
void Frames::event_func_22483()
{
    // event 39_89
    {
        // group: Weapon Icons
        ((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.set(8, (((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(8)*3+1+get_max(((Active*)get_instance(active_98_instances))->get_action_x(), ((Active*)get_instance(active_98_instances))->get_action_x()-32+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)*72))*0.25);
        ((Active*)get_instance(cursorweapon_4322_instances))->set_x(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(8));
    }
    event_39_89_end: ;
}
void Frames::event_func_22484()
{
    // event 40_89
    {
        // group: Weapon Name
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (0))) goto event_40_89_end;
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(weapondata_4325_instances))->get_paragraph(0));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(0, 1, 10);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(0, 1, 11);
    }
    event_40_89_end: ;
}
void Frames::event_func_22485()
{
    // event 41_89
    {
        // group: Weapon Name
        if (!((((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(0)) == (1))) goto event_41_89_end;
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(weapondata_4325_instances))->get_paragraph(1+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2))+str__378+((Text*)get_instance(weapondata_4325_instances))->get_paragraph(6+((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3)));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(2), 1, 10);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(cursorweapon_4322_instances))->alterables->values.get(3), 1, 11);
    }
    event_41_89_end: ;
}
