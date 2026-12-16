#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21638()
{
    // event 2631_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2631_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2631_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2631_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(105);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 210);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2631_85_end: ;
}
void Frames::event_func_21639()
{
    // event 2632_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2632_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2632_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2632_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (150))) goto event_2632_85_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(0)-3, 700));
    }
    event_2632_85_end: ;
}
void Frames::event_func_21640()
{
    // event 2633_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2633_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2633_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_2633_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_x(470);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(5351);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
    }
    event_2633_85_end: ;
}
void Frames::event_func_21641()
{
    // event 2634_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2634_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2634_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2634_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (230))) goto event_2634_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
    }
    event_2634_85_end: ;
}
void Frames::event_func_21642()
{
    // event 2635_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2635_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2635_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (230))) goto event_2635_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_2635_85_end: ;
}
void Frames::event_func_21643()
{
    // event 2636_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2636_85_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->set_y(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(2, (((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(2)+2)%MathHelper()%360);
        ((Active*)get_instance(bosshovercop_2347_instances))->set_x(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(0, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosshovercopturbine1_2348_instances))->move_front(((Active*)get_instance(bosshovercop_2347_instances)));
        ((Active*)get_instance(bosshovercopsiren1_2351_instances))->move_front(((Active*)get_instance(bosshovercopturbine1_2348_instances)));
        ((Active*)get_instance(bosshovercopsiren2_2352_instances))->move_front(((Active*)get_instance(bosshovercopturbine1_2348_instances)));
        ((Active*)get_instance(bosshovercopturbine2_2346_instances))->move_back(((Active*)get_instance(bosshovercop_2347_instances)));
        ((Active*)get_instance(bosshovercopsiren4_2344_instances))->move_back(((Active*)get_instance(bosshovercopturbine2_2346_instances)));
        ((Active*)get_instance(bosshovercopsiren3_2345_instances))->move_back(((Active*)get_instance(bosshovercopturbine2_2346_instances)));
        ((Active*)get_instance(bosshovercoppropellor_2349_instances))->move_front(((Active*)get_instance(bosshovercopturbine1_2348_instances)));
        ((Active*)get_instance(bosshovercoppropellor2_2350_instances))->move_front(((Active*)get_instance(bosshovercopturbine2_2346_instances)));
    }
    event_2636_85_end: ;
}
void Frames::event_func_21644()
{
    // event 2637_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2637_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_2637_85_end;
        if (!(((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->flags.is_off(6))) goto event_2637_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2637_85_0;
            ((Active*)get_instance(bosshovercopturbine1_2348_instances))->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_2637_85_0: ;
        }
    }
    event_2637_85_end: ;
}
void Frames::event_func_21645()
{
    // event 2638_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2638_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_2638_85_end;
        if (!(((Active*)get_instance(bosshovercopturbine2_2346_instances))->alterables->flags.is_off(6))) goto event_2638_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2638_85_0;
            ((Active*)get_instance(bosshovercopturbine2_2346_instances))->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_2638_85_0: ;
        }
    }
    event_2638_85_end: ;
}
void Frames::event_func_21646()
{
    // event 2639_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2639_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_2639_85_end;
        if (!(((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->flags.is_off(6))) goto event_2639_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2639_85_0;
            ((Active*)get_instance(bosshovercopturbine1_2348_instances))->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_2639_85_0: ;
        }
    }
    event_2639_85_end: ;
}
void Frames::event_func_21647()
{
    // event 2640_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2640_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_2640_85_end;
        if (!(((Active*)get_instance(bosshovercopturbine2_2346_instances))->alterables->flags.is_off(6))) goto event_2640_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2640_85_0;
            ((Active*)get_instance(bosshovercopturbine2_2346_instances))->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_2640_85_0: ;
        }
    }
    event_2640_85_end: ;
}
void Frames::event_func_21648()
{
    // event 2641_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2641_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_2641_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2641_85_0;
            ((Active*)get_instance(bosshovercopsiren2_2352_instances))->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_2641_85_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2641_85_1;
            ((Active*)get_instance(bosshovercopsiren1_2351_instances))->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_2641_85_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2641_85_2;
            ((Active*)get_instance(bosshovercopsiren3_2345_instances))->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_2641_85_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2641_85_3;
            ((Active*)get_instance(bosshovercopsiren4_2344_instances))->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_2641_85_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2641_85_4;
            ((Active*)get_instance(bosshovercoppropellor_2349_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2641_85_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2641_85_5;
            ((Active*)get_instance(bosshovercoppropellor2_2350_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2641_85_5: ;
        }
        ((Active*)get_instance(bosshovercoppropellor_2349_instances))->set_angle((((Active*)get_instance(bosshovercoppropellor_2349_instances))->get_angle()+10)%MathHelper()%360, 0);
        ((Active*)get_instance(bosshovercoppropellor2_2350_instances))->set_angle((((Active*)get_instance(bosshovercoppropellor2_2350_instances))->get_angle()+10)%MathHelper()%360, 0);
        ((Active*)get_instance(bosshovercop_2347_instances))->set_direction(0);
        ((Active*)get_instance(bosshovercopturbine1_2348_instances))->set_direction(0);
        ((Active*)get_instance(bosshovercopturbine2_2346_instances))->set_direction(0);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2641_85_6;
            ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_2641_85_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_direction(0);
    }
    event_2641_85_end: ;
}
void Frames::event_func_21649()
{
    // event 2642_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2642_85_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_2642_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2642_85_0;
            ((Active*)get_instance(bosshovercopsiren2_2352_instances))->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_2642_85_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2642_85_1;
            ((Active*)get_instance(bosshovercopsiren1_2351_instances))->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_2642_85_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2642_85_2;
            ((Active*)get_instance(bosshovercopsiren3_2345_instances))->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_2642_85_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2642_85_3;
            ((Active*)get_instance(bosshovercopsiren4_2344_instances))->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_2642_85_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances));
            if (parent == NULL) goto pos_end_2642_85_4;
            ((Active*)get_instance(bosshovercoppropellor_2349_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2642_85_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances));
            if (parent == NULL) goto pos_end_2642_85_5;
            ((Active*)get_instance(bosshovercoppropellor2_2350_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2642_85_5: ;
        }
        ((Active*)get_instance(bosshovercoppropellor_2349_instances))->set_angle((((Active*)get_instance(bosshovercoppropellor_2349_instances))->get_angle()+10)%MathHelper()%360, 0);
        ((Active*)get_instance(bosshovercoppropellor2_2350_instances))->set_angle((((Active*)get_instance(bosshovercoppropellor2_2350_instances))->get_angle()+10)%MathHelper()%360, 0);
        ((Active*)get_instance(bosshovercop_2347_instances))->set_direction(16);
        ((Active*)get_instance(bosshovercopturbine1_2348_instances))->set_direction(16);
        ((Active*)get_instance(bosshovercopturbine2_2346_instances))->set_direction(16);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_2642_85_6;
            ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_2642_85_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_direction(16);
    }
    event_2642_85_end: ;
}
void Frames::event_func_21650()
{
    // event 2643_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2643_85_end;
        ((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->values.set(3, (((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->values.get(3)+5)%MathHelper()%60);
        ((Active*)get_instance(bosshovercopturbine2_2346_instances))->alterables->values.set(3, (((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->values.get(3)+5)%MathHelper()%60);
        ((Active*)get_instance(bosshovercopsiren2_2352_instances))->set_visible(false);
        ((Active*)get_instance(bosshovercopsiren3_2345_instances))->set_visible(false);
        ((Active*)get_instance(bosshovercopsiren1_2351_instances))->set_visible(true);
        ((Active*)get_instance(bosshovercopsiren4_2344_instances))->set_visible(true);
    }
    event_2643_85_end: ;
}
void Frames::event_func_21651()
{
    // event 2644_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2644_85_end;
        if (!((((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->values.get(3)) >= (30))) goto event_2644_85_end;
        ((Active*)get_instance(bosshovercopsiren1_2351_instances))->set_visible(false);
        ((Active*)get_instance(bosshovercopsiren2_2352_instances))->set_visible(true);
    }
    event_2644_85_end: ;
}
void Frames::event_func_21652()
{
    // event 2645_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2645_85_end;
        if (!((((Active*)get_instance(bosshovercopturbine2_2346_instances))->alterables->values.get(3)) >= (30))) goto event_2645_85_end;
        ((Active*)get_instance(bosshovercopsiren4_2344_instances))->set_visible(false);
        ((Active*)get_instance(bosshovercopsiren3_2345_instances))->set_visible(true);
    }
    event_2645_85_end: ;
}
void Frames::event_func_21653()
{
    // event 2646_85
    bool or_result_2646_85 = false;
    bool or_temp_result_2646_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto or_event_2646_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2646_85_0_end;
        or_result_2646_85 = true;
        or_temp_result_2646_85_0 = true;
    }
    or_event_2646_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2646_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2646_85
    bool or_temp_result_2646_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto or_event_2646_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2646_85_1_end;
        or_result_2646_85 = true;
        or_temp_result_2646_85_1 = true;
    }
    or_event_2646_85_1_end: ;
    if (or_temp_result_2646_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2646_85
    bool or_temp_result_2646_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto or_event_2646_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2646_85_2_end;
        or_result_2646_85 = true;
        or_temp_result_2646_85_2 = true;
        or_event_2646_85_2_end: ;
        if (or_temp_result_2646_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2646_85) goto or_final_or_event_2646_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2646_85_0 || or_temp_result_2646_85_1 || or_temp_result_2646_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2646_85_2_end: ;
}
void Frames::event_func_21654()
{
    // event 2647_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2647_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (210))) goto event_2647_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 1);
    }
    event_2647_85_end: ;
}
void Frames::event_func_21655()
{
    // event 2648_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2648_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (210))) goto event_2648_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (10))) goto event_2648_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) < (20))) goto event_2648_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2648_85_end: ;
}
void Frames::event_func_21656()
{
    // event 2649_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2649_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (210))) goto event_2649_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (60))) goto event_2649_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) < (80))) goto event_2649_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_2649_85_end: ;
}
void Frames::event_func_21657()
{
    // event 2650_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2650_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2650_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (210))) goto event_2650_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2650_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(121);
        }
    }
    event_2650_85_end: ;
}
void Frames::event_func_21658()
{
    // event 2651_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2651_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(1))) goto event_2651_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2651_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (230))) goto event_2651_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2651_85_end: ;
}
void Frames::event_func_21659()
{
    // event 2652_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2652_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2652_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (211))) goto event_2652_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (213))) goto event_2652_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2652_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2652_85_end: ;
}
void Frames::event_func_21660()
{
    // event 2653_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2653_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2653_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (213))) goto event_2653_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (220))) goto event_2653_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2653_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_2653_85_end: ;
}
void Frames::event_func_21661()
{
    // event 2654_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2654_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2654_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2654_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_2654_85_end: ;
}
void Frames::event_func_21662()
{
    // event 2655_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2655_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2655_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2655_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(93);
        }
    }
    event_2655_85_end: ;
}
void Frames::event_func_21663()
{
    // event 2656_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2656_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2656_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2656_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2656_85_end: ;
}
void Frames::event_func_21664()
{
    // event 2657_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2657_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2657_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-3);
        ((Active*)get_instance(npcneera_2480_instances))->move_back();
    }
    event_2657_85_end: ;
}
void Frames::event_func_21665()
{
    // event 2658_85
    bool or_result_2658_85 = false;
    bool or_temp_result_2658_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto or_event_2658_85_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (210))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2658_85_0_end;
        or_result_2658_85 = true;
        or_temp_result_2658_85_0 = true;
    }
    or_event_2658_85_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_2658_85_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 2658_85
    bool or_temp_result_2658_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto or_event_2658_85_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (212))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2658_85_1_end;
        or_result_2658_85 = true;
        or_temp_result_2658_85_1 = true;
        or_event_2658_85_1_end: ;
        if (or_temp_result_2658_85_1) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_2658_85) goto or_final_or_event_2658_85_1_end;
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2658_85_0 || or_temp_result_2658_85_1) {
            dialogbox_585_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 105);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_max(105, ((Active*)*it)->get_frame()));
        }
    }
    or_final_or_event_2658_85_1_end: ;
}
void Frames::event_func_21666()
{
    // event 2659_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2659_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2659_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-16))) goto event_2659_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2659_85_end: ;
}
void Frames::event_func_21667()
{
    // event 2660_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2660_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2660_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2660_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2660_85_end: ;
}
void Frames::event_func_21668()
{
    // event 2661_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2661_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2661_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2661_85_end;
        if (!((global_values->get(1)) != (0))) goto event_2661_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 20);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        effectswatersplash_433_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswatersplash_433(135, 5376), 3);
            effectswatersplash_433_instances.add_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(135);
            ((Active*)*it)->set_y(5401);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(2, -8);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2661_85_end: ;
}
void Frames::event_func_21669()
{
    // event 2662_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2662_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2662_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 0.4);
    }
    event_2662_85_end: ;
}
void Frames::event_func_21670()
{
    // event 2663_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2663_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2663_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (0))) goto event_2663_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (5361))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2663_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
            ((Active*)*it)->set_y(5361);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(2, -7);
        effectswatersplash_433_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswatersplash_433(235, 5376), 3);
            effectswatersplash_433_instances.add_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(235);
            ((Active*)*it)->set_y(5401);
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_layer(3-1);
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_2663_85_end: ;
}
void Frames::event_func_21671()
{
    // event 2664_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2664_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2664_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 0.4);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2));
        }
    }
    event_2664_85_end: ;
}
void Frames::event_func_21672()
{
    // event 2665_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2665_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2665_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (0))) goto event_2665_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (5361))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2665_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(5361);
            ((Active*)*it)->force_animation(40);
        }
        effectswatersplash_433_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswatersplash_433(195, 5376), 3);
            effectswatersplash_433_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(195);
            ((Active*)*it)->set_y(5401);
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_layer(3-1);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(2, -8);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_2665_85_end: ;
}
void Frames::event_func_21673()
{
    // event 2666_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2666_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_2666_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 0.4);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2));
        }
    }
    event_2666_85_end: ;
}
void Frames::event_func_21674()
{
    // event 2667_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2667_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_2667_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (0))) goto event_2667_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (5361))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2667_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(5361);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_2667_85_end: ;
}
void Frames::event_func_21675()
{
    // event 2668_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2668_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2668_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2668_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2668_85_end: ;
}
void Frames::event_func_21676()
{
    // event 2669_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2669_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2669_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2669_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2669_85_end: ;
}
void Frames::event_func_21677()
{
    // event 2670_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2670_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2670_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_2670_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 260);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2670_85_end: ;
}
void Frames::event_func_21678()
{
    // event 2671_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2671_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2671_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (260))) goto event_2671_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2671_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2671_85_end: ;
}
void Frames::event_func_21679()
{
    // event 2672_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2672_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (261))) goto event_2672_85_end;
        if (not_always_2672_85 > loop_count) {
            not_always_2672_85 = loop_count + 2;
            goto event_2672_85_end;
        }
        not_always_2672_85 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2672_85_end: ;
}
void Frames::event_func_21680()
{
    // event 2673_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2673_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2673_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (261))) goto event_2673_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (264))) goto event_2673_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2673_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2673_85_end: ;
}
void Frames::event_func_21681()
{
    // event 2674_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_2674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2674_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (40))) goto event_2674_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2674_85_end: ;
}
void Frames::event_func_21682()
{
    // event 2675_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2675_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_2675_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2675_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
    }
    event_2675_85_end: ;
}
void Frames::event_func_21683()
{
    // event 2676_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2676_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_2676_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2676_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2676_85_end: ;
}
void Frames::event_func_21684()
{
    // event 2677_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2677_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_2677_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (160))) goto event_2677_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(48);
        }
        media.play_id(SOUND_MILLA_HURT0_179, -1, 1);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2677_85_end: ;
}
void Frames::event_func_21685()
{
    // event 2678_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2678_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_2678_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (200))) goto event_2678_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2678_85_end: ;
}
void Frames::event_func_21686()
{
    // event 2679_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2679_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2679_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_2679_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_2679_85_end: ;
}
void Frames::event_func_21687()
{
    // event 2680_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2680_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2680_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (40))) goto event_2680_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (75))) goto event_2680_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2680_85_end: ;
}
void Frames::event_func_21688()
{
    // event 2681_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2681_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2681_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (75))) goto event_2681_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        media.play_id(SOUND_TORQUE_TRANSFORM_434, -1, 1);
    }
    event_2681_85_end: ;
}
void Frames::event_func_21689()
{
    // event 2682_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2682_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2682_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (50))) goto event_2682_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_2682_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2682_85_end: ;
}
void Frames::event_func_21690()
{
    // event 2683_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2683_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2683_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2683_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2683_85_end: ;
}
void Frames::event_func_21691()
{
    // event 2684_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2684_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2684_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2684_85_end;
        {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances));
            if (parent == NULL) goto pos_end_2684_85_0;
            ((Active*)get_instance(npcshellduck_552_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2684_85_0: ;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(15);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2684_85_end: ;
}
void Frames::event_func_21692()
{
    // event 2685_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2685_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_2685_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_2685_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -10);
        }
        ((Active*)get_instance(gongshield_652_instances))->set_layer(3-1);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->set_layer(3-1);
    }
    event_2685_85_end: ;
}
void Frames::event_func_21693()
{
    // event 2686_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2686_85_end;
        if (once_condition_2686_85) goto event_2686_85_end;
        once_condition_2686_85 = true;
        jeepbase_4101_instances.clear_selection();
        spread_value(jeepbase_4101_instances, 4, 0);
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(5, 950-((Active*)*it)->alterables->values.get(4)*100);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(4)*10);
        }
    }
    event_2686_85_end: ;
}
void Frames::event_func_21694()
{
    // event 2687_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2687_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+randrange_event(get_max(0, get_min(get_abs(((Active*)*it)->alterables->values.get(3)), 3))));
        }
        jeepwheel1_4102_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_2687_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -64, parent->get_y() + 37);
            pos_end_2687_85_0: ;
        }
        for (ObjectIterator it(jeepwheel1_4102_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(jeepbase_4101_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        jeepwheel2_4103_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances, it.current_index));
            if (parent == NULL) goto pos_end_2687_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 64, parent->get_y() + 37);
            pos_end_2687_85_1: ;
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
                if (other_it.end()) goto action_2687_85_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_2687_85_2_end: ;
        {
            ObjectIterator other_it(jeepbase_4101_instances);
            for (ObjectIterator it(jeepwheel2_4103_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_2687_85_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_2687_85_3_end: ;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2687_85_end: ;
}
void Frames::event_func_21695()
{
    // event 2688_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2688_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2688_85_end;
        {
            FrameObject * parent = ((Active*)get_single(jeepbase_4101_instances));
            if (parent == NULL) goto pos_end_2688_85_0;
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(parent->get_x() + 8, parent->get_y() + 0);
            pos_end_2688_85_0: ;
        }
        ((Active*)get_instance(npcgong_653_instances))->move_back(((Active*)get_single(jeepbase_4101_instances)));
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_2688_85_1;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2688_85_1: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
        ((Active*)get_instance(gongshield_652_instances))->move_back(((Active*)get_instance(npcgong_653_instances)));
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_2688_85_end: ;
}
void Frames::event_func_21696()
{
    // event 2689_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2689_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (100))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2689_85_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 50-randrange_event(100));
            ((Active*)*it)->force_frame(randrange_event(4));
        }
    }
    event_2689_85_end: ;
}
void Frames::event_func_21697()
{
    // event 2690_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2690_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (29))) goto event_2690_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_2690_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*0.05, 3));
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2690_85_end: ;
}
void Frames::event_func_21698()
{
    // event 2691_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2691_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2691_85_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_SCENE_JEEPSTOP_433, -1, 1);
    }
    event_2691_85_end: ;
}
void Frames::event_func_21699()
{
    // event 2692_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2692_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(jeepbase_4101_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2692_85_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2692_85_end: ;
}
void Frames::event_func_21700()
{
    // event 2693_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2693_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (29))) goto event_2693_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2693_85_end;
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 0));
        }
    }
    event_2693_85_end: ;
}
void Frames::event_func_21701()
{
    // event 2694_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2694_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (29))) goto event_2694_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2694_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2694_85_end: ;
}
void Frames::event_func_21702()
{
    // event 2695_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2695_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (29))) goto event_2695_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (130))) goto event_2695_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
    }
    event_2695_85_end: ;
}
void Frames::event_func_21703()
{
    // event 2696_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2696_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (29))) goto event_2696_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_2696_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_2696_85_end: ;
}
void Frames::event_func_21704()
{
    // event 2697_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2697_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (29))) goto event_2697_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_2697_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
    }
    event_2697_85_end: ;
}
void Frames::event_func_21705()
{
    // event 2698_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2698_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_2698_85_end;
        jeepbase_4101_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!jeepbase_4101_instances.has_selection()) goto event_2698_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2698_85_end: ;
}
void Frames::event_func_21706()
{
    // event 2699_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2699_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (272))) goto event_2699_85_end;
        if (not_always_2699_85 > loop_count) {
            not_always_2699_85 = loop_count + 2;
            goto event_2699_85_end;
        }
        not_always_2699_85 = loop_count + 2;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2699_85_end: ;
}
void Frames::event_func_21707()
{
    // event 2700_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2700_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2700_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (265))) goto event_2700_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (273))) goto event_2700_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2700_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2700_85_end: ;
}
void Frames::event_func_21708()
{
    // event 2701_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2701_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2701_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1900))) goto event_2701_85_end;
        if (!((media.get_channel_position(-1 +20)) < (2200))) goto event_2701_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 21);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21);
    }
    event_2701_85_end: ;
}
void Frames::event_func_21709()
{
    // event 2702_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2702_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2702_85_end;
        if (!((media.get_channel_position(-1 +20)) >= (2200))) goto event_2702_85_end;
        if (!((media.get_channel_position(-1 +20)) < (2600))) goto event_2702_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(22);
    }
    event_2702_85_end: ;
}
void Frames::event_func_21710()
{
    // event 2703_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2703_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2703_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2600))) goto event_2703_85_end;
        if (!((media.get_channel_position(-1 +20)) < (3000))) goto event_2703_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21);
    }
    event_2703_85_end: ;
}
void Frames::event_func_21711()
{
    // event 2704_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2704_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2704_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3650))) goto event_2704_85_end;
        if (!((media.get_channel_position(-1 +20)) < (4100))) goto event_2704_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21);
    }
    event_2704_85_end: ;
}
void Frames::event_func_21712()
{
    // event 2705_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2705_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2705_85_end;
        if (!((media.get_channel_position(-1 +20)) > (5800))) goto event_2705_85_end;
        if (once_condition_2705_85) goto event_2705_85_end;
        once_condition_2705_85 = true;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(18);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
    }
    event_2705_85_end: ;
}
void Frames::event_func_21713()
{
    // event 2706_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2706_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2706_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (273))) goto event_2706_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2706_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcstofficer_283_instances))->set_layer(3-1);
        ((Active*)get_instance(npcstofficer_283_instances))->move_back();
        ((Active*)get_instance(npcstofficer_283_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x());
        ((Active*)get_instance(npcstofficer_283_instances))->set_y(((Active*)get_instance(npcgong_653_instances))->get_y());
        ((Active*)get_instance(npcstofficer_283_instances))->set_direction(16);
    }
    event_2706_85_end: ;
}
void Frames::event_func_21714()
{
    // event 2707_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2707_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_2707_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->move_back();
    }
    event_2707_85_end: ;
}
void Frames::event_func_21715()
{
    // event 2708_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2708_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_2708_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (4))) goto event_2708_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (10))) goto event_2708_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->set_y(((Active*)get_instance(npcstofficer_283_instances))->get_y()-5);
    }
    event_2708_85_end: ;
}
void Frames::event_func_21716()
{
    // event 2709_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2709_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_2709_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2709_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(5);
        media.play_id(SOUND_WANGH_2_362, -1, 1);
    }
    event_2709_85_end: ;
}
void Frames::event_func_21717()
{
    // event 2710_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2710_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_2710_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (33))) goto event_2710_85_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_2710_85_end: ;
}
void Frames::event_func_21718()
{
    // event 2711_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2711_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_2711_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2711_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 3);
    }
    event_2711_85_end: ;
}
void Frames::event_func_21719()
{
    // event 2712_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2712_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2712_85_end;
        if (not_always_2712_85 > loop_count) {
            not_always_2712_85 = loop_count + 2;
            goto event_2712_85_end;
        }
        not_always_2712_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2712_85_end: ;
}
void Frames::event_func_21720()
{
    // event 2713_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2713_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2713_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2713_85_end: ;
}
void Frames::event_func_21721()
{
    // event 2714_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2714_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2714_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2714_85_end;
        if (!((global_values->get(1)) == (0))) goto event_2714_85_end;
        global_values->set(4, 19);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2714_85_end: ;
}
void Frames::event_func_21722()
{
    // event 2715_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1)) goto event_2715_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2715_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2715_85_end;
        if (!((global_values->get(1)) != (0))) goto event_2715_85_end;
        global_values->set(4, 0);
        next_frame = 84 + 0;    
    
    }
    event_2715_85_end: ;
}
void Frames::event_func_21723()
{
    // event 2717_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2717_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2717_85_end: ;
}
void Frames::event_func_21724()
{
    // event 2718_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2718_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2718_85_end;
        if (once_condition_2718_85) goto event_2718_85_end;
        once_condition_2718_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 213);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height);
        ((TextBlitter*)get_instance(message2_43_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(message2_43_instances))->set_text(str_placeholder_frame_for_349+newline_character+newline_character+str_outside_thermal_base_lilac_s_arrest_350+newline_character+newline_character+str_press_any_button_to_continue_351);
    }
    event_2718_85_end: ;
}
void Frames::event_func_21725()
{
    // event 2719_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2719_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2719_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2719_85_end: ;
}
void Frames::event_func_21726()
{
    // event 2720_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2720_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2720_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2720_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2720_85_end: ;
}
void Frames::event_func_21727()
{
    // event 2721_85
    bool or_result_2721_85 = false;
    bool or_temp_result_2721_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto or_event_2721_85_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2721_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2721_85_0_end;
        or_result_2721_85 = true;
        or_temp_result_2721_85_0 = true;
    }
    or_event_2721_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_2721_85_0) {
        inputsp1_21_instances.save_selection();
        themagister_2128_instances.save_selection();
    }
    // event 2721_85
    bool or_temp_result_2721_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto or_event_2721_85_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2721_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2721_85_1_end;
        or_result_2721_85 = true;
        or_temp_result_2721_85_1 = true;
    }
    or_event_2721_85_1_end: ;
    if (or_temp_result_2721_85_1) {
        inputsp1_21_instances.save_selection();
        themagister_2128_instances.save_selection();
    }
    // event 2721_85
    bool or_temp_result_2721_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto or_event_2721_85_2_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2721_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2721_85_2_end;
        or_result_2721_85 = true;
        or_temp_result_2721_85_2 = true;
        or_event_2721_85_2_end: ;
        if (or_temp_result_2721_85_2) {
            inputsp1_21_instances.save_selection();
            themagister_2128_instances.save_selection();
        }
        if (!or_result_2721_85) goto or_final_or_event_2721_85_2_end;
        inputsp1_21_instances.empty_selection();
        themagister_2128_instances.empty_selection();
        if (or_temp_result_2721_85_0 || or_temp_result_2721_85_1 || or_temp_result_2721_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_2721_85_0 || or_temp_result_2721_85_1 || or_temp_result_2721_85_2) {
            themagister_2128_instances.restore_selection();
        }
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    or_final_or_event_2721_85_2_end: ;
}
void Frames::event_func_21728()
{
    // event 2722_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2722_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2722_85_end;
        if (not_always_2722_85 > loop_count) {
            not_always_2722_85 = loop_count + 2;
            goto event_2722_85_end;
        }
        not_always_2722_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2722_85_end: ;
}
void Frames::event_func_21729()
{
    // event 2723_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2723_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2723_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2723_85_end: ;
}
void Frames::event_func_21730()
{
    // event 2724_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1)) goto event_2724_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2724_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2724_85_end;
        global_values->set(4, 19);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2724_85_end: ;
}
void Frames::event_func_21731()
{
    // event 2726_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2726_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2726_85_end: ;
}
void Frames::event_func_21732()
{
    // event 2727_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2727_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2727_85_end;
        if (once_condition_2727_85) goto event_2727_85_end;
        once_condition_2727_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
    }
    event_2727_85_end: ;
}
void Frames::event_func_21733()
{
    // event 2728_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2728_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2728_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2602);
            ((Active*)*it)->set_x(470);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->set_y(2599);
        ((Active*)get_instance(themagister_2128_instances))->set_x(572);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(2592);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(400);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(93);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2728_85_end: ;
}
void Frames::event_func_21734()
{
    // event 2729_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2729_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2729_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2729_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 217);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2729_85_end: ;
}
void Frames::event_func_21735()
{
    // event 2730_85
    bool or_result_2730_85 = false;
    bool or_temp_result_2730_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto or_event_2730_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2730_85_0_end;
        or_result_2730_85 = true;
        or_temp_result_2730_85_0 = true;
    }
    or_event_2730_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2730_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2730_85
    bool or_temp_result_2730_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto or_event_2730_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2730_85_1_end;
        or_result_2730_85 = true;
        or_temp_result_2730_85_1 = true;
    }
    or_event_2730_85_1_end: ;
    if (or_temp_result_2730_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2730_85
    bool or_temp_result_2730_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto or_event_2730_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2730_85_2_end;
        or_result_2730_85 = true;
        or_temp_result_2730_85_2 = true;
        or_event_2730_85_2_end: ;
        if (or_temp_result_2730_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2730_85) goto or_final_or_event_2730_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2730_85_0 || or_temp_result_2730_85_1 || or_temp_result_2730_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2730_85_2_end: ;
}
void Frames::event_func_21736()
{
    // event 2731_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2731_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2731_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (220))) goto event_2731_85_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_2731_85_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_2731_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2731_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 232);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2731_85_end: ;
}
void Frames::event_func_21737()
{
    // event 2732_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1)) goto event_2732_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (232))) goto event_2732_85_end;
        if (!((media.get_channel_position(-1 +20)) >= (1400))) goto event_2732_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(102);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 102);
    }
    event_2732_85_end: ;
}
