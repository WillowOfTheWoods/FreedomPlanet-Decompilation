#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19875()
{
    // event 1806_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1806_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (43))) goto event_1806_83_end;
        if (once_condition_1806_83) goto event_1806_83_end;
        once_condition_1806_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1806_83_end: ;
}
void Frames::event_func_19876()
{
    // event 1807_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1807_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1807_83_end;
        if (once_condition_1807_83) goto event_1807_83_end;
        once_condition_1807_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1807_83_end: ;
}
void Frames::event_func_19877()
{
    // event 1808_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1808_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1808_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (45))) goto event_1808_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1808_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(105);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_y());
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3698_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(1);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        FrameObject * single_instance_1808_83_0; single_instance_1808_83_0 = NULL;
        // select single: true false false
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1808_83_0 == NULL)
                    single_instance_1808_83_0 = new_obj;
            }
        }
        if (single_instance_1808_83_0 == NULL) {
            single_instance_1808_83_0 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_1808_83_0->destroy();
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1 = true;
        }
            group_main_engine_level_specific_methods_scenery_1 = false;
    
    }
    event_1808_83_end: ;
}
void Frames::event_func_19878()
{
    // event 1809_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1809_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1809_83_end;
        if (once_condition_1809_83) goto event_1809_83_end;
        once_condition_1809_83 = true;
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
    }
    event_1809_83_end: ;
}
void Frames::event_func_19879()
{
    // event 1810_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1810_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1810_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1810_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 5);
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1810_83_end: ;
}
void Frames::event_func_19880()
{
    // event 1811_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1811_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1811_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 0);
        }
    }
    event_1811_83_end: ;
}
void Frames::event_func_19881()
{
    // event 1812_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1812_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1812_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (10))) goto event_1812_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_1812_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1812_83_end: ;
}
void Frames::event_func_19882()
{
    // event 1813_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1813_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1813_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1813_83_end;
        media.play_id(SOUND_MILLA_BARRIER_2_420, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1813_83_end: ;
}
void Frames::event_func_19883()
{
    // event 1814_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1814_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1814_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1814_83_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1814_83_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -8);
            pos_end_1814_83_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_direction(16);
    }
    event_1814_83_end: ;
}
void Frames::event_func_19884()
{
    // event 1815_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1815_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (10))) goto event_1815_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (11))) goto event_1815_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(7, -0.4);
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1815_83_end: ;
}
void Frames::event_func_19885()
{
    // event 1816_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1816_83_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1816_83_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1816_83_0; single_instance_1816_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1816_83_0 == NULL)
                    single_instance_1816_83_0 = new_obj;
            }
        }
        if (single_instance_1816_83_0 == NULL) {
            single_instance_1816_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1816_83_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1816_83_end: ;
}
void Frames::event_func_19886()
{
    // event 1817_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1817_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1817_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (35))) goto event_1817_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%9) == (0))) goto event_1817_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1817_83_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1817_83_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(330, 0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(0, -30);
        }
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
        FrameObject * single_instance_1817_83_1; single_instance_1817_83_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1817_83_1 == NULL)
                    single_instance_1817_83_1 = new_obj;
            }
        }
        if (single_instance_1817_83_1 == NULL) {
            single_instance_1817_83_1 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_1817_83_1->destroy();
        }
        ((Active*)((Active*)single_instance_1817_83_1))->force_animation(10);
        ((Active*)((Active*)single_instance_1817_83_1))->force_frame(0);
        ((Active*)((Active*)single_instance_1817_83_1))->set_angle(180, 0);
        ((Active*)((Active*)single_instance_1817_83_1))->alterables->values.set(0, ((Active*)single_instance_1817_83_1)->get_x());
        ((Active*)((Active*)single_instance_1817_83_1))->alterables->values.set(1, ((Active*)single_instance_1817_83_1)->get_y());
        ((Active*)((Active*)single_instance_1817_83_1))->alterables->values.set(2, -15);
    }
    event_1817_83_end: ;
}
void Frames::event_func_19887()
{
    // event 1818_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1818_83_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_1818_83_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1818_83_end: ;
}
void Frames::event_func_19888()
{
    // event 1820_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1820_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1820_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_1820_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.lock(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1820_83_end: ;
}
void Frames::event_func_19889()
{
    // event 1821_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1821_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1821_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1821_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1821_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(105);
        }
        ((Active*)get_instance(player_406_instances))->set_x(1310);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_y());
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.play_id(SOUND_COMMON_TBALARM2_310, -1, 1);
        ((Active*)get_instance(alarmlight_3492_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(alarmlight_3492_instances))->set_x_scale(43);
        ((Active*)get_instance(alarmlight_3492_instances))->set_y_scale(24);
        ((Active*)get_instance(alarmlight_3492_instances))->set_visible(true);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1821_83_end: ;
}
void Frames::event_func_19890()
{
    // event 1822_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1822_83_end;
        if (!(((Active*)get_instance(alarmlight_3492_instances))->alterables->flags.is_on(1))) goto event_1822_83_end;
        ((Active*)get_instance(alarmlight_3492_instances))->blend_color.set_alpha_coefficient(get_max(cos_deg(((Active*)get_instance(alarmlight_3492_instances))->alterables->values.get(0))*200+180, 0));
        ((Active*)get_instance(alarmlight_3492_instances))->alterables->values.set(0, (((Active*)get_instance(alarmlight_3492_instances))->alterables->values.get(0)+5)%MathHelper()%360);
        ((Active*)get_instance(alarmlight_3492_instances))->alterables->values.add(1, 1);
    }
    event_1822_83_end: ;
}
void Frames::event_func_19891()
{
    // event 1823_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1823_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1823_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1823_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(8);
    }
    event_1823_83_end: ;
}
void Frames::event_func_19892()
{
    // event 1824_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1824_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1824_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1824_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(28);
    }
    event_1824_83_end: ;
}
void Frames::event_func_19893()
{
    // event 1825_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1825_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1825_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1825_83_end;
        hazardlasertunnelglass3_3751_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1825_83_end: ;
}
void Frames::event_func_19894()
{
    // event 1826_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1826_83_end;
        hazardlasertunnelglass3_3751_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnelglass3_3751_instances.has_selection()) goto event_1826_83_end;
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+18);
        }
    }
    event_1826_83_end: ;
}
void Frames::event_func_19895()
{
    // event 1827_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1827_83_end;
        hazardlasertunnelglass3_3751_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (height))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnelglass3_3751_instances.has_selection()) goto event_1827_83_end;
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-300);
        }
    }
    event_1827_83_end: ;
}
void Frames::event_func_19896()
{
    // event 1828_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1828_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1828_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (130))) goto event_1828_83_end;
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1828_83_end: ;
}
void Frames::event_func_19897()
{
    // event 1829_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1829_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1829_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_1829_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (height+50))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1829_83_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1829_83_end: ;
}
void Frames::event_func_19898()
{
    // event 1830_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1830_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1830_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_1830_83_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1830_83_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1830_83_end: ;
}
void Frames::event_func_19899()
{
    // event 1831_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1831_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1831_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (130))) goto event_1831_83_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1831_83_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1831_83_end: ;
}
void Frames::event_func_19900()
{
    // event 1832_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1832_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1832_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_1832_83_end;
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1832_83_end: ;
}
void Frames::event_func_19901()
{
    // event 1833_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1833_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1833_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_1833_83_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1833_83_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_1833_83_end: ;
}
void Frames::event_func_19902()
{
    // event 1834_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1834_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1834_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_1834_83_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1834_83_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1834_83_end: ;
}
void Frames::event_func_19903()
{
    // event 1835_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1835_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1835_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (152))) goto event_1835_83_end;
        FrameObject * single_instance_1835_83_0; single_instance_1835_83_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_83_0 == NULL)
                    single_instance_1835_83_0 = new_obj;
            }
        }
        if (single_instance_1835_83_0 == NULL) {
            single_instance_1835_83_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1835_83_0->destroy();
        }
        media.play_id(SOUND_MILLA_BARRIER_2_420, -1, 1);
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1835_83_end: ;
}
void Frames::event_func_19904()
{
    // event 1836_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1836_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1836_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (152))) goto event_1836_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1836_83_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1836_83_end: ;
}
void Frames::event_func_19905()
{
    // event 1837_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1837_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1837_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (152))) goto event_1837_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height+50))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1837_83_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1837_83_end: ;
}
void Frames::event_func_19906()
{
    // event 1838_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1838_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1838_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_1838_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_1838_83_end: ;
}
void Frames::event_func_19907()
{
    // event 1839_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1839_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1839_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1839_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-20))) goto event_1839_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(1);
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()+10);
    }
    event_1839_83_end: ;
}
void Frames::event_func_19908()
{
    // event 1840_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1840_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1840_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1840_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-20))) goto event_1840_83_end;
        if (once_condition_1840_83) goto event_1840_83_end;
        once_condition_1840_83 = true;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(12);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(4);
        ((Active*)get_instance(brevon_3698_instances))->restore_speed();
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
    }
    event_1840_83_end: ;
}
void Frames::event_func_19909()
{
    // event 1841_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1841_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1841_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (220))) goto event_1841_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(28);
    }
    event_1841_83_end: ;
}
void Frames::event_func_19910()
{
    // event 1842_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1842_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1842_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (240))) goto event_1842_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1842_83_end: ;
}
void Frames::event_func_19911()
{
    // event 1843_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1843_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1843_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (47))) goto event_1843_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1843_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1843_83_end: ;
}
void Frames::event_func_19912()
{
    // event 1844_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1844_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1844_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (48))) goto event_1844_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1844_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(player_406_instances))->set_x(0);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1844_83_end: ;
}
void Frames::event_func_19913()
{
    // event 1845_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1845_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1845_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1845_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()-10);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(0);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1845_83_end: ;
}
void Frames::event_func_19914()
{
    // event 1846_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1846_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1846_83_end;
        if (not_always_1846_83 > loop_count) {
            not_always_1846_83 = loop_count + 2;
            goto event_1846_83_end;
        }
        not_always_1846_83 = loop_count + 2;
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
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1846_83_end: ;
}
void Frames::event_func_19915()
{
    // event 1847_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1847_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1847_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1847_83_end: ;
}
void Frames::event_func_19916()
{
    // event 1848_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1848_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1848_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1848_83_end;
        global_values->set(4, 17);
        next_frame = 85 + 0;    
    
    }
    event_1848_83_end: ;
}
void Frames::event_func_19917()
{
    // event 2004_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2004_83_end;
        if (!((global_values->get(4)) == (0))) goto event_2004_83_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (50))) goto event_2004_83_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_2004_83_end: ;
}
void Frames::event_func_19918()
{
    // event 2055_83
    {
        if (!(group_pause_1)) goto event_2055_83_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2055_83_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2055_83_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2055_83_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2055_83_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_472_instances))->move_front();
        ((Active*)get_instance(crystal_474_instances))->move_front();
        ((Active*)get_instance(brevon_3698_instances))->stop_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->stop_animation();
        ((Active*)get_instance(dialogarrow_587_instances))->stop_animation();
    }
    event_2055_83_end: ;
}
void Frames::event_func_19919()
{
    // event 2056_83
    bool or_result_2056_83 = false;
    bool or_temp_result_2056_83_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2056_83_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2056_83_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2056_83_0_end;
        or_result_2056_83 = true;
        or_temp_result_2056_83_0 = true;
    }
    or_event_2056_83_0_end: ;
    // event 2056_83
    bool or_temp_result_2056_83_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2056_83_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2056_83_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2056_83_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2056_83_1_end;
        or_result_2056_83 = true;
        or_temp_result_2056_83_1 = true;
        or_event_2056_83_1_end: ;
        if (!or_result_2056_83) goto or_final_or_event_2056_83_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
        ((Active*)get_instance(dialogarrow_587_instances))->start_animation();
    }
    or_final_or_event_2056_83_1_end: ;
}
void Frames::event_func_19920()
{
    // event 2058_83
    {
        if (!(group_pause_1)) goto event_2058_83_end;
        if (once_condition_2058_83) goto event_2058_83_end;
        once_condition_2058_83 = true;
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
    }
    event_2058_83_end: ;
}
void Frames::event_func_19921()
{
    // event 2063_83
    {
        if (!(group_pause_1)) goto event_2063_83_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2063_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2063_83_end;
        if (!((global_values->get(4)) != (0))) goto event_2063_83_end;
        media.stop_samples();
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        global_values->set(4, 17);
        next_frame = 85 + 0;    
    
    }
    event_2063_83_end: ;
}
void Frames::event_func_19922()
{
    // event 2064_83
    {
        if (!(group_pause_1)) goto event_2064_83_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2064_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2064_83_end;
        if (!((global_values->get(4)) == (0))) goto event_2064_83_end;
        global_values->set(4, 1);
        media.stop_samples();
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2064_83_end: ;
}
void Frames::event_func_19923()
{
    // event 2065_83
    {
        if (!(group_pause_1)) goto event_2065_83_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2065_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2065_83_end;
        if (!((global_values->get(1)) == (0))) goto event_2065_83_end;
        global_values->set(4, 0);
        next_frame = 50 + 0;    
    
        media.stop_samples();
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2065_83_end: ;
}
void Frames::event_func_19924()
{
    // event 2066_83
    {
        if (!(group_pause_1)) goto event_2066_83_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2066_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2066_83_end;
        if (!((global_values->get(1)) != (0))) goto event_2066_83_end;
        global_values->set(4, 0);
        next_frame = 87 + 0;    
    
        media.stop_samples();
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2066_83_end: ;
}
void Frames::event_func_19925()
{
    // event 2068_83
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2068_83_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2068_83_end;
        if (not_always_2068_83 > loop_count) {
            not_always_2068_83 = loop_count + 2;
            goto event_2068_83_end;
        }
        not_always_2068_83 = loop_count + 2;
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevon_3698_instances))->stop_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->stop_animation();
            group_main_engine_1 = false;
    
    }
    event_2068_83_end: ;
}
void Frames::event_func_19926()
{
    // event 2069_83
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2069_83_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2069_83_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2069_83_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
    }
    event_2069_83_end: ;
}
void Frames::handle_frame_84_events()
{
    test_collisions_83();
    event_func_3083();
    event_func_3087();
    event_func_19031();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_1592();
    event_func_1593();
    event_func_3051();
    event_func_3052();
    event_func_3053();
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
    event_func_1607();
    event_func_1608();
    event_func_1609();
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
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_3054();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_17908();
    event_func_1697();
    event_func_3063();
    event_func_1699();
    event_func_18988();
    event_func_1701();
    event_func_1702();
    event_func_17909();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_manage_actions_1) goto group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end;
    event_func_18989();
    event_func_18990();
    event_func_18991();
    event_func_18992();
    event_func_18993();
    event_func_18994();
    event_func_18995();
    event_func_18996();
    event_func_18997();
    event_func_18998();
    event_func_18999();
    event_func_19000();
    event_func_19001();
    event_func_19002();
    event_func_19003();
    event_func_19004();
    event_func_19005();
    event_func_19006();
    event_func_19007();
    event_func_19008();
    event_func_19009();
    event_func_19010();
    event_func_19011();
    event_func_19012();
    event_func_19013();
    event_func_19014();
    event_func_19015();
    event_func_19016();
    event_func_19017();
    event_func_19018();
    event_func_19019();
    event_func_19020();
    event_func_19021();
    event_func_19022();
    event_func_19023();
    event_func_19024();
    event_func_19025();
    event_func_19026();
    event_func_19027();
    event_func_19028();
    event_func_19029();
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_17910();
    event_func_17660();
    event_func_17661();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_3072();
    event_func_3073();
    event_func_3074();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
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
    event_func_1820();
    event_func_1821();
    event_func_1822();
    event_func_17911();
    event_func_17912();
    event_func_17913();
    event_func_17914();
    event_func_17915();
    event_func_17916();
    event_func_17917();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_3077();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_17918();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_17919();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
    event_func_1878();
    event_func_1879();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1890();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    event_func_1898();
    event_func_1899();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_1903();
    event_func_3085();
    event_func_1905();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_17920();
    event_func_1908();
    event_func_3088();
    event_func_1911();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_19030();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_4100();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1957();
    event_func_1958();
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
    event_func_3102();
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
    event_func_17922();
    event_func_17923();
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_1984();
    event_func_19032();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_19033();
    event_func_1990();
    event_func_17925();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_19034();
    event_func_1994();
    event_func_19035();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_19036();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_19037();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_19038();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_19039();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_19040();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_19041();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
    event_func_2081();
    event_func_19042();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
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
    event_func_3151();
    event_func_2105();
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
    event_func_17682();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_17927();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_17928();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_19546();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2164();
    event_func_2165();
    event_func_2166();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_17684();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_19044();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2206();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_3152();
    event_func_2212();
    event_func_3153();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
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
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_19045();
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
    event_func_3162();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_3163();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_19046();
    event_func_2283();
    event_func_19047();
    event_func_19048();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_3167();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2294();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2322();
    event_func_2323();
    event_func_19049();
    event_func_19050();
    event_func_19051();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_19052();
    event_func_19053();
    event_func_19054();
    event_func_2321();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_17930();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_17931();
    event_func_17932();
    event_func_17933();
    event_func_17934();
    event_func_17935();
    event_func_17936();
    event_func_17937();
    event_func_17938();
    event_func_17939();
    event_func_17940();
    event_func_17941();
    event_func_17942();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_17943();
    event_func_17944();
    event_func_17945();
    event_func_17946();
    event_func_17947();
    event_func_2349();
    event_func_17948();
    event_func_17949();
    event_func_17950();
    event_func_17951();
    event_func_17952();
    event_func_17953();
    event_func_17954();
    event_func_17955();
    event_func_17956();
    event_func_17957();
    event_func_17958();
    event_func_17959();
    event_func_17960();
    event_func_17961();
    event_func_17962();
    event_func_17963();
    event_func_17964();
    event_func_17965();
    event_func_17966();
    event_func_17967();
    event_func_17968();
    event_func_17969();
    event_func_17970();
    event_func_17971();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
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
    event_func_19055();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_19056();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_17972();
    event_func_17973();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_17974();
    event_func_17975();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_17976();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_19057();
    event_func_17977();
    event_func_2555();
    event_func_4116();
    event_func_2557();
    event_func_19058();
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
    event_func_17978();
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
    event_func_17979();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_18407();
    event_func_2600();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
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
    event_func_19059();
    event_func_19060();
    event_func_2670();
    event_func_2671();
    event_func_19061();
    event_func_19062();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_19063();
    event_func_19064();
    event_func_2679();
    event_func_2680();
    event_func_19065();
    event_func_19066();
    event_func_2683();
    event_func_2684();
    event_func_19067();
    event_func_19068();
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
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_2734();
    event_func_3288();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_3316();
    event_func_3317();
    event_func_3318();
    event_func_4752();
    event_func_4753();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_15638();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_scenery_1) goto group_main_engine_level_specific_methods_scenery_1_end;
    event_func_19547();
    event_func_19548();
    event_func_19549();
    event_func_19550();
    event_func_19551();
    event_func_19552();
    event_func_19553();
    event_func_19554();
    event_func_19555();
    event_func_19556();
    event_func_19557();
    event_func_19558();
    event_func_19559();
    group_main_engine_level_specific_methods_scenery_1_end: ;
    event_func_18257();
    event_func_18258();
    event_func_18259();
    event_func_18260();
    event_func_18261();
    event_func_18262();
    event_func_18263();
    event_func_18264();
    event_func_18265();
    event_func_18266();
    event_func_18267();
    event_func_18268();
    event_func_18269();
    event_func_18270();
    event_func_18271();
    event_func_18272();
    event_func_18273();
    event_func_18274();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_18275();
    event_func_18276();
    event_func_18277();
    event_func_18278();
    event_func_18279();
    event_func_18280();
    event_func_18281();
    event_func_18282();
    event_func_18283();
    event_func_18284();
    event_func_18285();
    event_func_18286();
    event_func_18287();
    event_func_18288();
    event_func_18292();
    event_func_18293();
    event_func_18294();
    event_func_19560();
    event_func_19561();
    event_func_19562();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_18295();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_18296();
    event_func_18297();
    event_func_18298();
    event_func_18299();
    event_func_18300();
    event_func_18301();
    event_func_18302();
    event_func_18303();
    event_func_18304();
    event_func_18305();
    event_func_18306();
    event_func_18307();
    event_func_18308();
    event_func_18309();
    event_func_18310();
    event_func_18313();
    event_func_18314();
    event_func_19563();
    event_func_19564();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_18315();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1_end;
    event_func_19565();
    event_func_19566();
    event_func_19567();
    event_func_19568();
    event_func_19569();
    event_func_19570();
    event_func_19571();
    event_func_19572();
    event_func_19573();
    event_func_19574();
    event_func_19575();
    event_func_19576();
    event_func_19577();
    event_func_19578();
    event_func_19579();
    event_func_19580();
    event_func_19581();
    event_func_19582();
    event_func_19583();
    event_func_19584();
    event_func_19585();
    event_func_19586();
    event_func_19587();
    event_func_19588();
    event_func_19589();
    event_func_19590();
    event_func_19591();
    event_func_19592();
    event_func_19593();
    event_func_19594();
    event_func_19595();
    event_func_19596();
    event_func_19597();
    event_func_19598();
    event_func_19599();
    event_func_19600();
    event_func_19601();
    event_func_19602();
    event_func_19603();
    event_func_19604();
    event_func_19605();
    event_func_19606();
    event_func_19607();
    event_func_19608();
    event_func_19609();
    event_func_19610();
    event_func_19611();
    event_func_19612();
    event_func_19613();
    event_func_19614();
    event_func_19615();
    event_func_19616();
    event_func_19617();
    event_func_19618();
    event_func_19619();
    event_func_19620();
    event_func_19621();
    event_func_19622();
    event_func_19623();
    event_func_19624();
    event_func_19625();
    event_func_19626();
    event_func_19627();
    event_func_19628();
    event_func_19629();
    event_func_19630();
    event_func_19631();
    event_func_19632();
    event_func_19633();
    event_func_19634();
    event_func_19635();
    event_func_19636();
    event_func_19637();
    event_func_19638();
    event_func_19639();
    event_func_19640();
    event_func_19641();
    event_func_19642();
    event_func_19643();
    event_func_19644();
    event_func_19645();
    event_func_19646();
    event_func_19647();
    event_func_19648();
    event_func_19649();
    event_func_19650();
    event_func_19651();
    event_func_19652();
    event_func_19653();
    event_func_19654();
    event_func_19655();
    event_func_19656();
    event_func_19657();
    event_func_19658();
    event_func_19659();
    event_func_19660();
    event_func_19661();
    event_func_19662();
    event_func_19663();
    event_func_19664();
    event_func_19665();
    event_func_19666();
    event_func_19667();
    event_func_19668();
    event_func_19669();
    event_func_19670();
    event_func_19671();
    event_func_19672();
    event_func_19673();
    event_func_19674();
    event_func_19675();
    event_func_19676();
    event_func_19677();
    event_func_19678();
    event_func_19679();
    event_func_19680();
    event_func_19681();
    event_func_19682();
    event_func_19683();
    event_func_19684();
    event_func_19685();
    event_func_19686();
    event_func_19687();
    event_func_19688();
    event_func_19689();
    event_func_19690();
    event_func_19691();
    event_func_19692();
    event_func_19693();
    event_func_19694();
    event_func_19695();
    event_func_19696();
    event_func_19697();
    event_func_19698();
    event_func_19699();
    event_func_19700();
    event_func_19701();
    event_func_19702();
    event_func_19703();
    event_func_19704();
    event_func_19705();
    event_func_19706();
    event_func_19707();
    event_func_19708();
    event_func_19709();
    event_func_19710();
    event_func_19711();
    event_func_19712();
    event_func_19713();
    event_func_19714();
    event_func_19715();
    event_func_19716();
    event_func_19717();
    event_func_19718();
    event_func_19719();
    event_func_19720();
    event_func_19721();
    event_func_19722();
    event_func_19723();
    group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1_end;
    event_func_19724();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1_end;
    event_func_19725();
    event_func_19726();
    event_func_19727();
    event_func_19728();
    event_func_19729();
    event_func_19730();
    event_func_19731();
    event_func_19732();
    event_func_19733();
    event_func_19734();
    event_func_19735();
    event_func_19736();
    event_func_19737();
    event_func_19738();
    event_func_19739();
    event_func_19740();
    event_func_19741();
    event_func_19742();
    event_func_19743();
    event_func_19744();
    event_func_19745();
    event_func_19746();
    event_func_19747();
    event_func_19748();
    event_func_19749();
    event_func_19750();
    event_func_19751();
    event_func_19752();
    event_func_19753();
    event_func_19754();
    event_func_19755();
    event_func_19756();
    event_func_19757();
    event_func_19758();
    event_func_19759();
    event_func_19760();
    event_func_19761();
    event_func_19762();
    event_func_19763();
    event_func_19764();
    event_func_19765();
    event_func_19766();
    event_func_19767();
    event_func_19768();
    event_func_19769();
    event_func_19770();
    event_func_19771();
    event_func_19772();
    event_func_19773();
    event_func_19774();
    event_func_19775();
    event_func_19776();
    event_func_19777();
    event_func_19778();
    event_func_19779();
    event_func_19780();
    event_func_19781();
    event_func_19782();
    event_func_19783();
    event_func_19784();
    event_func_19785();
    event_func_19786();
    event_func_19787();
    event_func_19788();
    event_func_19789();
    event_func_19790();
    event_func_19791();
    event_func_19792();
    event_func_19793();
    event_func_19794();
    event_func_19794();
    event_func_19794();
    event_func_19795();
    event_func_19795();
    event_func_19795();
    event_func_19795();
    event_func_19796();
    event_func_19797();
    event_func_19798();
    event_func_19799();
    event_func_19800();
    event_func_19801();
    event_func_19802();
    event_func_19803();
    event_func_19804();
    event_func_19805();
    event_func_19806();
    event_func_19807();
    event_func_19808();
    event_func_19809();
    event_func_19810();
    event_func_19811();
    event_func_19812();
    event_func_19813();
    event_func_19814();
    event_func_19815();
    event_func_19816();
    group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1_end: ;
    event_func_19817();
    event_func_19818();
    event_func_19819();
    event_func_19820();
    event_func_19821();
    event_func_19822();
    event_func_19823();
    event_func_19824();
    event_func_19825();
    event_func_19826();
    event_func_19827();
    event_func_19828();
    event_func_19829();
    event_func_19830();
    event_func_19831();
    event_func_19832();
    event_func_19833();
    event_func_19834();
    event_func_19835();
    event_func_19836();
    event_func_19837();
    event_func_19838();
    event_func_19839();
    event_func_19840();
    event_func_19841();
    event_func_19842();
    event_func_19843();
    event_func_19844();
    event_func_19845();
    event_func_19846();
    event_func_19847();
    event_func_19848();
    event_func_19849();
    event_func_19850();
    event_func_19851();
    event_func_19852();
    event_func_19853();
    event_func_19854();
    event_func_19855();
    event_func_19856();
    event_func_19857();
    event_func_19858();
    event_func_19859();
    event_func_19860();
    event_func_19861();
    event_func_19862();
    event_func_19863();
    event_func_19864();
    event_func_19865();
    event_func_19866();
    event_func_19867();
    event_func_19868();
    event_func_19869();
    event_func_19870();
    event_func_19871();
    event_func_19872();
    event_func_19873();
    event_func_19874();
    event_func_19875();
    event_func_19876();
    event_func_19877();
    event_func_19878();
    event_func_19879();
    event_func_19880();
    event_func_19881();
    event_func_19882();
    event_func_19883();
    event_func_19884();
    event_func_19885();
    event_func_19886();
    event_func_19887();
    event_func_19888();
    event_func_19889();
    event_func_19890();
    event_func_19891();
    event_func_19892();
    event_func_19893();
    event_func_19894();
    event_func_19895();
    event_func_19896();
    event_func_19897();
    event_func_19898();
    event_func_19899();
    event_func_19900();
    event_func_19901();
    event_func_19902();
    event_func_19903();
    event_func_19904();
    event_func_19905();
    event_func_19906();
    event_func_19907();
    event_func_19908();
    event_func_19909();
    event_func_19910();
    event_func_19911();
    event_func_19912();
    event_func_19913();
    event_func_19914();
    event_func_19915();
    event_func_19916();
    group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_all_shields_1) goto group_main_engine_interface_and_post_processing_methods_all_shields_1_end;
    event_func_4028();
    event_func_4029();
    event_func_4030();
    event_func_4031();
    event_func_4032();
    event_func_4033();
    event_func_4034();
    event_func_4035();
    event_func_4036();
    group_main_engine_interface_and_post_processing_methods_all_shields_1_end: ;
    event_func_4037();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_18366();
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
    event_func_2863();
    event_func_2864();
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
    event_func_2917();
    event_func_2918();
    event_func_17730();
    event_func_2920();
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
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_19917();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_19918();
    event_func_19919();
    event_func_2956();
    event_func_19920();
    event_func_3592();
    event_func_3593();
    event_func_4364();
    event_func_18978();
    event_func_19921();
    event_func_19922();
    event_func_19923();
    event_func_19924();
    group_pause_1_end: ;
    event_func_4704();
    event_func_19925();
    event_func_19926();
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
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_84_pre_events()
{
    event_func_2962();
}
void Frames::event_func_19927()
{
    // event 1480_83
    {
        if (!(group_main_engine_1)) goto event_1480_83_end;
        if (!((global_values->get(4)) == (0))) goto event_1480_83_end;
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
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances', (480, 2): 'levelcardfade_480_instances'}
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
    }
    event_1480_83_end: ;
}
void Frames::event_func_19928()
{
    // event 1640_83
    {
        if (!(group_main_engine_1)) goto event_1640_83_end;
        if (!((global_values->get(4)) == (1))) goto event_1640_83_end;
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
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances', (480, 2): 'levelcardfade_480_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-200);
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1640_83_end: ;
}
void Frames::event_func_19929()
{
    // event 1642_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1642_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1642_83_end: ;
}
void Frames::event_func_19930()
{
    // event 2003_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2003_83_end;
        if (!((global_values->get(4)) == (0))) goto event_2003_83_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
    }
    event_2003_83_end: ;
}
void Frames::on_frame_84_start_events()
{
    event_func_18379();
    event_func_4522();
    event_func_3606();
    event_func_13805();
    event_func_18384();
    event_func_18385();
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
    event_func_12449();
    event_func_3610();
    event_func_19362();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_18392();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_2998();
    event_func_19927();
    event_func_19928();
    event_func_19929();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_13811();
    event_func_19930();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_84_init()
{
    index = 83;
    width = 2400;
    height = 1600;
    virtual_width = 2400;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_84_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, NULL};
    qualifier_20.set(1, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, NULL};
    qualifier_0.set(2, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, NULL};
    qualifier_7.set(26, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2780(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2882(0, 0), 0);
    add_background_object(create_sbbacktrooper_4075(1736, 1456), 0);
    add_background_object(create_sbbacktrooper_4075(1656, 1456), 0);
    add_background_object(create_tbtorturedevice4_4076(1680, 1440), 0);
    add_object(create_tbbackwindow_4077(1679, 1455), 1);
    add_object(create_tbbackwindow_4077(1423, 1455), 1);
    add_background_object(create_tbsolidblack_2710(1280, 1408), 2);
    add_background_object(create_tbsolidblack_2710(1280, 1280), 2);
    add_background_object(create_tbsolidblack_2710(1408, 1504), 2);
    add_background_object(create_tbsolidblack_2710(1408, 1312), 2);
    add_background_object(create_tbsolidblack_2710(1536, 1408), 2);
    add_background_object(create_tbsolidblack_2710(1536, 1280), 2);
    add_background_object(create_tbsolidblack_2710(1664, 1504), 2);
    add_background_object(create_tbsolidblack_2710(1664, 1312), 2);
    add_background_object(create_tbsolidblack_2710(1792, 1408), 2);
    add_background_object(create_tbsolidblack_2710(1792, 1280), 2);
    add_background_object(create_tbsolidblack_2710(2048, 1504), 2);
    add_background_object(create_tbsolidblack_2710(2048, 1312), 2);
    add_background_object(create_tbsolidblack_2710(1920, 1472), 2);
    add_background_object(create_tbsolidblack_2710(1920, 1344), 2);
    add_background_object(create_tbsolidblack_2710(2176, 1408), 2);
    add_background_object(create_tbsolidblack_2710(2176, 1280), 2);
    add_background_object(create_backdrop2_4078(1664, 1440), 2);
    add_background_object(create_tbsolidblack_2710(2304, 1408), 2);
    add_background_object(create_tbsolidblack_2710(2304, 1280), 2);
    add_background_object(create_backdrop2_4078(1408, 1440), 2);
    add_background_object(create_backdrop2_4078(2048, 1440), 2);
    add_background_object(create_tbsparesyntax_4079(1680, 1504), 2);
    add_background_object(create_tbsparesyntax_4079(1712, 1504), 2);
    add_background_object(create_tbsparesyntax_4079(1744, 1504), 2);
    add_background_object(create_tbtortureterminal_4080(1792, 1440), 2);
    add_object(create_tbtortureterminalscreen_4081(1792, 1440), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(2456, 389), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_metaldoorback_2626(344, 1488), 2);
    add_object(create_metaldoorback_2626(536, 1488), 2);
    add_object(create_metaldoorback_2626(984, 1488), 2);
    add_object(create_metaldoorback_2626(1304, 1488), 2);
    add_object(create_device_3383(1824, 1488), 2);
    add_object(create_hazardlasertunnelglass3_3751(1580, 1658), 2);
    add_object(create_hazardlasertunnelglass3_3751(1620, 1818), 2);
    add_object(create_hazardlasertunnelglass3_3751(1590, 1738), 2);
    add_object(create_hazardlasertunnelglass3_3751(1610, 1698), 2);
    add_object(create_hazardlasertunnelglass3_3751(1600, 1778), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwall8_2632(1280, 1376), 3);
    add_background_object(create_tbtorturedevice1_4082(1504, 1312), 3);
    add_background_object(create_tbtorturedevice3_4083(1504, 1488), 3);
    add_background_object(create_tbwall8_2632(960, 1376), 3);
    add_background_object(create_tbwall8_2632(512, 1376), 3);
    add_background_object(create_tbwall8_2632(320, 1376), 3);
    add_background_object(create_tbsolidblack_2710(0, 1216), 3);
    add_background_object(create_tbsolidblack_2710(128, 1216), 3);
    add_background_object(create_tbwall11_2719(64, 1536), 3);
    add_background_object(create_tbwall15_2720(0, 1344), 3);
    add_background_object(create_tbwall15_2720(64, 1344), 3);
    add_background_object(create_tbwall15_2720(128, 1344), 3);
    add_background_object(create_tbwall15_2720(192, 1344), 3);
    add_background_object(create_tbsolidblack_2710(256, 1216), 3);
    add_background_object(create_tbsolidblack_2710(384, 1216), 3);
    add_background_object(create_tbwall15_2720(256, 1344), 3);
    add_background_object(create_tbwall15_2720(320, 1344), 3);
    add_background_object(create_tbwall15_2720(384, 1344), 3);
    add_background_object(create_tbwall15_2720(448, 1344), 3);
    add_background_object(create_tbwall10_2717(240, 1832), 3);
    add_background_object(create_tbwall11_2719(344, 1840), 3);
    add_background_object(create_tbwall12_2721(288, 1912), 3);
    add_background_object(create_tbwall13_2718(376, 1928), 3);
    add_background_object(create_tbwall14_2701(200, 1904), 3);
    add_background_object(create_tbwall15_2720(448, 1840), 3);
    add_background_object(create_tbwall16_2722(456, 1960), 3);
    add_background_object(create_tbwall17_2727(392, 1976), 3);
    add_background_object(create_tbwall18_2702(192, 1936), 3);
    add_background_object(create_tbwall19_2723(320, 1920), 3);
    add_background_object(create_tbwall20_2725(288, 1832), 3);
    add_background_object(create_tbwall21_2726(128, 1880), 3);
    add_background_object(create_tbwall22_2724(520, 1880), 3);
    add_background_object(create_tbwall23_2728(520, 1944), 3);
    add_background_object(create_tbwall6_2633(424, 1856), 3);
    add_background_object(create_tbwall9_2716(456, 1896), 3);
    add_background_object(create_tbwall7_2660(192, 1536), 3);
    add_background_object(create_tbwall20_2725(128, 1536), 3);
    add_background_object(create_tbwall21_2726(352, 1536), 3);
    add_background_object(create_tbwall20_2725(544, 1536), 3);
    add_background_object(create_tbwall7_2660(608, 1536), 3);
    add_background_object(create_tbwall7_2660(768, 1536), 3);
    add_background_object(create_tbwall19_2723(512, 1344), 3);
    add_background_object(create_tbwall16_2722(512, 1152), 3);
    add_background_object(create_tbsolidblack_2710(512, 1024), 3);
    add_background_object(create_tbsolidblack_2710(384, 1088), 3);
    add_background_object(create_tbsolidblack_2710(640, 1024), 3);
    add_background_object(create_tbwall15_2720(576, 1152), 3);
    add_background_object(create_tbwall15_2720(640, 1152), 3);
    add_background_object(create_tbwall15_2720(704, 1152), 3);
    add_background_object(create_tbsolidblack_2710(768, 1024), 3);
    add_background_object(create_tbwall15_2720(768, 1152), 3);
    add_background_object(create_tbwall15_2720(832, 1152), 3);
    add_background_object(create_tbsolidblack_2710(896, 1024), 3);
    add_background_object(create_tbwall15_2720(896, 1152), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1216), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1088), 3);
    add_background_object(create_tbwall23_2728(960, 1152), 3);
    add_background_object(create_tbwall22_2724(960, 1344), 3);
    add_background_object(create_tbwall15_2720(1024, 1344), 3);
    add_background_object(create_tbwall15_2720(1088, 1344), 3);
    add_background_object(create_tbwall7_2660(1120, 1536), 3);
    add_background_object(create_tbwall11_2719(0, 1536), 3);
    add_background_object(create_tbwall11_2719(480, 1536), 3);
    add_background_object(create_tbwall11_2719(416, 1536), 3);
    add_background_object(create_tbwall21_2726(928, 1536), 3);
    add_background_object(create_tbwall20_2725(1056, 1536), 3);
    add_background_object(create_tbwall11_2719(992, 1536), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1216), 3);
    add_background_object(create_tbwall15_2720(1152, 1344), 3);
    add_background_object(create_tbwall15_2720(1216, 1344), 3);
    add_background_object(create_tbwall13_2718(896, 1344), 3);
    add_background_object(create_tbsolidblack_2710(384, 960), 3);
    add_background_object(create_tbsolidblack_2710(1024, 960), 3);
    add_background_object(create_tbwall9_2716(512, 1280), 3);
    add_background_object(create_tbwall10_2717(960, 1280), 3);
    add_background_object(create_tbwall10_2717(960, 1216), 3);
    add_background_object(create_tbwall9_2716(512, 1216), 3);
    add_background_object(create_tbwall13_2718(832, 1344), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1088), 3);
    add_background_object(create_tbsolidblack_2710(1408, 1152), 3);
    add_background_object(create_tbwall15_2720(1408, 1280), 3);
    add_background_object(create_tbwall15_2720(1472, 1280), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1024), 3);
    add_background_object(create_tbwall21_2726(1280, 1536), 3);
    add_background_object(create_tbwall11_2719(1344, 1536), 3);
    add_background_object(create_tbwall11_2719(1536, 1536), 3);
    add_background_object(create_tbwall11_2719(1600, 1536), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1152), 3);
    add_background_object(create_tbwall15_2720(1536, 1280), 3);
    add_background_object(create_tbwall15_2720(1600, 1280), 3);
    add_background_object(create_tbsolidblack_2710(1408, 1024), 3);
    add_background_object(create_tbtorturedevice2_4084(1568, 1448), 3);
    add_background_object(create_tbwall11_2719(1408, 1536), 3);
    add_background_object(create_tbwall11_2719(1472, 1536), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1024), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1152), 3);
    add_background_object(create_tbwall15_2720(1344, 1280), 3);
    add_background_object(create_tbwall16_2722(1280, 1280), 3);
    add_background_object(create_tbwall19_2723(1280, 1344), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1152), 3);
    add_background_object(create_tbwall15_2720(1664, 1280), 3);
    add_background_object(create_tbwall15_2720(1728, 1280), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1024), 3);
    add_background_object(create_tbwall11_2719(1664, 1536), 3);
    add_background_object(create_tbwall11_2719(1728, 1536), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1152), 3);
    add_background_object(create_tbwall15_2720(1792, 1280), 3);
    add_background_object(create_tbwall11_2719(1792, 1536), 3);
    add_background_object(create_tbsolidblack_2710(1920, 1152), 3);
    add_background_object(create_tbwall15_2720(1984, 1280), 3);
    add_background_object(create_tbwall11_2719(1984, 1536), 3);
    add_background_object(create_tbsolidblack_2710(2048, 1152), 3);
    add_background_object(create_tbwall15_2720(2048, 1280), 3);
    add_background_object(create_tbwall15_2720(2112, 1280), 3);
    add_background_object(create_tbwall11_2719(2048, 1536), 3);
    add_background_object(create_tbwall11_2719(2112, 1536), 3);
    add_background_object(create_tbsolidblack_2710(2176, 1152), 3);
    add_background_object(create_tbwall15_2720(2176, 1280), 3);
    add_background_object(create_tbwall15_2720(2240, 1280), 3);
    add_background_object(create_tbwall11_2719(2176, 1536), 3);
    add_background_object(create_tbwall11_2719(2240, 1536), 3);
    add_background_object(create_tbsolidblack_2710(2304, 1152), 3);
    add_background_object(create_tbwall15_2720(2304, 1280), 3);
    add_background_object(create_tbwall15_2720(2368, 1280), 3);
    add_background_object(create_tbwall11_2719(2304, 1536), 3);
    add_background_object(create_tbwall11_2719(2368, 1536), 3);
    add_background_object(create_tbwall23_2728(1856, 1280), 3);
    add_background_object(create_tbwall9_2716(1920, 1344), 3);
    add_background_object(create_tbwall10_2717(1856, 1472), 3);
    add_background_object(create_tbwall17_2727(1856, 1536), 3);
    add_background_object(create_tbwall10_2717(1856, 1408), 3);
    add_background_object(create_tbwall10_2717(1856, 1344), 3);
    add_background_object(create_tbwall16_2722(1920, 1280), 3);
    add_background_object(create_tbwall9_2716(1920, 1408), 3);
    add_background_object(create_tbwall9_2716(1920, 1472), 3);
    add_background_object(create_tbwall12_2721(1920, 1536), 3);
    add_background_object(create_tbwall8_2632(1568, 1536), 3);
    add_object(create_enemyelite_2526(1231, 1535), 3);
    add_object(create_enemyelite_2526(1311, 1535), 3);
    add_object(create_enemyelite_2526(1351, 1535), 3);
    add_object(create_enemyelite_2526(1391, 1535), 3);
    add_object(create_playerstartingpoint_375(-107, 1517), 3);
    add_object(create_objectdigspot_755(2440, 288), 3);
    add_object(create_themagister_2128(-212, 1439), 3);
    add_object(create_brevon_3698(1219, 1535), 3);
    add_object(create_npcserpentine_965(868, 1316), 3);
    add_object(create_npclilactorture_4085(1608, 1481), 3);
    add_object(create_brevonartifact_4086(-64, 1474), 3);
    add_object(create_npcsyntaxleftarm_2532(-198, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-182, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-166, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-150, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-134, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-118, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-102, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-214, 1692), 3);
    add_object(create_npcsyntaxleftarm_2532(-230, 1692), 3);
    add_object(create_npcsyntaxrightarm_2533(-198, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-182, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-166, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-150, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-134, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-118, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-102, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-214, 1700), 3);
    add_object(create_npcsyntaxrightarm_2533(-230, 1700), 3);
    add_object(create_npcsyntax_4087(-264, 1738), 3);
    add_object(create_enemyelitemask_2527(-332, 1528), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbwall8_2632(1568, 1536), 4);
    add_object(create_tbtorturechamberglass_4088(1568, 1472), 4);
    add_object(create_tbtorturechamberglass_4088(1568, 1408), 4);
    add_object(create_tbtorturechamberglass_4088(1568, 1344), 4);
    add_object(create_metaldoorfront_2692(344, 1488), 4);
    add_object(create_metaldoorfront_2692(536, 1488), 4);
    add_object(create_metaldoorfront_2692(984, 1488), 4);
    add_object(create_metaldoorfront_2692(1304, 1488), 4);
    add_object(create_torturelightning_4089(1568, 1376), 4);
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
    add_background_object(create_tbwall8_2632(1568, 1312), 5);
    add_background_object(create_tbwall15_2720(1536, 1280), 5);
    add_background_object(create_tbwall15_2720(1600, 1280), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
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
    add_object(create_hazardspikesup_2442(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_message2_4090(48, 1392), 5);
    add_object(create_alarmlight_3492(0, 0), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guiweaponslot_478(160, -40), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guiweaponslot_478(144, -40), 6);
    add_object(create_guiweaponslot_478(128, -40), 6);
    add_object(create_guiweaponslot_478(112, -40), 6);
    add_object(create_guiweaponslot_478(96, -40), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_dialogdata_4091(-136, 464), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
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
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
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
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_st_running = false;
    loop_st_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_83, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_83, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_83, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_83, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_83, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_83, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_83, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_83, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_83, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_83, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_83, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_83, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_83, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_83, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_83, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_83, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_83, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_83, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_83, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_83, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_83, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_83, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_83, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_83, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_83, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_83, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_83, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_83, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_83, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_83, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_83, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_83, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_83, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_83, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_83, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_83, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_83, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_83, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_83, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_83, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_83, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_83, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_83, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_83, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_83, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    once_condition_1558_83 = false;
    not_always_1415_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1725_78 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    not_always_1722_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1846_83 = loop_count;
    group_sound_events_spade_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1535_83 = loop_count;
    once_condition_137_0 = false;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_1764_83 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    once_condition_1801_83 = false;
    once_condition_1553_83 = false;
    not_always_129_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1721_78 = loop_count;
    group_main_engine_level_specific_methods_scenery_1 = true;
    once_condition_1482_83 = false;
    not_always_1573_83 = loop_count;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 = false;
    not_always_252_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    once_condition_60_14 = false;
    once_condition_1551_83 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    once_condition_1552_83 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_2068_83 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1578_83 = loop_count;
    not_always_1367_13 = loop_count;
    once_condition_1802_83 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1640_13 = loop_count;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1216_13 = loop_count;
    once_condition_539_81 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1625_83 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_1554_83 = false;
    not_always_40_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_1806_83 = false;
    not_always_1502_83 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1503_83 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1793_83 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    not_always_1718_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    once_condition_1555_83 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    once_condition_1559_83 = false;
    not_always_57_13 = loop_count;
    not_always_1414_83 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    once_condition_1805_83 = false;
    not_always_424_13 = loop_count;
    once_condition_1840_83 = false;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    once_condition_1803_83 = false;
    not_always_1984_15 = loop_count;
    group_pause_1 = false;
    once_condition_1625_83 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_554_81 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    not_always_1981_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_2058_83 = false;
    once_condition_63_13 = false;
    once_condition_1809_83 = false;
    not_always_1749_78 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    once_condition_1807_83 = false;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_1623_83 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1896_69 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1533_13 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    once_condition_1804_83 = false;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_1794_83 = loop_count;
    not_always_1579_83 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1808_16 = loop_count;
    once_condition_1622_83 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    once_condition_1785_83 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_102_0 = loop_count;
}
void Frames::event_func_19931()
{
    // event 1510_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1510_84_end;
        jeepbase_4101_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepbase_4101(5000, 1468), 2);
            jeepbase_4101_instances.add_back();
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(loop_jeeps_index+1)*350+sin_deg(loop_jeeps_index*48*loop_jeeps_index)*100);
        }
        jeepwheel1_4102_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepwheel1_4102(-100, 0), 2);
            jeepwheel1_4102_instances.add_back();
        }
        jeepwheel2_4103_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepwheel2_4103(-100, 0), 2);
            jeepwheel2_4103_instances.add_back();
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, jeepbase_4101_instances.size());
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1510_84_end: ;
}
void Frames::event_func_19932()
{
    // event 1803_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1803_84_end;
        jeepbase_4101_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepbase_4101(3000, 1468), 2);
            jeepbase_4101_instances.add_back();
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(loop_jeeps_index+1)*350+sin_deg(loop_jeeps_index*48*loop_jeeps_index)*100);
        }
        jeepwheel1_4102_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepwheel1_4102(-100, 0), 2);
            jeepwheel1_4102_instances.add_back();
        }
        jeepwheel2_4103_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_jeepwheel2_4103(-100, 0), 2);
            jeepwheel2_4103_instances.add_back();
        }
        for (ObjectIterator it(jeepbase_4101_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, jeepbase_4101_instances.size());
            ((Active*)*it)->alterables->values.set(3, 15);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1803_84_end: ;
}
void Frames::loop_jeeps_84()
{
    event_func_19931();
    event_func_19932();
}
void Frames::event_func_19933()
{
    // event 1558_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1558_84_end;
        npcshieldguard_4104_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4104(0, 1514), 3);
            npcshieldguard_4104_instances.add_back();
        }
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(3800+loop_sttroops_index*20+sin_deg(loop_sttroops_index*37)*10);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_back();
        }
    }
    event_1558_84_end: ;
}
void Frames::loop_sttroops_84()
{
    event_func_19933();
}
void Frames::event_func_19934()
{
    // event 2227_84
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2227_84_end;
        if (!((global_values->get(4)) != (2))) goto event_2227_84_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub4_ogg_220, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2227_84_end: ;
}
void Frames::event_func_19935()
{
    // event 2228_84
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2228_84_end;
        if (!((global_values->get(4)) == (2))) goto event_2228_84_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_brevon2_ogg_301, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2228_84_end: ;
}
void Frames::loop_play_music_5_84()
{
    event_func_19934();
    event_func_19935();
}
void Frames::event_func_19936()
{
    // event 2229_84
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2229_84_end;
        if (!((global_values->get(4)) != (3))) goto event_2229_84_end;
        if (!((global_values->get(4)) != (1))) goto event_2229_84_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_schmup_ogg_51, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2229_84_end: ;
}
void Frames::event_func_19937()
{
    // event 2230_84
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2230_84_end;
        if (!((global_values->get(4)) == (1))) goto event_2230_84_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_rescue_ogg_101, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2230_84_end: ;
}
void Frames::event_func_19938()
{
    // event 2231_84
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2231_84_end;
        if (!((global_values->get(4)) == (3))) goto event_2231_84_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_ending_ogg_309, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2231_84_end: ;
}
void Frames::loop_play_music_6_84()
{
    event_func_19936();
    event_func_19937();
    event_func_19938();
}
void Frames::loop_wrapper_sound_kick1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_84(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_84(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_84(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_dig2_84(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_process_call_reset_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_84(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_84(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_84(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_84(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_84(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_84(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_64();
}
void Frames::loop_wrapper_sound_attack1_84(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_84(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_84(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_84(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
