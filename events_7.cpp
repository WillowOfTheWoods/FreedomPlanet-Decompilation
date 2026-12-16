#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_521()
{
    // event 94_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_94_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_94_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_94_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(copy_117_instances))->alterables->values.set(25, 4);
    }
    event_94_3_end: ;
}
void Frames::event_func_522()
{
    // event 95_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_95_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_95_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_95_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_95_3_end: ;
}
void Frames::event_func_523()
{
    // event 96_3
    bool or_result_96_3 = false;
    bool or_temp_result_96_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_96_3_0_end;
        start_118_instances.clear_selection();
        for (ObjectIterator it(start_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!start_118_instances.has_selection()) goto or_event_96_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_96_3_0_end;
        or_result_96_3 = true;
        or_temp_result_96_3_0 = true;
    }
    or_event_96_3_0_end: ;
    start_118_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_96_3_0) {
        start_118_instances.save_selection();
        inputsp1_21_instances.save_selection();
    }
    // event 96_3
    bool or_temp_result_96_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_96_3_1_end;
        start_118_instances.clear_selection();
        for (ObjectIterator it(start_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!start_118_instances.has_selection()) goto or_event_96_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_96_3_1_end;
        or_result_96_3 = true;
        or_temp_result_96_3_1 = true;
    }
    or_event_96_3_1_end: ;
    if (or_temp_result_96_3_1) {
        start_118_instances.save_selection();
        inputsp1_21_instances.save_selection();
    }
    // event 96_3
    bool or_temp_result_96_3_2 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_96_3_2_end;
        start_118_instances.clear_selection();
        for (ObjectIterator it(start_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!start_118_instances.has_selection()) goto or_event_96_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_96_3_2_end;
        or_result_96_3 = true;
        or_temp_result_96_3_2 = true;
        or_event_96_3_2_end: ;
        if (or_temp_result_96_3_2) {
            start_118_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_96_3) goto or_final_or_event_96_3_2_end;
        inputsp1_21_instances.empty_selection();
        start_118_instances.empty_selection();
        if (or_temp_result_96_3_0 || or_temp_result_96_3_1 || or_temp_result_96_3_2) {
            start_118_instances.restore_selection();
        }
        if (or_temp_result_96_3_0 || or_temp_result_96_3_1 || or_temp_result_96_3_2) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_96_3_2_end: ;
}
void Frames::event_func_524()
{
    // event 97_3
    bool or_result_97_3 = false;
    bool or_temp_result_97_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_97_3_0_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto or_event_97_3_0_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto or_event_97_3_0_end;
        if (((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE) goto or_event_97_3_0_end;
        or_result_97_3 = true;
        or_temp_result_97_3_0 = true;
    }
    or_event_97_3_0_end: ;
    // event 97_3
    bool or_temp_result_97_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_97_3_1_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto or_event_97_3_1_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto or_event_97_3_1_end;
        if (((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE) goto or_event_97_3_1_end;
        or_result_97_3 = true;
        or_temp_result_97_3_1 = true;
        or_event_97_3_1_end: ;
        if (!or_result_97_3) goto or_final_or_event_97_3_1_end;
        global_values->set(0, -2+(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-3));
    }
    or_final_or_event_97_3_1_end: ;
}
void Frames::event_func_525()
{
    // event 98_3
    bool or_result_98_3 = false;
    bool or_temp_result_98_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_98_3_0_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto or_event_98_3_0_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto or_event_98_3_0_end;
        or_result_98_3 = true;
        or_temp_result_98_3_0 = true;
    }
    or_event_98_3_0_end: ;
    // event 98_3
    bool or_temp_result_98_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_98_3_1_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto or_event_98_3_1_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto or_event_98_3_1_end;
        if (((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE) goto or_event_98_3_1_end;
        or_result_98_3 = true;
        or_temp_result_98_3_1 = true;
        or_event_98_3_1_end: ;
        if (!or_result_98_3) goto or_final_or_event_98_3_1_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(start_118_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(start_118_instances))->alterables->flags.disable(0);
        global_values->set(10, ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)+1);
            group_adventure_adventure_file_options_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
        global_values->set(1, ((Active*)get_instance(filestageicon_103_instances))->alterables->values.get(0));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
            group_adventure_adventure_menu_display_1 = false;
    
    }
    or_final_or_event_98_3_1_end: ;
}
void Frames::event_func_526()
{
    // event 99_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_99_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_99_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_99_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_99_3_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(start_118_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(start_118_instances))->alterables->flags.disable(0);
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_99_3_end: ;
}
void Frames::event_func_527()
{
    // event 100_3
    bool or_result_100_3 = false;
    bool or_temp_result_100_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_100_3_0_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto or_event_100_3_0_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto or_event_100_3_0_end;
        or_result_100_3 = true;
        or_temp_result_100_3_0 = true;
    }
    or_event_100_3_0_end: ;
    // event 100_3
    bool or_temp_result_100_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto or_event_100_3_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto or_event_100_3_1_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto or_event_100_3_1_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto or_event_100_3_1_end;
        or_result_100_3 = true;
        or_temp_result_100_3_1 = true;
        or_event_100_3_1_end: ;
        if (!or_result_100_3) goto or_final_or_event_100_3_1_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(start_118_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(start_118_instances))->alterables->flags.disable(0);
    }
    or_final_or_event_100_3_1_end: ;
}
void Frames::event_func_528()
{
    // event 101_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_101_3_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_101_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(0))) goto event_101_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) != (5))) goto event_101_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_101_3_end: ;
}
void Frames::event_func_529()
{
    // event 102_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_102_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(1))) goto event_102_3_end;
        if (!((((Active*)get_instance(start_118_instances))->alterables->values.get(0)) > (0))) goto event_102_3_end;
        ((Active*)get_instance(start_118_instances))->alterables->values.add(0, -30);
        ((Active*)get_instance(start_118_instances))->set_x(((Active*)get_instance(start_118_instances))->get_x()+30);
        ((Active*)get_instance(copy_117_instances))->set_x(((Active*)get_instance(copy_117_instances))->get_x()+30);
        ((Active*)get_instance(filetext_119_instances))->set_x(((Active*)get_instance(filetext_119_instances))->get_x()+30);
        ((Counter*)get_instance(fileid_114_instances))->set_x(((Counter*)get_instance(fileid_114_instances))->get_x()-10);
        ((Active*)get_instance(difficulty_84_instances))->set_x(((Active*)get_instance(difficulty_84_instances))->get_x()+30);
        ((Active*)get_instance(difficulty2_88_instances))->set_x(((Active*)get_instance(difficulty2_88_instances))->get_x()+30);
    }
    event_102_3_end: ;
}
void Frames::event_func_530()
{
    // event 103_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_file_options_1)) goto event_103_3_end;
        if (!(((Active*)get_instance(start_118_instances))->alterables->flags.is_on(1))) goto event_103_3_end;
        if (!((((Active*)get_instance(start_118_instances))->alterables->values.get(0)) <= (0))) goto event_103_3_end;
        ((Active*)get_instance(start_118_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
            group_adventure_adventure_file_options_1 = false;
    
        if (!group_adventure_adventure_select_options_1) {
            group_adventure_adventure_select_options_1 = true;
        }
    }
    event_103_3_end: ;
}
void Frames::event_func_531()
{
    // event 104_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_zoom_out_1)) goto event_104_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_y()) > (120))) goto event_104_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_y(get_max(((Active*)get_instance(scrolldot_6_instances))->get_y()-24, 120));
        set_display_center(-1, ((Active*)get_instance(scrolldot_6_instances))->get_y());
    }
    event_104_3_end: ;
}
void Frames::event_func_532()
{
    // event 105_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_zoom_out_1)) goto event_105_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_y()) <= (120))) goto event_105_3_end;
        if (!group_select_an_option_1) {
            group_select_an_option_1 = true;
        }
            group_adventure_adventure_zoom_out_1 = false;
    
        if (!group_clear_files_that_are_flagged_for_deletion_1) {
            group_clear_files_that_are_flagged_for_deletion_1 = true;
        }
        filesaveslotcharacter_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_105_3_end: ;
}
void Frames::event_func_533()
{
    // event 106_3
    bool or_result_106_3 = false;
    bool or_temp_result_106_3_0 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto or_event_106_3_0_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto or_event_106_3_0_end;
        or_result_106_3 = true;
        or_temp_result_106_3_0 = true;
    }
    or_event_106_3_0_end: ;
    filesaveslot_113_instances.clear_saved_selection();
    if (or_temp_result_106_3_0) {
        filesaveslot_113_instances.save_selection();
    }
    // event 106_3
    bool or_temp_result_106_3_1 = false;
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto or_event_106_3_1_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto or_event_106_3_1_end;
        or_result_106_3 = true;
        or_temp_result_106_3_1 = true;
        or_event_106_3_1_end: ;
        if (or_temp_result_106_3_1) {
            filesaveslot_113_instances.save_selection();
        }
        if (!or_result_106_3) goto or_final_or_event_106_3_1_end;
        filesaveslot_113_instances.clear_selection();
        if (or_temp_result_106_3_0 || or_temp_result_106_3_1) {
            filesaveslot_113_instances.restore_selection();
        }
        ((Active*)get_instance(filelabel_109_instances))->set_visible(false);
        ((Active*)get_instance(filelabel2_110_instances))->set_visible(false);
        ((Active*)get_instance(filestageicon_103_instances))->set_visible(false);
        ((Active*)get_instance(fileicon_104_instances))->set_visible(false);
        ((Counter*)get_instance(filecurrentstage_102_instances))->set_visible(false);
        ((Counter*)get_instance(filelives_105_instances))->set_visible(false);
        ((Counter*)get_instance(filetimemilli_106_instances))->set_visible(false);
        ((Counter*)get_instance(filedeaths_107_instances))->set_visible(false);
        ((Counter*)get_instance(filecrystals_108_instances))->set_visible(false);
        ((Counter*)get_instance(filetimes_111_instances))->set_visible(false);
        ((Counter*)get_instance(filetimem_112_instances))->set_visible(false);
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(filemessagelist_131_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    or_final_or_event_106_3_1_end: ;
}
void Frames::event_func_534()
{
    // event 107_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_107_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_107_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_107_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_107_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(filemessagelist_131_instances))->get_paragraph(5));
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    event_107_3_end: ;
}
void Frames::event_func_535()
{
    // event 108_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_108_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_108_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_108_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_108_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(empty_string);
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    event_108_3_end: ;
}
void Frames::event_func_536()
{
    // event 109_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_109_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_109_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_109_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_109_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(filemessagelist_131_instances))->get_paragraph(2));
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    event_109_3_end: ;
}
void Frames::event_func_537()
{
    // event 110_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_110_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_110_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_110_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_110_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(filemessagelist_131_instances))->get_paragraph(3));
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    event_110_3_end: ;
}
void Frames::event_func_538()
{
    // event 111_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_111_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_111_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_111_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_111_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(empty_string);
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(true);
    }
    event_111_3_end: ;
}
void Frames::event_func_539()
{
    // event 112_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_112_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_112_3_end;
        ((Active*)get_instance(filelabel_109_instances))->set_visible(true);
        ((Active*)get_instance(filelabel2_110_instances))->set_visible(true);
        ((Active*)get_instance(filestageicon_103_instances))->set_visible(true);
        ((Active*)get_instance(fileicon_104_instances))->set_visible(true);
        ((Counter*)get_instance(filecurrentstage_102_instances))->set_visible(true);
        ((Counter*)get_instance(filelives_105_instances))->set_visible(true);
        ((Counter*)get_instance(filetimemilli_106_instances))->set_visible(true);
        ((Counter*)get_instance(filedeaths_107_instances))->set_visible(true);
        ((Counter*)get_instance(filecrystals_108_instances))->set_visible(true);
        ((Counter*)get_instance(filetimes_111_instances))->set_visible(true);
        ((Counter*)get_instance(filetimem_112_instances))->set_visible(true);
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_visible(false);
    }
    event_112_3_end: ;
}
void Frames::event_func_540()
{
    // event 113_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_113_3_end;
        if (((Active*)get_instance(filestageicon_103_instances))->flags & VISIBLE) goto event_113_3_end;
        global_values->set(0, 0-get_max(0, get_min(2-(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-2), 2)));
    }
    event_113_3_end: ;
}
void Frames::event_func_541()
{
    // event 114_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_114_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_114_3_end;
        ((TextBlitter*)get_instance(filemessage_122_instances))->set_text(((Text*)get_instance(filemessagelist_131_instances))->get_paragraph(1));
    }
    event_114_3_end: ;
}
void Frames::event_func_542()
{
    // event 115_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_115_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(fileback_101_instances))->get_x()-480+(((Active*)*it)->alterables->values.get_int(7)*120+((Active*)get_instance(fileback_101_instances))->alterables->values.get(8))%MathHelper()%960);
        }
        filesaveslotcharacter_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(filesaveslot_113_instances, it.current_index));
            if (parent == NULL) goto pos_end_115_3_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_115_3_0: ;
        }
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(filesaveslot_113_instances, it.current_index, default_active_instance))->alterables->values.get_int(8));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(filesaveslot_113_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(filesaveslot_113_instances, it.current_index, default_active_instance))->alterables->values.get_int(6));
        }
        ((Counter*)get_instance(fileid_114_instances))->set(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)+1);
        {
            FrameObject * parent = ((Active*)get_instance(filetext_119_instances));
            if (parent == NULL) goto pos_end_115_3_1;
            ((Counter*)get_instance(fileid_114_instances))->set_global_position(parent->get_x() + 30, parent->get_y() + 9);
            pos_end_115_3_1: ;
        }
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(filesaveslot_113_instances, it.current_index, default_active_instance))->alterables->values.get_int(9));
        }
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(2, 0);
    }
    event_115_3_end: ;
}
void Frames::event_func_543()
{
    // event 116_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_116_3_end;
        filesaveslotcharacter_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_115_instances.has_selection()) goto event_116_3_end;
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get_int(1)+1);
        }
    }
    event_116_3_end: ;
}
void Frames::event_func_544()
{
    // event 117_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_117_3_end;
        filesaveslotcharacter_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_115_instances.has_selection()) goto event_117_3_end;
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_117_3_end: ;
}
void Frames::event_func_545()
{
    // event 118_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_118_3_end;
        filesaveslotcharacter_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_115_instances.has_selection()) goto event_118_3_end;
        for (ObjectIterator it(filesaveslotcharacter_115_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_118_3_end: ;
}
void Frames::event_func_546()
{
    // event 119_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_119_3_end;
        {
            loop_avatar_running = true;
            int times = int(8);
            loop_avatar_index = 0;
            while (loop_avatar_index < times) {
                loop_avatar_3();
                if (!loop_avatar_running) break;
                loop_avatar_index++;
            }
        }
        // {}
        // {}
    }
    event_119_3_end: ;
}
void Frames::event_func_547()
{
    // event 123_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_123_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) > (0))) goto event_123_3_end;
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(8, (((Active*)get_instance(fileback_101_instances))->alterables->values.get(8)+10)%MathHelper()%960);
        ((Active*)get_instance(fileback_101_instances))->alterables->values.sub(9, 10);
    }
    event_123_3_end: ;
}
void Frames::event_func_548()
{
    // event 124_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_124_3_end;
        if (!((((Active*)get_instance(fileback_101_instances))->alterables->values.get(9)) < (0))) goto event_124_3_end;
        ((Active*)get_instance(fileback_101_instances))->alterables->values.set(8, (((Active*)get_instance(fileback_101_instances))->alterables->values.get(8)+960-10)%MathHelper()%960);
        ((Active*)get_instance(fileback_101_instances))->alterables->values.add(9, 10);
    }
    event_124_3_end: ;
}
void Frames::event_func_549()
{
    // event 125_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_125_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_125_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_125_3_end: ;
}
void Frames::event_func_550()
{
    // event 126_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_126_3_end;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_113_instances.has_selection()) goto event_126_3_end;
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(fileicon_104_instances))->set_direction(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(6));
        ((Active*)get_instance(filestageicon_103_instances))->force_frame(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(1));
        ((Counter*)get_instance(filelives_105_instances))->set(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(4));
        ((Counter*)get_instance(filedeaths_107_instances))->set(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(3));
        ((Counter*)get_instance(filecrystals_108_instances))->set(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(5));
        ((Counter*)get_instance(filetimemilli_106_instances))->set((((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(filetimes_111_instances))->set((((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(filetimem_112_instances))->set(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/60000);
        ((Active*)get_instance(filestageicon_103_instances))->alterables->values.set(4, -1+((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(0)+((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(1));
        ((Active*)get_instance(filestageicon_103_instances))->alterables->values.set(0, ((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(6));
        ((Active*)get_instance(filelabel_109_instances))->force_frame(((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(10));
        global_values->set(0, 0-get_max(0, get_min(2-((Active*)get_single(filesaveslot_113_instances, default_active_instance))->alterables->values.get_int(10), 2)));
    }
    event_126_3_end: ;
}
void Frames::event_func_551()
{
    // event 127_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_127_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_127_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(filetext_119_instances));
            if (parent == NULL) goto pos_end_127_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_127_3_0: ;
        }
    }
    event_127_3_end: ;
}
void Frames::event_func_552()
{
    // event 128_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_128_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_128_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(difficulty_84_instances));
            if (parent == NULL) goto pos_end_128_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_128_3_0: ;
        }
    }
    event_128_3_end: ;
}
void Frames::event_func_553()
{
    // event 129_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_129_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_129_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_129_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_129_3_0: ;
        }
    }
    event_129_3_end: ;
}
void Frames::event_func_554()
{
    // event 130_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_130_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_130_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(start_118_instances));
            if (parent == NULL) goto pos_end_130_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_130_3_0: ;
        }
    }
    event_130_3_end: ;
}
void Frames::event_func_555()
{
    // event 131_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_131_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_131_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(copy_117_instances));
            if (parent == NULL) goto pos_end_131_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_131_3_0: ;
        }
    }
    event_131_3_end: ;
}
void Frames::event_func_556()
{
    // event 132_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_132_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_132_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_132_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_132_3_0: ;
        }
    }
    event_132_3_end: ;
}
void Frames::event_func_557()
{
    // event 133_3
    {
        if (!(group_clear_files_that_are_flagged_for_deletion_1)) goto event_133_3_end;
        if (not_always_133_3 > loop_count) {
            not_always_133_3 = loop_count + 2;
            goto event_133_3_end;
        }
        not_always_133_3 = loop_count + 2;
        {
            loop_delete_running = true;
            int times = int(8);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_3();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {}
    }
    event_133_3_end: ;
}
void Frames::event_func_558()
{
    // event 135_3
    {
        if (!(group_clear_files_that_are_flagged_for_deletion_1)) goto event_135_3_end;
        if (not_always_135_3 > loop_count) {
            not_always_135_3 = loop_count + 2;
            goto event_135_3_end;
        }
        not_always_135_3 = loop_count + 2;
        filesaveslot_113_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_clear_files_that_are_flagged_for_deletion_1 = false;
    
    }
    event_135_3_end: ;
}
void Frames::event_func_559()
{
    // event 136_3
    {
        if (!(group_options_1 && group_options_options_zoom_in_1)) goto event_136_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) < (736))) goto event_136_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_min(((Active*)get_instance(scrolldot_6_instances))->get_x()+30, 736));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_136_3_end: ;
}
void Frames::event_func_560()
{
    // event 137_3
    {
        if (!(group_options_1 && group_options_options_zoom_in_1)) goto event_137_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) >= (736))) goto event_137_3_end;
        if (!group_options_options_select_options_1) {
            group_options_options_select_options_1 = true;
        }
            group_options_options_zoom_in_1 = false;
    
    }
    event_137_3_end: ;
}
void Frames::event_func_561()
{
    // event 138_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_138_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_138_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_138_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_138_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_138_3_end: ;
}
void Frames::event_func_562()
{
    // event 139_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_139_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_139_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_139_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_139_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_139_3_end: ;
}
void Frames::event_func_563()
{
    // event 140_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_140_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_140_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_140_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_140_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_140_3_end: ;
}
void Frames::event_func_564()
{
    // event 141_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_141_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_141_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_off(3))) goto event_141_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_141_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_141_3_end: ;
}
void Frames::event_func_565()
{
    // event 142_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_142_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_142_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_142_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(difficulty3_85_instances))->alterables->values.set(25, 4);
    }
    event_142_3_end: ;
}
void Frames::event_func_566()
{
    // event 143_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_143_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_143_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_143_3_end;
        if (!((global_values->get(32)) != (1))) goto event_143_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(screensize_86_instances))->alterables->values.set(25, 4);
    }
    event_143_3_end: ;
}
void Frames::event_func_567()
{
    // event 144_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_144_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_144_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_144_3_end;
        if (!((global_values->get(32)) == (1))) goto event_144_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_144_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
    }
    event_144_3_end: ;
}
void Frames::event_func_568()
{
    // event 145_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_145_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_145_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_145_3_end;
        if (!((global_values->get(32)) == (1))) goto event_145_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_145_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
    }
    event_145_3_end: ;
}
void Frames::event_func_569()
{
    // event 146_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_146_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_146_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_146_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(musicvolume_87_instances))->alterables->values.set(25, 4);
    }
    event_146_3_end: ;
}
void Frames::event_func_570()
{
    // event 147_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_147_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_147_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_147_3_end;
        if (!((global_values->get(32)) != (1))) goto event_147_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(controls_83_instances))->alterables->values.set(25, 4);
    }
    event_147_3_end: ;
}
void Frames::event_func_571()
{
    // event 148_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_148_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_148_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_148_3_end;
        if (!((global_values->get(32)) == (1))) goto event_148_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 2);
    }
    event_148_3_end: ;
}
void Frames::event_func_572()
{
    // event 149_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_149_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_149_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_149_3_end;
        if (!((global_values->get(32)) == (1))) goto event_149_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 2);
    }
    event_149_3_end: ;
}
void Frames::event_func_573()
{
    // event 150_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_150_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_150_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_150_3_end;
        if (!((global_values->get(32)) != (1))) goto event_150_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(sensitivity_80_instances))->alterables->values.set(25, 4);
    }
    event_150_3_end: ;
}
void Frames::event_func_574()
{
    // event 151_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_151_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_151_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_151_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(okay_79_instances))->alterables->values.set(25, 4);
    }
    event_151_3_end: ;
}
void Frames::event_func_575()
{
    // event 152_3
    bool or_result_152_3 = false;
    bool or_temp_result_152_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_152_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_152_3_0_end;
        or_result_152_3 = true;
        or_temp_result_152_3_0 = true;
    }
    or_event_152_3_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_152_3_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 152_3
    bool or_temp_result_152_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_152_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_152_3_1_end;
        or_result_152_3 = true;
        or_temp_result_152_3_1 = true;
    }
    or_event_152_3_1_end: ;
    if (or_temp_result_152_3_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 152_3
    bool or_temp_result_152_3_2 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_152_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_152_3_2_end;
        or_result_152_3 = true;
        or_temp_result_152_3_2 = true;
        or_event_152_3_2_end: ;
        if (or_temp_result_152_3_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_152_3) goto or_final_or_event_152_3_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_152_3_0 || or_temp_result_152_3_1 || or_temp_result_152_3_2) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_152_3_2_end: ;
}
void Frames::event_func_576()
{
    // event 153_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_153_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_153_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_153_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_93_instances))->set(((((Counter*)get_instance(screenres_93_instances))->value+2)%MathHelper()%4)+1);
    }
    event_153_3_end: ;
}
void Frames::event_func_577()
{
    // event 154_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_154_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_154_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_154_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_93_instances))->set(((((Counter*)get_instance(screenres_93_instances))->value+4)%MathHelper()%4)+1);
    }
    event_154_3_end: ;
}
void Frames::event_func_578()
{
    // event 155_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_155_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_155_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_155_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_93_instances))->set(((((Counter*)get_instance(screenres_93_instances))->value+4)%MathHelper()%4)+1);
    }
    event_155_3_end: ;
}
void Frames::event_func_579()
{
    // event 156_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_156_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_156_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_156_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->add(12, 1);
    }
    event_156_3_end: ;
}
void Frames::event_func_580()
{
    // event 157_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_157_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_157_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_157_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_157_3_end: ;
}
void Frames::event_func_581()
{
    // event 158_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_158_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_158_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_158_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_158_3_end: ;
}
void Frames::event_func_582()
{
    // event 159_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_159_3_end;
        if (!((global_values->get(12)) < (0))) goto event_159_3_end;
        global_values->set(12, 3);
    }
    event_159_3_end: ;
}
void Frames::event_func_583()
{
    // event 160_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_160_3_end;
        if (!((global_values->get(12)) == (0))) goto event_160_3_end;
        global_values->set(8, 3);
        ((Active*)get_instance(difficulty4_89_instances))->set_direction(global_values->get(12));
        global_values->set(18, 300);
    }
    event_160_3_end: ;
}
void Frames::event_func_584()
{
    // event 161_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_161_3_end;
        if (!((global_values->get(12)) == (1))) goto event_161_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty4_89_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_161_3_end: ;
}
void Frames::event_func_585()
{
    // event 162_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_162_3_end;
        if (!((global_values->get(12)) == (2))) goto event_162_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty4_89_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_162_3_end: ;
}
void Frames::event_func_586()
{
    // event 163_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_163_3_end;
        if (!((global_values->get(12)) == (3))) goto event_163_3_end;
        global_values->set(8, 7);
        ((Active*)get_instance(difficulty4_89_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_163_3_end: ;
}
void Frames::event_func_587()
{
    // event 164_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_164_3_end;
        if (!((global_values->get(12)) > (3))) goto event_164_3_end;
        global_values->set(12, 0);
    }
    event_164_3_end: ;
}
void Frames::event_func_588()
{
    // event 165_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_165_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_165_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_165_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(25, (global_values->get(25)+100)%MathHelper()%110);
        ((Counter*)get_instance(musicvolume_94_instances))->set(global_values->get(25));
        media.set_channel_volume(32-1, global_values->get(25));
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(100-global_values->get(25), 1, 31);
    }
    event_165_3_end: ;
}
void Frames::event_func_589()
{
    // event 166_3
    bool or_result_166_3 = false;
    bool or_temp_result_166_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_166_3_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_166_3_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_166_3_0_end;
        or_result_166_3 = true;
        or_temp_result_166_3_0 = true;
    }
    or_event_166_3_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_166_3_0) {
        playerinput_19_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 166_3
    bool or_temp_result_166_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_166_3_1_end;
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_73_instances.has_selection()) goto or_event_166_3_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_166_3_1_end;
        or_result_166_3 = true;
        or_temp_result_166_3_1 = true;
        or_event_166_3_1_end: ;
        mainoption1_73_instances.clear_saved_selection();
        if (or_temp_result_166_3_1) {
            mainoption1_73_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_166_3) goto or_final_or_event_166_3_1_end;
        playerinput_19_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        mainoption1_73_instances.empty_selection();
        if (or_temp_result_166_3_1) {
            mainoption1_73_instances.restore_selection();
        }
        if (or_temp_result_166_3_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_166_3_0 || or_temp_result_166_3_1) {
            crystalcursor_78_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(25, (global_values->get(25)+10)%MathHelper()%110);
        musicvolume_94_instances.clear_selection();
        for (ObjectIterator it(musicvolume_94_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(global_values->get(25));
        }
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        recorddata_34_instances.clear_selection();
        for (ObjectIterator it(recorddata_34_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(100-global_values->get(25), 1, 31);
        }
    }
    or_final_or_event_166_3_1_end: ;
}
void Frames::event_func_590()
{
    // event 167_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_167_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_167_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_167_3_end;
    }
    event_167_3_end: ;
}
void Frames::event_func_591()
{
    // event 168_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_168_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_168_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_168_3_end;
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_options_1 = false;
    
        if (!group_controls_1) {
            group_controls_1 = true;
        }
        if (!group_controls_controls_zoom_in_1) {
            group_controls_controls_zoom_in_1 = true;
        }
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {}
        // {}
        ((ArrayObject*)get_instance(mapdata2_32_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0), 0, 2, 0);
        {
            loop_import_deadzones_running = true;
            int times = int(1);
            loop_import_deadzones_index = 0;
            while (loop_import_deadzones_index < times) {
                loop_import_deadzones_0();
                if (!loop_import_deadzones_running) break;
                loop_import_deadzones_index++;
            }
        }
        // {}
        // {}
    }
    event_168_3_end: ;
}
void Frames::event_func_592()
{
    // event 169_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_169_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_169_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_169_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0)+5, 0, 2, 0);
    }
    event_169_3_end: ;
}
void Frames::event_func_593()
{
    // event 170_3
    bool or_result_170_3 = false;
    bool or_temp_result_170_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_170_3_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_170_3_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_170_3_0_end;
        or_result_170_3 = true;
        or_temp_result_170_3_0 = true;
    }
    or_event_170_3_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_170_3_0) {
        playerinput_19_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 170_3
    bool or_temp_result_170_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_170_3_1_end;
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_73_instances.has_selection()) goto or_event_170_3_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_170_3_1_end;
        or_result_170_3 = true;
        or_temp_result_170_3_1 = true;
        or_event_170_3_1_end: ;
        mainoption1_73_instances.clear_saved_selection();
        if (or_temp_result_170_3_1) {
            mainoption1_73_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_170_3) goto or_final_or_event_170_3_1_end;
        playerinput_19_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        mainoption1_73_instances.empty_selection();
        if (or_temp_result_170_3_1) {
            mainoption1_73_instances.restore_selection();
        }
        if (or_temp_result_170_3_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_170_3_0 || or_temp_result_170_3_1) {
            crystalcursor_78_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        mapdatatemporary2_136_instances.clear_selection();
        for (ObjectIterator it(mapdatatemporary2_136_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(0, 2, 0)-5, 0, 2, 0);
        }
    }
    or_final_or_event_170_3_1_end: ;
}
void Frames::event_func_594()
{
    // event 171_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_171_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0)) < (5))) goto event_171_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(100, 0, 2, 0);
    }
    event_171_3_end: ;
}
void Frames::event_func_595()
{
    // event 172_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_172_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->get_value(0, 2, 0)) > (100))) goto event_172_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_136_instances))->set_value(5, 0, 2, 0);
    }
    event_172_3_end: ;
}
void Frames::event_func_596()
{
    // event 173_3
    bool or_result_173_3 = false;
    bool or_temp_result_173_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_173_3_0_end;
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_73_instances.has_selection()) goto or_event_173_3_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_173_3_0_end;
        or_result_173_3 = true;
        or_temp_result_173_3_0 = true;
    }
    or_event_173_3_0_end: ;
    mainoption1_73_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_173_3_0) {
        mainoption1_73_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 173_3
    bool or_temp_result_173_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_173_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_173_3_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_173_3_1_end;
        or_result_173_3 = true;
        or_temp_result_173_3_1 = true;
        or_event_173_3_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_173_3_1) {
            crystalcursor_78_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_173_3) goto or_final_or_event_173_3_1_end;
        inputsp1_21_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        mainoption1_73_instances.empty_selection();
        if (or_temp_result_173_3_0) {
            mainoption1_73_instances.restore_selection();
        }
        if (or_temp_result_173_3_0 || or_temp_result_173_3_1) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_173_3_1) {
            inputsp1_21_instances.restore_selection();
        }
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_options_options_select_options_1 = false;
    
        if (!group_options_options_zoom_out_1) {
            group_options_options_zoom_out_1 = true;
        }
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(mainoption3_75_instances, it.current_index));
            if (parent == NULL) goto pos_end_173_3_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_173_3_0: ;
        }
        recorddata_34_instances.clear_selection();
        for (ObjectIterator it(recorddata_34_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(global_values->get(7), 1, 33);
            ((ArrayObject*)*it)->set_value(global_values->get(24), 1, 34);
            ((ArrayObject*)*it)->set_value(global_values->get(12)-1, 1, 35);
            ((ArrayObject*)*it)->save(str_records_dat_9);
        }
        mapdata2_32_instances.clear_selection();
        for (ObjectIterator it(mapdata2_32_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)get_instance(mapdatatemporary2_136_instances, it.current_index))->get_value(0, 2, 0), 0, 2, 0);
        }
        mapdatatemporary2_136_instances.clear_selection();
        for (ObjectIterator it(mapdatatemporary2_136_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->save(str_control_gamepad_cfg_13);
        }
        sarassteampluginfreedomplanet_26_instances.clear_selection();
        for (ObjectIterator it(sarassteampluginfreedomplanet_26_instances); !it.end(); ++it) {
            ((SteamObject*)*it)->upload("./records.dat");
            ((SteamObject*)*it)->upload("./control_gamepad.cfg");
        }
        {
            loop_import_deadzones_running = true;
            int times = int(1);
            loop_import_deadzones_index = 0;
            while (loop_import_deadzones_index < times) {
                loop_import_deadzones_0();
                if (!loop_import_deadzones_running) break;
                loop_import_deadzones_index++;
            }
        }
        // {}
        // {(32, 32): 'mapdata2_32_instances', (73, 2): 'mainoption1_73_instances', (136, 32): 'mapdatatemporary2_136_instances', (21, 2): 'inputsp1_21_instances', (34, 32): 'recorddata_34_instances', (26, 45): 'sarassteampluginfreedomplanet_26_instances', (78, 2): 'crystalcursor_78_instances'}
    }
    or_final_or_event_173_3_1_end: ;
}
void Frames::event_func_597()
{
    // event 174_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_174_3_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_174_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_174_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
    }
    event_174_3_end: ;
}
void Frames::event_func_598()
{
    // event 175_3
    {
        if (!(group_options_1 && group_options_options_zoom_out_1)) goto event_175_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) > (256))) goto event_175_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_max(((Active*)get_instance(scrolldot_6_instances))->get_x()-30, 256));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_175_3_end: ;
}
void Frames::event_func_599()
{
    // event 176_3
    {
        if (!(group_options_1 && group_options_options_zoom_out_1)) goto event_176_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) <= (256))) goto event_176_3_end;
        if (!group_select_an_option_1) {
            group_select_an_option_1 = true;
        }
            group_options_options_zoom_out_1 = false;
    
            group_options_1 = false;
    
    }
    event_176_3_end: ;
}
void Frames::event_func_600()
{
    // event 177_3
    {
        if (!(group_options_1)) goto event_177_3_end;
        if (not_always_177_3 > loop_count) {
            not_always_177_3 = loop_count + 2;
            goto event_177_3_end;
        }
        not_always_177_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
    }
    event_177_3_end: ;
}
void Frames::event_func_601()
{
    // event 178_3
    {
        if (!(group_options_1)) goto event_178_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_178_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(difficulty3_85_instances));
            if (parent == NULL) goto pos_end_178_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_178_3_0: ;
        }
    }
    event_178_3_end: ;
}
void Frames::event_func_602()
{
    // event 179_3
    {
        if (!(group_options_1)) goto event_179_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_179_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(screensize_86_instances));
            if (parent == NULL) goto pos_end_179_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_179_3_0: ;
        }
    }
    event_179_3_end: ;
}
void Frames::event_func_603()
{
    // event 180_3
    {
        if (!(group_options_1)) goto event_180_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_180_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(musicvolume_87_instances));
            if (parent == NULL) goto pos_end_180_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_180_3_0: ;
        }
    }
    event_180_3_end: ;
}
void Frames::event_func_604()
{
    // event 181_3
    {
        if (!(group_options_1)) goto event_181_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_181_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(controls_83_instances));
            if (parent == NULL) goto pos_end_181_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_181_3_0: ;
        }
    }
    event_181_3_end: ;
}
void Frames::event_func_605()
{
    // event 182_3
    {
        if (!(group_options_1)) goto event_182_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_182_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(sensitivity_80_instances));
            if (parent == NULL) goto pos_end_182_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_182_3_0: ;
        }
    }
    event_182_3_end: ;
}
void Frames::event_func_606()
{
    // event 183_3
    {
        if (!(group_options_1)) goto event_183_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_183_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(okay_79_instances));
            if (parent == NULL) goto pos_end_183_3_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_183_3_0: ;
        }
    }
    event_183_3_end: ;
}
void Frames::event_func_607()
{
    // event 184_3
    {
        if (!(group_controls_1)) goto event_184_3_end;
        buttonname_97_instances.clear_selection();
        controlbox_72_instances.clear_selection();
        if (!check_overlap(buttonname_97_instances, controlbox_72_instances)) goto event_184_3_end;
        for (ObjectIterator it(buttonname_97_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_text(((Active*)get_single(controlbox_72_instances, it.current_index, default_active_instance))->alterables->strings.get(0));
        }
    }
    event_184_3_end: ;
}
void Frames::event_func_608()
{
    // event 185_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_in_1)) goto event_185_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) < (1216))) goto event_185_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_min(((Active*)get_instance(scrolldot_6_instances))->get_x()+30, 1216));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_185_3_end: ;
}
void Frames::event_func_609()
{
    // event 186_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_in_1)) goto event_186_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) >= (1216))) goto event_186_3_end;
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
            group_controls_controls_zoom_in_1 = false;
    
    }
    event_186_3_end: ;
}
void Frames::event_func_610()
{
    // event 187_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_187_3_end;
        if (not_always_187_3 > loop_count) {
            not_always_187_3 = loop_count + 2;
            goto event_187_3_end;
        }
        not_always_187_3 = loop_count + 2;
        controlbox_72_instances.clear_selection();
        for (ObjectIterator it(controlbox_72_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(32);
        }
        controlboxname_71_instances.clear_selection();
        for (ObjectIterator it(controlboxname_71_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(32);
        }
    }
    event_187_3_end: ;
}
void Frames::event_func_611()
{
    // event 188_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_188_3_end;
        if (!(frame_time >= 0.15)) goto event_188_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_188_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+9)%MathHelper()%10);
    }
    event_188_3_end: ;
}
void Frames::event_func_612()
{
    // event 189_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_189_3_end;
        if (!(frame_time >= 0.15)) goto event_189_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_189_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+1)%MathHelper()%10);
    }
    event_189_3_end: ;
}
void Frames::event_func_613()
{
    // event 190_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_190_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_190_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_190_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(type_82_instances))->alterables->values.set(25, 4);
    }
    event_190_3_end: ;
}
void Frames::event_func_614()
{
    // event 191_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_191_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_191_3_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_191_3_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(okay2_81_instances))->alterables->values.set(25, 4);
    }
    event_191_3_end: ;
}
void Frames::event_func_615()
{
    // event 192_3
    bool or_result_192_3 = false;
    bool or_temp_result_192_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_192_3_0_end;
        if (!(frame_time >= 0.15)) goto or_event_192_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_192_3_0_end;
        or_result_192_3 = true;
        or_temp_result_192_3_0 = true;
    }
    or_event_192_3_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_192_3_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 192_3
    bool or_temp_result_192_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_192_3_1_end;
        if (!(frame_time >= 0.15)) goto or_event_192_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_192_3_1_end;
        or_result_192_3 = true;
        or_temp_result_192_3_1 = true;
    }
    or_event_192_3_1_end: ;
    if (or_temp_result_192_3_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 192_3
    bool or_temp_result_192_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_192_3_2_end;
        if (!(frame_time >= 0.15)) goto or_event_192_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_192_3_2_end;
        or_result_192_3 = true;
        or_temp_result_192_3_2 = true;
    }
    or_event_192_3_2_end: ;
    if (or_temp_result_192_3_2) {
        inputsp1_21_instances.save_selection();
    }
    // event 192_3
    bool or_temp_result_192_3_3 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_192_3_3_end;
        if (!(frame_time >= 0.15)) goto or_event_192_3_3_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_192_3_3_end;
        or_result_192_3 = true;
        or_temp_result_192_3_3 = true;
        or_event_192_3_3_end: ;
        if (or_temp_result_192_3_3) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_192_3) goto or_final_or_event_192_3_3_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_192_3_0 || or_temp_result_192_3_1 || or_temp_result_192_3_2 || or_temp_result_192_3_3) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_192_3_3_end: ;
}
void Frames::event_func_616()
{
    // event 193_3
    bool or_result_193_3 = false;
    bool or_temp_result_193_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_193_3_0_end;
        mainoption1_73_instances.clear_selection();
        for (ObjectIterator it(mainoption1_73_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_73_instances.has_selection()) goto or_event_193_3_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_193_3_0_end;
        or_result_193_3 = true;
        or_temp_result_193_3_0 = true;
    }
    or_event_193_3_0_end: ;
    mainoption1_73_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_193_3_0) {
        mainoption1_73_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 193_3
    bool or_temp_result_193_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_193_3_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_193_3_1_end;
        if (!((global_values->get(7)) == (0))) goto or_event_193_3_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_193_3_1_end;
        or_result_193_3 = true;
        or_temp_result_193_3_1 = true;
    }
    or_event_193_3_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_193_3_1) {
        playerinput_19_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 193_3
    bool or_temp_result_193_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_193_3_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_193_3_2_end;
        if (!((global_values->get(7)) == (1))) goto or_event_193_3_2_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_193_3_2_end;
        or_result_193_3 = true;
        or_temp_result_193_3_2 = true;
        or_event_193_3_2_end: ;
        if (or_temp_result_193_3_2) {
            playerinput_19_instances.save_selection();
            crystalcursor_78_instances.save_selection();
        }
        if (!or_result_193_3) goto or_final_or_event_193_3_2_end;
        playerinput_19_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        mainoption1_73_instances.empty_selection();
        if (or_temp_result_193_3_0) {
            mainoption1_73_instances.restore_selection();
        }
        if (or_temp_result_193_3_1 || or_temp_result_193_3_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_193_3_0 || or_temp_result_193_3_1 || or_temp_result_193_3_2) {
            crystalcursor_78_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(7, (global_values->get(7)+1)%MathHelper()%2);
        SavedSelection extra_mainoption1_73_instances(mainoption1_73_instances);
        // Problem objs: set([(73, 2)])
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {(73, 2): 'extra_mainoption1_73_instances'}
        // {(73, 2): 'extra_mainoption1_73_instances', (19, 2): 'playerinput_19_instances', (78, 2): 'crystalcursor_78_instances'}
        for (SavedIterator it(extra_mainoption1_73_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    or_final_or_event_193_3_2_end: ;
}
void Frames::event_func_617()
{
    // event 194_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_194_3_end;
        if (!((global_values->get(7)) == (1))) goto event_194_3_end;
        if (!((joystick2_29_instances.size()) == (0))) goto event_194_3_end;
        ((Active*)get_instance(warningbox_100_instances))->set_visible(true);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->set_text(str_looking_for_controllers_32);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->set_visible(true);
    }
    event_194_3_end: ;
}
void Frames::event_func_618()
{
    // event 195_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_195_3_end;
        if (!((global_values->get(7)) == (1))) goto event_195_3_end;
        if (!((joystick2_29_instances.size()) == (0))) goto event_195_3_end;
        if (!(((Active*)get_instance(warningbox_100_instances))->flags & VISIBLE)) goto event_195_3_end;
        ((Active*)get_instance(warningbox_100_instances))->alterables->values.add(0, 1);
    }
    event_195_3_end: ;
}
void Frames::event_func_619()
{
    // event 196_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_196_3_end;
        if (!((((Active*)get_instance(warningbox_100_instances))->alterables->values.get(0)) > (1))) goto event_196_3_end;
        joystick2_29_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_joystick2_29(1115, -48), 0);
            joystick2_29_instances.add_back();
        }
        ((Active*)get_instance(warningbox_100_instances))->set_visible(false);
        ((Active*)get_instance(warningbox_100_instances))->alterables->values.set(0, 0);
        ((TextBlitter*)get_instance(warningmessage_123_instances))->set_visible(false);
    }
    event_196_3_end: ;
}
void Frames::event_func_620()
{
    // event 197_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_197_3_end;
        if (!(((Active*)get_instance(mainoption1_73_instances))->alterables->flags.is_on(0))) goto event_197_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) >= (1))) goto event_197_3_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) <= (8))) goto event_197_3_end;
        if (!((global_values->get(7)) == (0))) goto event_197_3_end;
        if (!(frame_time >= 0.15)) goto event_197_3_end;
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_assign_key_1) {
            group_controls_controls_assign_key_1 = true;
        }
        set_timer((0) / 1000.0);
        ((Active*)get_instance(mainoption1_73_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(okay2_81_instances))->alterables->values.set(0, 0);
    }
    event_197_3_end: ;
}
