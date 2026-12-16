#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22203()
{
    // event 111_87
    {
        if (!(group_main_engine_1)) goto event_111_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(4)) > (90))) goto event_111_87_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_111_87_end: ;
}
void Frames::event_func_22204()
{
    // event 112_87
    {
        if (!(group_main_engine_1)) goto event_112_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(4)) == (190))) goto event_112_87_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_112_87_end: ;
}
void Frames::event_func_22205()
{
    // event 113_87
    {
        if (!(group_main_engine_1)) goto event_113_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(4)) == (210))) goto event_113_87_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_113_87_end: ;
}
void Frames::event_func_22206()
{
    // event 114_87
    {
        if (!(group_main_engine_1)) goto event_114_87_end;
        playerfireball_4272_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerfireball_4272_instances, qualifier_20)) goto event_114_87_end;
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerfireball_4272_instances.has_selection()) goto event_114_87_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_114_87_end;
        FrameObject * single_instance_114_87_0; single_instance_114_87_0 = pick_random(qualifier_20);
        if (single_instance_114_87_0 == NULL) goto event_114_87_end;
        ((Active*)((Active*)single_instance_114_87_0))->alterables->values.sub(0, 8);
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_114_87_end: ;
}
void Frames::event_func_22207()
{
    // event 115_87
    {
        if (!(group_main_engine_1)) goto event_115_87_end;
        minibossflame_1215_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, qualifier_20)) goto event_115_87_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_115_87_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_115_87_end;
        FrameObject * single_instance_115_87_0; single_instance_115_87_0 = pick_random(qualifier_20);
        if (single_instance_115_87_0 == NULL) goto event_115_87_end;
        ((Active*)((Active*)single_instance_115_87_0))->alterables->values.sub(0, 4);
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_115_87_end: ;
}
void Frames::event_func_22208()
{
    // event 116_87
    {
        if (!(group_main_engine_1)) goto event_116_87_end;
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!playerfireball_4272_instances.has_selection()) goto event_116_87_end;
        FrameObject * single_instance_116_87_0; single_instance_116_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerfireball_4272_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_116_87_0 == NULL)
                    single_instance_116_87_0 = new_obj;
            }
        }
        if (single_instance_116_87_0 == NULL) {
            single_instance_116_87_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_116_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_116_87_0))->force_speed(50);
        ((Active*)((Active*)single_instance_116_87_0))->set_scale(0.5);
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_116_87_end: ;
}
void Frames::event_func_22209()
{
    // event 117_87
    {
        if (!(group_main_engine_1)) goto event_117_87_end;
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!playerfireball_4272_instances.has_selection()) goto event_117_87_end;
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        {
            SavedSelection extra_playerfireball_4272_instances(playerfireball_4272_instances);
            for (SavedIterator it(extra_playerfireball_4272_instances); !it.end(); ++it) {
                foreach_instance_f = ((Active*)*it);
                foreach_f_87();
            }
        }
    }
    event_117_87_end: ;
}
void Frames::event_func_22210()
{
    // event 121_87
    {
        if (!(group_main_engine_1)) goto event_121_87_end;
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerholodragonlaser_4277_instances.has_selection()) goto event_121_87_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerholodragonlaser_4277_instances, qualifier_20)) goto event_121_87_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_121_87_end;
        FrameObject * single_instance_121_87_0; single_instance_121_87_0 = pick_random(qualifier_20);
        if (single_instance_121_87_0 == NULL) goto event_121_87_end;
        ((Active*)((Active*)single_instance_121_87_0))->alterables->values.sub(0, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(4)*0.024, 2));
        FrameObject * single_instance_121_87_1; single_instance_121_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)single_instance_121_87_0)->x + 0, ((Active*)single_instance_121_87_0)->y + 0), ((Active*)single_instance_121_87_0)->layer);
            if (single_instance_121_87_1 == NULL)
                single_instance_121_87_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_121_87_1))->force_speed(100);
        ((Active*)((Active*)single_instance_121_87_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_121_87_1))->set_x(((Active*)single_instance_121_87_1)->get_x()-12+randrange_event(25));
        ((Active*)((Active*)single_instance_121_87_1))->set_y(((Active*)get_single(playerholodragonlaser_4277_instances, default_active_instance))->get_y()-12+randrange_event(25));
    }
    event_121_87_end: ;
}
void Frames::event_func_22211()
{
    // event 122_87
    {
        if (!(group_main_engine_1)) goto event_122_87_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_122_87_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_122_87_end: ;
}
void Frames::event_func_22212()
{
    // event 123_87
    {
        if (!(group_main_engine_1)) goto event_123_87_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_123_87_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_123_87_end: ;
}
void Frames::event_func_22213()
{
    // event 124_87
    bool or_result_124_87 = false;
    bool or_temp_result_124_87_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto or_event_124_87_0_end;
        guimeters_4290_instances.clear_selection();
        for (ObjectIterator it(guimeters_4290_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) { it.deselect(); continue; }
        }
        if (!guimeters_4290_instances.has_selection()) goto or_event_124_87_0_end;
        guidistance_4289_instances.clear_selection();
        for (ObjectIterator it(guidistance_4289_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) > (5600))) { it.deselect(); continue; }
        }
        if (!guidistance_4289_instances.has_selection()) goto or_event_124_87_0_end;
        or_result_124_87 = true;
        or_temp_result_124_87_0 = true;
    }
    or_event_124_87_0_end: ;
    guimeters_4290_instances.clear_saved_selection();
    guidistance_4289_instances.clear_saved_selection();
    if (or_temp_result_124_87_0) {
        guidistance_4289_instances.save_selection();
        guimeters_4290_instances.save_selection();
    }
    // event 124_87
    bool or_temp_result_124_87_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto or_event_124_87_1_end;
        guimeters_4290_instances.clear_selection();
        for (ObjectIterator it(guimeters_4290_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) { it.deselect(); continue; }
        }
        if (!guimeters_4290_instances.has_selection()) goto or_event_124_87_1_end;
        guidistance_4289_instances.clear_selection();
        for (ObjectIterator it(guidistance_4289_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) < (5000))) { it.deselect(); continue; }
            if (!((((Counter*)(*it))->value) > (4260))) { it.deselect(); continue; }
        }
        if (!guidistance_4289_instances.has_selection()) goto or_event_124_87_1_end;
        or_result_124_87 = true;
        or_temp_result_124_87_1 = true;
    }
    or_event_124_87_1_end: ;
    if (or_temp_result_124_87_1) {
        guidistance_4289_instances.save_selection();
        guimeters_4290_instances.save_selection();
    }
    // event 124_87
    bool or_temp_result_124_87_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto or_event_124_87_2_end;
        guimeters_4290_instances.clear_selection();
        for (ObjectIterator it(guimeters_4290_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) { it.deselect(); continue; }
        }
        if (!guimeters_4290_instances.has_selection()) goto or_event_124_87_2_end;
        guidistance_4289_instances.clear_selection();
        for (ObjectIterator it(guidistance_4289_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) < (4000))) { it.deselect(); continue; }
        }
        if (!guidistance_4289_instances.has_selection()) goto or_event_124_87_2_end;
        or_result_124_87 = true;
        or_temp_result_124_87_2 = true;
        or_event_124_87_2_end: ;
        if (or_temp_result_124_87_2) {
            guidistance_4289_instances.save_selection();
            guimeters_4290_instances.save_selection();
        }
        if (!or_result_124_87) goto or_final_or_event_124_87_2_end;
        guimeters_4290_instances.empty_selection();
        guidistance_4289_instances.empty_selection();
        if (or_temp_result_124_87_0 || or_temp_result_124_87_1 || or_temp_result_124_87_2) {
            guidistance_4289_instances.restore_selection();
        }
        if (or_temp_result_124_87_0 || or_temp_result_124_87_1 || or_temp_result_124_87_2) {
            guimeters_4290_instances.restore_selection();
        }
        for (ObjectIterator it(guimeters_4290_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 50);
        }
        enemyorb_4269_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyorb_4269(481, 126), 1);
            enemyorb_4269_instances.add_back();
        }
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, get_max(20, get_min(((Active*)get_instance(playerdragonhead_4095_instances, it.current_index, default_active_instance))->alterables->values.get(1)-30+randrange_event(61), 220)));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
    }
    or_final_or_event_124_87_2_end: ;
}
void Frames::event_func_22214()
{
    // event 125_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_125_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(5)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) goto event_125_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(5, 50);
        enemyorb_4269_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyorb_4269(481, 126), 1);
            enemyorb_4269_instances.add_back();
        }
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
    }
    event_125_87_end: ;
}
void Frames::event_func_22215()
{
    // event 126_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_126_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(1)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) goto event_126_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) > (500))) goto event_126_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(1, 300);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_126_87_end: ;
}
void Frames::event_func_22216()
{
    // event 127_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_127_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (5400))) goto event_127_87_end;
        if (once_condition_127_87) goto event_127_87_end;
        once_condition_127_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(1, 300);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_127_87_end: ;
}
void Frames::event_func_22217()
{
    // event 128_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_128_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (5250))) goto event_128_87_end;
        if (once_condition_128_87) goto event_128_87_end;
        once_condition_128_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(1, 300);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_128_87_end: ;
}
void Frames::event_func_22218()
{
    // event 129_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_129_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (5200))) goto event_129_87_end;
        if (once_condition_129_87) goto event_129_87_end;
        once_condition_129_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(1, 300);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_129_87_end: ;
}
void Frames::event_func_22219()
{
    // event 130_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_130_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (5100))) goto event_130_87_end;
        if (once_condition_130_87) goto event_130_87_end;
        once_condition_130_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(1, 300);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 20+randrange_event(200));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(0, 5000);
    }
    event_130_87_end: ;
}
void Frames::event_func_22220()
{
    // event 131_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_131_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(2)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) goto event_131_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) > (1000))) goto event_131_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(2, 200);
        enemythundercarrierarm_4271_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrierarm_4271(454, 131), 1);
            enemythundercarrierarm_4271_instances.add_back();
        }
        enemythundercarrier_4270_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemythundercarrier_4270(486, 133), 1);
            enemythundercarrier_4270_instances.add_back();
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, get_max(20, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)-30+randrange_event(61), 220)));
            ((Active*)*it)->alterables->values.set(5, randrange_event(360));
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_131_87_end: ;
}
void Frames::event_func_22221()
{
    // event 132_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_132_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(3)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) goto event_132_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) > (500))) goto event_132_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(3, 320);
        enemyufo_4273_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyufo_4273(458, 141), 1);
            enemyufo_4273_instances.add_back();
        }
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 50+randrange_event(height-100));
        }
    }
    event_132_87_end: ;
}
void Frames::event_func_22222()
{
    // event 133_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_133_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (4170))) goto event_133_87_end;
        if (once_condition_133_87) goto event_133_87_end;
        once_condition_133_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(3, 320);
        enemyufo_4273_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyufo_4273(458, 141), 1);
            enemyufo_4273_instances.add_back();
        }
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 50+randrange_event(height-100));
        }
    }
    event_133_87_end: ;
}
void Frames::event_func_22223()
{
    // event 134_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_134_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (4140))) goto event_134_87_end;
        if (once_condition_134_87) goto event_134_87_end;
        once_condition_134_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(3, 320);
        enemyufo_4273_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyufo_4273(458, 141), 1);
            enemyufo_4273_instances.add_back();
        }
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 50+randrange_event(height-100));
        }
    }
    event_134_87_end: ;
}
void Frames::event_func_22224()
{
    // event 135_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_135_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(4)) > (((Counter*)get_instance(guidistance_4289_instances))->value))) goto event_135_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.sub(4, 380);
        enemyufo_4273_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyufo_4273(458, 141), 1);
            enemyufo_4273_instances.add_back();
        }
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, width+32);
            ((Active*)*it)->alterables->values.set(4, 50+randrange_event(height-100));
        }
    }
    event_135_87_end: ;
}
void Frames::event_func_22225()
{
    // event 136_87
    {
        if (!(group_main_engine_1 && group_main_engine_enemies_enemy_spawning_1)) goto event_136_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (4010))) goto event_136_87_end;
        if (once_condition_136_87) goto event_136_87_end;
        once_condition_136_87 = true;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(0, 4000);
    }
    event_136_87_end: ;
}
void Frames::event_func_22226()
{
    // event 137_87
    {
        if (!(group_main_engine_1)) goto event_137_87_end;
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_137_87_end: ;
}
void Frames::event_func_22227()
{
    // event 138_87
    {
        if (!(group_main_engine_1)) goto event_138_87_end;
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-100))) { it.deselect(); continue; }
        }
        if (!qualifier_17.has_selection()) goto event_138_87_end;
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_138_87_end: ;
}
void Frames::event_func_22228()
{
    // event 139_87
    {
        if (!(group_main_engine_1)) goto event_139_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_139_87_end;
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_139_87_end: ;
}
void Frames::event_func_22229()
{
    // event 140_87
    {
        if (!(group_main_engine_1)) goto event_140_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*8);
            ((Active*)*it)->alterables->values.add(5, 5);
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_140_87_end: ;
}
void Frames::event_func_22230()
{
    // event 141_87
    {
        if (!(group_main_engine_1)) goto event_141_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (30))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_141_87_end;
        FrameObject * single_instance_141_87_0; single_instance_141_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyorb_4269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_141_87_0 == NULL)
                    single_instance_141_87_0 = new_obj;
            }
        }
        if (single_instance_141_87_0 == NULL) {
            single_instance_141_87_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_141_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_141_87_0))->alterables->values.set(3, ((Active*)single_instance_141_87_0)->get_x());
        ((Active*)((Active*)single_instance_141_87_0))->alterables->values.set(4, ((Active*)single_instance_141_87_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
        ((Active*)((Active*)single_instance_141_87_0))->alterables->values.set(6, 0.25);
    }
    event_141_87_end: ;
}
void Frames::event_func_22231()
{
    // event 142_87
    {
        if (!(group_main_engine_1)) goto event_142_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (35))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_142_87_end;
        FrameObject * single_instance_142_87_0; single_instance_142_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyorb_4269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_142_87_0 == NULL)
                    single_instance_142_87_0 = new_obj;
            }
        }
        if (single_instance_142_87_0 == NULL) {
            single_instance_142_87_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_142_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_142_87_0))->alterables->values.set(3, ((Active*)single_instance_142_87_0)->get_x());
        ((Active*)((Active*)single_instance_142_87_0))->alterables->values.set(4, ((Active*)single_instance_142_87_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
    }
    event_142_87_end: ;
}
void Frames::event_func_22232()
{
    // event 143_87
    {
        if (!(group_main_engine_1)) goto event_143_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_143_87_end;
        FrameObject * single_instance_143_87_0; single_instance_143_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyorb_4269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_143_87_0 == NULL)
                    single_instance_143_87_0 = new_obj;
            }
        }
        if (single_instance_143_87_0 == NULL) {
            single_instance_143_87_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_143_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_143_87_0))->alterables->values.set(3, ((Active*)single_instance_143_87_0)->get_x());
        ((Active*)((Active*)single_instance_143_87_0))->alterables->values.set(4, ((Active*)single_instance_143_87_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
        ((Active*)((Active*)single_instance_143_87_0))->alterables->values.set(6, -0.25);
    }
    event_143_87_end: ;
}
void Frames::event_func_22233()
{
    // event 144_87
    {
        if (!(group_main_engine_1)) goto event_144_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_144_87_end;
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -60);
        }
    }
    event_144_87_end: ;
}
void Frames::event_func_22234()
{
    // event 145_87
    {
        if (!(group_main_engine_1)) goto event_145_87_end;
        enemyorbshot_3313_instances.clear_selection();
        playerholodragonlaser_4277_instances.clear_selection();
        if (!check_overlap(enemyorbshot_3313_instances, playerholodragonlaser_4277_instances)) goto event_145_87_end;
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerholodragonlaser_4277_instances.has_selection()) goto event_145_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(4)) > (50))) goto event_145_87_end;
        FrameObject * single_instance_145_87_0; single_instance_145_87_0 = pick_random(enemyorbshot_3313_instances);
        if (single_instance_145_87_0 == NULL) goto event_145_87_end;
        ((Active*)((Active*)single_instance_145_87_0))->destroy();
        FrameObject * single_instance_145_87_1; single_instance_145_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_145_87_0)->x + 0, ((Active*)single_instance_145_87_0)->y + 0), ((Active*)single_instance_145_87_0)->layer);
            if (single_instance_145_87_1 == NULL)
                single_instance_145_87_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_145_87_1))->set_scale(0.3);
    }
    event_145_87_end: ;
}
void Frames::event_func_22235()
{
    // event 146_87
    {
        if (!(group_main_engine_1)) goto event_146_87_end;
        playerfireball_4272_instances.clear_selection();
        enemyorbshot_3313_instances.clear_selection();
        if (!check_overlap(playerfireball_4272_instances, enemyorbshot_3313_instances)) goto event_146_87_end;
        FrameObject * single_instance_146_87_0; single_instance_146_87_0 = pick_random(enemyorbshot_3313_instances);
        if (single_instance_146_87_0 == NULL) goto event_146_87_end;
        ((Active*)((Active*)single_instance_146_87_0))->destroy();
        FrameObject * single_instance_146_87_1; single_instance_146_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_146_87_0)->x + 0, ((Active*)single_instance_146_87_0)->y + 0), ((Active*)single_instance_146_87_0)->layer);
            if (single_instance_146_87_1 == NULL)
                single_instance_146_87_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_146_87_1))->set_scale(0.3);
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_146_87_end: ;
}
void Frames::event_func_22236()
{
    // event 147_87
    {
        if (!(group_main_engine_1)) goto event_147_87_end;
        minibossflame_1215_instances.clear_selection();
        enemyorbshot_3313_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, enemyorbshot_3313_instances)) goto event_147_87_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_147_87_end;
        FrameObject * single_instance_147_87_0; single_instance_147_87_0 = pick_random(enemyorbshot_3313_instances);
        if (single_instance_147_87_0 == NULL) goto event_147_87_end;
        ((Active*)((Active*)single_instance_147_87_0))->destroy();
        FrameObject * single_instance_147_87_1; single_instance_147_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_147_87_0)->x + 0, ((Active*)single_instance_147_87_0)->y + 0), ((Active*)single_instance_147_87_0)->layer);
            if (single_instance_147_87_1 == NULL)
                single_instance_147_87_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_147_87_1))->set_scale(0.3);
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_147_87_end: ;
}
void Frames::event_func_22237()
{
    // event 148_87
    {
        if (!(group_main_engine_1)) goto event_148_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_148_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(9, 6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4269, 2): 'enemyorb_4269_instances'}
    }
    event_148_87_end: ;
}
void Frames::event_func_22238()
{
    // event 150_87
    {
        if (!(group_main_engine_1)) goto event_150_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_150_87_end;
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_150_87_end: ;
}
void Frames::event_func_22239()
{
    // event 151_87
    {
        if (!(group_main_engine_1)) goto event_151_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_151_87_end;
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_151_87_end: ;
}
void Frames::event_func_22240()
{
    // event 152_87
    {
        if (!(group_main_engine_1)) goto event_152_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_152_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_152_87_end: ;
}
void Frames::event_func_22241()
{
    // event 153_87
    {
        if (!(group_main_engine_1)) goto event_153_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+48))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_153_87_end;
        if (!check_overlap(enemythundercarrier_4270_instances, enemythundercarrier_4270_instances)) goto event_153_87_end;
        FrameObject * single_instance_153_87_0; single_instance_153_87_0 = pick_random(enemythundercarrier_4270_instances);
        if (single_instance_153_87_0 == NULL) goto event_153_87_end;
        ((Active*)((Active*)single_instance_153_87_0))->alterables->values.set(4, 50+randrange_event(height-100));
        ((Active*)((Active*)single_instance_153_87_0))->set_y(((Active*)single_instance_153_87_0)->alterables->values.get(4));
    }
    event_153_87_end: ;
}
void Frames::event_func_22242()
{
    // event 154_87
    {
        if (!(group_main_engine_1)) goto event_154_87_end;
        if (!((enemythundercarrierarm_4271_instances.size()) > (enemythundercarrier_4270_instances.size()))) goto event_154_87_end;
        enemythundercarrierarm_4271_instances.clear_selection();
        FrameObject * single_instance_154_87_0; single_instance_154_87_0 = pick_random(enemythundercarrierarm_4271_instances);
        if (single_instance_154_87_0 == NULL) goto event_154_87_end;
        ((Active*)((Active*)single_instance_154_87_0))->destroy();
    }
    event_154_87_end: ;
}
void Frames::event_func_22243()
{
    // event 155_87
    {
        if (!(group_main_engine_1)) goto event_155_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
        enemythundercarrierarm_4271_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierarm_4271_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemythundercarrier_4270_instances, it.current_index));
            if (parent == NULL) goto pos_end_155_87_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_155_87_0: ;
        }
        for (ObjectIterator it(enemythundercarrierarm_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(enemythundercarrier_4270_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(7));
        }
        for (ObjectIterator it(enemythundercarrierarm_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_155_87_end: ;
}
void Frames::event_func_22244()
{
    // event 156_87
    {
        if (!(group_main_engine_1)) goto event_156_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_156_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, -1));
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_156_87_end: ;
}
void Frames::event_func_22245()
{
    // event 157_87
    {
        if (!(group_main_engine_1)) goto event_157_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-1))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_157_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_157_87_end: ;
}
void Frames::event_func_22246()
{
    // event 158_87
    {
        if (!(group_main_engine_1)) goto event_158_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_158_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.5, 8));
        }
    }
    event_158_87_end: ;
}
void Frames::event_func_22247()
{
    // event 159_87
    {
        if (!(group_main_engine_1)) goto event_159_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_159_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        FrameObject * single_instance_159_87_0; single_instance_159_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemythundercarrier_4270_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemythundercarrierbolt_3314(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_159_87_0 == NULL)
                    single_instance_159_87_0 = new_obj;
            }
        }
        if (single_instance_159_87_0 == NULL) {
            single_instance_159_87_0 = add_object(create_enemythundercarrierbolt_3314(0, 0), 0);
            single_instance_159_87_0->destroy();
        }
    }
    event_159_87_end: ;
}
void Frames::event_func_22248()
{
    // event 160_87
    {
        if (!(group_main_engine_1)) goto event_160_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (100))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_160_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_160_87_end: ;
}
void Frames::event_func_22249()
{
    // event 161_87
    {
        if (!(group_main_engine_1)) goto event_161_87_end;
        enemythundercarrierbolt_3314_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3314_instances.has_selection()) goto event_161_87_end;
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_161_87_end: ;
}
void Frames::event_func_22250()
{
    // event 163_87
    {
        if (!(group_main_engine_1)) goto event_163_87_end;
        enemythundercarrierbolt_3314_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) == (((Active*)get_instance(enemythundercarrier_4270_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
        }
        if (!enemythundercarrierbolt_3314_instances.has_selection()) goto event_163_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_163_87_end;
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 40);
        }
    }
    event_163_87_end: ;
}
void Frames::event_func_22251()
{
    // event 165_87
    {
        if (!(group_main_engine_1)) goto event_165_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(0)) <= (0))) goto event_165_87_end;
        enemythundercarrierbolt_3314_instances.clear_selection();
        playerdragonrider_4096_instances.clear_selection();
        if (!check_overlap(enemythundercarrierbolt_3314_instances, playerdragonrider_4096_instances)) goto event_165_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_165_87_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(5);
    }
    event_165_87_end: ;
}
void Frames::event_func_22252()
{
    // event 166_87
    {
        if (!(group_main_engine_1)) goto event_166_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_166_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)-0.5, 0));
        }
    }
    event_166_87_end: ;
}
void Frames::event_func_22253()
{
    // event 167_87
    {
        if (!(group_main_engine_1)) goto event_167_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_167_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_167_87_end: ;
}
void Frames::event_func_22254()
{
    // event 168_87
    {
        if (!(group_main_engine_1)) goto event_168_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_168_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_168_87_end: ;
}
void Frames::event_func_22255()
{
    // event 169_87
    {
        if (!(group_main_engine_1)) goto event_169_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (-48))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_169_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_169_87_end: ;
}
void Frames::event_func_22256()
{
    // event 170_87
    {
        if (!(group_main_engine_1)) goto event_170_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_170_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(9, 6);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4270, 2): 'enemythundercarrier_4270_instances'}
    }
    event_170_87_end: ;
}
void Frames::event_func_22257()
{
    // event 172_87
    {
        if (!(group_main_engine_1)) goto event_172_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_172_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_172_87_end: ;
}
void Frames::event_func_22258()
{
    // event 173_87
    {
        if (!(group_main_engine_1)) goto event_173_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_173_87_end;
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_173_87_end: ;
}
void Frames::event_func_22259()
{
    // event 174_87
    {
        if (!(group_main_engine_1)) goto event_174_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+10))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_174_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_174_87_end: ;
}
void Frames::event_func_22260()
{
    // event 175_87
    {
        if (!(group_main_engine_1)) goto event_175_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_175_87_end: ;
}
void Frames::event_func_22261()
{
    // event 176_87
    {
        if (!(group_main_engine_1)) goto event_176_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_176_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_176_87_end: ;
}
void Frames::event_func_22262()
{
    // event 177_87
    {
        if (!(group_main_engine_1)) goto event_177_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_177_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_177_87_end: ;
}
void Frames::event_func_22263()
{
    // event 178_87
    {
        if (!(group_main_engine_1)) goto event_178_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_178_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_178_87_end: ;
}
void Frames::event_func_22264()
{
    // event 179_87
    {
        if (!(group_main_engine_1)) goto event_179_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_179_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_179_87_end: ;
}
void Frames::event_func_22265()
{
    // event 180_87
    {
        if (!(group_main_engine_1)) goto event_180_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_180_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, -2);
        }
    }
    event_180_87_end: ;
}
void Frames::event_func_22266()
{
    // event 181_87
    {
        if (!(group_main_engine_1)) goto event_181_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)-20+30))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_181_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_181_87_end: ;
}
void Frames::event_func_22267()
{
    // event 182_87
    {
        if (!(group_main_engine_1)) goto event_182_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)-20-30))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_182_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_182_87_end: ;
}
void Frames::event_func_22268()
{
    // event 183_87
    {
        if (!(group_main_engine_1)) goto event_183_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (75))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_183_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
        }
        FrameObject * single_instance_183_87_0; single_instance_183_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyufo_4273_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_183_87_0 == NULL)
                    single_instance_183_87_0 = new_obj;
            }
        }
        if (single_instance_183_87_0 == NULL) {
            single_instance_183_87_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_183_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_183_87_0))->set_x_scale(0.25);
    }
    event_183_87_end: ;
}
void Frames::event_func_22269()
{
    // event 184_87
    {
        if (!(group_main_engine_1)) goto event_184_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-120))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_184_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_184_87_end: ;
}
void Frames::event_func_22270()
{
    // event 185_87
    {
        if (!(group_main_engine_1)) goto event_185_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_185_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(9, 6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4273, 2): 'enemyufo_4273_instances'}
    }
    event_185_87_end: ;
}
void Frames::event_func_22271()
{
    // event 187_87
    {
        if (!(group_main_engine_1)) goto event_187_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_187_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_187_87_end: ;
}
void Frames::event_func_22272()
{
    // event 188_87
    {
        if (!(group_main_engine_1)) goto event_188_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_188_87_end;
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_188_87_end: ;
}
void Frames::event_func_22273()
{
    // event 190_87
    {
        if (!(group_main_engine_1)) goto event_190_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (0))) goto event_190_87_end;
        if (!((global_values->get(4)) < (2))) goto event_190_87_end;
        if (once_condition_190_87) goto event_190_87_end;
        once_condition_190_87 = true;
        global_values->set(4, 2);
        media.play(str_data_bgm_m_midboss_ogg_49, 32-1, 0);
    }
    event_190_87_end: ;
}
void Frames::event_func_22274()
{
    // event 191_87
    {
        if (!(group_main_engine_1)) goto event_191_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (0))) goto event_191_87_end;
        if (once_condition_191_87) goto event_191_87_end;
        once_condition_191_87 = true;
        ((Counter*)get_instance(guidistance_4289_instances))->set_visible(false);
        ((Active*)get_instance(guimeters_4290_instances))->set_direction(8);
        ((Active*)get_instance(guimeters_4290_instances))->set_y(frame_top()+60);
        ((Active*)get_instance(guimeters_4290_instances))->set_x(frame_left()+global_values->get(16)*0.5);
        if (!group_main_engine_bosses_boss_syntax_1) {
            group_main_engine_bosses_boss_syntax_1 = true;
        }
            group_main_engine_enemies_enemy_spawning_1 = false;
    
    }
    event_191_87_end: ;
}
void Frames::event_func_22275()
{
    // event 192_87
    {
        if (!(group_main_engine_1)) goto event_192_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width+40))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_192_87_end;
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_192_87_end: ;
}
void Frames::event_func_22276()
{
    // event 193_87
    {
        if (!(group_main_engine_1)) goto event_193_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(3, 352);
    }
    event_193_87_end: ;
}
void Frames::event_func_22277()
{
    // event 194_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_194_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_194_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.add(25, 1);
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_194_87_end: ;
}
void Frames::event_func_22278()
{
    // event 195_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_195_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (width))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_195_87_end;
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_195_87_end: ;
}
void Frames::event_func_22279()
{
    // event 196_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_196_87_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(25)) > (10))) goto event_196_87_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->flags.toggle(1);
    }
    event_196_87_end: ;
}
void Frames::event_func_22280()
{
    // event 197_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_197_87_end;
        if (!(((Active*)get_instance(guimeters_4290_instances))->alterables->flags.is_off(1))) goto event_197_87_end;
        if (not_always_197_87 > loop_count) {
            not_always_197_87 = loop_count + 2;
            goto event_197_87_end;
        }
        not_always_197_87 = loop_count + 2;
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(true);
    }
    event_197_87_end: ;
}
void Frames::event_func_22281()
{
    // event 198_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_198_87_end;
        if (!(((Active*)get_instance(guimeters_4290_instances))->alterables->flags.is_on(1))) goto event_198_87_end;
        if (not_always_198_87 > loop_count) {
            not_always_198_87 = loop_count + 2;
            goto event_198_87_end;
        }
        not_always_198_87 = loop_count + 2;
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(false);
    }
    event_198_87_end: ;
}
void Frames::event_func_22282()
{
    // event 199_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_199_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_199_87_end;
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)get_instance(guimeters_4290_instances))->alterables->flags.enable(1);
    }
    event_199_87_end: ;
}
void Frames::event_func_22283()
{
    // event 200_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_200_87_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_200_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_200_87_end;
        FrameObject * single_instance_200_87_0; single_instance_200_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(syntax_4280_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectparticleabsorb_4274(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_200_87_0 == NULL)
                    single_instance_200_87_0 = new_obj;
            }
        }
        if (single_instance_200_87_0 == NULL) {
            single_instance_200_87_0 = add_object(create_effectparticleabsorb_4274(0, 0), 0);
            single_instance_200_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_200_87_0))->set_x(((Active*)get_single(syntax_4280_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(syntax_4280_instances, default_active_instance))->alterables->values.get(2))*200);
        ((Active*)((Active*)single_instance_200_87_0))->set_y(((Active*)get_single(syntax_4280_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(syntax_4280_instances, default_active_instance))->alterables->values.get(2))*200);
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 150);
        }
    }
    event_200_87_end: ;
}
void Frames::event_func_22284()
{
    // event 201_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_201_87_end;
        effectparticleabsorb_4274_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4274_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(syntax_4280_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(syntax_4280_instances, it.current_index, default_active_instance))->get_y())*0.1);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_201_87_end: ;
}
void Frames::event_func_22285()
{
    // event 202_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_202_87_end;
        effectparticleabsorb_4274_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4274_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectparticleabsorb_4274_instances.has_selection()) goto event_202_87_end;
        for (ObjectIterator it(effectparticleabsorb_4274_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_202_87_end: ;
}
void Frames::event_func_22286()
{
    // event 203_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_203_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_203_87_end;
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_203_87_end: ;
}
void Frames::event_func_22287()
{
    // event 204_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_204_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_204_87_end;
        if (!((levelcardfade_480_instances.size()) == (0))) goto event_204_87_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 3);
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
    }
    event_204_87_end: ;
}
void Frames::event_func_22288()
{
    // event 205_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_205_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_205_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_205_87_end: ;
}
void Frames::event_func_22289()
{
    // event 206_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_206_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_206_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_206_87_end;
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_y(-80);
        }
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, 120);
        effectparticleabsorb_4274_instances.clear_selection();
        for (ObjectIterator it(effectparticleabsorb_4274_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_bosses_boss_syntax_boss_main_1) {
            group_main_engine_bosses_boss_syntax_boss_main_1 = true;
        }
    }
    event_206_87_end: ;
}
void Frames::event_func_22290()
{
    // event 207_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_207_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_207_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_207_87_end: ;
}
void Frames::event_func_22291()
{
    // event 208_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_intro_1)) goto event_208_87_end;
        syntax_4280_instances.clear_selection();
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!syntax_4280_instances.has_selection()) goto event_208_87_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_208_87_end;
            group_main_engine_bosses_boss_syntax_boss_intro_1 = false;
    
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(syntax_4280_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_208_87_end: ;
}
void Frames::event_func_22292()
{
    // event 209_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_209_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(5, (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)+2)%MathHelper()%360);
    }
    event_209_87_end: ;
}
void Frames::event_func_22293()
{
    // event 210_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_210_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(3));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_y(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 180);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 180);
        }
    }
    event_210_87_end: ;
}
void Frames::event_func_22294()
{
    // event 211_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_211_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)*2)*10*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)*2-90)*10*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)*2-90)*10*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6));
        }
    }
    event_211_87_end: ;
}
void Frames::event_func_22295()
{
    // event 212_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_212_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->get_x()+sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)*2)*5*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5))*60+180)*56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5))*60+180)*-56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)+(0-sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)-30)*45)*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)+(sin_deg(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(5)-30)*45)*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7));
        }
    }
    event_212_87_end: ;
}
void Frames::event_func_22296()
{
    // event 213_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_213_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->get_x()+24*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8));
        }
    }
    event_213_87_end: ;
}
void Frames::event_func_22297()
{
    // event 214_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_214_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_x(((Active*)get_instance(bosscancerforcehead_4287_instances))->get_x()+24*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-48*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-56*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9));
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9));
        }
    }
    event_214_87_end: ;
}
void Frames::event_func_22298()
{
    // event 215_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_215_87_end;
        bosscancerforceclawtop1_4283_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index));
            if (parent == NULL) goto pos_end_215_87_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_215_87_0: ;
        }
        bosscancerforceclawtop2_4285_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index));
            if (parent == NULL) goto pos_end_215_87_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_215_87_1: ;
        }
        bosscancerforceclawbottom1_4284_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index));
            if (parent == NULL) goto pos_end_215_87_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_215_87_2: ;
        }
        bosscancerforceclawbottom2_4286_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index));
            if (parent == NULL) goto pos_end_215_87_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_215_87_3: ;
        }
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-1, 0);
        }
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandtop_4281_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index, default_active_instance))->alterables->values.get(6), 0);
        }
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index, default_active_instance))->alterables->values.get(5)-180+((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-1, 0);
        }
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180-((Active*)get_instance(bosscancerforcehandbottom_4282_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180-((Active*)get_single(bosscancerforcehandtop_4281_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
    }
    event_215_87_end: ;
}
void Frames::event_func_22299()
{
    // event 216_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_216_87_end;
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4281_instances.has_selection()) goto event_216_87_end;
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_216_87_end: ;
}
void Frames::event_func_22300()
{
    // event 217_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_217_87_end;
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4281_instances.has_selection()) goto event_217_87_end;
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_217_87_end: ;
}
void Frames::event_func_22301()
{
    // event 218_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_218_87_end;
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4282_instances.has_selection()) goto event_218_87_end;
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_218_87_end: ;
}
void Frames::event_func_22302()
{
    // event 219_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_219_87_end;
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (45))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4282_instances.has_selection()) goto event_219_87_end;
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_219_87_end: ;
}
