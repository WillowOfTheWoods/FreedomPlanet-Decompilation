#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20738()
{
    // event 1675_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1675_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1675_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (260))) goto event_1675_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_1675_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(5660);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1675_85_end: ;
}
void Frames::event_func_20739()
{
    // event 1676_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1676_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1676_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (260))) goto event_1676_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (400))) goto event_1676_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+1, 128));
        }
    }
    event_1676_85_end: ;
}
void Frames::event_func_20740()
{
    // event 1677_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1677_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1677_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (260+128))) goto event_1677_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1677_85_end: ;
}
void Frames::event_func_20741()
{
    // event 1678_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1678_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1678_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_1678_85_end;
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
    event_1678_85_end: ;
}
void Frames::event_func_20742()
{
    // event 1680_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1680_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1680_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (400))) goto event_1680_85_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1680_85_end: ;
}
void Frames::event_func_20743()
{
    // event 1681_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1681_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1681_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (460))) goto event_1681_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1681_85_end: ;
}
void Frames::event_func_20744()
{
    // event 1682_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1682_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1682_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (490))) goto event_1682_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_01_01_ogg_325, 18-1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1682_85_end: ;
}
void Frames::event_func_20745()
{
    // event 1683_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1683_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1683_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (570))) goto event_1683_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1683_85_end: ;
}
void Frames::event_func_20746()
{
    // event 1684_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1684_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1684_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (580))) goto event_1684_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (680))) goto event_1684_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (1))) goto event_1684_85_end;
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
    }
    event_1684_85_end: ;
}
void Frames::event_func_20747()
{
    // event 1685_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1685_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1685_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (590))) goto event_1685_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (680))) goto event_1685_85_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (4))) goto event_1685_85_end;
        {
            if (loops == NULL) goto dynamic_1685_85_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1685_85_0_end;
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
        dynamic_1685_85_0_end: ;
        // {}
        // {}
    }
    event_1685_85_end: ;
}
void Frames::event_func_20748()
{
    // event 1686_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1686_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1686_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (700))) goto event_1686_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1686_85_end: ;
}
void Frames::event_func_20749()
{
    // event 1687_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1687_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1687_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (700))) goto event_1687_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()-500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6350);
        }
            group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = false;
    
        enemyelite_2526_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevon_3698_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -48, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -88, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -118, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -158, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -188, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -228, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + -268, parent->y + 0), parent->layer);
                enemyelite_2526_instances.add_back();
            }
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(randrange_event(6));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1560);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1687_85_end: ;
}
void Frames::event_func_20750()
{
    // event 1688_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1688_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1688_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1688_85_end: ;
}
void Frames::event_func_20751()
{
    // event 1689_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1689_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1689_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1689_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_1689_85_end: ;
}
void Frames::event_func_20752()
{
    // event 1690_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1690_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1690_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1690_85_end: ;
}
void Frames::event_func_20753()
{
    // event 1691_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1691_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1691_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1691_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+3, ((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()));
    }
    event_1691_85_end: ;
}
void Frames::event_func_20754()
{
    // event 1692_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1692_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1692_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1692_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(dialogarrow_587_instances))->set_y(-32);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        ((Active*)get_instance(dialogbox_585_instances))->set_y(-32);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(-32);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_y(-32);
    }
    event_1692_85_end: ;
}
void Frames::event_func_20755()
{
    // event 1693_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1693_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1693_85_end;
        if (not_always_1693_85 > loop_count) {
            not_always_1693_85 = loop_count + 2;
            goto event_1693_85_end;
        }
        not_always_1693_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1693_85_end: ;
}
void Frames::event_func_20756()
{
    // event 1694_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1694_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1694_85_end;
        if (not_always_1694_85 > loop_count) {
            not_always_1694_85 = loop_count + 2;
            goto event_1694_85_end;
        }
        not_always_1694_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1694_85_end: ;
}
void Frames::event_func_20757()
{
    // event 1695_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1695_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1695_85_end;
        if (!(!media.is_channel_playing(20-1))) goto event_1695_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.enable(0);
    }
    event_1695_85_end: ;
}
void Frames::event_func_20758()
{
    // event 1696_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1696_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1696_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1696_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1696_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1696_85_end: ;
}
void Frames::event_func_20759()
{
    // event 1697_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1697_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1697_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (32))) goto event_1697_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1697_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1697_85_end: ;
}
void Frames::event_func_20760()
{
    // event 1698_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1698_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1698_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3500))) goto event_1698_85_end;
        if (not_always_1698_85 > loop_count) {
            not_always_1698_85 = loop_count + 2;
            goto event_1698_85_end;
        }
        not_always_1698_85 = loop_count + 2;
        media.play_id(SOUND_UNSHEATHE_365, -1, 1);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        npckingaxe_4212_instances.clear_selection();
        for (ObjectIterator it(npckingaxe_4212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 3);
    }
    event_1698_85_end: ;
}
void Frames::event_func_20761()
{
    // event 1699_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1699_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1699_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1699_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1699_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ki_ki_attack_ogg_326, 18-1);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(0, -12);
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        FrameObject * single_instance_1699_85_0; single_instance_1699_85_0 = NULL;
        // select single: true false false
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1699_85_0 == NULL)
                    single_instance_1699_85_0 = new_obj;
            }
        }
        if (single_instance_1699_85_0 == NULL) {
            single_instance_1699_85_0 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_1699_85_0->destroy();
        }
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
            ((Active*)*it)->restore_frame();
        }
        npckingaxe_4212_instances.clear_selection();
        for (ObjectIterator it(npckingaxe_4212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1699_85_end: ;
}
void Frames::event_func_20762()
{
    // event 1700_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1700_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1700_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0), ((Active*)get_instance(brevon_3698_instances, it.current_index, default_active_instance))->alterables->values.get(5)));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.4, 15));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1700_85_end: ;
}
void Frames::event_func_20763()
{
    // event 1701_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1701_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1701_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-3))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1701_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 4);
    }
    event_1701_85_end: ;
}
void Frames::event_func_20764()
{
    // event 1702_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1702_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1702_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1702_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+5, 1560));
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1702_85_end: ;
}
void Frames::event_func_20765()
{
    // event 1703_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1703_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1703_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(brevon_3698_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1703_85_end;
        FrameObject * single_instance_1703_85_0; single_instance_1703_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcking_4214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1703_85_0 == NULL)
                    single_instance_1703_85_0 = new_obj;
            }
        }
        if (single_instance_1703_85_0 == NULL) {
            single_instance_1703_85_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1703_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1703_85_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1703_85_0))->get_movement()->set_speed(50);
        ((Active*)((Active*)single_instance_1703_85_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1703_85_0))->set_y_scale(1);
    }
    event_1703_85_end: ;
}
void Frames::event_func_20766()
{
    // event 1704_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1704_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1704_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(brevon_3698_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1704_85_end;
        FrameObject * single_instance_1704_85_0; single_instance_1704_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcking_4214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1704_85_0 == NULL)
                    single_instance_1704_85_0 = new_obj;
            }
        }
        if (single_instance_1704_85_0 == NULL) {
            single_instance_1704_85_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1704_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1704_85_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1704_85_0))->get_movement()->set_speed(60);
        ((Active*)((Active*)single_instance_1704_85_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1704_85_0))->set_y_scale(1.5);
    }
    event_1704_85_end: ;
}
void Frames::event_func_20767()
{
    // event 1705_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1705_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1705_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(brevon_3698_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1705_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1705_85_0; single_instance_1705_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcking_4214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1705_85_0 == NULL)
                    single_instance_1705_85_0 = new_obj;
            }
        }
        if (single_instance_1705_85_0 == NULL) {
            single_instance_1705_85_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1705_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1705_85_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1705_85_0))->get_movement()->set_speed(70);
        ((Active*)((Active*)single_instance_1705_85_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1705_85_0))->set_y_scale(2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1705_85_end: ;
}
void Frames::event_func_20768()
{
    // event 1706_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1706_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1706_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1706_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1706_85_end;
        FrameObject * single_instance_1706_85_0; single_instance_1706_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevon_3698_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1706_85_0 == NULL)
                    single_instance_1706_85_0 = new_obj;
            }
        }
        if (single_instance_1706_85_0 == NULL) {
            single_instance_1706_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1706_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1706_85_0))->set_y_scale(0.5);
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, -10);
            ((Active*)*it)->move_front();
        }
        {
            FrameObject * parent = ((Active*)get_single(npcking_4214_instances));
            if (parent == NULL) goto pos_end_1706_85_1;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1706_85_1: ;
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(16, 1);
            ((Active*)*it)->alterables->values.set(13, 1);
        }
        spread_value(enemyelitemask_2527_instances, 19, 0);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(19)*4-12);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = true;
        }
    }
    event_1706_85_end: ;
}
void Frames::event_func_20769()
{
    // event 1707_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1707_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1707_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4), ((Active*)*it)->alterables->values.get(5)));
            ((Active*)*it)->alterables->values.add(4, 0.4);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1707_85_end: ;
}
void Frames::event_func_20770()
{
    // event 1708_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1708_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1708_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1708_85_end: ;
}
void Frames::event_func_20771()
{
    // event 1709_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1709_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1709_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcking_4214_instances));
            if (parent == NULL) goto pos_end_1709_85_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1709_85_0: ;
        }
    }
    event_1709_85_end: ;
}
void Frames::event_func_20772()
{
    // event 1710_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1710_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1710_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1710_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 5);
        }
    }
    event_1710_85_end: ;
}
void Frames::event_func_20773()
{
    // event 1711_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1711_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1711_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1711_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1711_85_end: ;
}
void Frames::event_func_20774()
{
    // event 1712_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1712_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1712_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1712_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 0);
        }
    }
    event_1712_85_end: ;
}
void Frames::event_func_20775()
{
    // event 1713_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1713_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1713_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -0.4);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1713_85_end: ;
}
void Frames::event_func_20776()
{
    // event 1714_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1714_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1714_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_1714_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1714_85_end: ;
}
void Frames::event_func_20777()
{
    // event 1716_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1716_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1716_85_end;
        if (once_condition_1716_85) goto event_1716_85_end;
        once_condition_1716_85 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ki_ki_hurt_ogg_327, 27-1);
        media.lock(27-1);
    }
    event_1716_85_end: ;
}
void Frames::event_func_20778()
{
    // event 1717_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1717_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1717_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1717_85_0; single_instance_1717_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_85_0 == NULL)
                    single_instance_1717_85_0 = new_obj;
            }
        }
        if (single_instance_1717_85_0 == NULL) {
            single_instance_1717_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1717_85_0->destroy();
        }
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(9);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1717_85_end: ;
}
void Frames::event_func_20779()
{
    // event 1718_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1718_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(9))) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1718_85_end;
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1718_85_end: ;
}
void Frames::event_func_20780()
{
    // event 1719_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1719_85_end;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 9)) { it.deselect(); continue; }
        }
        if (!npcking_4214_instances.has_selection()) goto event_1719_85_end;
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1719_85_end: ;
}
void Frames::event_func_20781()
{
    // event 1720_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1720_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1720_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1720_85_end;
        if (!((enemytrooperlaser_2524_instances.size()) == (0))) goto event_1720_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
            group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = false;
    
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.unlock(27-1);
    }
    event_1720_85_end: ;
}
void Frames::event_func_20782()
{
    // event 1721_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1721_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1721_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1721_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1721_85_end: ;
}
void Frames::event_func_20783()
{
    // event 1722_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1722_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1722_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcking_4214_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1722_85_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1722_85_end: ;
}
void Frames::event_func_20784()
{
    // event 1723_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1723_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1723_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_1723_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(20);
        }
    }
    event_1723_85_end: ;
}
void Frames::event_func_20785()
{
    // event 1724_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1724_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1724_85_end;
        if (!((media.get_channel_position(-1 +20)) > (5500))) goto event_1724_85_end;
        if (not_always_1724_85 > loop_count) {
            not_always_1724_85 = loop_count + 2;
            goto event_1724_85_end;
        }
        not_always_1724_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 24);
    }
    event_1724_85_end: ;
}
void Frames::event_func_20786()
{
    // event 1725_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1725_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1725_85_end;
        if (!((media.get_channel_position(-1 +20)) > (6000))) goto event_1725_85_end;
        if (not_always_1725_85 > loop_count) {
            not_always_1725_85 = loop_count + 2;
            goto event_1725_85_end;
        }
        not_always_1725_85 = loop_count + 2;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1725_85_end: ;
}
void Frames::event_func_20787()
{
    // event 1726_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1726_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1726_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1726_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1726_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(15);
            ((Active*)*it)->set_x(frame_left()-50);
            ((Active*)*it)->move_front();
            ((Active*)*it)->set_layer(5-1);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1726_85_end: ;
}
void Frames::event_func_20788()
{
    // event 1727_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1727_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1727_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1727_85_end: ;
}
void Frames::event_func_20789()
{
    // event 1728_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1728_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1728_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_1728_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(18);
        }
    }
    event_1728_85_end: ;
}
void Frames::event_func_20790()
{
    // event 1729_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1729_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1729_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1729_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1729_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1729_85_end: ;
}
void Frames::event_func_20791()
{
    // event 1730_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1730_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1730_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1730_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1730_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1730_85_end: ;
}
void Frames::event_func_20792()
{
    // event 1731_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1731_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1731_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (37))) goto event_1731_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (38))) goto event_1731_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1731_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1731_85_end: ;
}
void Frames::event_func_20793()
{
    // event 1732_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1732_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1732_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()));
    }
    event_1732_85_end: ;
}
void Frames::event_func_20794()
{
    // event 1733_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1733_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1733_85_end;
        if (!((media.get_channel_position(-1 +20)) > (6000))) goto event_1733_85_end;
        if (not_always_1733_85 > loop_count) {
            not_always_1733_85 = loop_count + 2;
            goto event_1733_85_end;
        }
        not_always_1733_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 32);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
    }
    event_1733_85_end: ;
}
void Frames::event_func_20795()
{
    // event 1734_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1734_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1734_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1734_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1734_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
    }
    event_1734_85_end: ;
}
void Frames::event_func_20796()
{
    // event 1735_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1735_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1735_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1735_85_end;
        if (not_always_1735_85 > loop_count) {
            not_always_1735_85 = loop_count + 2;
            goto event_1735_85_end;
        }
        not_always_1735_85 = loop_count + 2;
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        media.play_id(SOUND_BEHEADING_366, -1, 1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        {
            loop_head_running = true;
            int times = int(16);
            loop_head_index = 0;
            while (loop_head_index < times) {
                loop_head_85();
                if (!loop_head_running) break;
                loop_head_index++;
            }
        }
        // {}
        // {(4214, 2): 'npcking_4214_instances', (4127, 2): 'npcdail_4127_instances', (3698, 2): 'brevon_3698_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
    }
    event_1735_85_end: ;
}
void Frames::event_func_20797()
{
    // event 1737_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1737_85_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1737_85_end: ;
}
void Frames::event_func_20798()
{
    // event 1738_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1738_85_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_1738_85_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1738_85_end: ;
}
void Frames::event_func_20799()
{
    // event 1739_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1739_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1739_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1739_85_end: ;
}
void Frames::event_func_20800()
{
    // event 1740_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1740_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1740_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1740_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_01_02_ogg_328, 18-1);
    }
    event_1740_85_end: ;
}
void Frames::event_func_20801()
{
    // event 1741_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1741_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1741_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1741_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (90))) goto event_1741_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1741_85_end: ;
}
void Frames::event_func_20802()
{
    // event 1742_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1742_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1742_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1742_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(20);
        }
        media.play_id(SOUND_BREVON_CHUCKLE_367, -1, 1);
    }
    event_1742_85_end: ;
}
void Frames::event_func_20803()
{
    // event 1743_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1743_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1743_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (190))) goto event_1743_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1743_85_end: ;
}
void Frames::event_func_20804()
{
    // event 1744_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1744_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1744_85_end;
        if (!((media.get_channel_position(-1 +20)) > (700))) goto event_1744_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.enable(0);
    }
    event_1744_85_end: ;
}
void Frames::event_func_20805()
{
    // event 1745_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1745_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1745_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1745_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1745_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        FrameObject * single_instance_1745_85_0; single_instance_1745_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcdail_4127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -32), parent->layer);
                if (single_instance_1745_85_0 == NULL)
                    single_instance_1745_85_0 = new_obj;
            }
        }
        if (single_instance_1745_85_0 == NULL) {
            single_instance_1745_85_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1745_85_0->destroy();
        }
        {
            ((Active*)single_instance_1745_85_0)->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(16);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1745_85_end: ;
}
void Frames::event_func_20806()
{
    // event 1746_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1746_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1746_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
        }
        FrameObject * single_instance_1746_85_0; single_instance_1746_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcdail_4127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_85_0 == NULL)
                    single_instance_1746_85_0 = new_obj;
            }
        }
        if (single_instance_1746_85_0 == NULL) {
            single_instance_1746_85_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1746_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1746_85_0))->set_direction(10);
    }
    event_1746_85_end: ;
}
void Frames::event_func_20807()
{
    // event 1747_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1747_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (16))) goto event_1747_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (17))) goto event_1747_85_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1747_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1747_85_end;
        FrameObject * single_instance_1747_85_0; single_instance_1747_85_0 = pick_random(enemyelite_2526_instances);
        if (single_instance_1747_85_0 == NULL) goto event_1747_85_end;
        ((Active*)((Active*)single_instance_1747_85_0))->force_animation(10);
    }
    event_1747_85_end: ;
}
void Frames::event_func_20808()
{
    // event 1748_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1748_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1748_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!npcdail_4127_instances.has_selection()) goto event_1748_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->set_direction(18);
        }
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_01_04_ogg_329, 18-1);
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(brevon_3698_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1748_85_end: ;
}
void Frames::event_func_20809()
{
    // event 1749_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1749_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1749_85_end;
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances, it.current_index));
            if (parent == NULL) goto pos_end_1749_85_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 2, parent->get_action_y() + 42);
            pos_end_1749_85_0: ;
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1749_85_end: ;
}
void Frames::event_func_20810()
{
    // event 1750_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1750_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1750_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1750_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1750_85_end: ;
}
void Frames::event_func_20811()
{
    // event 1751_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1751_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1751_85_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1751_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1751_85_end;
        FrameObject * single_instance_1751_85_0; single_instance_1751_85_0 = pick_random(enemyelite_2526_instances);
        if (single_instance_1751_85_0 == NULL) goto event_1751_85_end;
        ((Active*)((Active*)single_instance_1751_85_0))->force_animation(11);
    }
    event_1751_85_end: ;
}
void Frames::event_func_20812()
{
    // event 1752_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1752_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1752_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1752_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1752_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = true;
        }
        ((Active*)get_instance(player_406_instances))->set_x(0);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_y()-80);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(frame_left()-150);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_1752_85_end: ;
}
void Frames::event_func_20813()
{
    // event 1753_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1753_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1753_85_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1753_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1753_85_end;
        FrameObject * single_instance_1753_85_0; single_instance_1753_85_0 = pick_random(enemyelitemask_2527_instances);
        if (single_instance_1753_85_0 == NULL) goto event_1753_85_end;
        ((Active*)((Active*)single_instance_1753_85_0))->alterables->values.set(16, 1);
        ((Active*)((Active*)single_instance_1753_85_0))->alterables->values.set(4, -1);
    }
    event_1753_85_end: ;
}
void Frames::event_func_20814()
{
    // event 1754_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1754_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (19))) goto event_1754_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (20))) goto event_1754_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1754_85_end: ;
}
void Frames::event_func_20815()
{
    // event 1755_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1755_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1755_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1755_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+2);
    }
    event_1755_85_end: ;
}
void Frames::event_func_20816()
{
    // event 1756_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1756_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (19))) goto event_1756_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->get_x()) >= (((Active*)get_instance(npcdail_4127_instances, default_active_instance))->get_x()-40))) goto event_1756_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1756_85_end: ;
}
void Frames::event_func_20817()
{
    // event 1757_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1757_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1757_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1757_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_01_05_ogg_330, 18-1);
    }
    event_1757_85_end: ;
}
void Frames::event_func_20818()
{
    // event 1758_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1758_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1758_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1758_85_end;
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_348, 17-1);
    }
    event_1758_85_end: ;
}
void Frames::event_func_20819()
{
    // event 1759_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1759_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1759_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1759_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1) {
            group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1 = true;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        global_values->set(4, 3);
    }
    event_1759_85_end: ;
}
void Frames::event_func_20820()
{
    // event 1760_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1760_85_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1760_85_end: ;
}
void Frames::event_func_20821()
{
    // event 1761_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1761_85_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1761_85_end;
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
    event_1761_85_end: ;
}
void Frames::event_func_20822()
{
    // event 1762_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1762_85_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (400))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1762_85_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1762_85_end: ;
}
void Frames::event_func_20823()
{
    // event 1763_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1763_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (34))) goto event_1763_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1763_85_end;
        if (not_always_1763_85 > loop_count) {
            not_always_1763_85 = loop_count + 2;
            goto event_1763_85_end;
        }
        not_always_1763_85 = loop_count + 2;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)-31));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_1763_85_end: ;
}
void Frames::event_func_20824()
{
    // event 1764_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1764_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1764_85_end;
        if (!((media.get_channel_position(-1 +20)) > (5800))) goto event_1764_85_end;
        if (not_always_1764_85 > loop_count) {
            not_always_1764_85 = loop_count + 2;
            goto event_1764_85_end;
        }
        not_always_1764_85 = loop_count + 2;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)-30));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_1764_85_end: ;
}
void Frames::event_func_20825()
{
    // event 1765_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1765_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) > (34))) goto event_1765_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1765_85_end;
        if (not_always_1765_85 > loop_count) {
            not_always_1765_85 = loop_count + 2;
            goto event_1765_85_end;
        }
        not_always_1765_85 = loop_count + 2;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)-30));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_1765_85_end: ;
}
void Frames::event_func_20826()
{
    // event 1766_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1766_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1)) == (-1))) goto event_1766_85_end;
        ((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.set(0, (((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+357)%MathHelper()%360);
    }
    event_1766_85_end: ;
}
void Frames::event_func_20827()
{
    // event 1767_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1767_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1)) == (1))) goto event_1767_85_end;
        ((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.set(0, (((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+3)%MathHelper()%360);
    }
    event_1767_85_end: ;
}
void Frames::event_func_20828()
{
    // event 1768_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1768_85_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1768_85_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1768_85_end: ;
}
void Frames::event_func_20829()
{
    // event 1769_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1769_85_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1769_85_0: ;
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1769_85_1: ;
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1769_85_2: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechfrontarm_2564_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_3: ;
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2558_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_4: ;
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2557_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_5: ;
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2555_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_6: ;
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2531_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_7: ;
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_8;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1769_85_8: ;
        }
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonmechtorso_2559_instances, it.current_index, default_active_instance))->alterables->values.get(3)+56);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2556_instances, it.current_index));
            if (parent == NULL) goto pos_end_1769_85_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_85_9: ;
        }
    }
    event_1769_85_end: ;
}
void Frames::event_func_20830()
{
    // event 1770_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1770_85_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1770_85_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1770_85_0: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1770_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1770_85_1: ;
        }
    }
    event_1770_85_end: ;
}
void Frames::event_func_20831()
{
    // event 1771_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1771_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1)) == (-1))) goto event_1771_85_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1771_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1771_85_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1771_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1771_85_1: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        brevonmechabdomen_2556_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1771_85_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1771_85_2: ;
        }
    }
    event_1771_85_end: ;
}
void Frames::event_func_20832()
{
    // event 1772_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1772_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1)) == (1))) goto event_1772_85_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1772_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1772_85_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1772_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1772_85_1: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        brevonmechabdomen_2556_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechtorso_2559_instances, it.current_index));
            if (parent == NULL) goto pos_end_1772_85_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1772_85_2: ;
        }
    }
    event_1772_85_end: ;
}
void Frames::event_func_20833()
{
    // event 1773_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1773_85_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1773_85_end: ;
}
void Frames::event_func_20834()
{
    // event 1774_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1774_85_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(2));
        }
    }
    event_1774_85_end: ;
}
void Frames::event_func_20835()
{
    // event 1775_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1775_85_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3));
        }
    }
    event_1775_85_end: ;
}
void Frames::event_func_20836()
{
    // event 1776_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1776_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(1)) == (1))) goto event_1776_85_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1776_85_end: ;
}
void Frames::event_func_20837()
{
    // event 1777_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1777_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3)) > (0))) goto event_1777_85_end;
        if (not_always_1777_85 > loop_count) {
            not_always_1777_85 = loop_count + 2;
            goto event_1777_85_end;
        }
        not_always_1777_85 = loop_count + 2;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1777_85_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1777_85_0_end: ;
    }
    event_1777_85_end: ;
}
