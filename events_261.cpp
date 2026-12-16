#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20938()
{
    // event 1893_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1893_85_end;
        enemyelitespawnerwave_3352_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerwave_3352_instances.has_selection()) goto event_1893_85_end;
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1893_85_end: ;
}
void Frames::event_func_20939()
{
    // event 1895_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1895_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(0, 99);
        }
    }
    event_1895_85_end: ;
}
void Frames::event_func_20940()
{
    // event 1896_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1896_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        bosschopperblade_2233_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances, it.current_index));
            if (parent == NULL) goto pos_end_1896_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1896_85_0: ;
        }
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
        bosschoppertailblade_2232_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
        bosschoppertailblade2_2229_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1896_85_end: ;
}
void Frames::event_func_20941()
{
    // event 1897_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1897_85_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1897_85_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1897_85_end: ;
}
void Frames::event_func_20942()
{
    // event 1898_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1898_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        bosschopperblade_2233_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
    }
    event_1898_85_end: ;
}
void Frames::event_func_20943()
{
    // event 1899_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1899_85_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1899_85_end;
        bosschoppertailblade_2232_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2232_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances, it.current_index));
            if (parent == NULL) goto pos_end_1899_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1899_85_0: ;
        }
        bosschoppertailblade2_2229_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances, it.current_index));
            if (parent == NULL) goto pos_end_1899_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1899_85_1: ;
        }
    }
    event_1899_85_end: ;
}
void Frames::event_func_20944()
{
    // event 1900_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1900_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1900_85_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1900_85_end: ;
}
void Frames::event_func_20945()
{
    // event 1901_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1901_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1901_85_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1901_85_end: ;
}
void Frames::event_func_20946()
{
    // event 1902_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1902_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1902_85_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        bosschopperbars_2227_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars_2227_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances, it.current_index));
            if (parent == NULL) goto pos_end_1902_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1902_85_0: ;
        }
        for (ObjectIterator it(bosschopperbars_2227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosschopperbars2_2228_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars2_2228_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances, it.current_index));
            if (parent == NULL) goto pos_end_1902_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1902_85_1: ;
        }
        for (ObjectIterator it(bosschopperbars2_2228_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_single(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
    }
    event_1902_85_end: ;
}
void Frames::event_func_20947()
{
    // event 1903_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1903_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1903_85_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1903_85_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1903_85_end: ;
}
void Frames::event_func_20948()
{
    // event 1904_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1904_85_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1904_85_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1904_85_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1904_85_end: ;
}
void Frames::event_func_20949()
{
    // event 1905_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1905_85_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1905_85_end: ;
}
void Frames::event_func_20950()
{
    // event 1906_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1906_85_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1906_85_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
            ((Active*)*it)->destroy();
        }
    }
    event_1906_85_end: ;
}
void Frames::event_func_20951()
{
    // event 1907_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1907_85_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1907_85_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1907_85_end: ;
}
void Frames::event_func_20952()
{
    // event 1908_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1908_85_end;
        hazardshockwave_1539_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1539_instances, playercharactersensor_400_instances)) goto event_1908_85_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1908_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1908_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1908_85_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1539_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1908_85_end: ;
}
void Frames::event_func_20953()
{
    // event 1909_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1909_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1909_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_deceleration(0);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_direction());
        }
    }
    event_1909_85_end: ;
}
void Frames::event_func_20954()
{
    // event 1910_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1910_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1910_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+30);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1910_85_end: ;
}
void Frames::event_func_20955()
{
    // event 1911_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1911_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1911_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5)*0.4)%MathHelper()%32);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(6)+0.5);
        }
    }
    event_1911_85_end: ;
}
void Frames::event_func_20956()
{
    // event 1912_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1912_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1912_85_end;
        qualifier_8.clear_selection();
        if (!check_overlap(bossmissile_2038_instances, qualifier_8)) goto event_1912_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5)*0.4)%MathHelper()%32);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(6)+0.5);
        }
    }
    event_1912_85_end: ;
}
void Frames::event_func_20957()
{
    // event 1913_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1913_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1913_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-30);
        }
    }
    event_1913_85_end: ;
}
void Frames::event_func_20958()
{
    // event 1914_85
    bool or_result_1914_85 = false;
    bool or_temp_result_1914_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1914_85_0_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto or_event_1914_85_0_end;
        or_result_1914_85 = true;
        or_temp_result_1914_85_0 = true;
    }
    or_event_1914_85_0_end: ;
    bossmissile_2038_instances.clear_saved_selection();
    if (or_temp_result_1914_85_0) {
        bossmissile_2038_instances.save_selection();
    }
    // event 1914_85
    bool or_temp_result_1914_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto or_event_1914_85_1_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto or_event_1914_85_1_end;
        or_result_1914_85 = true;
        or_temp_result_1914_85_1 = true;
        or_event_1914_85_1_end: ;
        if (or_temp_result_1914_85_1) {
            bossmissile_2038_instances.save_selection();
        }
        if (!or_result_1914_85) goto or_final_or_event_1914_85_1_end;
        bossmissile_2038_instances.empty_selection();
        if (or_temp_result_1914_85_0 || or_temp_result_1914_85_1) {
            bossmissile_2038_instances.restore_selection();
        }
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(((Active*)*it)->get_movement()->get_speed()+4);
        }
    }
    or_final_or_event_1914_85_1_end: ;
}
void Frames::event_func_20959()
{
    // event 1916_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1916_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1916_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2038_instances(bossmissile_2038_instances);
            for (SavedIterator selected(extra_bossmissile_2038_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_85();
            }
        }
    }
    event_1916_85_end: ;
}
void Frames::event_func_20960()
{
    // event 1918_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1918_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1918_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1918_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1918_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1918_85_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_2038_instances, playercharactersensor_400_instances)) goto event_1918_85_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 4);
    }
    event_1918_85_end: ;
}
void Frames::event_func_20961()
{
    // event 1919_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1919_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1919_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1919_85_end: ;
}
void Frames::event_func_20962()
{
    // event 1920_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1920_85_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1920_85_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1920_85_end: ;
}
void Frames::event_func_20963()
{
    // event 1922_85
    bool or_result_1922_85 = false;
    bool or_temp_result_1922_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_85_0_end;
        or_result_1922_85 = true;
        or_temp_result_1922_85_0 = true;
    }
    or_event_1922_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1922_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_85
    bool or_temp_result_1922_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_85_1_end;
        or_result_1922_85 = true;
        or_temp_result_1922_85_1 = true;
    }
    or_event_1922_85_1_end: ;
    if (or_temp_result_1922_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_85
    bool or_temp_result_1922_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_85_2_end;
        or_result_1922_85 = true;
        or_temp_result_1922_85_2 = true;
    }
    or_event_1922_85_2_end: ;
    if (or_temp_result_1922_85_2) {
        inputsp1_21_instances.save_selection();
    }
    // event 1922_85
    bool or_temp_result_1922_85_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto or_event_1922_85_3_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1922_85_3_end;
        or_result_1922_85 = true;
        or_temp_result_1922_85_3 = true;
        or_event_1922_85_3_end: ;
        if (or_temp_result_1922_85_3) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1922_85) goto or_final_or_event_1922_85_3_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1922_85_0 || or_temp_result_1922_85_1 || or_temp_result_1922_85_2 || or_temp_result_1922_85_3) {
            inputsp1_21_instances.restore_selection();
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        next_frame = 2 + 0;    
    
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_title_ogg_5, 32-1, 0);
            group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1 = false;
    
    }
    or_final_or_event_1922_85_3_end: ;
}
void Frames::event_func_20964()
{
    // event 1923_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1923_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1923_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1923_85_end: ;
}
void Frames::event_func_20965()
{
    // event 1924_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1924_85_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1924_85_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1924_85_end: ;
}
void Frames::event_func_20966()
{
    // event 1925_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1925_85_end;
        if (once_condition_1925_85) goto event_1925_85_end;
        once_condition_1925_85 = true;
        kingdomstonesparkle_4218_instances.clear_selection();
        spread_value(kingdomstonesparkle_4218_instances, 0, 0);
        for (ObjectIterator it(kingdomstonesparkle_4218_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((((Active*)*it)->alterables->values.get(0)*1.01)/MathHelper()/kingdomstonesparkle_4218_instances.size()));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*3)%MathHelper()%24);
        }
        ((Active*)get_instance(dialogbox_585_instances))->set_y(-32);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(-32);
        ((Active*)get_instance(dialogarrow_587_instances))->set_y(-32);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_y(frame_top()+global_values->get(17)-70);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_x(frame_left()+20);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_width(global_values->get(16)-40);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_height(81);
    }
    event_1925_85_end: ;
}
void Frames::event_func_20967()
{
    // event 1926_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1926_85_end;
        kingdomstonesparkle_4218_instances.clear_selection();
        for (ObjectIterator it(kingdomstonesparkle_4218_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%24);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0)/MathHelper()/3);
        }
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstonebig_4217_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(kingdomstonebig_4217_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_scale(get_min(((Active*)*it)->alterables->values.get(1)*0.001*((Active*)*it)->alterables->values.get(2), 1));
        }
    }
    event_1926_85_end: ;
}
void Frames::event_func_20968()
{
    // event 1927_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1927_85_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1927_85_end;
        lightspark2_596_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_596(-44, 3164), 2);
            lightspark2_596_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, randrange_event(360));
            ((Active*)*it)->alterables->values.set(2, 0.4+randrange_event(20)*0.1);
        }
    }
    event_1927_85_end: ;
}
void Frames::event_func_20969()
{
    // event 1928_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1928_85_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (400))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1928_85_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1928_85_end: ;
}
void Frames::event_func_20970()
{
    // event 1929_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1929_85_end;
        kingdomstonesparkle_4218_instances.clear_selection();
        for (ObjectIterator it(kingdomstonesparkle_4218_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (21))) { it.deselect(); continue; }
        }
        if (!kingdomstonesparkle_4218_instances.has_selection()) goto event_1929_85_end;
        for (ObjectIterator it(kingdomstonesparkle_4218_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstonebig_4217_instances, it.current_index, default_active_instance))->get_x()-25+randrange_event(51));
            ((Active*)*it)->set_y(((Active*)get_instance(kingdomstonebig_4217_instances, it.current_index, default_active_instance))->get_y()-25+randrange_event(51));
        }
    }
    event_1929_85_end: ;
}
void Frames::event_func_20971()
{
    // event 1930_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1930_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1930_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstonebig_4217_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstonebig_4217_instances, default_active_instance))->get_y());
    }
    event_1930_85_end: ;
}
void Frames::event_func_20972()
{
    // event 1931_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1931_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1931_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1931_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1931_85_end: ;
}
void Frames::event_func_20973()
{
    // event 1932_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1932_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1932_85_end;
        if (!(!media.is_channel_playing(20-1))) goto event_1932_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.enable(0);
    }
    event_1932_85_end: ;
}
void Frames::event_func_20974()
{
    // event 1933_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1933_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1933_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (42))) goto event_1933_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (45))) goto event_1933_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1933_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1933_85_end: ;
}
void Frames::event_func_20975()
{
    // event 1934_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1934_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (44))) goto event_1934_85_end;
        if (once_condition_1934_85) goto event_1934_85_end;
        once_condition_1934_85 = true;
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_y(frame_top()+20);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1934_85_end: ;
}
void Frames::event_func_20976()
{
    // event 1935_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1935_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1935_85_end;
        if (once_condition_1935_85) goto event_1935_85_end;
        once_condition_1935_85 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_166);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1935_85_end: ;
}
void Frames::event_func_20977()
{
    // event 1936_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1936_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1936_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1936_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1936_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1936_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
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
    event_1936_85_end: ;
}
void Frames::event_func_20978()
{
    // event 1937_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1937_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1937_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1937_85_end: ;
}
void Frames::event_func_20979()
{
    // event 1938_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1938_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1938_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1938_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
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
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_title_ogg_5, 32-1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1938_85_end: ;
}
void Frames::event_func_20980()
{
    // event 1939_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1939_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1939_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-4, 0));
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1939_85_end: ;
}
void Frames::event_func_20981()
{
    // event 1940_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1)) goto event_1940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (32))) goto event_1940_85_end;
        global_values->set(0, -17);
        next_frame = 2 + 0;    
    
    }
    event_1940_85_end: ;
}
void Frames::event_func_20982()
{
    // event 1943_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1943_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->restore_frame();
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->restore_frame();
        ((Active*)get_instance(npcdinnercarol_4228_instances))->restore_frame();
        ((Active*)get_instance(npcdinnertorque_4229_instances))->restore_frame();
    }
    event_1943_85_end: ;
}
void Frames::event_func_20983()
{
    // event 1944_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1944_85_end;
        if (!(((Active*)get_instance(npcdinnermilla_4225_instances))->test_directions(1))) goto event_1944_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->force_frame(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_frame());
    }
    event_1944_85_end: ;
}
void Frames::event_func_20984()
{
    // event 1945_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1945_85_end;
        if (!(((Active*)get_instance(npcdinnerlilac_4222_instances))->test_directions(1))) goto event_1945_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1945_85_end: ;
}
void Frames::event_func_20985()
{
    // event 1946_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1946_85_end;
        if (!(((Active*)get_instance(npcdinnerlilac_4222_instances))->test_directions(4))) goto event_1946_85_end;
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->force_frame(((Active*)get_instance(npcdinnerlilac_4222_instances))->get_frame());
    }
    event_1946_85_end: ;
}
void Frames::event_func_20986()
{
    // event 1947_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1947_85_end;
        if (!(((Active*)get_instance(npcdinnercarol_4228_instances))->test_directions(1))) goto event_1947_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_frame());
    }
    event_1947_85_end: ;
}
void Frames::event_func_20987()
{
    // event 1948_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1948_85_end;
        if (!(((Active*)get_instance(npcdinnercarol_4228_instances))->test_directions(4))) goto event_1948_85_end;
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->force_frame(((Active*)get_instance(npcdinnercarol_4228_instances))->get_frame());
    }
    event_1948_85_end: ;
}
void Frames::event_func_20988()
{
    // event 1949_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1949_85_end;
        if (!(((Active*)get_instance(npcdinnertorque_4229_instances))->test_directions(1))) goto event_1949_85_end;
        ((Active*)get_instance(npcdinnertorque_4229_instances))->force_frame(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_frame());
    }
    event_1949_85_end: ;
}
void Frames::event_func_20989()
{
    // event 1950_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1950_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1950_85_end;
        if (once_condition_1950_85) goto event_1950_85_end;
        once_condition_1950_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 213);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3450);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(27);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1950_85_end: ;
}
void Frames::event_func_20990()
{
    // event 1951_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1951_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1951_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1951_85_end: ;
}
void Frames::event_func_20991()
{
    // event 1952_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1952_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1952_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1952_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 46);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1952_85_end: ;
}
void Frames::event_func_20992()
{
    // event 1953_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1953_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_1953_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_1953_85_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(npcdinnerlilac_4222_instances))->get_x()))) goto event_1953_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1953_85_end: ;
}
void Frames::event_func_20993()
{
    // event 1954_85
    bool or_result_1954_85 = false;
    bool or_temp_result_1954_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_85_0_end;
        or_result_1954_85 = true;
        or_temp_result_1954_85_0 = true;
    }
    or_event_1954_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1954_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1954_85
    bool or_temp_result_1954_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_85_1_end;
        or_result_1954_85 = true;
        or_temp_result_1954_85_1 = true;
    }
    or_event_1954_85_1_end: ;
    if (or_temp_result_1954_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1954_85
    bool or_temp_result_1954_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto or_event_1954_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1954_85_2_end;
        or_result_1954_85 = true;
        or_temp_result_1954_85_2 = true;
        or_event_1954_85_2_end: ;
        if (or_temp_result_1954_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1954_85) goto or_final_or_event_1954_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1954_85_0 || or_temp_result_1954_85_1 || or_temp_result_1954_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1954_85_2_end: ;
}
void Frames::event_func_20994()
{
    // event 1955_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1955_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1955_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1955_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1955_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1955_85_end: ;
}
void Frames::event_func_20995()
{
    // event 1956_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1956_85_end;
        if (once_condition_1956_85) goto event_1956_85_end;
        once_condition_1956_85 = true;
        npcdisgruntledservant_4254_instances.clear_selection();
        spread_value(npcdisgruntledservant_4254_instances, 0, 0);
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1956_85_end: ;
}
void Frames::event_func_20996()
{
    // event 1957_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1957_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+240))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1957_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1957_85_end: ;
}
void Frames::event_func_20997()
{
    // event 1958_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1958_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1958_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1958_85_end: ;
}
void Frames::event_func_20998()
{
    // event 1959_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1959_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnertorque_4229_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1959_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1959_85_end: ;
}
void Frames::event_func_20999()
{
    // event 1960_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1960_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnermilla_4225_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1960_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1960_85_end: ;
}
void Frames::event_func_21000()
{
    // event 1961_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1961_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnerlilac_4222_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1961_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1961_85_end: ;
}
void Frames::event_func_21001()
{
    // event 1962_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1962_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(npcdinnercarol_4228_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1962_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1962_85_end: ;
}
void Frames::event_func_21002()
{
    // event 1963_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1963_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1963_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1963_85_end: ;
}
void Frames::event_func_21003()
{
    // event 1964_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1964_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (15))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1964_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1964_85_end: ;
}
void Frames::event_func_21004()
{
    // event 1965_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1965_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1965_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1965_85_end: ;
}
void Frames::event_func_21005()
{
    // event 1966_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1966_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (45))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1966_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1966_85_end: ;
}
void Frames::event_func_21006()
{
    // event 1967_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1967_85_end;
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-40))) { it.deselect(); continue; }
        }
        if (!npcdisgruntledservant_4254_instances.has_selection()) goto event_1967_85_end;
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1967_85_end: ;
}
void Frames::event_func_21007()
{
    // event 1968_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1968_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(npcdisgruntledservant_4254_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1968_85_end: ;
}
void Frames::event_func_21008()
{
    // event 1969_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1969_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_1969_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1969_85_end: ;
}
void Frames::event_func_21009()
{
    // event 1970_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1970_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_1970_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.2);
        }
    }
    event_1970_85_end: ;
}
void Frames::event_func_21010()
{
    // event 1971_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1971_85_end;
        food2_4253_instances.clear_selection();
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(food2_4253_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!food2_4253_instances.has_selection()) goto event_1971_85_end;
        for (ObjectIterator it(food2_4253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1971_85_end: ;
}
void Frames::event_func_21011()
{
    // event 1972_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1972_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1972_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (380))) goto event_1972_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_09_01_ogg_331, 17-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_13_01_ogg_332, 18-1);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(1);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(1);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1972_85_end: ;
}
void Frames::event_func_21012()
{
    // event 1973_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1973_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1973_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (47))) goto event_1973_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1973_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(2);
    }
    event_1973_85_end: ;
}
void Frames::event_func_21013()
{
    // event 1974_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1974_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1974_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1974_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->force_frame(3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1974_85_end: ;
}
void Frames::event_func_21014()
{
    // event 1975_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1975_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1975_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (48))) goto event_1975_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1975_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(6);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1975_85_end: ;
}
void Frames::event_func_21015()
{
    // event 1976_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1976_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1976_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (49))) goto event_1976_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1976_85_end;
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->set_direction(0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_13_03_ogg_333, 17-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_laugh_ogg_334, 18-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_09_04_ogg_335, 19-1);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(4);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(4);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(4);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(27);
    }
    event_1976_85_end: ;
}
void Frames::event_func_21016()
{
    // event 1977_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1977_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1977_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1977_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1.5);
    }
    event_1977_85_end: ;
}
void Frames::event_func_21017()
{
    // event 1978_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1978_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1978_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1978_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(2);
    }
    event_1978_85_end: ;
}
void Frames::event_func_21018()
{
    // event 1979_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1979_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1979_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (130))) goto event_1979_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(2);
    }
    event_1979_85_end: ;
}
void Frames::event_func_21019()
{
    // event 1980_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1980_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1980_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (135))) goto event_1980_85_end;
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->set_direction(2);
    }
    event_1980_85_end: ;
}
void Frames::event_func_21020()
{
    // event 1981_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1981_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1981_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (136))) goto event_1981_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 51);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1981_85_end: ;
}
void Frames::event_func_21021()
{
    // event 1982_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1982_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1982_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (51))) goto event_1982_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (54))) goto event_1982_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1982_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1982_85_end: ;
}
void Frames::event_func_21022()
{
    // event 1983_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1983_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1983_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (54))) goto event_1983_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1983_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_13_04_ogg_336, 17-1);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->force_frame(0);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->restore_frame();
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->set_direction(0);
    }
    event_1983_85_end: ;
}
void Frames::event_func_21023()
{
    // event 1984_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1984_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1984_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1984_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(0);
    }
    event_1984_85_end: ;
}
void Frames::event_func_21024()
{
    // event 1985_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1985_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1985_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1985_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(0);
    }
    event_1985_85_end: ;
}
void Frames::event_func_21025()
{
    // event 1986_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1986_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1986_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (55))) goto event_1986_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1986_85_end: ;
}
void Frames::event_func_21026()
{
    // event 1987_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1987_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1987_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1987_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->set_direction(0);
    }
    event_1987_85_end: ;
}
void Frames::event_func_21027()
{
    // event 1988_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1988_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1988_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (55))) goto event_1988_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (67))) goto event_1988_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1988_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1988_85_end: ;
}
void Frames::event_func_21028()
{
    // event 1989_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1989_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1989_85_end;
        if (not_always_1989_85 > loop_count) {
            not_always_1989_85 = loop_count + 2;
            goto event_1989_85_end;
        }
        not_always_1989_85 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(2);
    }
    event_1989_85_end: ;
}
void Frames::event_func_21029()
{
    // event 1990_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1990_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1990_85_end;
        if (not_always_1990_85 > loop_count) {
            not_always_1990_85 = loop_count + 2;
            goto event_1990_85_end;
        }
        not_always_1990_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1990_85_end: ;
}
void Frames::event_func_21030()
{
    // event 1991_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1991_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (58))) goto event_1991_85_end;
        if (not_always_1991_85 > loop_count) {
            not_always_1991_85 = loop_count + 2;
            goto event_1991_85_end;
        }
        not_always_1991_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->restore_frame();
    }
    event_1991_85_end: ;
}
void Frames::event_func_21031()
{
    // event 1992_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1992_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (59))) goto event_1992_85_end;
        if (not_always_1992_85 > loop_count) {
            not_always_1992_85 = loop_count + 2;
            goto event_1992_85_end;
        }
        not_always_1992_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1992_85_end: ;
}
void Frames::event_func_21032()
{
    // event 1993_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1993_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (60))) goto event_1993_85_end;
        if (not_always_1993_85 > loop_count) {
            not_always_1993_85 = loop_count + 2;
            goto event_1993_85_end;
        }
        not_always_1993_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1993_85_end: ;
}
void Frames::event_func_21033()
{
    // event 1994_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1994_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (61))) goto event_1994_85_end;
        if (not_always_1994_85 > loop_count) {
            not_always_1994_85 = loop_count + 2;
            goto event_1994_85_end;
        }
        not_always_1994_85 = loop_count + 2;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(9);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(0);
    }
    event_1994_85_end: ;
}
void Frames::event_func_21034()
{
    // event 1995_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1995_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (64))) goto event_1995_85_end;
        if (not_always_1995_85 > loop_count) {
            not_always_1995_85 = loop_count + 2;
            goto event_1995_85_end;
        }
        not_always_1995_85 = loop_count + 2;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(2);
    }
    event_1995_85_end: ;
}
void Frames::event_func_21035()
{
    // event 1996_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1996_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (65))) goto event_1996_85_end;
        if (!((media.get_channel_position(-1 +20)) > (4000))) goto event_1996_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 3);
    }
    event_1996_85_end: ;
}
void Frames::event_func_21036()
{
    // event 1997_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1997_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (66))) goto event_1997_85_end;
        if (not_always_1997_85 > loop_count) {
            not_always_1997_85 = loop_count + 2;
            goto event_1997_85_end;
        }
        not_always_1997_85 = loop_count + 2;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(27);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(12);
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(0);
    }
    event_1997_85_end: ;
}
void Frames::event_func_21037()
{
    // event 1998_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1998_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1998_85_end;
        if (not_always_1998_85 > loop_count) {
            not_always_1998_85 = loop_count + 2;
            goto event_1998_85_end;
        }
        not_always_1998_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(0);
    }
    event_1998_85_end: ;
}
