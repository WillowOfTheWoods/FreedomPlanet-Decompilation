#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20219()
{
    // event 1758_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1758_84_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_1758_84_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_84_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
        ((Active*)get_instance(gongshield_652_instances))->move_back(((Active*)get_instance(npcgong_653_instances)));
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1758_84_end: ;
}
void Frames::event_func_20220()
{
    // event 1759_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1759_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1759_84_end;
        {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_1759_84_0;
            ((Active*)get_instance(npcshellduck_552_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1759_84_0: ;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->move_front(((Active*)get_single(playerskintorque_467_instances)));
        ((Active*)get_instance(npcshellduck_552_instances))->set_layer(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->current_animation);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame());
    }
    event_1759_84_end: ;
}
void Frames::event_func_20221()
{
    // event 1760_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1760_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1760_84_end;
        {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_1760_84_0;
            ((Active*)get_instance(npcshellduck_552_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1760_84_0: ;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->move_front(((Active*)get_single(playerskintorque_467_instances)));
        ((Active*)get_instance(npcshellduck_552_instances))->set_layer(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame());
    }
    event_1760_84_end: ;
}
void Frames::event_func_20222()
{
    // event 1762_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1762_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1762_84_end: ;
}
void Frames::event_func_20223()
{
    // event 1763_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1763_84_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1763_84_end;
        FrameObject * single_instance_1763_84_0; single_instance_1763_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bgfireplace2_4118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectember_988(parent->x + 16, parent->y + 59), parent->layer);
                if (single_instance_1763_84_0 == NULL)
                    single_instance_1763_84_0 = new_obj;
            }
        }
        if (single_instance_1763_84_0 == NULL) {
            single_instance_1763_84_0 = add_object(create_effectember_988(0, 0), 0);
            single_instance_1763_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1763_84_0))->set_x(((Active*)single_instance_1763_84_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1763_84_0))->set_y(((Active*)single_instance_1763_84_0)->get_y()+randrange_event(30));
        ((Active*)((Active*)single_instance_1763_84_0))->alterables->values.set(0, 1+randrange_event(4));
        ((Active*)((Active*)single_instance_1763_84_0))->move_back();
    }
    event_1763_84_end: ;
}
void Frames::event_func_20224()
{
    // event 1764_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1764_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1764_84_end;
        if (once_condition_1764_84) goto event_1764_84_end;
        once_condition_1764_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2090);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-global_values->get(17)*0.5-8);
        {
            ((Active*)get_instance(npcmayor_4060_instances))->set_global_position(2223, 1514);
            pos_end_1764_84_0: ;
        }
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(2373, 1514);
            pos_end_1764_84_1: ;
        }
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, 1400);
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(2500);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        media.play_id(SOUND_FIREPLACE_441, 25-1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcpanguleftarm_3098_instances.clear_selection();
        spread_value(npcpanguleftarm_3098_instances, 0, 0);
        npcpangurightarm_3099_instances.clear_selection();
        spread_value(npcpangurightarm_3099_instances, 0, 0);
    }
    event_1764_84_end: ;
}
void Frames::event_func_20225()
{
    // event 1765_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1765_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1765_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2412);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2462);
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2190);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(1515);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(2270);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
    }
    event_1765_84_end: ;
}
void Frames::event_func_20226()
{
    // event 1766_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1766_84_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1766_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1766_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1766_84_end: ;
}
void Frames::event_func_20227()
{
    // event 1767_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1767_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1767_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_1767_84_end: ;
}
void Frames::event_func_20228()
{
    // event 1768_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1768_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1768_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(bgfireplace2_4118_instances))->get_x()))) goto event_1768_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 50);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1768_84_end: ;
}
void Frames::event_func_20229()
{
    // event 1769_84
    bool or_result_1769_84 = false;
    bool or_temp_result_1769_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1769_84_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1769_84_0_end;
        or_result_1769_84 = true;
        or_temp_result_1769_84_0 = true;
    }
    or_event_1769_84_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1769_84_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1769_84
    bool or_temp_result_1769_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1769_84_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1769_84_1_end;
        or_result_1769_84 = true;
        or_temp_result_1769_84_1 = true;
    }
    or_event_1769_84_1_end: ;
    if (or_temp_result_1769_84_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1769_84
    bool or_temp_result_1769_84_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1769_84_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1769_84_2_end;
        or_result_1769_84 = true;
        or_temp_result_1769_84_2 = true;
        or_event_1769_84_2_end: ;
        if (or_temp_result_1769_84_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1769_84) goto or_final_or_event_1769_84_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1769_84_0 || or_temp_result_1769_84_1 || or_temp_result_1769_84_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1769_84_2_end: ;
}
void Frames::event_func_20230()
{
    // event 1770_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1770_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1770_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (50))) goto event_1770_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (57))) goto event_1770_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (63))) goto event_1770_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1770_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1770_84_end: ;
}
void Frames::event_func_20231()
{
    // event 1771_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1771_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (54))) goto event_1771_84_end;
        if (once_condition_1771_84) goto event_1771_84_end;
        once_condition_1771_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(0);
    }
    event_1771_84_end: ;
}
void Frames::event_func_20232()
{
    // event 1772_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1772_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1772_84_end;
        if (once_condition_1772_84) goto event_1772_84_end;
        once_condition_1772_84 = true;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
    }
    event_1772_84_end: ;
}
void Frames::event_func_20233()
{
    // event 1773_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1773_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1773_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1773_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1773_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1773_84_end: ;
}
void Frames::event_func_20234()
{
    // event 1774_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1774_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1774_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1774_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(6);
    }
    event_1774_84_end: ;
}
void Frames::event_func_20235()
{
    // event 1775_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1775_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1775_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1775_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1775_84_end: ;
}
void Frames::event_func_20236()
{
    // event 1776_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1776_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (59))) goto event_1776_84_end;
        if (once_condition_1776_84) goto event_1776_84_end;
        once_condition_1776_84 = true;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
    }
    event_1776_84_end: ;
}
void Frames::event_func_20237()
{
    // event 1777_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1777_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1777_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (63))) goto event_1777_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1777_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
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
    event_1777_84_end: ;
}
void Frames::event_func_20238()
{
    // event 1778_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1778_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1778_84_end;
        if (!((global_values->get(1)) == (0))) goto event_1778_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1778_84_end: ;
}
void Frames::event_func_20239()
{
    // event 1779_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1779_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1779_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (160))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1779_84_end;
        if (!((global_values->get(1)) == (0))) goto event_1779_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(gongshield_652_instances))->set_layer(2-1);
        ((Active*)get_instance(npcgong_653_instances))->set_layer(2-1);
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3895, 1489);
            pos_end_1779_84_0: ;
        }
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4393);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 240);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(4370);
            ((Active*)*it)->set_y(281);
        }
        media.stop_channel(25-1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(4236);
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(281);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(18);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1779_84_end: ;
}
void Frames::event_func_20240()
{
    // event 1780_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1780_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1780_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
    }
    event_1780_84_end: ;
}
void Frames::event_func_20241()
{
    // event 1781_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1781_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1781_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1781_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1781_84_end: ;
}
void Frames::event_func_20242()
{
    // event 1782_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1782_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1782_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (64))) goto event_1782_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (65))) goto event_1782_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (70))) goto event_1782_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1782_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1782_84_end: ;
}
void Frames::event_func_20243()
{
    // event 1783_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1783_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1783_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (65))) goto event_1783_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1783_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1783_84_end: ;
}
void Frames::event_func_20244()
{
    // event 1784_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1784_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1784_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1784_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1784_84_end: ;
}
void Frames::event_func_20245()
{
    // event 1785_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1785_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1785_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1785_84_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(18);
    }
    event_1785_84_end: ;
}
void Frames::event_func_20246()
{
    // event 1786_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1786_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1786_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1786_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1786_84_end: ;
}
void Frames::event_func_20247()
{
    // event 1787_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1787_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1787_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_1787_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1787_84_end: ;
}
void Frames::event_func_20248()
{
    // event 1788_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1788_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (70))) goto event_1788_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1788_84_end: ;
}
void Frames::event_func_20249()
{
    // event 1789_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1789_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1789_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (70))) goto event_1789_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (71))) goto event_1789_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1789_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1789_84_end: ;
}
void Frames::event_func_20250()
{
    // event 1790_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1790_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1790_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1790_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1790_84_end: ;
}
void Frames::event_func_20251()
{
    // event 1791_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1791_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1791_84_end;
        if (!((global_values->get(1)) != (0))) goto event_1791_84_end;
        if (once_condition_1791_84) goto event_1791_84_end;
        once_condition_1791_84 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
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
    event_1791_84_end: ;
}
void Frames::event_func_20252()
{
    // event 1792_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1792_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1792_84_end;
        if (once_condition_1792_84) goto event_1792_84_end;
        once_condition_1792_84 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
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
    event_1792_84_end: ;
}
void Frames::event_func_20253()
{
    // event 1793_84
    bool or_result_1793_84 = false;
    bool or_temp_result_1793_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1793_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1793_84_0_end;
        if (!((global_values->get(1)) != (0))) goto or_event_1793_84_0_end;
        or_result_1793_84 = true;
        or_temp_result_1793_84_0 = true;
    }
    or_event_1793_84_0_end: ;
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1793_84_0) {
        themagister_2128_instances.save_selection();
    }
    // event 1793_84
    bool or_temp_result_1793_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1793_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1793_84_1_end;
        or_result_1793_84 = true;
        or_temp_result_1793_84_1 = true;
        or_event_1793_84_1_end: ;
        if (or_temp_result_1793_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1793_84) goto or_final_or_event_1793_84_1_end;
        themagister_2128_instances.empty_selection();
        if (or_temp_result_1793_84_0 || or_temp_result_1793_84_1) {
            themagister_2128_instances.restore_selection();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1793_84_1_end: ;
}
void Frames::event_func_20254()
{
    // event 1794_84
    bool or_result_1794_84 = false;
    bool or_temp_result_1794_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1794_84_0_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto or_event_1794_84_0_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (140))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto or_event_1794_84_0_end;
        if (!((global_values->get(1)) != (0))) goto or_event_1794_84_0_end;
        or_result_1794_84 = true;
        or_temp_result_1794_84_0 = true;
    }
    or_event_1794_84_0_end: ;
    levelcardfade2_24_instances.clear_saved_selection();
    if (or_temp_result_1794_84_0) {
        levelcardfade2_24_instances.save_selection();
    }
    // event 1794_84
    bool or_temp_result_1794_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto or_event_1794_84_1_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto or_event_1794_84_1_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (140))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto or_event_1794_84_1_end;
        or_result_1794_84 = true;
        or_temp_result_1794_84_1 = true;
        or_event_1794_84_1_end: ;
        if (or_temp_result_1794_84_1) {
            levelcardfade2_24_instances.save_selection();
        }
        if (!or_result_1794_84) goto or_final_or_event_1794_84_1_end;
        levelcardfade2_24_instances.clear_selection();
        if (or_temp_result_1794_84_0 || or_temp_result_1794_84_1) {
            levelcardfade2_24_instances.restore_selection();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4393);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 240);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(4370);
            ((Active*)*it)->set_y(281);
        }
        media.stop_channel(25-1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(4236);
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(281);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(18);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 128);
        }
    }
    or_final_or_event_1794_84_1_end: ;
}
void Frames::event_func_20255()
{
    // event 1795_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1795_84_end;
        FrameObject * single_instance_1795_84_0; single_instance_1795_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_dragontailpath_4105(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_1795_84_0 == NULL)
                    single_instance_1795_84_0 = new_obj;
            }
        }
        if (single_instance_1795_84_0 == NULL) {
            single_instance_1795_84_0 = add_object(create_dragontailpath_4105(0, 0), 0);
            single_instance_1795_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1795_84_0))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4095_instances))->get_angle());
        ((Active*)((Active*)single_instance_1795_84_0))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1));
    }
    event_1795_84_end: ;
}
void Frames::event_func_20256()
{
    // event 1796_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1796_84_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        spread_value(dragontailpath_4105_instances, 0, 0);
        {
            SavedSelection extra_dragontailpath_4105_instances(dragontailpath_4105_instances);
            for (SavedIterator it(extra_dragontailpath_4105_instances); !it.end(); ++it) {
                foreach_instance_t = ((Active*)*it);
                foreach_t_84();
            }
        }
    }
    event_1796_84_end: ;
}
void Frames::event_func_20257()
{
    // event 1798_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1798_84_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!dragontailpath_4105_instances.has_selection()) goto event_1798_84_end;
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1798_84_end: ;
}
void Frames::event_func_20258()
{
    // event 1799_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1799_84_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*-10, 0);
        }
    }
    event_1799_84_end: ;
}
void Frames::event_func_20259()
{
    // event 1800_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1800_84_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(2, (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)+5)%MathHelper()%360);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*8);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*-10, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->force_frame(get_ceil(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(0, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(1, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6));
    }
    event_1800_84_end: ;
}
void Frames::event_func_20260()
{
    // event 1801_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1801_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto event_1801_84_end;
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            if (parent == NULL) goto pos_end_1801_84_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1801_84_0: ;
        }
    }
    event_1801_84_end: ;
}
void Frames::event_func_20261()
{
    // event 1802_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1802_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1802_84_end;
        if (once_condition_1802_84) goto event_1802_84_end;
        once_condition_1802_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3510);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-global_values->get(17)*0.5-8);
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(32-1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, 3360);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, 180);
        {
            loop_jeeps_running = true;
            int times = int(10);
            loop_jeeps_index = 0;
            while (loop_jeeps_index < times) {
                loop_jeeps_84();
                if (!loop_jeeps_running) break;
                loop_jeeps_index++;
            }
        }
        // {}
        // {(4116, 2): 'soldierwagon_4116_instances', (231, 32): 'functionmusic_231_instances'}
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1802_84_end: ;
}
void Frames::event_func_20262()
{
    // event 1804_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1804_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1804_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(4)*10);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1804_84_end: ;
}
void Frames::event_func_20263()
{
    // event 1805_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1805_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+randrange_event(get_max(0, get_min(get_abs(((Active*)*it)->alterables->values.get(3)), 3))));
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_1805_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -64, parent->get_y() + 37);
            pos_end_1805_84_0: ;
        }
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(jeepbase_4101_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_1805_84_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 64, parent->get_y() + 37);
            pos_end_1805_84_1: ;
        }
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(jeepbase_4101_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(3)*-3);
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
        }
        {
            ObjectIterator other_it(jeepbase_4101_instances);
            for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1805_84_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1805_84_2_end: ;
        {
            ObjectIterator other_it(jeepbase_4101_instances);
            for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1805_84_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1805_84_3_end: ;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1805_84_end: ;
}
void Frames::event_func_20264()
{
    // event 1806_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1806_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (100))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1806_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 50-randrange_event(100));
            ((Active*)*it)->force_frame(randrange_event(4));
        }
    }
    event_1806_84_end: ;
}
void Frames::event_func_20265()
{
    // event 1807_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1807_84_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()+300))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_1807_84_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_SCENE_JEEPSTOP_433, -1, 1);
    }
    event_1807_84_end: ;
}
void Frames::event_func_20266()
{
    // event 1808_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1808_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1808_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (340))) goto event_1808_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
    }
    event_1808_84_end: ;
}
void Frames::event_func_20267()
{
    // event 1809_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1809_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1809_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1809_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1809_84_end: ;
}
void Frames::event_func_20268()
{
    // event 1810_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1810_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1810_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1810_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_1810_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1810_84_end: ;
}
void Frames::event_func_20269()
{
    // event 1811_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1811_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1811_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1811_84_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+16);
    }
    event_1811_84_end: ;
}
void Frames::event_func_20270()
{
    // event 1812_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1812_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1812_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1812_84_end;
        media.play_id(SOUND_SCENE_TRUCKSTOP_2_423, -1, 1);
    }
    event_1812_84_end: ;
}
void Frames::event_func_20271()
{
    // event 1813_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1813_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1813_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1813_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (340))) goto event_1813_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 4);
    }
    event_1813_84_end: ;
}
void Frames::event_func_20272()
{
    // event 1814_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1814_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1814_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (340))) goto event_1814_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(frame_left()-100);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, frame_top()+200);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, 1);
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
    }
    event_1814_84_end: ;
}
void Frames::event_func_20273()
{
    // event 1815_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1815_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1815_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (340))) goto event_1815_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_x((((Active*)get_instance(npcpangu_3096_instances))->get_x()*19+frame_left()+180)*0.05);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, (((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)*19+frame_top()+120)*0.05);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            if (parent == NULL) goto pos_end_1815_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -4, parent->get_y() + 36);
            pos_end_1815_84_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->move_back();
        }
    }
    event_1815_84_end: ;
}
void Frames::event_func_20274()
{
    // event 1816_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1816_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1816_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (380))) goto event_1816_84_end;
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1816_84_end: ;
}
void Frames::event_func_20275()
{
    // event 1817_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1817_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1817_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (410))) goto event_1817_84_end;
        media.play_id(SOUND_DRAGONROAR_5_331, -1, 1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1817_84_end: ;
}
void Frames::event_func_20276()
{
    // event 1818_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1818_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1818_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (410))) goto event_1818_84_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_scale(1+((Active*)*it)->alterables->values.get(0)*0.02);
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1818_84_end: ;
}
void Frames::event_func_20277()
{
    // event 1819_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1819_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1819_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (500))) goto event_1819_84_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, 0);
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4116_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4116_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerzaotank2_4123_instances.clear_selection();
        spread_value(playerzaotank2_4123_instances, 1, 1);
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3200+global_values->get(16)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320-global_values->get(17)*0.5);
        levelparallaxpiece2_486_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_486_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.1);
        }
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, -0.15);
        levelparallaxpiece6_530_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_530_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.25);
        }
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerzaotank_4124_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 128);
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1819_84_end: ;
}
void Frames::event_func_20278()
{
    // event 1820_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1820_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1820_84_end;
        if (!((playerdragonrider_4096_instances.size()) < (4))) goto event_1820_84_end;
        playerdragonrider_4096_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerdragonrider_4096(0, 0), 3);
            playerdragonrider_4096_instances.add_back();
        }
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, playerdragonrider_4096_instances.size()-1);
        }
    }
    event_1820_84_end: ;
}
void Frames::event_func_20279()
{
    // event 1821_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1821_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto event_1821_84_end;
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1821_84_end: ;
}
void Frames::event_func_20280()
{
    // event 1822_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1822_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto event_1822_84_end;
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1822_84_end: ;
}
void Frames::event_func_20281()
{
    // event 1823_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1823_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!playerdragonrider_4096_instances.has_selection()) goto event_1823_84_end;
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1823_84_end: ;
}
void Frames::event_func_20282()
{
    // event 1824_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1824_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (14))) goto event_1824_84_end;
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.sub(3, 4);
        }
        playerzaotank2_4123_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerzaotank_4124_instances, it.current_index));
            if (parent == NULL) goto pos_end_1824_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -14, parent->get_y() + -12);
            pos_end_1824_84_0: ;
        }
        for (ObjectIterator it(playerzaotank2_4123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        {
            SavedSelection extra_playerzaotank2_4123_instances(playerzaotank2_4123_instances);
            for (SavedIterator it(extra_playerzaotank2_4123_instances); !it.end(); ++it) {
                foreach_instance_tr = ((Active*)*it);
                foreach_tr_84();
            }
        }
    }
    event_1824_84_end: ;
}
void Frames::event_func_20283()
{
    // event 1825_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1825_84_end;
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-64))) { it.deselect(); continue; }
        }
        if (!schmupfloor_4126_instances.has_selection()) goto event_1825_84_end;
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 64);
        }
    }
    event_1825_84_end: ;
}
void Frames::event_func_20284()
{
    // event 1827_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1827_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1827_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
    }
    event_1827_84_end: ;
}
void Frames::event_func_20285()
{
    // event 1828_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1828_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1828_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1828_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1828_84_end: ;
}
void Frames::event_func_20286()
{
    // event 1829_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1829_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1829_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1829_84_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1829_84_end: ;
}
void Frames::event_func_20287()
{
    // event 1830_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1830_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1830_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
    }
    event_1830_84_end: ;
}
void Frames::event_func_20288()
{
    // event 1831_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1831_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1831_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1831_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = true;
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(4739);
            ((Active*)*it)->set_y(759);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = true;
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2534_instances))->get_y());
        ((Active*)get_instance(npcdail_4127_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(npcdail_4127_instances))->force_animation(5);
    }
    event_1831_84_end: ;
}
void Frames::event_func_20289()
{
    // event 1832_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1832_84_end;
        if (!((kingdomstonewave_3671_instances.size()) == (0))) goto event_1832_84_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.enable(1);
    }
    event_1832_84_end: ;
}
void Frames::event_func_20290()
{
    // event 1833_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1833_84_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1833_84_end;
        FrameObject * single_instance_1833_84_0; single_instance_1833_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1833_84_0 == NULL)
                    single_instance_1833_84_0 = new_obj;
            }
        }
        if (single_instance_1833_84_0 == NULL) {
            single_instance_1833_84_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_1833_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1833_84_0))->alterables->values.set(0, -2);
    }
    event_1833_84_end: ;
}
void Frames::event_func_20291()
{
    // event 1834_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1834_84_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1834_84_end;
        FrameObject * single_instance_1834_84_0; single_instance_1834_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_84_0 == NULL)
                    single_instance_1834_84_0 = new_obj;
            }
        }
        if (single_instance_1834_84_0 == NULL) {
            single_instance_1834_84_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_1834_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1834_84_0))->alterables->values.set(0, 2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.disable(1);
    }
    event_1834_84_end: ;
}
void Frames::event_func_20292()
{
    // event 1835_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1835_84_end;
        if (!((kingdomstonewave_3671_instances.size()) > (0))) goto event_1835_84_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (22))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1835_84_end;
        FrameObject * single_instance_1835_84_0; single_instance_1835_84_0 = pick_random(kingdomstonewave_3671_instances);
        if (single_instance_1835_84_0 == NULL) goto event_1835_84_end;
        FrameObject * single_instance_1835_84_1; single_instance_1835_84_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_1835_84_0)->x + 0, ((Active*)single_instance_1835_84_0)->y + 0), ((Active*)single_instance_1835_84_0)->layer);
            if (single_instance_1835_84_1 == NULL)
                single_instance_1835_84_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1835_84_1))->set_x(((Active*)single_instance_1835_84_1)->get_x()-30+randrange_event(62));
    }
    event_1835_84_end: ;
}
void Frames::event_func_20293()
{
    // event 1836_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1836_84_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1836_84_end: ;
}
void Frames::event_func_20294()
{
    // event 1837_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1837_84_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1837_84_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_1837_84_end: ;
}
void Frames::event_func_20295()
{
    // event 1838_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1838_84_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1838_84_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient((((Active*)*it)->alterables->values.get(1)-10)*10);
        }
    }
    event_1838_84_end: ;
}
void Frames::event_func_20296()
{
    // event 1839_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1)) goto event_1839_84_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1839_84_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1839_84_end: ;
}
void Frames::event_func_20297()
{
    // event 1840_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1840_84_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(9))*8);
    }
    event_1840_84_end: ;
}
void Frames::event_func_20298()
{
    // event 1841_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1841_84_end;
        if (!(((Active*)get_instance(npcsyntax_2534_instances))->alterables->flags.is_off(1))) goto event_1841_84_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 2);
    }
    event_1841_84_end: ;
}
void Frames::event_func_20299()
{
    // event 1842_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1842_84_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1842_84_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2534_instances))->get_y(), 1765));
    }
    event_1842_84_end: ;
}
void Frames::event_func_20300()
{
    // event 1843_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1843_84_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1843_84_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (1))) goto event_1843_84_end;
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
    event_1843_84_end: ;
}
void Frames::event_func_20301()
{
    // event 1844_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1844_84_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1844_84_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (-1))) goto event_1844_84_end;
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
    event_1844_84_end: ;
}
void Frames::event_func_20302()
{
    // event 1845_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1845_84_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_1845_84_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1845_84_end: ;
}
void Frames::event_func_20303()
{
    // event 1846_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1)) goto event_1846_84_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_1846_84_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1846_84_end: ;
}
void Frames::event_func_20304()
{
    // event 1847_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1847_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1847_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
    }
    event_1847_84_end: ;
}
void Frames::event_func_20305()
{
    // event 1848_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1848_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1848_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1848_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 98);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1848_84_end: ;
}
void Frames::event_func_20306()
{
    // event 1849_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1849_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1849_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (98))) goto event_1849_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (100))) goto event_1849_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1849_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1849_84_end: ;
}
void Frames::event_func_20307()
{
    // event 1850_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1850_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (99))) goto event_1850_84_end;
        if (once_condition_1850_84) goto event_1850_84_end;
        once_condition_1850_84 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1850_84_end: ;
}
void Frames::event_func_20308()
{
    // event 1851_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1851_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (100))) goto event_1851_84_end;
        if (once_condition_1851_84) goto event_1851_84_end;
        once_condition_1851_84 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1851_84_end: ;
}
void Frames::event_func_20309()
{
    // event 1852_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1852_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1852_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (100))) goto event_1852_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1852_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1852_84_end: ;
}
void Frames::event_func_20310()
{
    // event 1853_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1853_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1853_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
    }
    event_1853_84_end: ;
}
void Frames::event_func_20311()
{
    // event 1854_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1854_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1854_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1854_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = true;
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(4739);
            ((Active*)*it)->set_y(759);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = true;
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3200+global_values->get(16)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320-global_values->get(17)*0.5);
    }
    event_1854_84_end: ;
}
void Frames::event_func_20312()
{
    // event 1855_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1855_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1855_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
    }
    event_1855_84_end: ;
}
void Frames::event_func_20313()
{
    // event 1856_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1856_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1856_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1856_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 78);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1856_84_end: ;
}
void Frames::event_func_20314()
{
    // event 1857_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1857_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1857_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (78))) goto event_1857_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1857_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1857_84_end: ;
}
void Frames::event_func_20315()
{
    // event 1858_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1858_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1858_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (79))) goto event_1858_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1858_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1858_84_end: ;
}
void Frames::event_func_20316()
{
    // event 1859_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1859_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_1859_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
    }
    event_1859_84_end: ;
}
void Frames::event_func_20317()
{
    // event 1860_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1860_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_1860_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1860_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = true;
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(4739);
            ((Active*)*it)->set_y(759);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = true;
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(npcdail_4127_instances))->set_visible(false);
    }
    event_1860_84_end: ;
}
void Frames::event_func_20318()
{
    // event 1861_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1861_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1861_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
    }
    event_1861_84_end: ;
}
