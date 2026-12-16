#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9434()
{
    // event 1862_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1862_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1862_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1862_36_end: ;
}
void Frames::event_func_9435()
{
    // event 1863_36
    bool or_result_1863_36 = false;
    bool or_temp_result_1863_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1863_36_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1863_36_0_end;
        or_result_1863_36 = true;
        or_temp_result_1863_36_0 = true;
    }
    or_event_1863_36_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1863_36_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1863_36
    bool or_temp_result_1863_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1863_36_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (40))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1863_36_1_end;
        or_result_1863_36 = true;
        or_temp_result_1863_36_1 = true;
    }
    or_event_1863_36_1_end: ;
    if (or_temp_result_1863_36_1) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1863_36
    bool or_temp_result_1863_36_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1863_36_2_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (60))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1863_36_2_end;
        or_result_1863_36 = true;
        or_temp_result_1863_36_2 = true;
    }
    or_event_1863_36_2_end: ;
    if (or_temp_result_1863_36_2) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1863_36
    bool or_temp_result_1863_36_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1863_36_3_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1863_36_3_end;
        or_result_1863_36 = true;
        or_temp_result_1863_36_3 = true;
    }
    or_event_1863_36_3_end: ;
    if (or_temp_result_1863_36_3) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1863_36
    bool or_temp_result_1863_36_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1863_36_4_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (100))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1863_36_4_end;
        or_result_1863_36 = true;
        or_temp_result_1863_36_4 = true;
        or_event_1863_36_4_end: ;
        if (or_temp_result_1863_36_4) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1863_36) goto or_final_or_event_1863_36_4_end;
        bosschopper_2231_instances.empty_selection();
        if (or_temp_result_1863_36_0 || or_temp_result_1863_36_1 || or_temp_result_1863_36_2 || or_temp_result_1863_36_3 || or_temp_result_1863_36_4) {
            bosschopper_2231_instances.restore_selection();
        }
        FrameObject * single_instance_1863_36_0; single_instance_1863_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2231_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 24), parent->layer);
                if (single_instance_1863_36_0 == NULL)
                    single_instance_1863_36_0 = new_obj;
            }
        }
        if (single_instance_1863_36_0 == NULL) {
            single_instance_1863_36_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1863_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1863_36_0))->move_back();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    or_final_or_event_1863_36_4_end: ;
}
void Frames::event_func_9436()
{
    // event 1864_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1864_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1864_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1864_36_end: ;
}
void Frames::event_func_9437()
{
    // event 1865_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1865_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1865_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1865_36_end: ;
}
void Frames::event_func_9438()
{
    // event 1868_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1868_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1868_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1868_36_end: ;
}
void Frames::event_func_9439()
{
    // event 1869_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1869_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1869_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1869_36_0;
            ((Active*)get_instance(bosschopperbars_2227_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1869_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1869_36_1;
            ((Active*)get_instance(bosschopperbars2_2228_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1869_36_1: ;
        }
    }
    event_1869_36_end: ;
}
void Frames::event_func_9440()
{
    // event 1870_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1870_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1870_36_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1870_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        FrameObject * single_instance_1870_36_0; single_instance_1870_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2231_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1870_36_0 == NULL)
                    single_instance_1870_36_0 = new_obj;
            }
        }
        if (single_instance_1870_36_0 == NULL) {
            single_instance_1870_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1870_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1870_36_0))->set_x(((Active*)single_instance_1870_36_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1870_36_0))->set_y(((Active*)single_instance_1870_36_0)->get_y()-40+randrange_event(81));
        {
            if (loops == NULL) goto dynamic_1870_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1870_36_1_end;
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
        dynamic_1870_36_1_end: ;
        // {}
        // {(2231, 2): 'bosschopper_2231_instances'}
    }
    event_1870_36_end: ;
}
void Frames::event_func_9441()
{
    // event 1871_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1871_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1871_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1871_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1871_36_0; single_instance_1871_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2230_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1871_36_0 == NULL)
                    single_instance_1871_36_0 = new_obj;
            }
        }
        if (single_instance_1871_36_0 == NULL) {
            single_instance_1871_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1871_36_0->destroy();
        }
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->alterables->values.set(1, -6*((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->alterables->values.set(1, 6*((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(12));
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1871_36_end: ;
}
void Frames::event_func_9442()
{
    // event 1872_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1872_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1872_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1872_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1872_36_0; single_instance_1872_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2230_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1872_36_0 == NULL)
                    single_instance_1872_36_0 = new_obj;
            }
        }
        if (single_instance_1872_36_0 == NULL) {
            single_instance_1872_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1872_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1872_36_end: ;
}
void Frames::event_func_9443()
{
    // event 1873_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1873_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1873_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1873_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1873_36_0; single_instance_1873_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2230_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1873_36_0 == NULL)
                    single_instance_1873_36_0 = new_obj;
            }
        }
        if (single_instance_1873_36_0 == NULL) {
            single_instance_1873_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1873_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1873_36_end: ;
}
void Frames::event_func_9444()
{
    // event 1874_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1874_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (12))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1874_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1874_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1874_36_0; single_instance_1874_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2230_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1874_36_0 == NULL)
                    single_instance_1874_36_0 = new_obj;
            }
        }
        if (single_instance_1874_36_0 == NULL) {
            single_instance_1874_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1874_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1874_36_end: ;
}
void Frames::event_func_9445()
{
    // event 1875_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1875_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1875_36_end;
        if (!((((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.get(1)) == (0))) goto event_1875_36_end;
        ((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.set(1, -6*((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bosschopperbars2_2228_instances))->alterables->values.set(1, 6*((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(12));
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1875_36_end: ;
}
void Frames::event_func_9446()
{
    // event 1876_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1876_36_end;
        if (!((((Active*)get_instance(bosschoppertailblade_2232_instances))->alterables->values.get(1)) != (0))) goto event_1876_36_end;
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_x(((Active*)get_instance(bosschoppertailblade_2232_instances))->get_x()+((Active*)get_instance(bosschoppertailblade_2232_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_y(((Active*)get_instance(bosschoppertailblade_2232_instances))->get_y()+((Active*)get_instance(bosschoppertailblade_2232_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->alterables->values.add(2, 0.4);
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_x(((Active*)get_instance(bosschoppertailblade2_2229_instances))->get_x()+((Active*)get_instance(bosschoppertailblade2_2229_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_y(((Active*)get_instance(bosschoppertailblade2_2229_instances))->get_y()+((Active*)get_instance(bosschoppertailblade2_2229_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->alterables->values.add(2, 0.4);
    }
    event_1876_36_end: ;
}
void Frames::event_func_9447()
{
    // event 1877_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1877_36_end;
        if (!((((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.get(1)) != (0))) goto event_1877_36_end;
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_x(((Active*)get_instance(bosschopperbars_2227_instances))->get_x()+((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_y(((Active*)get_instance(bosschopperbars_2227_instances))->get_y()+((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschopperbars_2227_instances))->alterables->values.add(2, 0.4);
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_x(((Active*)get_instance(bosschopperbars2_2228_instances))->get_x()+((Active*)get_instance(bosschopperbars2_2228_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_y(((Active*)get_instance(bosschopperbars2_2228_instances))->get_y()+((Active*)get_instance(bosschopperbars2_2228_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschopperbars2_2228_instances))->alterables->values.add(2, 0.4);
    }
    event_1877_36_end: ;
}
void Frames::event_func_9448()
{
    // event 1878_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1878_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1878_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(-7, get_min(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(12)*0.3, 12)));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, -7));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_1878_36_end: ;
}
void Frames::event_func_9449()
{
    // event 1879_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1879_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1879_36_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(4);
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        media.stop_channel(32-1);
        ((Active*)get_instance(guicompass_1286_instances))->set_visible(true);
    }
    event_1879_36_end: ;
}
void Frames::event_func_9450()
{
    // event 1881_36
    {
        if (!(group_main_engine_1)) goto event_1881_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1881_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1881_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1881_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1881_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-300))) goto event_1881_36_end;
        if (!((minibossbarrier_942_instances.size()) > (0))) goto event_1881_36_end;
        if (once_condition_1881_36) goto event_1881_36_end;
        once_condition_1881_36 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = true;
        }
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x()+200);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)+600);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1881_36_end: ;
}
void Frames::event_func_9451()
{
    // event 1882_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1882_36_end;
        if (once_condition_1882_36) goto event_1882_36_end;
        once_condition_1882_36 = true;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1882_36_end: ;
}
void Frames::event_func_9452()
{
    // event 1883_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1883_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(0, 99);
        }
    }
    event_1883_36_end: ;
}
void Frames::event_func_9453()
{
    // event 1884_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1884_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1884_36_0;
            ((Active*)get_instance(bosschopperblade_2233_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1884_36_0: ;
        }
        ((Active*)get_instance(bosschopperblade_2233_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
    }
    event_1884_36_end: ;
}
void Frames::event_func_9454()
{
    // event 1885_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1885_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1885_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1885_36_end: ;
}
void Frames::event_func_9455()
{
    // event 1886_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1886_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bosschopperblade_2233_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1886_36_end: ;
}
void Frames::event_func_9456()
{
    // event 1887_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1887_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1887_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances));
            if (parent == NULL) goto pos_end_1887_36_0;
            ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1887_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances));
            if (parent == NULL) goto pos_end_1887_36_1;
            ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1887_36_1: ;
        }
    }
    event_1887_36_end: ;
}
void Frames::event_func_9457()
{
    // event 1888_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1888_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1888_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1888_36_end: ;
}
void Frames::event_func_9458()
{
    // event 1889_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1889_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1889_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1889_36_end: ;
}
void Frames::event_func_9459()
{
    // event 1890_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1890_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1890_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1890_36_0;
            ((Active*)get_instance(bosschopperbars_2227_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1890_36_0: ;
        }
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1890_36_1;
            ((Active*)get_instance(bosschopperbars2_2228_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1890_36_1: ;
        }
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1890_36_end: ;
}
void Frames::event_func_9460()
{
    // event 1891_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1891_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1891_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1891_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1891_36_end: ;
}
void Frames::event_func_9461()
{
    // event 1892_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1892_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1892_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1892_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1892_36_end: ;
}
void Frames::event_func_9462()
{
    // event 1893_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1893_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) != (-1))) goto event_1893_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) != (9))) goto event_1893_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1893_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.5, -15));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -15));
        }
    }
    event_1893_36_end: ;
}
void Frames::event_func_9463()
{
    // event 1894_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1894_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) != (-1))) goto event_1894_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) != (9))) goto event_1894_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1894_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1894_36_end: ;
}
void Frames::event_func_9464()
{
    // event 1895_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1895_36_end;
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_chopper_flee_1 = false;
    
    }
    event_1895_36_end: ;
}
void Frames::event_func_9465()
{
    // event 1896_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1896_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1896_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = true;
        }
    }
    event_1896_36_end: ;
}
void Frames::event_func_9466()
{
    // event 1897_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1897_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(15);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(0, ((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_x()+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*10);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(1, ((Active*)get_instance(bosschopper_2231_instances, default_active_instance))->get_y()+68);
    }
    event_1897_36_end: ;
}
void Frames::event_func_9467()
{
    // event 1898_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1898_36_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1898_36_end;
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
    event_1898_36_end: ;
}
void Frames::event_func_9468()
{
    // event 1899_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1899_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1899_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1899_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -8);
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)get_instance(player_406_instances))->get_x()+150, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-150));
        }
    }
    event_1899_36_end: ;
}
void Frames::event_func_9469()
{
    // event 1900_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1900_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1900_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1900_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(9, 1);
    }
    event_1900_36_end: ;
}
void Frames::event_func_9470()
{
    // event 1901_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1901_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1901_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1901_36_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) goto event_1901_36_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1901_36_end: ;
}
void Frames::event_func_9471()
{
    // event 1902_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1902_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1902_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (80))) goto event_1902_36_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) goto event_1902_36_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1902_36_end: ;
}
void Frames::event_func_9472()
{
    // event 1903_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1903_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (-1))) goto event_1903_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (80))) goto event_1903_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(10, 9);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, -1);
    }
    event_1903_36_end: ;
}
void Frames::event_func_9473()
{
    // event 1904_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1904_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (0))) goto event_1904_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = true;
        }
    }
    event_1904_36_end: ;
}
void Frames::event_func_9474()
{
    // event 1905_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1905_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) goto event_1905_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1905_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, -1);
    }
    event_1905_36_end: ;
}
void Frames::event_func_9475()
{
    // event 1906_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1906_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1906_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1906_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, 1);
    }
    event_1906_36_end: ;
}
void Frames::event_func_9476()
{
    // event 1907_36
    bool or_result_1907_36 = false;
    bool or_temp_result_1907_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1907_36_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1907_36_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1907_36_0_end;
        or_result_1907_36 = true;
        or_temp_result_1907_36_0 = true;
    }
    or_event_1907_36_0_end: ;
    player_406_instances.clear_saved_selection();
    bossspademask_2246_instances.clear_saved_selection();
    if (or_temp_result_1907_36_0) {
        player_406_instances.save_selection();
        bossspademask_2246_instances.save_selection();
    }
    // event 1907_36
    bool or_temp_result_1907_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1907_36_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1907_36_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1907_36_1_end;
        or_result_1907_36 = true;
        or_temp_result_1907_36_1 = true;
        or_event_1907_36_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_1907_36_1) {
            bossspademask_2246_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1907_36) goto or_final_or_event_1907_36_1_end;
        player_406_instances.empty_selection();
        bossspademask_2246_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1907_36_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1907_36_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1907_36_0 || or_temp_result_1907_36_1) {
            bossspademask_2246_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    or_final_or_event_1907_36_1_end: ;
}
void Frames::event_func_9477()
{
    // event 1908_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1908_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(13)) == (30))) goto event_1908_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1908_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(13, 1);
        media.play(str_data_voices_eng_sp_spade_comeon_ogg_182, 28-1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 39)), 2, 39);
    }
    event_1908_36_end: ;
}
void Frames::event_func_9478()
{
    // event 1909_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1909_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(13)) == (30))) goto event_1909_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1909_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(13, 1);
        media.play(str_data_voices_eng_sp_spade_goodenough_ogg_183, 28-1);
    }
    event_1909_36_end: ;
}
void Frames::event_func_9479()
{
    // event 1910_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1910_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(13)) == (90))) goto event_1910_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1910_36_end;
        if (once_condition_1910_36) goto event_1910_36_end;
        once_condition_1910_36 = true;
        media.play(str_data_voices_eng_li_lilac_hitmeifyoucan_ogg_184, 28-1);
    }
    event_1910_36_end: ;
}
void Frames::event_func_9480()
{
    // event 1911_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1911_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(13)) == (400))) goto event_1911_36_end;
        media.play(str_data_voices_eng_sp_spade_comeon2_ogg_185, 28-1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(13, -300);
    }
    event_1911_36_end: ;
}
void Frames::event_func_9481()
{
    // event 1912_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1912_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(13)) != (0))) goto event_1912_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1912_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 3);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(10, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
    }
    event_1912_36_end: ;
}
void Frames::event_func_9482()
{
    // event 1913_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1913_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (-1))) goto event_1913_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) <= (0))) goto event_1913_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) > (-2))) goto event_1913_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, -2);
    }
    event_1913_36_end: ;
}
void Frames::event_func_9483()
{
    // event 1914_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1914_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (-1))) goto event_1914_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) > (0))) goto event_1914_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)-0.2, -5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1914_36_end: ;
}
void Frames::event_func_9484()
{
    // event 1915_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1915_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (-1))) goto event_1915_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1915_36_end: ;
}
void Frames::event_func_9485()
{
    // event 1916_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1916_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (1))) goto event_1916_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) >= (0))) goto event_1916_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) < (2))) goto event_1916_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, 2);
    }
    event_1916_36_end: ;
}
void Frames::event_func_9486()
{
    // event 1917_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1917_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (1))) goto event_1917_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) < (0))) goto event_1917_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)+0.2, 5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1917_36_end: ;
}
void Frames::event_func_9487()
{
    // event 1918_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1918_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (1))) goto event_1918_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1918_36_end: ;
}
void Frames::event_func_9488()
{
    // event 1919_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1919_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (0))) goto event_1919_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) < (0))) goto event_1919_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1919_36_end: ;
}
void Frames::event_func_9489()
{
    // event 1920_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1920_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (0))) goto event_1920_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) > (0))) goto event_1920_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1920_36_end: ;
}
void Frames::event_func_9490()
{
    // event 1921_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1921_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(11)) == (0))) goto event_1921_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(11, 90);
    }
    event_1921_36_end: ;
}
void Frames::event_func_9491()
{
    // event 1922_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1922_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(11)) > (0))) goto event_1922_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(11, 1);
    }
    event_1922_36_end: ;
}
void Frames::event_func_9492()
{
    // event 1923_36
    bool or_result_1923_36 = false;
    bool or_temp_result_1923_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1923_36_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1923_36_0_end;
        or_result_1923_36 = true;
        or_temp_result_1923_36_0 = true;
    }
    or_event_1923_36_0_end: ;
    bossspademask_2246_instances.clear_saved_selection();
    if (or_temp_result_1923_36_0) {
        bossspademask_2246_instances.save_selection();
    }
    // event 1923_36
    bool or_temp_result_1923_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1923_36_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1923_36_1_end;
        or_result_1923_36 = true;
        or_temp_result_1923_36_1 = true;
        or_event_1923_36_1_end: ;
        if (or_temp_result_1923_36_1) {
            bossspademask_2246_instances.save_selection();
        }
        if (!or_result_1923_36) goto or_final_or_event_1923_36_1_end;
        bossspademask_2246_instances.empty_selection();
        if (or_temp_result_1923_36_0 || or_temp_result_1923_36_1) {
            bossspademask_2246_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 4);
        }
    }
    or_final_or_event_1923_36_1_end: ;
}
void Frames::event_func_9493()
{
    // event 1924_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1924_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(11)) > (140))) goto event_1924_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1924_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1924_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1924_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1924_36_end: ;
}
void Frames::event_func_9494()
{
    // event 1925_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1925_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(11)) > (140))) goto event_1925_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1925_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1925_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1925_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1925_36_end: ;
}
void Frames::event_func_9495()
{
    // event 1926_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1926_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)))) goto event_1926_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (0))) goto event_1926_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) == (0))) goto event_1926_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(40)) goto event_1926_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(0);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
        ((Active*)get_instance(bossspade_2208_instances))->restore_speed();
    }
    event_1926_36_end: ;
}
void Frames::event_func_9496()
{
    // event 1927_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1927_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)))) goto event_1927_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))) > (0))) goto event_1927_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))) < (5))) goto event_1927_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(1);
        ((Active*)get_instance(bossspade_2208_instances))->force_speed(14+get_abs(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
    }
    event_1927_36_end: ;
}
void Frames::event_func_9497()
{
    // event 1928_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1928_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)))) goto event_1928_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))) >= (5))) goto event_1928_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(2);
        ((Active*)get_instance(bossspade_2208_instances))->force_speed(27+get_abs(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))*2);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
    }
    event_1928_36_end: ;
}
void Frames::event_func_9498()
{
    // event 1929_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1929_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (1))) goto event_1929_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = true;
        }
    }
    event_1929_36_end: ;
}
void Frames::event_func_9499()
{
    // event 1930_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1930_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (2))) goto event_1930_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = true;
        }
    }
    event_1930_36_end: ;
}
void Frames::event_func_9500()
{
    // event 1931_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1931_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
        ((Active*)get_instance(bossspade_2208_instances))->restore_speed();
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)+0.3, 15));
    }
    event_1931_36_end: ;
}
void Frames::event_func_9501()
{
    // event 1932_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1932_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (0))) goto event_1932_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1932_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, randrange_event(2)*2-1);
    }
    event_1932_36_end: ;
}
void Frames::event_func_9502()
{
    // event 1933_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1933_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (-1))) goto event_1933_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1933_36_end: ;
}
void Frames::event_func_9503()
{
    // event 1934_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1934_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(8)) == (1))) goto event_1934_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1934_36_end: ;
}
void Frames::event_func_9504()
{
    // event 1935_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1935_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(12)) <= (0))) goto event_1935_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)) >= (-2))) goto event_1935_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1935_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1935_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1935_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3), -5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*3);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1935_36_end: ;
}
void Frames::event_func_9505()
{
    // event 1936_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1936_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(12)) <= (0))) goto event_1936_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)) >= (-2))) goto event_1936_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1936_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1936_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1936_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3), -5));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*3);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1936_36_end: ;
}
void Frames::event_func_9506()
{
    // event 1937_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (2))) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)) >= (0))) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)))) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) goto event_1937_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1937_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) <= (0))) goto event_1937_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(1, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 4);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.sub(12, 1);
    }
    event_1937_36_end: ;
}
void Frames::event_func_9507()
{
    // event 1938_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1938_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (2))) goto event_1938_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)) >= (0))) goto event_1938_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4)))) goto event_1938_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(1, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(10, 0);
    }
    event_1938_36_end: ;
}
void Frames::event_func_9508()
{
    // event 1939_36
    bool or_result_1939_36 = false;
    bool or_temp_result_1939_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1939_36_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1939_36_0_end;
        or_result_1939_36 = true;
        or_temp_result_1939_36_0 = true;
    }
    or_event_1939_36_0_end: ;
    bossspademask_2246_instances.clear_saved_selection();
    if (or_temp_result_1939_36_0) {
        bossspademask_2246_instances.save_selection();
    }
    // event 1939_36
    bool or_temp_result_1939_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1939_36_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1939_36_1_end;
        or_result_1939_36 = true;
        or_temp_result_1939_36_1 = true;
        or_event_1939_36_1_end: ;
        if (or_temp_result_1939_36_1) {
            bossspademask_2246_instances.save_selection();
        }
        if (!or_result_1939_36) goto or_final_or_event_1939_36_1_end;
        bossspademask_2246_instances.empty_selection();
        if (or_temp_result_1939_36_0 || or_temp_result_1939_36_1) {
            bossspademask_2246_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1939_36_1_end: ;
}
void Frames::event_func_9509()
{
    // event 1940_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1940_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (3))) goto event_1940_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = true;
        }
    }
    event_1940_36_end: ;
}
void Frames::event_func_9510()
{
    // event 1941_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1941_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(9, 1);
    }
    event_1941_36_end: ;
}
void Frames::event_func_9511()
{
    // event 1942_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1942_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) == (5))) goto event_1942_36_end;
        FrameObject * single_instance_1942_36_0; single_instance_1942_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspademask_2246_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_1942_36_0 == NULL)
                    single_instance_1942_36_0 = new_obj;
            }
        }
        if (single_instance_1942_36_0 == NULL) {
            single_instance_1942_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1942_36_0->destroy();
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
    }
    event_1942_36_end: ;
}
void Frames::event_func_9512()
{
    // event 1943_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1943_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (5))) goto event_1943_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(29);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*15);
    }
    event_1943_36_end: ;
}
void Frames::event_func_9513()
{
    // event 1944_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1944_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (5))) goto event_1944_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)%MathHelper()%2) == (1))) goto event_1944_36_end;
        FrameObject * single_instance_1944_36_0; single_instance_1944_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2208_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1944_36_0 == NULL)
                    single_instance_1944_36_0 = new_obj;
            }
        }
        if (single_instance_1944_36_0 == NULL) {
            single_instance_1944_36_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1944_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1944_36_0))->set_direction(((Active*)get_instance(bossspade_2208_instances))->get_direction());
        ((Active*)single_instance_1944_36_0)->move_back(((Active*)get_instance(bossspade_2208_instances)));
    }
    event_1944_36_end: ;
}
void Frames::event_func_9514()
{
    // event 1945_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1945_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (13))) goto event_1945_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(3);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(5, get_max(-5, ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2))));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
    }
    event_1945_36_end: ;
}
void Frames::event_func_9515()
{
    // event 1946_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1946_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (4))) goto event_1946_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = true;
        }
    }
    event_1946_36_end: ;
}
void Frames::event_func_9516()
{
    // event 1947_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1947_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(25)) goto event_1947_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(26)) goto event_1947_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(28)) goto event_1947_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) <= (0))) goto event_1947_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1947_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(26);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, -1);
    }
    event_1947_36_end: ;
}
void Frames::event_func_9517()
{
    // event 1948_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1948_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(25)) goto event_1948_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(26)) goto event_1948_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(28)) goto event_1948_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) <= (0))) goto event_1948_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1948_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(26);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(7, 1);
    }
    event_1948_36_end: ;
}
void Frames::event_func_9518()
{
    // event 1949_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1949_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) < (0))) goto event_1949_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1949_36_end: ;
}
void Frames::event_func_9519()
{
    // event 1950_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1950_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) > (0))) goto event_1950_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1950_36_end: ;
}
void Frames::event_func_9520()
{
    // event 1951_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1951_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) < (2))) goto event_1951_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.set(0, 0);
    }
    event_1951_36_end: ;
}
void Frames::event_func_9521()
{
    // event 1952_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1952_36_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*0.25))) == (0))) goto event_1952_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) >= (2))) goto event_1952_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)) == (1))) goto event_1952_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*10))) goto event_1952_36_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_1952_36_0; single_instance_1952_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2208_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1952_36_0 == NULL)
                    single_instance_1952_36_0 = new_obj;
            }
        }
        if (single_instance_1952_36_0 == NULL) {
            single_instance_1952_36_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_1952_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1952_36_0))->alterables->values.set(0, ((Active*)single_instance_1952_36_0)->get_x());
        ((Active*)((Active*)single_instance_1952_36_0))->alterables->values.set(1, ((Active*)single_instance_1952_36_0)->get_y());
        ((Active*)((Active*)single_instance_1952_36_0))->alterables->values.set(2, cos_deg(0+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*2-((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)*0.5)*((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1952_36_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*2-((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)*0.5)*((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(0, 10);
        ((Active*)((Active*)single_instance_1952_36_0))->set_layer(((Active*)get_instance(bossspade_2208_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1952_36_0))->alterables->values.set(8, ((Active*)single_instance_1952_36_0)->alterables->values.get(8)+((Active*)get_instance(bossspade_2208_instances))->alterables->flags.get(1)*2);
    }
    event_1952_36_end: ;
}
void Frames::event_func_9522()
{
    // event 1953_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1953_36_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*0.25))) == (0))) goto event_1953_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) >= (2))) goto event_1953_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)) != (1))) goto event_1953_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*10))) goto event_1953_36_end;
        FrameObject * single_instance_1953_36_0; single_instance_1953_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2208_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1953_36_0 == NULL)
                    single_instance_1953_36_0 = new_obj;
            }
        }
        if (single_instance_1953_36_0 == NULL) {
            single_instance_1953_36_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_1953_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1953_36_0))->alterables->values.set(0, ((Active*)single_instance_1953_36_0)->get_x());
        ((Active*)((Active*)single_instance_1953_36_0))->alterables->values.set(1, ((Active*)single_instance_1953_36_0)->get_y());
        ((Active*)((Active*)single_instance_1953_36_0))->alterables->values.set(2, cos_deg(0+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*-2+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)*-0.5)*((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7));
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_1953_36_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(1)*-2+((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)*-0.5)*((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(0, 10);
        ((Active*)((Active*)single_instance_1953_36_0))->set_layer(((Active*)get_instance(bossspade_2208_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1953_36_0))->alterables->values.set(8, ((Active*)single_instance_1953_36_0)->alterables->values.get(8)+((Active*)get_instance(bossspade_2208_instances))->alterables->flags.get(1)*2);
    }
    event_1953_36_end: ;
}
void Frames::event_func_9523()
{
    // event 1954_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1954_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->animation_finished == 25)) goto event_1954_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
    }
    event_1954_36_end: ;
}
void Frames::event_func_9524()
{
    // event 1955_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1955_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->animation_finished == 26)) goto event_1955_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
    }
    event_1955_36_end: ;
}
void Frames::event_func_9525()
{
    // event 1956_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1956_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->animation_finished == 28)) goto event_1956_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
    }
    event_1956_36_end: ;
}
void Frames::event_func_9526()
{
    // event 1957_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1957_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(25)) goto event_1957_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(26)) goto event_1957_36_end;
        if (((Active*)get_instance(bossspade_2208_instances))->test_animation(28)) goto event_1957_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2208_instances))->restore_frame();
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 0);
    }
    event_1957_36_end: ;
}
void Frames::event_func_9527()
{
    // event 1958_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1958_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(5)) == (5))) goto event_1958_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = true;
        }
    }
    event_1958_36_end: ;
}
void Frames::event_func_9528()
{
    // event 1959_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1959_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(21);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.add(9, 1);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(3)+0.3, 2));
    }
    event_1959_36_end: ;
}
void Frames::event_func_9529()
{
    // event 1960_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1960_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) >= (0))) goto event_1960_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*-80))) goto event_1960_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, 0-((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2));
    }
    event_1960_36_end: ;
}
void Frames::event_func_9530()
{
    // event 1961_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1961_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2)) < (0))) goto event_1961_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(7)*-80))) goto event_1961_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, 0-((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(2));
    }
    event_1961_36_end: ;
}
void Frames::event_func_9531()
{
    // event 1962_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1962_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->test_animation(21))) goto event_1962_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) != (0))) goto event_1962_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) != (3))) goto event_1962_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->alterables->flags.disable(1);
    }
    event_1962_36_end: ;
}
void Frames::event_func_9532()
{
    // event 1963_36
    bool or_result_1963_36 = false;
    bool or_temp_result_1963_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_1963_36_0_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_1963_36_0_end;
        or_result_1963_36 = true;
        or_temp_result_1963_36_0 = true;
    }
    or_event_1963_36_0_end: ;
    bossspade_2208_instances.clear_saved_selection();
    if (or_temp_result_1963_36_0) {
        bossspade_2208_instances.save_selection();
    }
    // event 1963_36
    bool or_temp_result_1963_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_1963_36_1_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_1963_36_1_end;
        or_result_1963_36 = true;
        or_temp_result_1963_36_1 = true;
        or_event_1963_36_1_end: ;
        if (or_temp_result_1963_36_1) {
            bossspade_2208_instances.save_selection();
        }
        if (!or_result_1963_36) goto or_final_or_event_1963_36_1_end;
        bossspade_2208_instances.empty_selection();
        if (or_temp_result_1963_36_0 || or_temp_result_1963_36_1) {
            bossspade_2208_instances.restore_selection();
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1963_36_0; single_instance_1963_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1963_36_0 == NULL)
                    single_instance_1963_36_0 = new_obj;
            }
        }
        if (single_instance_1963_36_0 == NULL) {
            single_instance_1963_36_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_1963_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1963_36_0))->alterables->values.set(0, ((Active*)single_instance_1963_36_0)->get_x());
        ((Active*)((Active*)single_instance_1963_36_0))->alterables->values.set(1, ((Active*)single_instance_1963_36_0)->get_y());
        ((Active*)((Active*)single_instance_1963_36_0))->alterables->values.set(2, 8*((Active*)get_instance(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1963_36_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1963_36_0))->set_layer(((Active*)get_single(bossspade_2208_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1963_36_0))->alterables->values.set(6, 1);
        media.play_id(SOUND_SPADE_DUALCRASH_445, -1, 1);
    }
    or_final_or_event_1963_36_1_end: ;
}
void Frames::event_func_9533()
{
    // event 1964_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1964_36_end;
        if (!((((Active*)get_instance(bossspademask_2246_instances))->alterables->values.get(9)) > (60))) goto event_1964_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->get_frame()) >= (7))) goto event_1964_36_end;
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(9, 0);
    }
    event_1964_36_end: ;
}
