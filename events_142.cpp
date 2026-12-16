#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11547()
{
    // event 1706_44
    {
        if (!(group_main_engine_1)) goto event_1706_44_end;
        enemypushup_2678_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemypushup_2678_instances, enemylimiter_367_instances)) goto event_1706_44_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
    }
    event_1706_44_end: ;
}
void Frames::event_func_11548()
{
    // event 1707_44
    {
        if (!(group_main_engine_1)) goto event_1707_44_end;
        {
            enemypushup_2678_instances.clear_selection();
            SavedSelection extra_enemypushup_2678_instances(enemypushup_2678_instances);
            for (SavedIterator it(extra_enemypushup_2678_instances); !it.end(); ++it) {
                foreach_instance_pushup = ((Active*)*it);
                foreach_pushup_44();
            }
        }
    }
    event_1707_44_end: ;
}
void Frames::event_func_11549()
{
    // event 1708_44
    {
        if (!(group_main_engine_1)) goto event_1708_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1708_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1708_44_end: ;
}
void Frames::event_func_11550()
{
    // event 1709_44
    {
        if (!(group_main_engine_1)) goto event_1709_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (80))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1709_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1709_44_end: ;
}
void Frames::event_func_11551()
{
    // event 1710_44
    {
        if (!(group_main_engine_1)) goto event_1710_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1710_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1710_44_end: ;
}
void Frames::event_func_11552()
{
    // event 1711_44
    {
        if (!(group_main_engine_1)) goto event_1711_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 5)) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1711_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(7);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1711_44_end: ;
}
void Frames::event_func_11553()
{
    // event 1712_44
    {
        if (!(group_main_engine_1)) goto event_1712_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1712_44_end;
        FrameObject * single_instance_1712_44_0; single_instance_1712_44_0 = pick_random(enemypushup_2678_instances);
        if (single_instance_1712_44_0 == NULL) goto event_1712_44_end;
        ((Active*)((Active*)single_instance_1712_44_0))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_BLASTER6_437, -1, 1);
        FrameObject * single_instance_1712_44_1; single_instance_1712_44_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2592(((Active*)single_instance_1712_44_0)->get_action_x() - ((Active*)single_instance_1712_44_0)->layer->off_x + 0, ((Active*)single_instance_1712_44_0)->get_action_y() - ((Active*)single_instance_1712_44_0)->layer->off_y + 20), ((Active*)single_instance_1712_44_0)->layer);
            if (single_instance_1712_44_1 == NULL)
                single_instance_1712_44_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1712_44_1))->set_direction(24);
    }
    event_1712_44_end: ;
}
void Frames::event_func_11554()
{
    // event 1713_44
    {
        if (!(group_main_engine_1)) goto event_1713_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1713_44_end;
        FrameObject * single_instance_1713_44_0; single_instance_1713_44_0 = pick_random(enemypushup_2678_instances);
        if (single_instance_1713_44_0 == NULL) goto event_1713_44_end;
        ((Active*)((Active*)single_instance_1713_44_0))->alterables->flags.enable(2);
        FrameObject * single_instance_1713_44_1; single_instance_1713_44_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2592(((Active*)single_instance_1713_44_0)->get_action_x() - ((Active*)single_instance_1713_44_0)->layer->off_x + 0, ((Active*)single_instance_1713_44_0)->get_action_y() - ((Active*)single_instance_1713_44_0)->layer->off_y + -16), ((Active*)single_instance_1713_44_0)->layer);
            if (single_instance_1713_44_1 == NULL)
                single_instance_1713_44_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1713_44_1))->set_direction(8);
        media.play_id(SOUND_COMMON_BLASTER6_437, -1, 1);
    }
    event_1713_44_end: ;
}
void Frames::event_func_11555()
{
    // event 1714_44
    {
        if (!(group_main_engine_1)) goto event_1714_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1714_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1714_44_end: ;
}
void Frames::event_func_11556()
{
    // event 1717_44
    {
        if (!(group_main_engine_1)) goto event_1717_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1717_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1717_44_end: ;
}
void Frames::event_func_11557()
{
    // event 1718_44
    {
        if (!(group_main_engine_1)) goto event_1718_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1718_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1718_44_end: ;
}
void Frames::event_func_11558()
{
    // event 1719_44
    {
        if (!(group_main_engine_1)) goto event_1719_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1719_44_end;
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_visible(false);
        }
        {
            loop_p_debris_running = true;
            int times = int(6);
            loop_p_debris_index = 0;
            while (loop_p_debris_index < times) {
                loop_p_debris_44();
                if (!loop_p_debris_running) break;
                loop_p_debris_index++;
            }
        }
        // {}
        // {(2678, 2): 'enemypushup_2678_instances'}
    }
    event_1719_44_end: ;
}
void Frames::event_func_11559()
{
    // event 1723_44
    {
        if (!(group_main_engine_1)) goto event_1723_44_end;
        enemypushupdebris_2591_instances.clear_selection();
        for (ObjectIterator it(enemypushupdebris_2591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!enemypushupdebris_2591_instances.has_selection()) goto event_1723_44_end;
        for (ObjectIterator it(enemypushupdebris_2591_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1723_44_end: ;
}
void Frames::event_func_11560()
{
    // event 1724_44
    {
        if (!(group_main_engine_1)) goto event_1724_44_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto event_1724_44_end;
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1724_44_end: ;
}
void Frames::event_func_11561()
{
    // event 1725_44
    {
        if (!(group_main_engine_1)) goto event_1725_44_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto event_1725_44_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemypushuphitbox_2675_instances, qualifier_19)) goto event_1725_44_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1725_44_0; single_instance_1725_44_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_44_0 == NULL)
                    single_instance_1725_44_0 = new_obj;
            }
        }
        if (single_instance_1725_44_0 == NULL) {
            single_instance_1725_44_0 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1725_44_0->destroy();
        }
        FrameObject * single_instance_1725_44_1; single_instance_1725_44_1 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_44_1 == NULL)
                    single_instance_1725_44_1 = new_obj;
            }
        }
        if (single_instance_1725_44_1 == NULL) {
            single_instance_1725_44_1 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1725_44_1->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1725_44_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1725_44_0))->move_back();
        ((Active*)((Active*)single_instance_1725_44_1))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        FrameObject * single_instance_1725_44_2; single_instance_1725_44_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2675_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_44_2 == NULL)
                    single_instance_1725_44_2 = new_obj;
            }
        }
        if (single_instance_1725_44_2 == NULL) {
            single_instance_1725_44_2 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1725_44_2->destroy();
        }
        FrameObject * single_instance_1725_44_3; single_instance_1725_44_3 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2675_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_44_3 == NULL)
                    single_instance_1725_44_3 = new_obj;
            }
        }
        if (single_instance_1725_44_3 == NULL) {
            single_instance_1725_44_3 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1725_44_3->destroy();
        }
    }
    event_1725_44_end: ;
}
void Frames::event_func_11562()
{
    // event 1726_44
    bool or_result_1726_44 = false;
    bool or_temp_result_1726_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1726_44_0_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto or_event_1726_44_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypushuphitbox_2675_instances, qualifier_7)) goto or_event_1726_44_0_end;
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto or_event_1726_44_0_end;
        or_result_1726_44 = true;
        or_temp_result_1726_44_0 = true;
    }
    or_event_1726_44_0_end: ;
    enemypushuphitbox_2675_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1726_44_0) {
        enemypushuphitbox_2675_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1726_44
    bool or_temp_result_1726_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1726_44_1_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto or_event_1726_44_1_end;
        or_result_1726_44 = true;
        or_temp_result_1726_44_1 = true;
        or_event_1726_44_1_end: ;
        if (or_temp_result_1726_44_1) {
            enemypushuphitbox_2675_instances.save_selection();
        }
        if (!or_result_1726_44) goto or_final_or_event_1726_44_1_end;
        enemypushuphitbox_2675_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1726_44_0 || or_temp_result_1726_44_1) {
            enemypushuphitbox_2675_instances.restore_selection();
        }
        if (or_temp_result_1726_44_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1726_44_0; single_instance_1726_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2675_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_44_0 == NULL)
                    single_instance_1726_44_0 = new_obj;
            }
        }
        if (single_instance_1726_44_0 == NULL) {
            single_instance_1726_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1726_44_0->destroy();
        }
        FrameObject * single_instance_1726_44_1; single_instance_1726_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2675_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_44_1 == NULL)
                    single_instance_1726_44_1 = new_obj;
            }
        }
        if (single_instance_1726_44_1 == NULL) {
            single_instance_1726_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1726_44_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1726_44_1_end: ;
}
void Frames::event_func_11563()
{
    // event 1729_44
    {
        if (!(group_main_engine_1)) goto event_1729_44_end;
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1729_44_end: ;
}
void Frames::event_func_11564()
{
    // event 1730_44
    {
        if (!(group_main_engine_1)) goto event_1730_44_end;
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemypushuplaser2_2593_instances.has_selection()) goto event_1730_44_end;
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -3);
        }
        FrameObject * single_instance_1730_44_0; single_instance_1730_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuplaser2_2593_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushuplaser3_2594(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_44_0 == NULL)
                    single_instance_1730_44_0 = new_obj;
            }
        }
        if (single_instance_1730_44_0 == NULL) {
            single_instance_1730_44_0 = add_object(create_enemypushuplaser3_2594(0, 0), 0);
            single_instance_1730_44_0->destroy();
        }
    }
    event_1730_44_end: ;
}
void Frames::event_func_11565()
{
    // event 1731_44
    {
        if (!(group_main_engine_1)) goto event_1731_44_end;
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemypushuplaser2_2593_instances.has_selection()) goto event_1731_44_end;
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1731_44_end: ;
}
void Frames::event_func_11566()
{
    // event 1745_44
    {
        if (!(group_main_engine_1)) goto event_1745_44_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1745_44_end;
        FrameObject * single_instance_1745_44_0; single_instance_1745_44_0 = pick_random(objectkeycard_2665_instances);
        if (single_instance_1745_44_0 == NULL) goto event_1745_44_end;
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        ((Active*)((Active*)single_instance_1745_44_0))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_1745_44_0))->set_layer(7-1);
        ((Active*)((Active*)single_instance_1745_44_0))->alterables->values.set(8, get_min((((Active*)get_instance(guikeycardicon_2696_instances))->get_x()-((Active*)single_instance_1745_44_0)->get_x())*0.06, -1));
        ((Active*)((Active*)single_instance_1745_44_0))->alterables->values.set(9, get_max((((Active*)get_instance(guikeycardicon_2696_instances))->get_y()-((Active*)single_instance_1745_44_0)->get_y())*0.06, -1));
    }
    event_1745_44_end: ;
}
void Frames::event_func_11567()
{
    // event 1746_44
    {
        if (!(group_main_engine_1)) goto event_1746_44_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1746_44_end;
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(8), ((Active*)get_instance(guikeycardicon_2696_instances))->get_x()));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(9), ((Active*)get_instance(guikeycardicon_2696_instances))->get_y()));
        }
    }
    event_1746_44_end: ;
}
void Frames::event_func_11568()
{
    // event 1747_44
    {
        if (!(group_main_engine_1)) goto event_1747_44_end;
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2665_instances.has_selection()) goto event_1747_44_end;
        guikeycardicon_2696_instances.clear_selection();
        if (!check_overlap(objectkeycard_2665_instances, guikeycardicon_2696_instances)) goto event_1747_44_end;
        FrameObject * single_instance_1747_44_0; single_instance_1747_44_0 = pick_random(objectkeycard_2665_instances);
        if (single_instance_1747_44_0 == NULL) goto event_1747_44_end;
        media.play_id(SOUND_COMMON_KEYCARD_285, -1, 1);
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(objectpetal_319_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_instance(objectpetal_319_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
        ((Active*)((Active*)single_instance_1747_44_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1747_44_0))->destroy();
        ((Counter*)get_instance(guikeycards_2695_instances))->add(1);
        ((Active*)get_instance(guikeycardicon_2696_instances))->force_animation(0);
        ((Active*)get_instance(guikeycardicon_2696_instances))->force_animation(7);
    }
    event_1747_44_end: ;
}
void Frames::event_func_11569()
{
    // event 1748_44
    {
        if (!(group_main_engine_1)) goto event_1748_44_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) <= (0))) goto event_1748_44_end;
        if (not_always_1748_44 > loop_count) {
            not_always_1748_44 = loop_count + 2;
            goto event_1748_44_end;
        }
        not_always_1748_44 = loop_count + 2;
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_visible(false);
        ((Counter*)get_instance(guikeycards_2695_instances))->set_visible(false);
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1748_44_end: ;
}
void Frames::event_func_11570()
{
    // event 1749_44
    {
        if (!(group_main_engine_1)) goto event_1749_44_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) > (0))) goto event_1749_44_end;
        if (not_always_1749_44 > loop_count) {
            not_always_1749_44 = loop_count + 2;
            goto event_1749_44_end;
        }
        not_always_1749_44 = loop_count + 2;
        ((Counter*)get_instance(guikeycards_2695_instances))->set_visible(true);
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_visible(true);
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1749_44_end: ;
}
void Frames::event_func_11571()
{
    // event 1753_44
    {
        if (!(group_main_engine_1)) goto event_1753_44_end;
        {
            lockeddoorterminal_2628_instances.clear_selection();
            SavedSelection extra_lockeddoorterminal_2628_instances(lockeddoorterminal_2628_instances);
            for (SavedIterator it(extra_lockeddoorterminal_2628_instances); !it.end(); ++it) {
                foreach_instance_door = ((Active*)*it);
                foreach_door_44();
            }
        }
    }
    event_1753_44_end: ;
}
void Frames::event_func_11572()
{
    // event 1758_44
    {
        if (!(group_main_engine_1)) goto event_1758_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1758_44_end;
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2628_instances.has_selection()) goto event_1758_44_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) > (0))) goto event_1758_44_end;
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((Counter*)get_instance(guikeycards_2695_instances))->subtract(1);
        media.play_id(SOUND_COMMON_DOORUNLOCK_286, -1, 1);
    }
    event_1758_44_end: ;
}
void Frames::event_func_11573()
{
    // event 1759_44
    {
        if (!(group_main_engine_1)) goto event_1759_44_end;
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2628_instances.has_selection()) goto event_1759_44_end;
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1759_44_end: ;
}
void Frames::event_func_11574()
{
    // event 1760_44
    {
        if (!(group_main_engine_1)) goto event_1760_44_end;
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (30))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2628_instances.has_selection()) goto event_1760_44_end;
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1760_44_end: ;
}
void Frames::event_func_11575()
{
    // event 1761_44
    {
        if (!(group_main_engine_1)) goto event_1761_44_end;
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!lockeddoorseal_2694_instances.has_selection()) goto event_1761_44_end;
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1761_44_0; single_instance_1761_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lockeddoorseal_2694_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_44_0 == NULL)
                    single_instance_1761_44_0 = new_obj;
            }
        }
        if (single_instance_1761_44_0 == NULL) {
            single_instance_1761_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1761_44_0->destroy();
        }
    }
    event_1761_44_end: ;
}
void Frames::event_func_11576()
{
    // event 1762_44
    {
        if (!(group_main_engine_1)) goto event_1762_44_end;
        lockeddoorbarrier_2689_instances.clear_selection();
        for (ObjectIterator it(lockeddoorbarrier_2689_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorbarrier_2689_instances.has_selection()) goto event_1762_44_end;
        for (ObjectIterator it(lockeddoorbarrier_2689_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1762_44_end: ;
}
void Frames::event_func_11577()
{
    // event 1763_44
    {
        if (!(group_main_engine_1)) goto event_1763_44_end;
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorback_2627_instances.has_selection()) goto event_1763_44_end;
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1763_44_end: ;
}
void Frames::event_func_11578()
{
    // event 1764_44
    {
        if (!(group_main_engine_1)) goto event_1764_44_end;
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorfront_2693_instances.has_selection()) goto event_1764_44_end;
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1764_44_end: ;
}
void Frames::event_func_11579()
{
    // event 1765_44
    {
        if (!(group_main_engine_1)) goto event_1765_44_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1765_44_end;
        FrameObject * single_instance_1765_44_0; single_instance_1765_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_824_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1765_44_0 == NULL)
                    single_instance_1765_44_0 = new_obj;
            }
        }
        if (single_instance_1765_44_0 == NULL) {
            single_instance_1765_44_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1765_44_0->destroy();
        }
    }
    event_1765_44_end: ;
}
void Frames::event_func_11580()
{
    // event 1766_44
    {
        if (!(group_main_engine_1)) goto event_1766_44_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1766_44_end;
        FrameObject * single_instance_1766_44_0; single_instance_1766_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_824_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1766_44_0 == NULL)
                    single_instance_1766_44_0 = new_obj;
            }
        }
        if (single_instance_1766_44_0 == NULL) {
            single_instance_1766_44_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1766_44_0->destroy();
        }
    }
    event_1766_44_end: ;
}
void Frames::event_func_11581()
{
    // event 1767_44
    {
        if (!(group_main_engine_1)) goto event_1767_44_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1767_44_end;
        ((Active*)get_instance(bubblepatch_824_instances))->set_x(frame_left()+randrange_event(global_values->get(16)));
    }
    event_1767_44_end: ;
}
void Frames::event_func_11582()
{
    // event 1768_44
    {
        if (!(group_main_engine_1)) goto event_1768_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1768_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(3, 0.5+randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(4, -0.5-randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
            ((Active*)*it)->set_blend_color(make_color_int(128, 128, 255));
        }
    }
    event_1768_44_end: ;
}
void Frames::event_func_11583()
{
    // event 1769_44
    {
        if (!(group_main_engine_1)) goto event_1769_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1769_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(3, 0.5+randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(4, -0.5-randrange_event(20)*0.1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
            ((Active*)*it)->set_blend_color(make_color_int(128, 128, 255));
            ((Active*)*it)->force_frame(1+randrange_event(3));
        }
    }
    event_1769_44_end: ;
}
void Frames::event_func_11584()
{
    // event 1770_44
    {
        if (!(group_main_engine_1)) goto event_1770_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1770_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1770_44_end: ;
}
void Frames::event_func_11585()
{
    // event 1772_44
    {
        if (!(group_main_engine_1)) goto event_1772_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1772_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1772_44_end: ;
}
void Frames::event_func_11586()
{
    // event 1774_44
    {
        if (!(group_main_engine_1)) goto event_1774_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1774_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+32);
        }
    }
    event_1774_44_end: ;
}
void Frames::event_func_11587()
{
    // event 1776_44
    {
        if (!(group_main_engine_1)) goto event_1776_44_end;
        if (!((((Active*)get_instance(bubblepatch_824_instances))->get_x()) < (frame_left()-32))) goto event_1776_44_end;
        ((Active*)get_instance(bubblepatch_824_instances))->set_x(frame_right()+32);
    }
    event_1776_44_end: ;
}
void Frames::event_func_11588()
{
    // event 1777_44
    {
        if (!(group_main_engine_1)) goto event_1777_44_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+32))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1777_44_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-32);
        }
    }
    event_1777_44_end: ;
}
void Frames::event_func_11589()
{
    // event 1779_44
    {
        if (!(group_main_engine_1)) goto event_1779_44_end;
        if (!((((Active*)get_instance(bubblepatch_824_instances))->get_x()) > (frame_right()+32))) goto event_1779_44_end;
        ((Active*)get_instance(bubblepatch_824_instances))->set_x(frame_left()-32);
    }
    event_1779_44_end: ;
}
void Frames::event_func_11590()
{
    // event 1780_44
    {
        if (!(group_main_engine_1)) goto event_1780_44_end;
        tbwalllightanim_2625_instances.clear_selection();
        for (ObjectIterator it(tbwalllightanim_2625_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1780_44_end: ;
}
void Frames::event_func_11591()
{
    // event 1781_44
    {
        if (!(group_main_engine_1)) goto event_1781_44_end;
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2626_instances.has_selection()) goto event_1781_44_end;
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1781_44_end: ;
}
void Frames::event_func_11592()
{
    // event 1782_44
    {
        if (!(group_main_engine_1)) goto event_1782_44_end;
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2626_instances.has_selection()) goto event_1782_44_end;
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1782_44_end: ;
}
void Frames::event_func_11593()
{
    // event 1783_44
    {
        if (!(group_main_engine_1)) goto event_1783_44_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(metaldoorback_2626_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(metaldoorback_2626_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(metaldoorback_2626_instances, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(metaldoorback_2626_instances, default_active_instance))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1783_44_end;
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1783_44_end: ;
}
void Frames::event_func_11594()
{
    // event 1784_44
    {
        if (!(group_main_engine_1)) goto event_1784_44_end;
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2626_instances.has_selection()) goto event_1784_44_end;
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
        }
    }
    event_1784_44_end: ;
}
void Frames::event_func_11595()
{
    // event 1785_44
    {
        if (!(group_main_engine_1)) goto event_1785_44_end;
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!metaldoorback_2626_instances.has_selection()) goto event_1785_44_end;
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1785_44_end: ;
}
void Frames::event_func_11596()
{
    // event 1786_44
    {
        if (!(group_main_engine_1)) goto event_1786_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1786_44_end;
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1786_44_end: ;
}
void Frames::event_func_11597()
{
    // event 1787_44
    {
        if (!(group_main_engine_1)) goto event_1787_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1787_44_end;
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1787_44_end: ;
}
void Frames::event_func_11598()
{
    // event 1788_44
    {
        if (!(group_main_engine_1)) goto event_1788_44_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(metaldoorfront_2692_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(metaldoorfront_2692_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(metaldoorfront_2692_instances, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(metaldoorfront_2692_instances, default_active_instance))->get_y()-60))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1788_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1788_44_end: ;
}
void Frames::event_func_11599()
{
    // event 1789_44
    {
        if (!(group_main_engine_1)) goto event_1789_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1789_44_end;
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.5, 10));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1789_44_end: ;
}
void Frames::event_func_11600()
{
    // event 1790_44
    {
        if (!(group_main_engine_1)) goto event_1790_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (10))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1790_44_end;
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1790_44_end: ;
}
void Frames::event_func_11601()
{
    // event 1791_44
    {
        if (!(group_main_engine_1)) goto event_1791_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1791_44_end;
        if (not_always_1791_44 > loop_count) {
            not_always_1791_44 = loop_count + 2;
            goto event_1791_44_end;
        }
        not_always_1791_44 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1791_44_end: ;
}
void Frames::event_func_11602()
{
    // event 1792_44
    {
        if (!(group_main_engine_1)) goto event_1792_44_end;
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!metaldoorfront_2692_instances.has_selection()) goto event_1792_44_end;
        if (not_always_1792_44 > loop_count) {
            not_always_1792_44 = loop_count + 2;
            goto event_1792_44_end;
        }
        not_always_1792_44 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_280, -1, 1);
    }
    event_1792_44_end: ;
}
void Frames::event_func_11603()
{
    // event 1795_44
    {
        if (!(group_main_engine_1)) goto event_1795_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1795_44_end;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1795_44_end: ;
}
void Frames::event_func_11604()
{
    // event 1796_44
    {
        if (!(group_main_engine_1)) goto event_1796_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1796_44_end;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1796_44_end: ;
}
void Frames::event_func_11605()
{
    // event 1797_44
    {
        if (!(group_main_engine_1)) goto event_1797_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (49))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1797_44_end;
        if (!((global_values->get(23)) == (1))) goto event_1797_44_end;
        if (once_condition_1797_44) goto event_1797_44_end;
        once_condition_1797_44 = true;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play(str_data_voices_eng_sx_sx_intrusion_ogg_202, 20-1);
    }
    event_1797_44_end: ;
}
void Frames::event_func_11606()
{
    // event 1798_44
    {
        if (!(group_main_engine_1)) goto event_1798_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1798_44_end;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0)-30, get_min(((Active*)*it)->alterables->values.get(0)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)*it)->get_x())*0.25, ((Active*)*it)->alterables->values.get(0)+30)));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->alterables->values.get(1)-30, get_min(((Active*)*it)->alterables->values.get(1)+(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->get_y())*0.25, ((Active*)*it)->alterables->values.get(1)+30)));
        }
    }
    event_1798_44_end: ;
}
void Frames::event_func_11607()
{
    // event 1799_44
    {
        if (!(group_main_engine_1)) goto event_1799_44_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2631_instances.has_selection()) goto event_1799_44_end;
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1799_44_end: ;
}
void Frames::event_func_11608()
{
    // event 1801_44
    {
        if (!(group_main_engine_1)) goto event_1801_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1801_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1801_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) goto event_1801_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1801_44_end;
        if (once_condition_1801_44) goto event_1801_44_end;
        once_condition_1801_44 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1) {
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 = true;
        }
    }
    event_1801_44_end: ;
}
void Frames::event_func_11609()
{
    // event 1802_44
    {
        if (!(group_main_engine_1)) goto event_1802_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1802_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1802_44_end: ;
}
void Frames::event_func_11610()
{
    // event 1803_44
    {
        if (!(group_main_engine_1)) goto event_1803_44_end;
        if (!((global_values->get(4)) < (2))) goto event_1803_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6823))) goto event_1803_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7250))) goto event_1803_44_end;
        global_values->set(4, 2);
        global_values->set(5, 6932);
        global_values->set(6, 2026);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1803_44_end: ;
}
void Frames::event_func_11611()
{
    // event 1804_44
    {
        if (!(group_main_engine_1)) goto event_1804_44_end;
        if (!((global_values->get(4)) < (3))) goto event_1804_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (9814))) goto event_1804_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10014))) goto event_1804_44_end;
        global_values->set(4, 3);
        global_values->set(5, 9914);
        global_values->set(6, 1374);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1804_44_end: ;
}
void Frames::event_func_11612()
{
    // event 1805_44
    {
        if (!(group_main_engine_1)) goto event_1805_44_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1805_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1805_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+240))) goto event_1805_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1805_44_end;
        if (not_always_1805_44 > loop_count) {
            not_always_1805_44 = loop_count + 2;
            goto event_1805_44_end;
        }
        not_always_1805_44 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1805_44_end: ;
}
void Frames::event_func_11613()
{
    // event 1806_44
    {
        if (!(group_main_engine_1)) goto event_1806_44_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) > (0))) goto event_1806_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+240))) goto event_1806_44_end;
        if (not_always_1806_44 > loop_count) {
            not_always_1806_44 = loop_count + 2;
            goto event_1806_44_end;
        }
        not_always_1806_44 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1806_44_end: ;
}
void Frames::event_func_11614()
{
    // event 1807_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1807_44_end;
        bosstailtracker_2070_instances.clear_selection();
        spread_value(bosstailtracker_2070_instances, 0, 0);
    }
    event_1807_44_end: ;
}
void Frames::event_func_11615()
{
    // event 1808_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1808_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (84))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1808_44_end;
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1808_44_end: ;
}
void Frames::event_func_11616()
{
    // event 1809_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1809_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1809_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 4);
        }
    }
    event_1809_44_end: ;
}
void Frames::event_func_11617()
{
    // event 1810_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1810_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1810_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, -4);
        }
    }
    event_1810_44_end: ;
}
void Frames::event_func_11618()
{
    // event 1811_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1811_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1811_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(7))*3);
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(7))*-3);
        }
    }
    event_1811_44_end: ;
}
void Frames::event_func_11619()
{
    // event 1812_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1812_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1812_44_end: ;
}
void Frames::event_func_11620()
{
    // event 1813_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1813_44_end;
        bossroboshrimpblocker_2664_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpblocker_2664_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossroboshrimp_2680_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossroboshrimp_2680_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossroboshrimp_2680_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossroboshrimp_2680_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpblocker_2664_instances.has_selection()) goto event_1813_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1813_44_end: ;
}
void Frames::event_func_11621()
{
    // event 1814_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1814_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1814_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1814_44_end: ;
}
void Frames::event_func_11622()
{
    // event 1815_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1)) goto event_1815_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1815_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(10, 0+((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(11, (((Active*)*it)->alterables->values.get(11)+10)%MathHelper()%20);
        }
    }
    event_1815_44_end: ;
}
void Frames::event_func_11623()
{
    // event 1816_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1816_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1816_44_end;
        FrameObject * single_instance_1816_44_0; single_instance_1816_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2680_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosstailtracker_2070(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1816_44_0 == NULL)
                    single_instance_1816_44_0 = new_obj;
            }
        }
        if (single_instance_1816_44_0 == NULL) {
            single_instance_1816_44_0 = add_object(create_bosstailtracker_2070(0, 0), 0);
            single_instance_1816_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_44_0))->alterables->values.set(1, ((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->alterables->values.get(7));
    }
    event_1816_44_end: ;
}
void Frames::event_func_11624()
{
    // event 1817_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1817_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1817_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
    }
    event_1817_44_end: ;
}
void Frames::event_func_11625()
{
    // event 1818_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1818_44_end;
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(7), 0);
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossroboshrimptail_2682_instances, it.current_index));
            if (parent == NULL) goto pos_end_1818_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1818_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossroboshrimptail_2682_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/20+((Active*)*it)->alterables->values.get(8))%MathHelper()%5);
        }
    }
    event_1818_44_end: ;
}
void Frames::event_func_11626()
{
    // event 1819_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1819_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1819_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1819_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1819_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1819_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1819_44_end: ;
}
void Frames::event_func_11627()
{
    // event 1820_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1820_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1820_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1820_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1820_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1820_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1820_44_end: ;
}
void Frames::event_func_11628()
{
    // event 1821_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1821_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (36))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1821_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1821_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1821_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1821_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1821_44_end: ;
}
void Frames::event_func_11629()
{
    // event 1822_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1822_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (48))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1822_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1822_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1822_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1822_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1822_44_end: ;
}
void Frames::event_func_11630()
{
    // event 1823_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1823_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1823_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1823_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1823_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1823_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1823_44_end: ;
}
void Frames::event_func_11631()
{
    // event 1824_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1824_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (72))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1824_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1824_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1824_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1824_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1824_44_end: ;
}
void Frames::event_func_11632()
{
    // event 1825_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1)) goto event_1825_44_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (84))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1825_44_end;
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1825_44_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1825_44_0: ;
        }
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1825_44_end: ;
}
void Frames::event_func_11633()
{
    // event 1826_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1826_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1826_44_end;
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->force_animation(8);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1826_44_0; single_instance_1826_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1826_44_0 == NULL)
                    single_instance_1826_44_0 = new_obj;
            }
        }
        if (single_instance_1826_44_0 == NULL) {
            single_instance_1826_44_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1826_44_0->destroy();
        }
    }
    event_1826_44_end: ;
}
void Frames::event_func_11634()
{
    // event 1827_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1827_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1827_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/15)%MathHelper()%2);
        }
    }
    event_1827_44_end: ;
}
void Frames::event_func_11635()
{
    // event 1828_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1828_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1828_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->force_animation(8);
        }
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_movement_ai_1 = false;
    
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
            group_main_engine_level_specific_methods_bosses_boss_roboshrimp_boss_roboshrimp_positions_and_rotations_1 = false;
    
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1828_44_end: ;
}
void Frames::event_func_11636()
{
    // event 1829_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1829_44_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1829_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (15))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1829_44_end;
        FrameObject * single_instance_1829_44_0; single_instance_1829_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2680_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1829_44_0 == NULL)
                    single_instance_1829_44_0 = new_obj;
            }
        }
        if (single_instance_1829_44_0 == NULL) {
            single_instance_1829_44_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1829_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1829_44_0))->set_x(((Active*)single_instance_1829_44_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1829_44_0))->set_y(((Active*)single_instance_1829_44_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        {
            if (loops == NULL) goto dynamic_1829_44_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1829_44_1_end;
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
        dynamic_1829_44_1_end: ;
        // {}
        // {(2680, 2): 'bossroboshrimp_2680_instances'}
    }
    event_1829_44_end: ;
}
void Frames::event_func_11637()
{
    // event 1830_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1830_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1830_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1830_44_end: ;
}
void Frames::event_func_11638()
{
    // event 1831_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1831_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (15))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1831_44_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1831_44_0; single_instance_1831_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2680_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1831_44_0 == NULL)
                    single_instance_1831_44_0 = new_obj;
            }
        }
        if (single_instance_1831_44_0 == NULL) {
            single_instance_1831_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1831_44_0->destroy();
        }
        SavedSelection extra_bossroboshrimp_2680_instances(bossroboshrimp_2680_instances);
        // Problem objs: set([(2680, 2)])
        {
            loop_boss_explode_running = true;
            int times = int(bossroboshrimpsegment_2679_instances.size());
            loop_boss_explode_index = 0;
            while (loop_boss_explode_index < times) {
                loop_boss_explode_44();
                if (!loop_boss_explode_running) break;
                loop_boss_explode_index++;
            }
        }
        // {(2680, 2): 'extra_bossroboshrimp_2680_instances'}
        // {(2680, 2): 'extra_bossroboshrimp_2680_instances'}
        for (SavedIterator it(extra_bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 99);
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1831_44_end: ;
}
void Frames::event_func_11639()
{
    // event 1836_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1836_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (99))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (45))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1836_44_end;
        FrameObject * single_instance_1836_44_0; single_instance_1836_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimp_2680_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1836_44_0 == NULL)
                    single_instance_1836_44_0 = new_obj;
            }
        }
        if (single_instance_1836_44_0 == NULL) {
            single_instance_1836_44_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1836_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1836_44_0))->set_x(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->alterables->values.get(17)*132)*(8+sin_deg(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->alterables->values.get(17)*2)*40));
        ((Active*)((Active*)single_instance_1836_44_0))->set_y(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->alterables->values.get(17)*5)*80);
        ((Active*)((Active*)single_instance_1836_44_0))->force_speed(30+cos_deg(((Active*)get_single(bossroboshrimp_2680_instances, default_active_instance))->alterables->values.get(17)*143)*10);
    }
    event_1836_44_end: ;
}
void Frames::event_func_11640()
{
    // event 1837_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1837_44_end;
        bossroboshrimp_2680_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (99))) { it.deselect(); continue; }
        }
        if (!bossroboshrimp_2680_instances.has_selection()) goto event_1837_44_end;
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.add(17, 1);
        }
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1837_44_end: ;
}
void Frames::event_func_11641()
{
    // event 1838_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1838_44_end;
        if (!((bossroboshrimptail_2682_instances.size()) == (0))) goto event_1838_44_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1838_44_end: ;
}
void Frames::event_func_11642()
{
    // event 1839_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1839_44_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
        }
        if (!minibossrailing_941_instances.has_selection()) goto event_1839_44_end;
        if (not_always_1839_44 > loop_count) {
            not_always_1839_44 = loop_count + 2;
            goto event_1839_44_end;
        }
        not_always_1839_44 = loop_count + 2;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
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
    }
    event_1839_44_end: ;
}
void Frames::event_func_11643()
{
    // event 1840_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1840_44_end;
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossroboshrimplightning_2681_instances.has_selection()) goto event_1840_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(bossroboshrimplightning_2681_instances, player_406_instances)) goto event_1840_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1840_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1840_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1840_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1840_44_end: ;
}
void Frames::event_func_11644()
{
    // event 2002_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2002_44_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2002_44_end;
        if (!((global_values->get(4)) != (0))) goto event_2002_44_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(779, 2): 'levelcardintro2_779_instances', (480, 2): 'levelcardfade_480_instances', (778, 2): 'levelcardintro3_778_instances'}
    }
    event_2002_44_end: ;
}
void Frames::event_func_11645()
{
    // event 2003_44
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2003_44_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_2003_44_end;
        if (!((global_values->get(4)) != (0))) goto event_2003_44_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_2003_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_2003_44_end: ;
}
void Frames::event_func_11646()
{
    // event 2047_44
    {
        if (!(group_main_engine_1)) goto event_2047_44_end;
        ((Active*)get_instance(bubblepatch_824_instances))->set_y(frame_bottom()+32);
    }
    event_2047_44_end: ;
}
