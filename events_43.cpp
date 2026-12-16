#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3790()
{
    // event 1678_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1678_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1678_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1678_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1678_15_end: ;
}
void Frames::event_func_3791()
{
    // event 1679_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1679_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1679_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (57))) goto event_1679_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (67))) goto event_1679_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1679_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1679_15_end: ;
}
void Frames::event_func_3792()
{
    // event 1680_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1680_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (61))) goto event_1680_15_end;
        if (not_always_1680_15 > loop_count) {
            not_always_1680_15 = loop_count + 2;
            goto event_1680_15_end;
        }
        not_always_1680_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1680_15_end: ;
}
void Frames::event_func_3793()
{
    // event 1681_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1681_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (61))) goto event_1681_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1681_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 33);
    }
    event_1681_15_end: ;
}
void Frames::event_func_3794()
{
    // event 1682_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1682_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (63))) goto event_1682_15_end;
        if (not_always_1682_15 > loop_count) {
            not_always_1682_15 = loop_count + 2;
            goto event_1682_15_end;
        }
        not_always_1682_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1682_15_end: ;
}
void Frames::event_func_3795()
{
    // event 1683_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1683_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1683_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1683_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2500))) goto event_1683_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (18))) goto event_1683_15_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_113+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 5);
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
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1683_15_end: ;
}
void Frames::event_func_3796()
{
    // event 1684_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1684_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1684_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1684_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1684_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (18))) goto event_1684_15_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_113+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 5);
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
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1684_15_end: ;
}
void Frames::event_func_3797()
{
    // event 1685_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1685_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (19))) goto event_1685_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (21))) goto event_1685_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.5);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1685_15_end: ;
}
void Frames::event_func_3798()
{
    // event 1686_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1686_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (19))) goto event_1686_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (21))) goto event_1686_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1686_15_end;
        if (!((brevonimage_595_instances.size()) == (0))) goto event_1686_15_end;
        FrameObject * single_instance_1686_15_0; single_instance_1686_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardfade2_24_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonimage_595(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1686_15_0 == NULL)
                    single_instance_1686_15_0 = new_obj;
            }
        }
        if (single_instance_1686_15_0 == NULL) {
            single_instance_1686_15_0 = add_object(create_brevonimage_595(0, 0), 0);
            single_instance_1686_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1686_15_0))->set_x(((Active*)single_instance_1686_15_0)->get_x()+global_values->get(16)*0.5);
        {
            ((Active*)single_instance_1686_15_0)->blend_color.set_semi_transparency(128);
        }
    }
    event_1686_15_end: ;
}
void Frames::event_func_3799()
{
    // event 1687_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1687_15_end;
        brevonimage_595_instances.clear_selection();
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (128))) { it.deselect(); continue; }
        }
        if (!brevonimage_595_instances.has_selection()) goto event_1687_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (21))) goto event_1687_15_end;
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1687_15_end: ;
}
void Frames::event_func_3800()
{
    // event 1688_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1688_15_end;
        brevonimage_595_instances.clear_selection();
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonimage_595_instances.has_selection()) goto event_1688_15_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto event_1688_15_end;
        FrameObject * single_instance_1688_15_0; single_instance_1688_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonimage_595_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_lightspark2_596(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1688_15_0 == NULL)
                    single_instance_1688_15_0 = new_obj;
            }
        }
        if (single_instance_1688_15_0 == NULL) {
            single_instance_1688_15_0 = add_object(create_lightspark2_596(0, 0), 0);
            single_instance_1688_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1688_15_0))->set_y(((Active*)single_instance_1688_15_0)->get_y()+global_values->get(17)-randrange_event(100));
        ((Active*)((Active*)single_instance_1688_15_0))->set_x(((Active*)single_instance_1688_15_0)->get_x()-200+randrange_event(401));
        ((Active*)((Active*)single_instance_1688_15_0))->alterables->values.set(0, 0);
    }
    event_1688_15_end: ;
}
void Frames::event_func_3801()
{
    // event 1689_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1689_15_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(256-((Active*)get_instance(brevonimage_595_instances, it.current_index, default_active_instance))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1689_15_end: ;
}
void Frames::event_func_3802()
{
    // event 1690_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1690_15_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1690_15_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1690_15_end: ;
}
void Frames::event_func_3803()
{
    // event 1691_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1691_15_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1691_15_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1691_15_end: ;
}
void Frames::event_func_3804()
{
    // event 1692_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1692_15_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1692_15_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1692_15_end: ;
}
void Frames::event_func_3805()
{
    // event 1693_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1693_15_end;
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_596_instances.has_selection()) goto event_1693_15_end;
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1693_15_end: ;
}
void Frames::event_func_3806()
{
    // event 1694_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1694_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1694_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1694_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1694_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1694_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1694_15_end: ;
}
void Frames::event_func_3807()
{
    // event 1695_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1695_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (68))) goto event_1695_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1695_15_end: ;
}
void Frames::event_func_3808()
{
    // event 1696_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1696_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (69))) goto event_1696_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1696_15_end: ;
}
void Frames::event_func_3809()
{
    // event 1697_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1697_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1697_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (340))) goto event_1697_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1697_15_end: ;
}
void Frames::event_func_3810()
{
    // event 1698_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1698_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1698_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (68))) goto event_1698_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1698_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1698_15_end: ;
}
void Frames::event_func_3811()
{
    // event 1699_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1699_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1699_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (69))) goto event_1699_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1699_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1699_15_end: ;
}
void Frames::event_func_3812()
{
    // event 1700_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1700_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1700_15_end;
        brevonimage_595_instances.clear_selection();
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonimage_595_instances.has_selection()) goto event_1700_15_end;
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -2);
        }
        for (ObjectIterator it(brevonimage_595_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1700_15_end: ;
}
void Frames::event_func_3813()
{
    // event 1701_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1701_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1701_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (70))) goto event_1701_15_end;
        global_values->set(4, 99);
        next_frame = 69 + 0;    
    
    }
    event_1701_15_end: ;
}
void Frames::event_func_3814()
{
    // event 1702_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1702_15_end;
        if (once_condition_1702_15) goto event_1702_15_end;
        once_condition_1702_15 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1702_15_end: ;
}
void Frames::event_func_3815()
{
    // event 1703_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1703_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) < (5))) goto event_1703_15_end;
        media.set_channel_volume(32-1, global_values->get(25)*0.2);
    }
    event_1703_15_end: ;
}
void Frames::event_func_3816()
{
    // event 1704_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1704_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1704_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 312);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1532);
            ((Active*)*it)->set_x(520);
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1704_15_end: ;
}
void Frames::event_func_3817()
{
    // event 1705_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1705_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1705_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1705_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.stop_channel(21-1);
    }
    event_1705_15_end: ;
}
void Frames::event_func_3818()
{
    // event 1706_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1706_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1706_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1706_15_end: ;
}
void Frames::event_func_3819()
{
    // event 1707_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1707_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1707_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (90))) goto event_1707_15_end;
        ((Active*)get_instance(npccouchmilla_573_instances))->set_direction(31);
    }
    event_1707_15_end: ;
}
void Frames::event_func_3820()
{
    // event 1708_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1708_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1708_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (200))) goto event_1708_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchmilla_573_instances));
            if (parent == NULL) goto pos_end_1708_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -3, parent->get_y() + 0);
            pos_end_1708_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
        }
        ((Active*)get_instance(npccouchmilla_573_instances))->set_direction(1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1708_15_end: ;
}
void Frames::event_func_3821()
{
    // event 1709_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1709_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1709_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (70))) goto event_1709_15_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_08_11_ogg_114, 19-1);
        media.set_channel_volume(19-1, 7);
    }
    event_1709_15_end: ;
}
void Frames::event_func_3822()
{
    // event 1710_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1710_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1710_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1710_15_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_07_16_ogg_115, 18-1);
        media.set_channel_volume(18-1, 7);
    }
    event_1710_15_end: ;
}
void Frames::event_func_3823()
{
    // event 1711_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1711_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1711_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (230))) goto event_1711_15_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_03_18_ogg_116, 19-1);
        media.set_channel_volume(19-1, 7);
    }
    event_1711_15_end: ;
}
void Frames::event_func_3824()
{
    // event 1712_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1712_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1712_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (290))) goto event_1712_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1712_15_end: ;
}
void Frames::event_func_3825()
{
    // event 1713_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1713_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1713_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (300))) goto event_1713_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1713_15_end: ;
}
void Frames::event_func_3826()
{
    // event 1714_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1714_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1714_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (366))) goto event_1714_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 704);
    }
    event_1714_15_end: ;
}
void Frames::event_func_3827()
{
    // event 1715_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1715_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1715_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (450))) goto event_1715_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1715_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1715_15_0: ;
        }
        media.set_channel_volume(19-1, 15);
    }
    event_1715_15_end: ;
}
void Frames::event_func_3828()
{
    // event 1716_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1716_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1716_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(580, ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1716_15_end: ;
}
void Frames::event_func_3829()
{
    // event 1717_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1717_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1717_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1717_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
    }
    event_1717_15_end: ;
}
void Frames::event_func_3830()
{
    // event 1718_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1718_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1718_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+20));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(580, ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        media.set_channel_volume(19-1, 15+get_max(0, (580-((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x())*0.1));
    }
    event_1718_15_end: ;
}
void Frames::event_func_3831()
{
    // event 1719_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1719_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1719_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1719_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1719_15_end: ;
}
void Frames::event_func_3832()
{
    // event 1720_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1720_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1720_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttententrance_570_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1720_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1720_15_end: ;
}
void Frames::event_func_3833()
{
    // event 1721_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1721_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1721_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1721_15_end: ;
}
void Frames::event_func_3834()
{
    // event 1722_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1722_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1722_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (30))) goto event_1722_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1722_15_end: ;
}
void Frames::event_func_3835()
{
    // event 1723_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1723_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1723_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1723_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1723_15_end: ;
}
void Frames::event_func_3836()
{
    // event 1724_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1724_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1724_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (120))) goto event_1724_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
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
    event_1724_15_end: ;
}
void Frames::event_func_3837()
{
    // event 1725_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1725_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1725_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1725_15_end: ;
}
void Frames::event_func_3838()
{
    // event 1726_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1)) goto event_1726_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1726_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1726_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1224, 1554);
            pos_end_1726_15_0: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1342, 1554);
            pos_end_1726_15_1: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->force_frame(72);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1310, 1554);
            pos_end_1726_15_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1 = true;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1726_15_end: ;
}
void Frames::event_func_3839()
{
    // event 1727_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1727_15_end;
        if (!((global_values->get(4)) == (13))) goto event_1727_15_end;
        if (once_condition_1727_15) goto event_1727_15_end;
        once_condition_1727_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 0);
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1727_15_end: ;
}
void Frames::event_func_3840()
{
    // event 1728_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1728_15_end;
        if (once_condition_1728_15) goto event_1728_15_end;
        once_condition_1728_15 = true;
        objectkeystone_328_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(tentlight_636_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
        }
    }
    event_1728_15_end: ;
}
void Frames::event_func_3841()
{
    // event 1729_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1729_15_end;
        if (once_condition_1729_15) goto event_1729_15_end;
        once_condition_1729_15 = true;
        objectkeystone_328_instances.clear_selection();
        spread_value(objectkeystone_328_instances, 9, 0);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*72);
        }
    }
    event_1729_15_end: ;
}
void Frames::event_func_3842()
{
    // event 1730_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1730_15_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(tentlight_636_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(9))*64);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(tentlight_636_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(9))*0.25);
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1730_15_end: ;
}
void Frames::event_func_3843()
{
    // event 1731_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1731_15_end;
        monitorcrate_426_instances.clear_selection();
        pick_objects_in_zone(monitorcrate_426_instances, 1097, 1359, 1401, 1641);
        if (once_condition_1731_15) goto event_1731_15_end;
        once_condition_1731_15 = true;
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1731_15_end: ;
}
void Frames::event_func_3844()
{
    // event 1732_15
    bool or_result_1732_15 = false;
    bool or_temp_result_1732_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1732_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1732_15_0_end;
        or_result_1732_15 = true;
        or_temp_result_1732_15_0 = true;
    }
    or_event_1732_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1732_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1732_15
    bool or_temp_result_1732_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1732_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1732_15_1_end;
        or_result_1732_15 = true;
        or_temp_result_1732_15_1 = true;
    }
    or_event_1732_15_1_end: ;
    if (or_temp_result_1732_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1732_15
    bool or_temp_result_1732_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1732_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1732_15_2_end;
        or_result_1732_15 = true;
        or_temp_result_1732_15_2 = true;
        or_event_1732_15_2_end: ;
        if (or_temp_result_1732_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1732_15) goto or_final_or_event_1732_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1732_15_0 || or_temp_result_1732_15_1 || or_temp_result_1732_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1732_15_2_end: ;
}
void Frames::event_func_3845()
{
    // event 1733_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1733_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1733_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1733_15_end;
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
    event_1733_15_end: ;
}
void Frames::event_func_3846()
{
    // event 1734_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1734_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1734_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1272);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        torqueshell_635_instances.clear_selection();
        for (ObjectIterator it(torqueshell_635_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1342, 1554);
            pos_end_1734_15_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->force_frame(72);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1310, 1554);
            pos_end_1734_15_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(57);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1224, 1554);
            pos_end_1734_15_2: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1734_15_end: ;
}
void Frames::event_func_3847()
{
    // event 1735_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1735_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_1735_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1735_15_end: ;
}
void Frames::event_func_3848()
{
    // event 1736_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1736_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (72))) goto event_1736_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1736_15_end: ;
}
void Frames::event_func_3849()
{
    // event 1737_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1737_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1737_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1737_15_end;
        if (!((global_values->get(1)) != (4))) goto event_1737_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 71);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1737_15_end: ;
}
void Frames::event_func_3850()
{
    // event 1738_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1738_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1738_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1738_15_end;
        if (!((global_values->get(1)) == (4))) goto event_1738_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 76);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(7, 40);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1738_15_end: ;
}
void Frames::event_func_3851()
{
    // event 1739_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1739_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1739_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (70))) goto event_1739_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (72))) goto event_1739_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (71))) goto event_1739_15_end;
        media.stop_channel(20-1);
    }
    event_1739_15_end: ;
}
void Frames::event_func_3852()
{
    // event 1740_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1740_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1740_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (70))) goto event_1740_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (72))) goto event_1740_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1740_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1740_15_end: ;
}
void Frames::event_func_3853()
{
    // event 1741_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1741_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (46))) goto event_1741_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1741_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 6);
    }
    event_1741_15_end: ;
}
void Frames::event_func_3854()
{
    // event 1742_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1742_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1742_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1742_15_end;
        if (!((media.get_channel_position(-1 +20)) > (4200))) goto event_1742_15_end;
        if (!((media.get_channel_position(-1 +20)) < (4750))) goto event_1742_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1742_15_end: ;
}
void Frames::event_func_3855()
{
    // event 1743_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1743_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1743_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1743_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (4750))) goto event_1743_15_end;
        if (!((media.get_channel_position(-1 +20)) < (7400))) goto event_1743_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
    }
    event_1743_15_end: ;
}
void Frames::event_func_3856()
{
    // event 1744_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1744_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1744_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1744_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (7400))) goto event_1744_15_end;
        if (!((media.get_channel_position(-1 +20)) < (8250))) goto event_1744_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1744_15_end: ;
}
void Frames::event_func_3857()
{
    // event 1745_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1745_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1745_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1745_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (8250))) goto event_1745_15_end;
        if (!((media.get_channel_position(-1 +20)) < (9550))) goto event_1745_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 12);
    }
    event_1745_15_end: ;
}
void Frames::event_func_3858()
{
    // event 1746_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1746_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1746_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1746_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (9550))) goto event_1746_15_end;
        if (!((media.get_channel_position(-1 +20)) < (10250))) goto event_1746_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1746_15_end: ;
}
void Frames::event_func_3859()
{
    // event 1747_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1747_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (71))) goto event_1747_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (72))) goto event_1747_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (10250))) goto event_1747_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 12);
    }
    event_1747_15_end: ;
}
void Frames::event_func_3860()
{
    // event 1748_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1748_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1748_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (72))) goto event_1748_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1748_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_08_11_ogg_114, 19-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1748_15_end: ;
}
void Frames::event_func_3861()
{
    // event 1749_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1749_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1749_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1749_15_end: ;
}
void Frames::event_func_3862()
{
    // event 1750_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1750_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1750_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (10))) goto event_1750_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1750_15_end: ;
}
void Frames::event_func_3863()
{
    // event 1751_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1751_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (2))) goto event_1751_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (3))) goto event_1751_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(7)) < (40))) goto event_1751_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3+(global_values->get_int(3)/MathHelper()/5)%MathHelper()%3);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(7, 1);
    }
    event_1751_15_end: ;
}
void Frames::event_func_3864()
{
    // event 1752_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1752_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1752_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (73))) goto event_1752_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (77))) goto event_1752_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (74))) goto event_1752_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1752_15_end;
        media.stop_channel(20-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1752_15_end: ;
}
void Frames::event_func_3865()
{
    // event 1753_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1753_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1753_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (74))) goto event_1753_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1753_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
    }
    event_1753_15_end: ;
}
void Frames::event_func_3866()
{
    // event 1754_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1754_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1754_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (73))) goto event_1754_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (77))) goto event_1754_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1754_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1754_15_end: ;
}
void Frames::event_func_3867()
{
    // event 1755_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1755_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (74))) goto event_1755_15_end;
        if (once_condition_1755_15) goto event_1755_15_end;
        once_condition_1755_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1755_15_end: ;
}
void Frames::event_func_3868()
{
    // event 1756_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1756_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_1756_15_end;
        if (once_condition_1756_15) goto event_1756_15_end;
        once_condition_1756_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1756_15_end: ;
}
void Frames::event_func_3869()
{
    // event 1757_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1757_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_1757_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1600))) goto event_1757_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
    }
    event_1757_15_end: ;
}
void Frames::event_func_3870()
{
    // event 1758_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1758_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1758_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (77))) goto event_1758_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1758_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1758_15_end: ;
}
void Frames::event_func_3871()
{
    // event 1759_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1759_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1759_15_end;
        if (once_condition_1759_15) goto event_1759_15_end;
        once_condition_1759_15 = true;
        ((Active*)get_instance(objecttent_499_instances))->alterables->flags.enable(2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_113+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1759_15_end: ;
}
void Frames::event_func_3872()
{
    // event 1760_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1760_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1760_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1760_15_end: ;
}
void Frames::event_func_3873()
{
    // event 1761_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1761_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1761_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1761_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1761_15_end: ;
}
void Frames::event_func_3874()
{
    // event 1762_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1762_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1762_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (78))) goto event_1762_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1762_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1762_15_end: ;
}
void Frames::event_func_3875()
{
    // event 1763_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1763_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (78))) goto event_1763_15_end;
        if (once_condition_1763_15) goto event_1763_15_end;
        once_condition_1763_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1763_15_end: ;
}
void Frames::event_func_3876()
{
    // event 1764_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1764_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1764_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (80))) goto event_1764_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1764_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(1512);
            ((Active*)*it)->set_y(1528);
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1764_15_end: ;
}
void Frames::event_func_3877()
{
    // event 1765_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1765_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (81))) goto event_1765_15_end;
        if (once_condition_1765_15) goto event_1765_15_end;
        once_condition_1765_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1765_15_end: ;
}
void Frames::event_func_3878()
{
    // event 1766_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1766_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1766_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1766_15_end: ;
}
void Frames::event_func_3879()
{
    // event 1767_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1767_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1767_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1767_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1767_15_end: ;
}
void Frames::event_func_3880()
{
    // event 1768_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1768_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1768_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (40))) goto event_1768_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1768_15_end: ;
}
void Frames::event_func_3881()
{
    // event 1769_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1769_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1769_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1769_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1769_15_end: ;
}
void Frames::event_func_3882()
{
    // event 1770_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1770_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (81))) goto event_1770_15_end;
        if (!((media.get_channel_position(-1 +20)) > (950))) goto event_1770_15_end;
        if (once_condition_1770_15) goto event_1770_15_end;
        once_condition_1770_15 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1770_15_end: ;
}
void Frames::event_func_3883()
{
    // event 1771_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1771_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1771_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (81))) goto event_1771_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (86))) goto event_1771_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1771_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1771_15_end: ;
}
void Frames::event_func_3884()
{
    // event 1772_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1772_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (83))) goto event_1772_15_end;
        if (once_condition_1772_15) goto event_1772_15_end;
        once_condition_1772_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1772_15_end: ;
}
void Frames::event_func_3885()
{
    // event 1773_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1773_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (84))) goto event_1773_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (86))) goto event_1773_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1773_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+12, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()));
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-12, ((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+32));
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1773_15_end: ;
}
void Frames::event_func_3886()
{
    // event 1774_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1774_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (84))) goto event_1774_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (86))) goto event_1774_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1774_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1774_15_end: ;
}
void Frames::event_func_3887()
{
    // event 1775_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1775_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (85))) goto event_1775_15_end;
        if (once_condition_1775_15) goto event_1775_15_end;
        once_condition_1775_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1775_15_end: ;
}
void Frames::event_func_3888()
{
    // event 1776_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1776_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (86))) goto event_1776_15_end;
        if (once_condition_1776_15) goto event_1776_15_end;
        once_condition_1776_15 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1776_15_end: ;
}
void Frames::event_func_3889()
{
    // event 1777_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1777_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1777_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (86))) goto event_1777_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1777_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1777_15_end: ;
}
