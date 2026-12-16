#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1250()
{
    // event 45_12
    {
        if (!(group_shuffle_tiles_1)) goto event_45_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_45_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_45_12_end: ;
}
void Frames::event_func_1251()
{
    // event 46_12
    {
        if (!(group_shuffle_tiles_1)) goto event_46_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_46_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_46_12_end: ;
}
void Frames::event_func_1252()
{
    // event 47_12
    {
        if (!(group_main_game_1)) goto event_47_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
        ((Active*)get_instance(active6_311_instances))->set_visible(false);
    }
    event_47_12_end: ;
}
void Frames::event_func_1253()
{
    // event 48_12
    {
        if (!(group_main_game_1)) goto event_48_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (0))) goto event_48_12_end;
        ((Counter*)get_instance(timemin_303_instances))->set(get_floor(global_values->get_int(3)/MathHelper()/3600));
        ((Counter*)get_instance(timesec_305_instances))->set(get_floor(global_values->get_int(3)/MathHelper()/60)%MathHelper()%60);
    }
    event_48_12_end: ;
}
void Frames::event_func_1254()
{
    // event 49_12
    {
        if (!(group_main_game_1)) goto event_49_12_end;
        if (!((((Counter*)get_instance(timesec_305_instances))->value) < (10))) goto event_49_12_end;
        ((Active*)get_instance(active6_311_instances))->set_visible(true);
    }
    event_49_12_end: ;
}
void Frames::event_func_1255()
{
    // event 50_12
    {
        if (!(group_main_game_1)) goto event_50_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_50_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_50_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, ((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)+6)%MathHelper()%8)+1);
    }
    event_50_12_end: ;
}
void Frames::event_func_1256()
{
    // event 51_12
    {
        if (!(group_main_game_1)) goto event_51_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_51_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_51_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, (((Active*)get_instance(hand_309_instances))->alterables->values.get(0)%MathHelper()%8)+1);
    }
    event_51_12_end: ;
}
void Frames::event_func_1257()
{
    // event 52_12
    {
        if (!(group_main_game_1)) goto event_52_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_52_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_52_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) > (0))) goto event_52_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(3, 1);
    }
    event_52_12_end: ;
}
void Frames::event_func_1258()
{
    // event 53_12
    {
        if (!(group_main_game_1)) goto event_53_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_53_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_53_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) < (1))) goto event_53_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(3, 1);
    }
    event_53_12_end: ;
}
void Frames::event_func_1259()
{
    // event 54_12
    {
        if (!(group_main_game_1)) goto event_54_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_54_12_end;
        if (not_always_54_12 > loop_count) {
            not_always_54_12 = loop_count + 2;
            goto event_54_12_end;
        }
        not_always_54_12 = loop_count + 2;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_54_12_end: ;
}
void Frames::event_func_1260()
{
    // event 55_12
    {
        if (!(group_main_game_1)) goto event_55_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_55_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)+6)%MathHelper()%7);
    }
    event_55_12_end: ;
}
void Frames::event_func_1261()
{
    // event 56_12
    {
        if (!(group_main_game_1)) goto event_56_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_56_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)+1)%MathHelper()%7);
    }
    event_56_12_end: ;
}
void Frames::event_func_1262()
{
    // event 57_12
    {
        if (!(group_main_game_1)) goto event_57_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_57_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (0))) goto event_57_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(active5_238_instances));
            if (parent == NULL) goto pos_end_57_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_57_12_0: ;
        }
    }
    event_57_12_end: ;
}
void Frames::event_func_1263()
{
    // event 58_12
    {
        if (!(group_main_game_1)) goto event_58_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_58_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_58_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(jukebox_301_instances));
            if (parent == NULL) goto pos_end_58_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_58_12_0: ;
        }
    }
    event_58_12_end: ;
}
void Frames::event_func_1264()
{
    // event 59_12
    {
        if (!(group_main_game_1)) goto event_59_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_59_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(2, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)-1)*8+((Active*)get_instance(hand_309_instances))->alterables->values.get(0)-1);
    }
    event_59_12_end: ;
}
void Frames::event_func_1265()
{
    // event 60_12
    {
        if (!(group_main_game_1)) goto event_60_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_60_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_60_12_end;
        {
            FrameObject * parent = ((Active*)get_single(tile_302_instances));
            if (parent == NULL) goto pos_end_60_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_60_12_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(4, ((Active*)get_single(tile_302_instances, default_active_instance))->get_frame()+1);
    }
    event_60_12_end: ;
}
void Frames::event_func_1266()
{
    // event 61_12
    {
        if (!(group_main_game_1)) goto event_61_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_61_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) <= (2))) goto event_61_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_61_12_end: ;
}
void Frames::event_func_1267()
{
    // event 62_12
    {
        if (!(group_main_game_1)) goto event_62_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_62_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) > (2))) goto event_62_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 1);
    }
    event_62_12_end: ;
}
void Frames::event_func_1268()
{
    // event 63_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_63_12_end;
        {
            ((Active*)get_instance(sparkle1_317_instances))->set_global_position(-119, 179);
            pos_end_63_12_0: ;
        }
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(1);
    }
    event_63_12_end: ;
}
void Frames::event_func_1269()
{
    // event 64_12
    bool or_result_64_12 = false;
    bool or_temp_result_64_12_0 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto or_event_64_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_64_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0)-1, ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_64_12_0_end;
        or_result_64_12 = true;
        or_temp_result_64_12_0 = true;
    }
    or_event_64_12_0_end: ;
    // event 64_12
    bool or_temp_result_64_12_1 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto or_event_64_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_64_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0)+1, ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_64_12_1_end;
        or_result_64_12 = true;
        or_temp_result_64_12_1 = true;
        or_event_64_12_1_end: ;
        if (!or_result_64_12) goto or_final_or_event_64_12_1_end;
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances, it.current_index));
            if (parent == NULL) goto pos_end_64_12_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_64_12_0: ;
        }
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_64_12_1_end: ;
}
void Frames::event_func_1270()
{
    // event 65_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_65_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_65_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_65_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_65_12_end: ;
}
void Frames::event_func_1271()
{
    // event 66_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_66_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_66_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_66_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
            group_main_game_select_tile_1 = false;
    
        if (!group_main_game_select_second_tile_1) {
            group_main_game_select_second_tile_1 = true;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(5, ((Active*)get_instance(hand_309_instances))->alterables->values.get(0));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(6, ((Active*)get_instance(hand_309_instances))->alterables->values.get(1));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(7, ((Active*)get_instance(hand_309_instances))->alterables->values.get(4));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(8, ((Active*)get_instance(hand_309_instances))->alterables->values.get(2));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_66_12_end: ;
}
void Frames::event_func_1272()
{
    // event 67_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_67_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(9)) >= (60))) goto event_67_12_end;
        ((Active*)get_instance(active_246_instances))->alterables->values.set(1, global_values->get_int(3));
            group_main_game_1 = false;
    
        if (!group_win_1) {
            group_win_1 = true;
        }
            group_shuffle_tiles_1 = false;
    
    }
    event_67_12_end: ;
}
void Frames::event_func_1273()
{
    // event 68_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_68_12_end;
        {
            ((Active*)get_instance(sparkle1_317_instances))->set_global_position(-119, 179);
            pos_end_68_12_0: ;
        }
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(1);
    }
    event_68_12_end: ;
}
void Frames::event_func_1274()
{
    // event 69_12
    bool or_result_69_12 = false;
    bool or_temp_result_69_12_0 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto or_event_69_12_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_69_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) == (((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(6), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(7))))) goto or_event_69_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_69_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0)-1, ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_69_12_0_end;
        or_result_69_12 = true;
        or_temp_result_69_12_0 = true;
    }
    or_event_69_12_0_end: ;
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_69_12_0) {
        hand_309_instances.save_selection();
    }
    // event 69_12
    bool or_temp_result_69_12_1 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto or_event_69_12_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_69_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) == (((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(6), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(7))))) goto or_event_69_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_69_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0)+1, ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_69_12_1_end;
        or_result_69_12 = true;
        or_temp_result_69_12_1 = true;
        or_event_69_12_1_end: ;
        if (or_temp_result_69_12_1) {
            hand_309_instances.save_selection();
        }
        if (!or_result_69_12) goto or_final_or_event_69_12_1_end;
        hand_309_instances.empty_selection();
        if (or_temp_result_69_12_0 || or_temp_result_69_12_1) {
            hand_309_instances.restore_selection();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hand_309_instances, it.current_index));
            if (parent == NULL) goto pos_end_69_12_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_69_12_0: ;
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_69_12_1_end: ;
}
void Frames::event_func_1275()
{
    // event 70_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_70_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_70_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_70_12_end: ;
}
void Frames::event_func_1276()
{
    // event 71_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_71_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_71_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_71_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_71_12_end: ;
}
void Frames::event_func_1277()
{
    // event 72_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_72_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_72_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_off(1))) goto event_72_12_end;
        media.play_id(SOUND_LAND_2_54, -1, 1);
            group_main_game_select_second_tile_1 = false;
    
        if (!group_main_game_select_tile_1) {
            group_main_game_select_tile_1 = true;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_72_12_end: ;
}
void Frames::event_func_1278()
{
    // event 73_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_73_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_73_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_73_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_73_12_end;
        FrameObject * single_instance_73_12_0; single_instance_73_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_73_12_0 == NULL)
                    single_instance_73_12_0 = new_obj;
            }
        }
        if (single_instance_73_12_0 == NULL) {
            single_instance_73_12_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_73_12_0->destroy();
        }
        FrameObject * single_instance_73_12_1; single_instance_73_12_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_73_12_1 == NULL)
                    single_instance_73_12_1 = new_obj;
            }
        }
        if (single_instance_73_12_1 == NULL) {
            single_instance_73_12_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_73_12_1->destroy();
        }
        ((Active*)((Active*)single_instance_73_12_1))->advance_movement(+1);
        ((Active*)get_instance(active_246_instances))->alterables->values.add(2, 1);
    }
    event_73_12_end: ;
}
void Frames::event_func_1279()
{
    // event 74_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_74_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_74_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_74_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_74_12_end;
        FrameObject * single_instance_74_12_0; single_instance_74_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_74_12_0 == NULL)
                    single_instance_74_12_0 = new_obj;
            }
        }
        if (single_instance_74_12_0 == NULL) {
            single_instance_74_12_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_74_12_0->destroy();
        }
        FrameObject * single_instance_74_12_1; single_instance_74_12_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_74_12_1 == NULL)
                    single_instance_74_12_1 = new_obj;
            }
        }
        if (single_instance_74_12_1 == NULL) {
            single_instance_74_12_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_74_12_1->destroy();
        }
        ((Active*)((Active*)single_instance_74_12_1))->advance_movement(+1);
        ((Active*)get_instance(active_246_instances))->alterables->values.add(2, 1);
    }
    event_74_12_end: ;
}
void Frames::event_func_1280()
{
    // event 75_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_75_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_75_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_75_12_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
            group_main_game_select_second_tile_1 = false;
    
        if (!group_main_game_select_tile_1) {
            group_main_game_select_tile_1 = true;
        }
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, ((Active*)get_instance(hand_309_instances))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances))->alterables->values.get(4));
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, ((Active*)get_instance(hand_309_instances))->alterables->values.get(5), ((Active*)get_instance(hand_309_instances))->alterables->values.get(6), ((Active*)get_instance(hand_309_instances))->alterables->values.get(7));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(9, 2);
    }
    event_75_12_end: ;
}
void Frames::event_func_1281()
{
    // event 76_12
    {
        if (!(group_main_game_1)) goto event_76_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_76_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_76_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_76_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(jukebox_301_instances))->set_direction((((Active*)get_instance(jukebox_301_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_76_12_end: ;
}
void Frames::event_func_1282()
{
    // event 77_12
    {
        if (!(group_main_game_1)) goto event_77_12_end;
        if (!(((Active*)get_instance(jukebox_301_instances))->test_directions(2))) goto event_77_12_end;
        if (not_always_77_12 > loop_count) {
            not_always_77_12 = loop_count + 2;
            goto event_77_12_end;
        }
        not_always_77_12 = loop_count + 2;
        media.pause_channel(32-1);
    }
    event_77_12_end: ;
}
void Frames::event_func_1283()
{
    // event 78_12
    {
        if (!(group_main_game_1)) goto event_78_12_end;
        if (!(((Active*)get_instance(jukebox_301_instances))->test_directions(1))) goto event_78_12_end;
        if (not_always_78_12 > loop_count) {
            not_always_78_12 = loop_count + 2;
            goto event_78_12_end;
        }
        not_always_78_12 = loop_count + 2;
        media.resume_channel(32-1);
    }
    event_78_12_end: ;
}
void Frames::event_func_1284()
{
    // event 79_12
    {
        if (!(group_main_game_1)) goto event_79_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_79_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_79_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (0))) goto event_79_12_end;
            group_main_game_1 = false;
    
        if (!group_win_1) {
            group_win_1 = true;
        }
        ((Active*)get_instance(active_246_instances))->alterables->values.set(1, 0);
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_shuffle_tiles_1 = false;
    
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_79_12_end: ;
}
void Frames::event_func_1285()
{
    // event 80_12
    {
        if (!(group_main_game_1)) goto event_80_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_80_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_80_12_end: ;
}
void Frames::event_func_1286()
{
    // event 81_12
    {
        if (!(group_win_1)) goto event_81_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_81_12_end: ;
}
void Frames::event_func_1287()
{
    // event 82_12
    {
        if (!(group_win_1)) goto event_82_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (0))) goto event_82_12_end;
        objectcrystal_296_instances.clear_selection();
        if (!((objects_in_zone(objectcrystal_296_instances, 161, 1, 482, 239)) == (0))) goto event_82_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(active7_312_instances))->set_direction(8);
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Active*)get_instance(active7_312_instances))->set_visible(true);
        ((Counter*)get_instance(countdown_304_instances))->set(((Active*)get_instance(active_246_instances))->alterables->values.get(2));
        ((Counter*)get_instance(countdown_304_instances))->set_visible(true);
    }
    event_82_12_end: ;
}
void Frames::event_func_1288()
{
    // event 83_12
    {
        if (!(group_win_1)) goto event_83_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (1))) goto event_83_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(1)) == (0))) goto event_83_12_end;
        if (not_always_83_12 > loop_count) {
            not_always_83_12 = loop_count + 2;
            goto event_83_12_end;
        }
        not_always_83_12 = loop_count + 2;
        ((Active*)get_instance(active_246_instances))->alterables->values.set(2, ((Active*)get_instance(active_246_instances))->alterables->values.get(2)*0.5);
    }
    event_83_12_end: ;
}
void Frames::event_func_1289()
{
    // event 84_12
    {
        if (!(group_win_1)) goto event_84_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (1))) goto event_84_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) < (60))) goto event_84_12_end;
        ((Active*)get_instance(active_246_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(hand_309_instances))->set_visible(false);
        ((Active*)get_instance(handshadow_308_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, 4);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(hand_309_instances))->set_global_position(158, 137);
            pos_end_84_12_0: ;
        }
    }
    event_84_12_end: ;
}
void Frames::event_func_1290()
{
    // event 85_12
    {
        if (!(group_win_1)) goto event_85_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) == (60))) goto event_85_12_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
        ((Active*)get_instance(active_246_instances))->alterables->values.add(3, 1);
    }
    event_85_12_end: ;
}
void Frames::event_func_1291()
{
    // event 86_12
    {
        if (!(group_win_1)) goto event_86_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) == (61))) goto event_86_12_end;
        if (!((((Counter*)get_instance(countdown_304_instances))->value) > (0))) goto event_86_12_end;
        ((Counter*)get_instance(countdown_304_instances))->subtract(1);
    }
    event_86_12_end: ;
}
void Frames::event_func_1292()
{
    // event 87_12
    {
        if (!(group_win_1)) goto event_87_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) == (61))) goto event_87_12_end;
        if (!((((Counter*)get_instance(countdown_304_instances))->value) == (0))) goto event_87_12_end;
        ((Active*)get_instance(active_246_instances))->alterables->values.add(3, 1);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
    }
    event_87_12_end: ;
}
void Frames::event_func_1293()
{
    // event 88_12
    {
        if (!(group_win_1)) goto event_88_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) > (61))) goto event_88_12_end;
        ((Active*)get_instance(active_246_instances))->alterables->values.add(3, 1);
    }
    event_88_12_end: ;
}
void Frames::event_func_1294()
{
    // event 89_12
    {
        if (!(group_win_1)) goto event_89_12_end;
        if (!((((Active*)get_instance(active_246_instances))->alterables->values.get(3)) > (160))) goto event_89_12_end;
        ((Active*)get_instance(active_246_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(active_246_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(active_246_instances))->alterables->values.set(3, 0);
            group_win_1 = false;
    
        if (!group_main_menu_1) {
            group_main_menu_1 = true;
        }
        ((Active*)get_instance(active7_312_instances))->set_direction(0);
        ((Active*)get_instance(active7_312_instances))->set_y(((Active*)get_instance(active7_312_instances))->alterables->values.get(0));
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(option1_314_instances))->set_visible(true);
        ((Active*)get_instance(option2_315_instances))->set_visible(true);
        ((Active*)get_instance(active2_56_instances))->set_visible(true);
        ((Active*)get_instance(active5_238_instances))->set_direction(0);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(9, 0);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->clear();
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 5, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 5, 1);
    }
    event_89_12_end: ;
}
void Frames::event_func_1295()
{
    // event 90_12
    {
        // group: Crystals
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_90_12_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->bounce(false);
        }
    }
    event_90_12_end: ;
}
void Frames::event_func_1296()
{
    // event 91_12
    {
        // group: Crystals
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_91_12_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ITEM_CRYSTAL_27, -1, 1);
        FrameObject * single_instance_91_12_0; single_instance_91_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcrystal_296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -20, parent->y + 0), parent->layer);
                if (single_instance_91_12_0 == NULL)
                    single_instance_91_12_0 = new_obj;
            }
        }
        if (single_instance_91_12_0 == NULL) {
            single_instance_91_12_0 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_91_12_0->destroy();
        }
        ((Active*)((Active*)single_instance_91_12_0))->force_animation(7);
        ((Active*)((Active*)single_instance_91_12_0))->set_y(frame_bottom()-15);
    }
    event_91_12_end: ;
}
void Frames::event_func_1297()
{
    // event 92_12
    {
        // group: Crystals
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!guilinkbonus_297_instances.has_selection()) goto event_92_12_end;
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_92_12_end: ;
}
void Frames::event_func_1298()
{
    // event 94_12
    {
        if (!(group_transition_1)) goto event_94_12_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_94_12_end;
        next_frame = 3 + 0;    
    
    }
    event_94_12_end: ;
}
void Frames::event_func_1299()
{
    // event 95_12
    {
        ((Active*)get_instance(handshadow_308_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+8);
        ((Active*)get_instance(handshadow_308_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+8);
    }
    event_95_12_end: ;
}
void Frames::handle_frame_13_events()
{
    test_collisions_12();
    event_func_1295();
    if (next_frame != -1) return;
    event_func_1232();
    event_func_1233();
    event_func_1234();
    if (!group_main_menu_1) goto group_main_menu_1_end;
    event_func_1235();
    event_func_1236();
    event_func_1237();
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_1241();
    group_main_menu_1_end: ;
    if (!group_get_ready_1) goto group_get_ready_1_end;
    event_func_1242();
    event_func_1243();
    event_func_1244();
    event_func_1245();
    event_func_1246();
    group_get_ready_1_end: ;
    if (!group_shuffle_tiles_1) goto group_shuffle_tiles_1_end;
    event_func_1247();
    if (!group_shuffle_tiles_add_tile_1) goto group_shuffle_tiles_add_tile_1_end;
    group_shuffle_tiles_add_tile_1_end: ;
    event_func_1248();
    event_func_1249();
    event_func_1250();
    event_func_1251();
    group_shuffle_tiles_1_end: ;
    if (!group_main_game_1) goto group_main_game_1_end;
    event_func_1252();
    event_func_1253();
    event_func_1254();
    event_func_1255();
    event_func_1256();
    event_func_1257();
    event_func_1258();
    event_func_1259();
    event_func_1260();
    event_func_1261();
    event_func_1262();
    event_func_1263();
    event_func_1264();
    event_func_1265();
    event_func_1266();
    event_func_1267();
    if (!group_main_game_select_tile_1) goto group_main_game_select_tile_1_end;
    event_func_1268();
    event_func_1269();
    event_func_1270();
    event_func_1271();
    event_func_1272();
    group_main_game_select_tile_1_end: ;
    if (!group_main_game_select_second_tile_1) goto group_main_game_select_second_tile_1_end;
    event_func_1273();
    event_func_1274();
    event_func_1275();
    event_func_1276();
    event_func_1277();
    event_func_1278();
    event_func_1279();
    event_func_1280();
    group_main_game_select_second_tile_1_end: ;
    event_func_1281();
    event_func_1282();
    event_func_1283();
    event_func_1284();
    event_func_1285();
    group_main_game_1_end: ;
    if (!group_win_1) goto group_win_1_end;
    event_func_1286();
    event_func_1287();
    event_func_1288();
    event_func_1289();
    event_func_1290();
    event_func_1291();
    event_func_1292();
    event_func_1293();
    event_func_1294();
    group_win_1_end: ;
    event_func_1296();
    event_func_1297();
    if (!group_transition_1) goto group_transition_1_end;
    event_func_672();
    event_func_1298();
    group_transition_1_end: ;
    event_func_1299();
    event_func_422();
    event_func_423();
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
void Frames::handle_frame_13_pre_events()
{
}
void Frames::event_func_1300()
{
    // event 1_12
    {
        global_values->set(3, 0);
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(active7_312_instances))->alterables->values.set(0, ((Active*)get_instance(active7_312_instances))->get_y());
        ((Active*)get_instance(handshadow_308_instances))->set_direction(global_values->get(1));
        set_display_center(320, -1);
        media.play(str_data_bgm_m_mahjong_ogg_44, 32-1, 0);
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
    }
    event_1_12_end: ;
}
void Frames::event_func_1301()
{
    // event 2_12
    {
        if (!((global_values->get(32)) == (1))) goto event_2_12_end;
        ((Active*)get_instance(active2_56_instances))->force_frame(1);
    }
    event_2_12_end: ;
}
void Frames::event_func_1302()
{
    // event 4_12
    {
        tile_302_instances.clear_selection();
        spread_value(tile_302_instances, 0, 1);
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, tile_302_instances.size()-((Active*)*it)->alterables->values.get(0));
        }
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 5, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 5, 1);
    }
    event_4_12_end: ;
}
void Frames::on_frame_13_start_events()
{
    event_func_1300();
    event_func_1301();
    event_func_1302();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_13_init()
{
    index = 12;
    width = 640;
    height = 240;
    virtual_width = 640;
    virtual_height = 240;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_13_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_2_instances[] = {&timemin_303_instances, &countdown_304_instances, &timesec_305_instances, NULL};
    qualifier_2.set(3, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&timecolon_306_instances, &active_246_instances, NULL};
    qualifier_3.set(2, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&option1_314_instances, &option2_315_instances, NULL};
    qualifier_1.set(2, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, NULL};
    qualifier_6.set(1, &qualifier_6_instances[0]);
    add_background_object(create_backdrop_294(160, 0), 0);
    add_background_object(create_backgroundsystembox_295(160, 0), 0);
    add_object(create_layerobject_10(-40, 0), 0);
    add_object(create_mahjongboard_298(-40, 240), 0);
    add_object(create_addtile_299(-40, 272), 0);
    add_background_object(create_separatormasterobjects2_12(-192, 0), 1);
    add_object(create_active5_300(204, 19), 1);
    add_object(create_jukebox_301(296, 8), 1);
    add_object(create_tile_302(205, 53), 1);
    add_object(create_tile_302(237, 53), 1);
    add_object(create_tile_302(269, 53), 1);
    add_object(create_tile_302(301, 53), 1);
    add_object(create_tile_302(333, 53), 1);
    add_object(create_tile_302(365, 53), 1);
    add_object(create_tile_302(397, 53), 1);
    add_object(create_tile_302(429, 53), 1);
    add_object(create_tile_302(205, 85), 1);
    add_object(create_tile_302(237, 85), 1);
    add_object(create_tile_302(269, 85), 1);
    add_object(create_tile_302(301, 85), 1);
    add_object(create_tile_302(333, 85), 1);
    add_object(create_tile_302(365, 85), 1);
    add_object(create_tile_302(397, 85), 1);
    add_object(create_tile_302(429, 85), 1);
    add_object(create_tile_302(205, 117), 1);
    add_object(create_tile_302(237, 117), 1);
    add_object(create_tile_302(269, 117), 1);
    add_object(create_tile_302(301, 117), 1);
    add_object(create_tile_302(333, 117), 1);
    add_object(create_tile_302(365, 117), 1);
    add_object(create_tile_302(397, 117), 1);
    add_object(create_tile_302(429, 117), 1);
    add_object(create_tile_302(205, 149), 1);
    add_object(create_tile_302(237, 149), 1);
    add_object(create_tile_302(269, 149), 1);
    add_object(create_tile_302(301, 149), 1);
    add_object(create_tile_302(333, 149), 1);
    add_object(create_tile_302(365, 149), 1);
    add_object(create_tile_302(397, 149), 1);
    add_object(create_tile_302(429, 149), 1);
    add_object(create_tile_302(205, 181), 1);
    add_object(create_tile_302(237, 181), 1);
    add_object(create_tile_302(269, 181), 1);
    add_object(create_tile_302(301, 181), 1);
    add_object(create_tile_302(333, 181), 1);
    add_object(create_tile_302(365, 181), 1);
    add_object(create_tile_302(397, 181), 1);
    add_object(create_tile_302(429, 181), 1);
    add_object(create_tile_302(205, 213), 1);
    add_object(create_tile_302(237, 213), 1);
    add_object(create_tile_302(269, 213), 1);
    add_object(create_tile_302(301, 213), 1);
    add_object(create_tile_302(333, 213), 1);
    add_object(create_tile_302(365, 213), 1);
    add_object(create_tile_302(397, 213), 1);
    add_object(create_tile_302(429, 213), 1);
    add_object(create_playerinput_19(-176, 24), 1);
    add_object(create_masterinput_20(-152, 24), 1);
    add_object(create_inputsp1_21(-128, 24), 1);
    add_object(create_globalinputdata_22(-104, 24), 1);
    add_object(create_timemin_303(404, 28), 1);
    add_object(create_countdown_304(327, 128), 1);
    add_object(create_timesec_305(444, 28), 1);
    add_object(create_timecolon_306(408, 12), 1);
    add_object(create_active_307(352, 4), 1);
    add_object(create_handshadow_308(328, 146), 1);
    add_object(create_hand_309(320, 138), 1);
    add_object(create_discardpile_310(-27, 213), 1);
    add_object(create_active6_311(416, 12), 1);
    add_object(create_active7_312(320, 48), 1);
    add_object(create_crystalcursor_313(-29, 181), 1);
    add_object(create_option1_314(255, 216), 1);
    add_object(create_option2_315(383, 216), 1);
    add_object(create_active2_316(168, 61), 1);
    add_object(create_sparkle1_317(-90, 182), 1);
    add_object(create_mapdata_30(-144, 80), 1);
    add_object(create_windowcontrol_27(-144, 48), 1);
    add_object(create_mapdata2_32(-144, 88), 1);
    add_background_object(create_quickbackdrop_318(0, 0), 2);
    add_background_object(create_quickbackdrop_318(480, 0), 2);
    add_object(create_fade_55(152, -344), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_shuffle_running = false;
    loop_shuffle_index = 0;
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
    loop_add_tile_running = false;
    loop_add_tile_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
    loop_pick_tile_running = false;
    loop_pick_tile_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    once_condition_137_0 = false;
    group_transition_1 = false;
    not_always_77_12 = loop_count;
    group_main_game_select_second_tile_1 = false;
    not_always_19_12 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    group_main_game_1 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_54_12 = loop_count;
    not_always_149_0 = loop_count;
    group_main_game_select_tile_1 = true;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_102_0 = loop_count;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_83_12 = loop_count;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    group_shuffle_tiles_add_tile_1 = false;
    group_win_1 = false;
    not_always_139_0 = loop_count;
    not_always_78_12 = loop_count;
    group_shuffle_tiles_1 = false;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    group_main_menu_1 = true;
    not_always_63_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    group_get_ready_1 = false;
}
void Frames::event_func_1303()
{
    // event 1291_13
    {
        if (!(group_main_engine_1)) goto event_1291_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_itm_index+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1291_13_end;
        FrameObject * single_instance_1291_13_0; single_instance_1291_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1291_13_0 == NULL)
                    single_instance_1291_13_0 = new_obj;
            }
        }
        if (single_instance_1291_13_0 == NULL) {
            single_instance_1291_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1291_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1291_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1291_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1291_13_end: ;
}
void Frames::loop_itm_13()
{
    event_func_1303();
}
void Frames::event_func_1304()
{
    // event 1300_13
    {
        if (!(group_main_engine_1)) goto event_1300_13_end;
        if (!((loop_spawn_rings_index) == (5))) goto event_1300_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1300_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1300_13_end: ;
}
void Frames::event_func_1305()
{
    // event 1301_13
    {
        if (!(group_main_engine_1)) goto event_1301_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1301_13_end;
        FrameObject * single_instance_1301_13_0; single_instance_1301_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1301_13_0 == NULL)
                    single_instance_1301_13_0 = new_obj;
            }
        }
        if (single_instance_1301_13_0 == NULL) {
            single_instance_1301_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1301_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1301_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1301_13_0))->set_direction(5+loop_spawn_rings_index);
        ((Active*)((Active*)single_instance_1301_13_0))->alterables->values.set(0, 2);
    }
    event_1301_13_end: ;
}
void Frames::loop_spawn_rings_13()
{
    event_func_1304();
    event_func_1305();
}
void Frames::event_func_1306()
{
    // event 1402_13
    bool or_result_1402_13 = false;
    bool or_temp_result_1402_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1402_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1402_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2))) goto or_event_1402_13_0_end;
        or_result_1402_13 = true;
        or_temp_result_1402_13_0 = true;
    }
    or_event_1402_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1402_13_0) {
        qualifier_14.save_selection();
    }
    // event 1402_13
    bool or_temp_result_1402_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1402_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1402_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1)))) goto or_event_1402_13_1_end;
        or_result_1402_13 = true;
        or_temp_result_1402_13_1 = true;
        or_event_1402_13_1_end: ;
        if (or_temp_result_1402_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1402_13) goto or_final_or_event_1402_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1402_13_0 || or_temp_result_1402_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    or_final_or_event_1402_13_1_end: ;
}
void Frames::event_func_1307()
{
    // event 1403_13
    bool or_result_1403_13 = false;
    bool or_temp_result_1403_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1403_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1403_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2))) goto or_event_1403_13_0_end;
        or_result_1403_13 = true;
        or_temp_result_1403_13_0 = true;
    }
    or_event_1403_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1403_13_0) {
        qualifier_14.save_selection();
    }
    // event 1403_13
    bool or_temp_result_1403_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1403_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1403_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1)))) goto or_event_1403_13_1_end;
        or_result_1403_13 = true;
        or_temp_result_1403_13_1 = true;
        or_event_1403_13_1_end: ;
        if (or_temp_result_1403_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1403_13) goto or_final_or_event_1403_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1403_13_0 || or_temp_result_1403_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    or_final_or_event_1403_13_1_end: ;
}
void Frames::event_func_1308()
{
    // event 1404_13
    bool or_result_1404_13 = false;
    bool or_temp_result_1404_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1404_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1404_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1404_13_0_end;
        or_result_1404_13 = true;
        or_temp_result_1404_13_0 = true;
    }
    or_event_1404_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1404_13_0) {
        qualifier_14.save_selection();
    }
    // event 1404_13
    bool or_temp_result_1404_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1404_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1404_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1404_13_1_end;
        or_result_1404_13 = true;
        or_temp_result_1404_13_1 = true;
    }
    or_event_1404_13_1_end: ;
    if (or_temp_result_1404_13_1) {
        qualifier_14.save_selection();
    }
    // event 1404_13
    bool or_temp_result_1404_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1404_13_2_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1404_13_2_end;
        if (!(test_obstacle(((((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2))*0.5, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1404_13_2_end;
        or_result_1404_13 = true;
        or_temp_result_1404_13_2 = true;
    }
    or_event_1404_13_2_end: ;
    if (or_temp_result_1404_13_2) {
        qualifier_14.save_selection();
    }
    // event 1404_13
    bool or_temp_result_1404_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1404_13_3_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1404_13_3_end;
        if (!(test_obstacle(((((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1404_13_3_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1404_13_3_end;
        or_result_1404_13 = true;
        or_temp_result_1404_13_3 = true;
        or_event_1404_13_3_end: ;
        if (or_temp_result_1404_13_3) {
            qualifier_14.save_selection();
        }
        if (!or_result_1404_13) goto or_final_or_event_1404_13_3_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1404_13_0 || or_temp_result_1404_13_1 || or_temp_result_1404_13_2 || or_temp_result_1404_13_3) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1404_13_3_end: ;
}
void Frames::event_func_1309()
{
    // event 1405_13
    bool or_result_1405_13 = false;
    bool or_temp_result_1405_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1405_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1405_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)+1))) goto or_event_1405_13_0_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3))) goto or_event_1405_13_0_end;
        or_result_1405_13 = true;
        or_temp_result_1405_13_0 = true;
    }
    or_event_1405_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1405_13_0) {
        qualifier_14.save_selection();
    }
    // event 1405_13
    bool or_temp_result_1405_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1405_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1405_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)+1))) goto or_event_1405_13_1_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3))) goto or_event_1405_13_1_end;
        or_result_1405_13 = true;
        or_temp_result_1405_13_1 = true;
        or_event_1405_13_1_end: ;
        if (or_temp_result_1405_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1405_13) goto or_final_or_event_1405_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1405_13_0 || or_temp_result_1405_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1405_13_1_end: ;
}
void Frames::loop_iterate_pushables_13()
{
    event_func_1306();
    event_func_1307();
    event_func_1308();
    event_func_1309();
}
void Frames::event_func_1310()
{
    // event 1501_13
    {
        if (!(group_main_engine_1)) goto event_1501_13_end;
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1501_13_end: ;
}
void Frames::loop_death_13()
{
    event_func_1310();
}
void Frames::event_func_1311()
{
    // event 1470_13
    {
        if (!(group_main_engine_1)) goto event_1470_13_end;
        if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) {
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1470_13_end: ;
}
void Frames::loop_cutscene_end_13()
{
    event_func_1311();
}
void Frames::event_func_1312()
{
    // event 1643_13
    {
        if (!(group_main_engine_1)) goto event_1643_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1643_13_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()+1);
        ((Active*)get_instance(guienergy_129_instances))->set_y(((Active*)get_instance(guienergy_129_instances))->get_y()+1);
        ((Counter*)get_instance(guirings_127_instances))->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()+1);
        ((Counter*)get_instance(guilives_473_instances))->set_y(((Counter*)get_instance(guilives_473_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_471_instances))->set_y(((Active*)get_instance(guiicon_471_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.sub(0, 1);
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        ((Counter*)get_instance(guicrystal_126_instances))->set_y(((Counter*)get_instance(guicrystal_126_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()+1);
    }
    event_1643_13_end: ;
}
void Frames::loop_gui_shiftdown_13()
{
    event_func_1312();
}
void Frames::event_func_1313()
{
    // event 1918_13
    {
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_1918_13_end: ;
}
void Frames::loop_restart_13()
{
    event_func_86();
    event_func_1313();
}
void Frames::event_func_1314()
{
    // event 946_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_946_13_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, cos_deg(loop_woodbomb_index*30)*7);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(7, 5);
            ((Active*)*it)->alterables->values.set(3, sin_deg(loop_woodbomb_index*30)*-7);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_946_13_end: ;
}
void Frames::loop_woodbomb_13()
{
    event_func_1314();
}
void Frames::event_func_1315()
{
    // event 1699_13
    {
        if (!(group_main_engine_1)) goto event_1699_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1699_13_end: ;
}
void Frames::loop_process_call_unlock_music_13()
{
    event_func_1315();
}
void Frames::event_func_1316()
{
    // event 1264_13
    {
        if (!(group_main_engine_1)) goto event_1264_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1264_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1264_13_end: ;
}
void Frames::event_func_1317()
{
    // event 1265_13
    {
        if (!(group_main_engine_1)) goto event_1265_13_end;
        qualifier_19.clear_selection();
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
        gimmickrelicflippanel_1256_instances.clear_selection();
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
        gimmickmovingfloor3_1271_instances.clear_selection();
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
        enemytotematic_3126_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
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
        fdlooplayer15_3664_instances.clear_selection();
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
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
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
        active_1412_instances.clear_selection();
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
        customtile6_3820_instances.clear_selection();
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
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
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
        airlock1_3469_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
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
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1265_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1265_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1265_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1265_13_end: ;
}
void Frames::loop_monitorsunstuckfromceiling_13()
{
    event_func_1316();
    event_func_1317();
}
void Frames::event_func_1318()
{
    // event 542_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_542_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_542_13_end;
        FrameObject * single_instance_542_13_0; single_instance_542_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_542_13_0 == NULL)
                    single_instance_542_13_0 = new_obj;
            }
        }
        if (single_instance_542_13_0 == NULL) {
            single_instance_542_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_542_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_542_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_542_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_542_13_end: ;
}
void Frames::event_func_1319()
{
    // event 560_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_560_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_560_13_end;
        FrameObject * single_instance_560_13_0; single_instance_560_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_560_13_0 == NULL)
                    single_instance_560_13_0 = new_obj;
            }
        }
        if (single_instance_560_13_0 == NULL) {
            single_instance_560_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_560_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_560_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_560_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_560_13_end: ;
}
void Frames::event_func_1320()
{
    // event 697_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_697_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_697_13_end;
        FrameObject * single_instance_697_13_0; single_instance_697_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_697_13_0 == NULL)
                    single_instance_697_13_0 = new_obj;
            }
        }
        if (single_instance_697_13_0 == NULL) {
            single_instance_697_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_697_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_697_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_697_13_0))->force_frame(45+((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(1)*-1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_697_13_end: ;
}
void Frames::loop_spawndebris_13()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
}
void Frames::event_func_1321()
{
    // event 1697_13
    {
        if (!(group_main_engine_1)) goto event_1697_13_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, media.get_channel_volume(-1 +32)/MathHelper()/(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2))/MathHelper()/(1000/MathHelper()/60.0)));
            ((Active*)*it)->alterables->values.set(9, media.get_channel_volume(-1 +32));
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1697_13_end: ;
}
void Frames::loop_process_call_fadeout_music_13()
{
    event_func_1321();
}
void Frames::event_func_1322()
{
    // event 695_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_695_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_695_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_695_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_695_13_0; single_instance_695_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_695_13_0 == NULL)
                    single_instance_695_13_0 = new_obj;
            }
        }
        if (single_instance_695_13_0 == NULL) {
            single_instance_695_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_695_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_695_13_0))->alterables->flags.enable(6);
    }
    event_695_13_end: ;
}
void Frames::event_func_1323()
{
    // event 1031_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1031_13_end;
        FrameObject * single_instance_1031_13_0; single_instance_1031_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1031_13_0 == NULL)
                    single_instance_1031_13_0 = new_obj;
            }
        }
        if (single_instance_1031_13_0 == NULL) {
            single_instance_1031_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1031_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1031_13_0))->get_movement()->set_speed(25+loop_petal_loss_index);
        ((Active*)((Active*)single_instance_1031_13_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_1031_13_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1031_13_0))->alterables->values.sub(0, loop_petal_loss_index*4);
    }
    event_1031_13_end: ;
}
void Frames::loop_petal_loss_13()
{
    event_func_1322();
    event_func_1323();
}
void Frames::event_func_1324()
{
    // event 849_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_849_13_end;
        FrameObject * single_instance_849_13_0; single_instance_849_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdig_465_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_849_13_0 == NULL)
                    single_instance_849_13_0 = new_obj;
            }
        }
        if (single_instance_849_13_0 == NULL) {
            single_instance_849_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_849_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_849_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_849_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_849_13_0))->set_direction(8+(loop_dig_crystals_index/MathHelper()/2+1)*((loop_dig_crystals_index%MathHelper()%2)*2-1));
    }
    event_849_13_end: ;
}
void Frames::loop_dig_crystals_13()
{
    event_func_1324();
}
void Frames::event_func_1325()
{
    // event 1155_13
    {
        if (!(group_main_engine_1)) goto event_1155_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1155_13_end;
        FrameObject * single_instance_1155_13_0; single_instance_1155_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1155_13_0 == NULL) goto event_1155_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        ((Active*)((Active*)single_instance_1155_13_0))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_1155_13_0))->set_layer(7-1);
        ((Active*)((Active*)single_instance_1155_13_0))->alterables->values.set(8, get_min((((Counter*)get_instance(guirings_127_instances))->get_x()-((Active*)single_instance_1155_13_0)->get_x())*0.03, -1));
        ((Active*)((Active*)single_instance_1155_13_0))->alterables->values.set(9, get_min((((Counter*)get_instance(guirings_127_instances))->get_y()-((Active*)single_instance_1155_13_0)->get_y())*0.03, -1));
    }
    event_1155_13_end: ;
}
void Frames::event_func_1326()
{
    // event 1179_13
    {
        if (!(group_main_engine_1)) goto event_1179_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1179_13_end;
        FrameObject * single_instance_1179_13_0; single_instance_1179_13_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1179_13_0 == NULL) goto event_1179_13_end;
        ((Active*)((Active*)single_instance_1179_13_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        ((Counter*)get_instance(guicrystal_126_instances))->subtract(1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 36)+((Active*)single_instance_1179_13_0)->alterables->flags.get(10), 1, 36);
    }
    event_1179_13_end: ;
}
void Frames::event_func_1327()
{
    // event 1180_13
    {
        if (!(group_main_engine_1)) goto event_1180_13_end;
        objectcrystal_296_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(objectcrystal_296_instances, qualifier_20)) goto event_1180_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1180_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1180_13_end;
        FrameObject * single_instance_1180_13_0; single_instance_1180_13_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1180_13_0 == NULL) goto event_1180_13_end;
        ((Active*)((Active*)single_instance_1180_13_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 1);
        }
    }
    event_1180_13_end: ;
}
void Frames::event_func_1328()
{
    // event 1199_13
    {
        if (!(group_main_engine_1)) goto event_1199_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1199_13_end;
        FrameObject * single_instance_1199_13_0; single_instance_1199_13_0 = pick_random(objectkeystone_328_instances);
        if (single_instance_1199_13_0 == NULL) goto event_1199_13_end;
        FrameObject * single_instance_1199_13_1; single_instance_1199_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_1199_13_0)->x + 0, ((Active*)single_instance_1199_13_0)->y + 0), ((Active*)single_instance_1199_13_0)->layer);
            if (single_instance_1199_13_1 == NULL)
                single_instance_1199_13_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1199_13_0))->alterables->values.set(4, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1199_13_end: ;
}
void Frames::event_func_1329()
{
    // event 1251_13
    {
        if (!(group_main_engine_1)) goto event_1251_13_end;
        if (!(((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.is_off(0))) goto event_1251_13_end;
            loop_collect_item_running = false;
    
    }
    event_1251_13_end: ;
}
void Frames::event_func_1330()
{
    // event 1252_13
    {
        if (!(group_main_engine_1)) goto event_1252_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.disable(0);
    }
    event_1252_13_end: ;
}
void Frames::loop_collect_item_13()
{
    event_func_1325();
    event_func_1326();
    event_func_1327();
    event_func_1328();
    event_func_1329();
    event_func_1330();
}
