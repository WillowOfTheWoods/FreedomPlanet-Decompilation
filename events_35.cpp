#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3045()
{
    // event 1785_14
    {
        if (!(group_main_engine_1)) goto event_1785_14_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) == (1))) goto event_1785_14_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_1785_14_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1785_14_end: ;
}
void Frames::col_4_14()
{
    event_func_3043();
    event_func_3044();
    event_func_3045();
}
void Frames::test_collisions_14()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_14);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_3046()
{
    // event 2_14
    {
        if (!(group_torque_weapon_debug_1)) goto event_2_14_end;
        if (!(is_key_pressed_once(SDLK_SPACE))) goto event_2_14_end;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)+1)%MathHelper()%5, 1, 26);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)+1)%MathHelper()%5, 1, 28);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)+1)%MathHelper()%5, 1, 30);
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_2_14_end: ;
}
void Frames::event_func_3047()
{
    // event 40_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_40_14_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_40_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (1))) goto event_40_14_end;
        if (once_condition_40_14) goto event_40_14_end;
        once_condition_40_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(104, 200, 248), make_color_int(120, 252, 64));
            ((Active*)*it)->replace_color(make_color_int(0, 144, 248), make_color_int(40, 184, 0));
            ((Active*)*it)->replace_color(make_color_int(0, 108, 200), make_color_int(24, 148, 56));
            ((Active*)*it)->replace_color(make_color_int(0, 64, 168), make_color_int(0, 124, 80));
            ((Active*)*it)->replace_color(make_color_int(0, 36, 88), make_color_int(0, 64, 48));
        }
    }
    event_40_14_end: ;
}
void Frames::event_func_3048()
{
    // event 41_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_41_14_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_41_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (2))) goto event_41_14_end;
        if (once_condition_41_14) goto event_41_14_end;
        once_condition_41_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(104, 200, 248), make_color_int(248, 132, 248));
            ((Active*)*it)->replace_color(make_color_int(0, 144, 248), make_color_int(248, 32, 244));
            ((Active*)*it)->replace_color(make_color_int(0, 108, 200), make_color_int(200, 0, 180));
            ((Active*)*it)->replace_color(make_color_int(0, 64, 168), make_color_int(144, 0, 104));
            ((Active*)*it)->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 64));
        }
    }
    event_41_14_end: ;
}
void Frames::event_func_3049()
{
    // event 42_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_42_14_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_42_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (3))) goto event_42_14_end;
        if (once_condition_42_14) goto event_42_14_end;
        once_condition_42_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(104, 200, 248), make_color_int(248, 200, 40));
            ((Active*)*it)->replace_color(make_color_int(0, 144, 248), make_color_int(248, 152, 0));
            ((Active*)*it)->replace_color(make_color_int(0, 108, 200), make_color_int(200, 80, 0));
            ((Active*)*it)->replace_color(make_color_int(0, 64, 168), make_color_int(160, 0, 32));
            ((Active*)*it)->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 40));
        }
    }
    event_42_14_end: ;
}
void Frames::event_func_3050()
{
    // event 43_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_43_14_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_43_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (4))) goto event_43_14_end;
        if (once_condition_43_14) goto event_43_14_end;
        once_condition_43_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(104, 200, 248), make_color_int(160, 160, 128));
            ((Active*)*it)->replace_color(make_color_int(0, 144, 248), make_color_int(100, 100, 80));
            ((Active*)*it)->replace_color(make_color_int(0, 108, 200), make_color_int(72, 72, 72));
            ((Active*)*it)->replace_color(make_color_int(0, 64, 168), make_color_int(32, 32, 64));
            ((Active*)*it)->replace_color(make_color_int(0, 36, 88), make_color_int(8, 8, 32));
        }
    }
    event_43_14_end: ;
}
void Frames::event_func_3051()
{
    // event 59_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_59_14_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_59_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (1))) goto event_59_14_end;
        if (once_condition_59_14) goto event_59_14_end;
        once_condition_59_14 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 248, 0));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(216, 216, 0));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(160, 160, 0));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 100, 0));
        }
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 248, 0));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(216, 216, 0));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(160, 160, 0));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 100, 0));
        }
    }
    event_59_14_end: ;
}
void Frames::event_func_3052()
{
    // event 60_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_60_14_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_60_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (2))) goto event_60_14_end;
        if (once_condition_60_14) goto event_60_14_end;
        once_condition_60_14 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 176, 248));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(168, 36, 168));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 0, 100));
        }
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 176, 248));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(168, 36, 168));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 0, 100));
        }
    }
    event_60_14_end: ;
}
void Frames::event_func_3053()
{
    // event 61_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_61_14_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_61_14_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (3))) goto event_61_14_end;
        if (once_condition_61_14) goto event_61_14_end;
        once_condition_61_14 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(0, 200, 240));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(0, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(0, 0, 248));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(0, 0, 128));
        }
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(0, 200, 240));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(0, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(0, 0, 248));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(0, 0, 128));
        }
    }
    event_61_14_end: ;
}
void Frames::event_func_3054()
{
    // event 170_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_170_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_170_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_170_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (-1.75))) goto event_170_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_170_14_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_170_14_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 180);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 180);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_170_14_end: ;
}
void Frames::event_func_3055()
{
    // event 193_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_193_14_end;
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_193_14_end: ;
}
void Frames::event_func_3056()
{
    // event 194_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_194_14_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_14();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_194_14_end: ;
}
void Frames::event_func_3057()
{
    // event 219_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_219_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_219_14_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_219_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_219_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_219_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_219_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0), 80));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_14();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_219_14_end: ;
}
void Frames::event_func_3058()
{
    // event 220_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_220_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_220_14_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_220_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_220_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_220_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_14();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_220_14_end: ;
}
void Frames::event_func_3059()
{
    // event 221_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_221_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_221_14_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_221_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_221_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_221_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_221_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0), 80));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_14();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_221_14_end: ;
}
void Frames::event_func_3060()
{
    // event 222_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_222_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_222_14_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_222_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_222_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_222_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_14();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_222_14_end: ;
}
void Frames::event_func_3061()
{
    // event 234_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_234_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_234_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_234_14_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_234_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_234_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_234_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_14();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_234_14_end: ;
}
void Frames::event_func_3062()
{
    // event 242_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_242_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_242_14_end;
        if (once_condition_242_14) goto event_242_14_end;
        once_condition_242_14 = true;
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = true;
        }
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        spread_value(guiweaponslot_478_instances, 0, 0);
        ((Counter*)get_instance(guicrystal_126_instances))->set_x(((Counter*)get_instance(guicrystal_126_instances))->get_x()-40);
        ((Counter*)get_instance(guilives_473_instances))->set_x(((Counter*)get_instance(guilives_473_instances))->get_x()-40);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40);
        }
        ((Active*)get_instance(guiicon_471_instances))->set_x(((Active*)get_instance(guiicon_471_instances))->get_x()-40);
        ((Active*)get_instance(guitimer_583_instances))->set_y(-99);
    }
    event_242_14_end: ;
}
void Frames::event_func_3063()
{
    // event 245_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_245_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_245_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
    }
    event_245_14_end: ;
}
void Frames::event_func_3064()
{
    // event 250_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_250_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_250_14_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_250_14_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.7, 44));
    }
    event_250_14_end: ;
}
void Frames::event_func_3065()
{
    // event 258_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_258_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_258_14_end;
        if (!((effectscolordot_325_instances.size()) == (0))) goto event_258_14_end;
        FrameObject * single_instance_258_14_0; single_instance_258_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectscolordot_325(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_258_14_0 == NULL)
                    single_instance_258_14_0 = new_obj;
            }
        }
        if (single_instance_258_14_0 == NULL) {
            single_instance_258_14_0 = add_object(create_effectscolordot_325(0, 0), 0);
            single_instance_258_14_0->destroy();
        }
    }
    event_258_14_end: ;
}
void Frames::event_func_3066()
{
    // event 259_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_259_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_259_14_end;
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-8);
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-8);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-20, 0);
        }
        ((Active*)get_instance(guienergy_129_instances))->force_animation(11);
    }
    event_259_14_end: ;
}
void Frames::event_func_3067()
{
    // event 260_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_260_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_260_14_end;
        if (!((effectscolordot_325_instances.size()) > (0))) goto event_260_14_end;
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_260_14_end: ;
}
void Frames::event_func_3068()
{
    // event 261_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_261_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_261_14_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) == (0))) goto event_261_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_261_14_end: ;
}
void Frames::event_func_3069()
{
    // event 316_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_316_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (0))) goto event_316_14_end;
        if (not_always_316_14 > loop_count) {
            not_always_316_14 = loop_count + 2;
            goto event_316_14_end;
        }
        not_always_316_14 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_316_14_end: ;
}
void Frames::event_func_3070()
{
    // event 323_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_323_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_323_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) == (500))) goto event_323_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_323_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_323_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_323_14_end: ;
}
void Frames::event_func_3071()
{
    // event 324_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_324_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_324_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) == (500))) goto event_324_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_324_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_324_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_324_14_end: ;
}
void Frames::event_func_3072()
{
    // event 348_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_348_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_348_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_348_14_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (100))) goto event_348_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
    }
    event_348_14_end: ;
}
void Frames::event_func_3073()
{
    // event 349_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_349_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_349_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_349_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_349_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(15)) >= (10))) goto event_349_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_349_14_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_349_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)*-1);
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_349_14_end: ;
}
void Frames::event_func_3074()
{
    // event 350_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_350_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_350_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_350_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_350_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_350_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (2))) goto event_350_14_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_350_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
    }
    event_350_14_end: ;
}
void Frames::event_func_3075()
{
    // event 370_14
    bool or_result_370_14 = false;
    bool or_temp_result_370_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_370_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_370_14_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_370_14_0_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto or_event_370_14_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_370_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_370_14_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_370_14_0_end;
        or_result_370_14 = true;
        or_temp_result_370_14_0 = true;
    }
    or_event_370_14_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playeractionvaluesb_405_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_370_14_0) {
        guienergy_129_instances.save_selection();
        playeractionvaluesb_405_instances.save_selection();
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 370_14
    bool or_temp_result_370_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_370_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_370_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_370_14_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_370_14_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_370_14_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (44))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_370_14_1_end;
        or_result_370_14 = true;
        or_temp_result_370_14_1 = true;
        or_event_370_14_1_end: ;
        if (or_temp_result_370_14_1) {
            guienergy_129_instances.save_selection();
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_370_14) goto or_final_or_event_370_14_1_end;
        playeractionvaluesb_405_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_370_14_0 || or_temp_result_370_14_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_370_14_0) {
            playeractionvaluesb_405_instances.restore_selection();
        }
        if (or_temp_result_370_14_0 || or_temp_result_370_14_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_370_14_0 || or_temp_result_370_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_370_14_0 || or_temp_result_370_14_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 36);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 14);
        }
        media.play_id(SOUND_TORQUE_HOVER_2_483, -1, 1);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    or_final_or_event_370_14_1_end: ;
}
void Frames::event_func_3076()
{
    // event 371_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_371_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_371_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (7))) goto event_371_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_371_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_371_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_371_14_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_371_14_0; single_instance_371_14_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_371_14_0 == NULL)
                    single_instance_371_14_0 = new_obj;
            }
        }
        if (single_instance_371_14_0 == NULL) {
            single_instance_371_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_371_14_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 7*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 10);
        }
    }
    event_371_14_end: ;
}
void Frames::event_func_3077()
{
    // event 377_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_377_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_377_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_377_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_377_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(15)) >= (3))) goto event_377_14_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_377_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)*-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
    }
    event_377_14_end: ;
}
void Frames::event_func_3078()
{
    // event 399_14
    bool or_result_399_14 = false;
    bool or_temp_result_399_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_399_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_399_14_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_399_14_0_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto or_event_399_14_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_399_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_399_14_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_399_14_0_end;
        or_result_399_14 = true;
        or_temp_result_399_14_0 = true;
    }
    or_event_399_14_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playeractionvaluesb_405_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_399_14_0) {
        guienergy_129_instances.save_selection();
        playeractionvaluesb_405_instances.save_selection();
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 399_14
    bool or_temp_result_399_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_399_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_399_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_399_14_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_399_14_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_399_14_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (44))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_399_14_1_end;
        or_result_399_14 = true;
        or_temp_result_399_14_1 = true;
        or_event_399_14_1_end: ;
        if (or_temp_result_399_14_1) {
            guienergy_129_instances.save_selection();
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_399_14) goto or_final_or_event_399_14_1_end;
        playeractionvaluesb_405_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_399_14_0 || or_temp_result_399_14_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_399_14_0) {
            playeractionvaluesb_405_instances.restore_selection();
        }
        if (or_temp_result_399_14_0 || or_temp_result_399_14_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_399_14_0 || or_temp_result_399_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_399_14_0 || or_temp_result_399_14_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 36);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 14);
        }
        media.play_id(SOUND_TORQUE_HOVER_2_483, -1, 1);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    or_final_or_event_399_14_1_end: ;
}
void Frames::event_func_3079()
{
    // event 409_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_409_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_409_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_409_14_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (100))) goto event_409_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
    }
    event_409_14_end: ;
}
void Frames::event_func_3080()
{
    // event 417_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_417_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_417_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_417_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (23))) goto event_417_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 23);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 100);
            ((Active*)*it)->force_animation(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(19);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_417_14_end: ;
}
void Frames::event_func_3081()
{
    // event 418_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_418_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (23))) goto event_418_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_418_14_end;
        FrameObject * single_instance_418_14_0; single_instance_418_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_418_14_0 == NULL)
                    single_instance_418_14_0 = new_obj;
            }
        }
        if (single_instance_418_14_0 == NULL) {
            single_instance_418_14_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_418_14_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKED_290, -1, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_418_14_0))->set_direction(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_direction()-1);
        ((Active*)((Active*)single_instance_418_14_0))->force_speed(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)single_instance_418_14_0)->move_back(((Active*)get_single(playerskinsash_435_instances)));
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        {
            if (loops == NULL) goto dynamic_418_14_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_418_14_1_end;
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
        dynamic_418_14_1_end: ;
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_418_14_end: ;
}
void Frames::event_func_3082()
{
    // event 419_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_419_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_419_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_419_14_end: ;
}
void Frames::event_func_3083()
{
    // event 420_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_420_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 30)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_420_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 5);
    }
    event_420_14_end: ;
}
void Frames::event_func_3084()
{
    // event 424_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_424_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_424_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_424_14_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (100))) goto event_424_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
    }
    event_424_14_end: ;
}
void Frames::event_func_3085()
{
    // event 451_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_451_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_451_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_451_14_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (100))) goto event_451_14_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) != (1))) goto event_451_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
    }
    event_451_14_end: ;
}
void Frames::event_func_3086()
{
    // event 454_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_454_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_454_14_end: ;
}
void Frames::event_func_3087()
{
    // event 456_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_456_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 8)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_456_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_471_instances))->restore_animation();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_456_14_end: ;
}
void Frames::event_func_3088()
{
    // event 457_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_457_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_457_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_471_instances))->restore_animation();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_457_14_end: ;
}
void Frames::event_func_3089()
{
    // event 469_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_469_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_469_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_469_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_469_14_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_469_14_end: ;
}
void Frames::event_func_3090()
{
    // event 472_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_472_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 25);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_472_14_end: ;
}
void Frames::event_func_3091()
{
    // event 473_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_473_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 27)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_473_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_471_instances))->restore_animation();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_473_14_end: ;
}
void Frames::event_func_3092()
{
    // event 474_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_474_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_474_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_471_instances))->restore_animation();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_474_14_end: ;
}
void Frames::event_func_3093()
{
    // event 476_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1)) goto event_476_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_476_14_end: ;
}
void Frames::event_func_3094()
{
    // event 477_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1)) goto event_477_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (7))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_477_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_477_14_end: ;
}
void Frames::event_func_3095()
{
    // event 479_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_479_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_479_14_end: ;
}
void Frames::event_func_3096()
{
    // event 480_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_480_14_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_480_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_480_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_480_14_end: ;
}
void Frames::event_func_3097()
{
    // event 481_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_481_14_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_481_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_481_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_481_14_end: ;
}
void Frames::event_func_3098()
{
    // event 482_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_482_14_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_482_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) == (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_482_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_482_14_end: ;
}
void Frames::event_func_3099()
{
    // event 483_14
    bool or_result_483_14 = false;
    bool or_temp_result_483_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_483_14_0_end;
        player_406_instances.clear_selection();
        if (!check_not_overlap(player_406_instances, qualifier_22)) goto or_event_483_14_0_end;
        or_result_483_14 = true;
        or_temp_result_483_14_0 = true;
    }
    or_event_483_14_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_483_14_0) {
        player_406_instances.save_selection();
    }
    // event 483_14
    bool or_temp_result_483_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_483_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_483_14_1_end;
        or_result_483_14 = true;
        or_temp_result_483_14_1 = true;
    }
    or_event_483_14_1_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_483_14_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 483_14
    bool or_temp_result_483_14_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_483_14_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_483_14_2_end;
        or_result_483_14 = true;
        or_temp_result_483_14_2 = true;
        or_event_483_14_2_end: ;
        if (or_temp_result_483_14_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_483_14) goto or_final_or_event_483_14_2_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_483_14_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_483_14_1 || or_temp_result_483_14_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_483_14_2_end: ;
}
void Frames::event_func_3100()
{
    // event 486_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_486_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_486_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_486_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_486_14_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_486_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -3)*-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
    }
    event_486_14_end: ;
}
void Frames::event_func_3101()
{
    // event 502_14
    bool or_result_502_14 = false;
    bool or_temp_result_502_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_502_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_502_14_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_502_14_0_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto or_event_502_14_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_502_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_502_14_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_502_14_0_end;
        or_result_502_14 = true;
        or_temp_result_502_14_0 = true;
    }
    or_event_502_14_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playeractionvaluesb_405_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_502_14_0) {
        guienergy_129_instances.save_selection();
        playeractionvaluesb_405_instances.save_selection();
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 502_14
    bool or_temp_result_502_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_502_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_502_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_502_14_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_502_14_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_502_14_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (44))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_502_14_1_end;
        or_result_502_14 = true;
        or_temp_result_502_14_1 = true;
        or_event_502_14_1_end: ;
        if (or_temp_result_502_14_1) {
            guienergy_129_instances.save_selection();
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_502_14) goto or_final_or_event_502_14_1_end;
        playeractionvaluesb_405_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_502_14_0 || or_temp_result_502_14_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_502_14_0) {
            playeractionvaluesb_405_instances.restore_selection();
        }
        if (or_temp_result_502_14_0 || or_temp_result_502_14_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_502_14_0 || or_temp_result_502_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_502_14_0 || or_temp_result_502_14_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 36);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 14);
        }
        media.play_id(SOUND_TORQUE_HOVER_2_483, -1, 1);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    or_final_or_event_502_14_1_end: ;
}
void Frames::event_func_3102()
{
    // event 513_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_513_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(33))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_513_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_513_14_end: ;
}
void Frames::event_func_3103()
{
    // event 514_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_514_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 33)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_514_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 27);
    }
    event_514_14_end: ;
}
void Frames::event_func_3104()
{
    // event 530_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_530_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_530_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_530_14_end;
        ((Active*)get_instance(laddertop_374_instances))->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
    }
    event_530_14_end: ;
}
void Frames::event_func_3105()
{
    // event 531_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_531_14_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_531_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_531_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_531_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_531_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.enable(1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_531_14_end: ;
}
void Frames::event_func_3106()
{
    // event 532_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_532_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (28))) goto event_532_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_532_14_end: ;
}
void Frames::event_func_3107()
{
    // event 533_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_533_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (7))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_533_14_end;
        if (!(((Active*)get_instance(laddertop_374_instances))->alterables->flags.is_on(1))) goto event_533_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.disable(1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_533_14_end: ;
}
void Frames::event_func_3108()
{
    // event 539_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_539_14_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_539_14_end: ;
}
void Frames::event_func_3109()
{
    // event 563_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_563_14_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_563_14_end;
        if (!((global_values->get(1)) == (5))) goto event_563_14_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_563_14_end: ;
}
void Frames::event_func_3110()
{
    // event 565_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_565_14_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_565_14_end: ;
}
void Frames::event_func_3111()
{
    // event 570_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_570_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_570_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_570_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_570_14_end: ;
}
void Frames::event_func_3112()
{
    // event 571_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_571_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_571_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_571_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+0.05);
    }
    event_571_14_end: ;
}
void Frames::event_func_3113()
{
    // event 573_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_573_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_573_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_573_14_end;
        if (not_always_573_14 > loop_count) {
            not_always_573_14 = loop_count + 2;
            goto event_573_14_end;
        }
        not_always_573_14 = loop_count + 2;
        media.play_id(SOUND_DROWN_19, -1, 1);
    }
    event_573_14_end: ;
}
void Frames::event_func_3114()
{
    // event 574_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_574_14_end;
        if (!((manager.lives) > (0))) goto event_574_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_574_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_574_14_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.enable(9);
    }
    event_574_14_end: ;
}
void Frames::event_func_3115()
{
    // event 582_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_582_14_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_582_14_end;
        if (!((global_values->get(1)) == (5))) goto event_582_14_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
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
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_582_14_end: ;
}
void Frames::event_func_3116()
{
    // event 583_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_583_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (30))) goto event_583_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
    }
    event_583_14_end: ;
}
void Frames::event_func_3117()
{
    // event 585_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_585_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_585_14_end;
        if (!media.is_sample_playing(SOUND_LILAC_COMETSTART_9)) goto event_585_14_end;
        media.play_id(SOUND_LILAC_SCOMETSTART_397, -1, 1);
        media.stop_sample(SOUND_LILAC_COMETSTART_9);
    }
    event_585_14_end: ;
}
void Frames::event_func_3118()
{
    // event 586_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_586_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_586_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_586_14_end;
        FrameObject * single_instance_586_14_0; single_instance_586_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_586_14_0 == NULL)
                    single_instance_586_14_0 = new_obj;
            }
        }
        if (single_instance_586_14_0 == NULL) {
            single_instance_586_14_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_586_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_586_14_0))->force_animation(7);
        ((Active*)((Active*)single_instance_586_14_0))->set_direction(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_586_14_0))->set_angle(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_angle(), 0);
    }
    event_586_14_end: ;
}
void Frames::event_func_3119()
{
    // event 593_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_593_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (30))) goto event_593_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_593_14_end;
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        media.stop_sample(SOUND_LILAC_COMETSTART_9);
    }
    event_593_14_end: ;
}
void Frames::event_func_3120()
{
    // event 594_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_594_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (30))) goto event_594_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_594_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_594_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*12, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_594_14_end: ;
}
void Frames::event_func_3121()
{
    // event 595_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_595_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (30))) goto event_595_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_595_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_595_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*12, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_595_14_end: ;
}
void Frames::event_func_3122()
{
    // event 596_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_596_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (30))) goto event_596_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (-1))) goto event_596_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*(8+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)*4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_596_14_end: ;
}
void Frames::event_func_3123()
{
    // event 597_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_597_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (30))) goto event_597_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (1))) goto event_597_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*(8+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)*4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 8);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_597_14_end: ;
}
void Frames::event_func_3124()
{
    // event 600_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_600_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (31))) goto event_600_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_600_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*1.25);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        media.play_id(SOUND_LILAC_SCOMETDASH_322, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        media.stop_sample(SOUND_LILAC_SCOMETSTART_397);
    }
    event_600_14_end: ;
}
void Frames::event_func_3125()
{
    // event 604_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1)) goto event_604_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (15))) goto event_604_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(8)*0.5);
    }
    event_604_14_end: ;
}
void Frames::event_func_3126()
{
    // event 609_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_609_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_609_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (3))) goto event_609_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (20))) goto event_609_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (21))) goto event_609_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (22))) goto event_609_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (23))) goto event_609_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(18))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_609_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 21);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
            ((Active*)*it)->alterables->values.set(8, 30);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
    }
    event_609_14_end: ;
}
void Frames::event_func_3127()
{
    // event 610_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_610_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_610_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (3))) goto event_610_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (20))) goto event_610_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (21))) goto event_610_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (22))) goto event_610_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (23))) goto event_610_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(18))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_610_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 22);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
            ((Active*)*it)->alterables->values.set(8, 30);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
    }
    event_610_14_end: ;
}
void Frames::event_func_3128()
{
    // event 611_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_611_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_611_14_end;
        FrameObject * single_instance_611_14_0; single_instance_611_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_611_14_0 == NULL)
                    single_instance_611_14_0 = new_obj;
            }
        }
        if (single_instance_611_14_0 == NULL) {
            single_instance_611_14_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_611_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_611_14_0))->alterables->values.set(0, ((Active*)single_instance_611_14_0)->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*8);
        ((Active*)((Active*)single_instance_611_14_0))->alterables->values.set(1, ((Active*)single_instance_611_14_0)->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*-8);
        ((Active*)((Active*)single_instance_611_14_0))->alterables->values.set(2, cos_deg(0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_611_14_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_611_14_0))->force_animation(8);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(20, 0);
    }
    event_611_14_end: ;
}
void Frames::event_func_3129()
{
    // event 612_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_612_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_612_14_end;
        FrameObject * single_instance_612_14_0; single_instance_612_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_612_14_0 == NULL)
                    single_instance_612_14_0 = new_obj;
            }
        }
        if (single_instance_612_14_0 == NULL) {
            single_instance_612_14_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_612_14_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKEN_2_21, -1, 1);
        ((Active*)((Active*)single_instance_612_14_0))->set_direction(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_612_14_0))->force_speed(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)single_instance_612_14_0)->move_back(((Active*)get_single(playerskinsash_435_instances)));
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
        {
            if (loops == NULL) goto dynamic_612_14_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(6)));
            if (dyn_it == (*loops).end()) goto dynamic_612_14_1_end;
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
        dynamic_612_14_1_end: ;
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_612_14_end: ;
}
void Frames::event_func_3130()
{
    // event 613_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_613_14_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_613_14_end: ;
}
void Frames::event_func_3131()
{
    // event 614_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_614_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_614_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_614_14_end: ;
}
void Frames::event_func_3132()
{
    // event 615_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_615_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 25)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_615_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_615_14_end: ;
}
void Frames::event_func_3133()
{
    // event 616_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_616_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 26)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_616_14_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(18);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_616_14_end: ;
}
void Frames::event_func_3134()
{
    // event 617_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_617_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 29)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_617_14_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(18);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_617_14_end: ;
}
void Frames::event_func_3135()
{
    // event 618_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_618_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(29)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_618_14_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_618_14_end: ;
}
void Frames::event_func_3136()
{
    // event 620_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_620_14_end;
        if (not_always_620_14 > loop_count) {
            not_always_620_14 = loop_count + 2;
            goto event_620_14_end;
        }
        not_always_620_14 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 24);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_620_14_end: ;
}
void Frames::event_func_3137()
{
    // event 621_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_621_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_621_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_621_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_621_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
        {
            if (loops == NULL) goto dynamic_621_14_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_76+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_621_14_0_end;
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
        dynamic_621_14_0_end: ;
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_621_14_end: ;
}
void Frames::event_func_3138()
{
    // event 622_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_622_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_622_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_622_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_622_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), -2));
        {
            if (loops == NULL) goto dynamic_622_14_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_76+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_622_14_0_end;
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
        dynamic_622_14_0_end: ;
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_622_14_end: ;
}
void Frames::event_func_3139()
{
    // event 623_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_623_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_623_14_end;
        FrameObject * single_instance_623_14_0; single_instance_623_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_623_14_0 == NULL)
                    single_instance_623_14_0 = new_obj;
            }
        }
        if (single_instance_623_14_0 == NULL) {
            single_instance_623_14_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_623_14_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKEU_289, -1, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_623_14_0))->set_direction(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_direction()+1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_623_14_end: ;
}
void Frames::event_func_3140()
{
    // event 624_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_624_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_624_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_624_14_end: ;
}
void Frames::event_func_3141()
{
    // event 625_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_625_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 28)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_625_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_625_14_end: ;
}
void Frames::event_func_3142()
{
    // event 626_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_626_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_626_14_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_626_14_end: ;
}
