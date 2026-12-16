#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3443()
{
    // event 1624_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1624_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1624_14_end;
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(true);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1624_14_end: ;
}
void Frames::event_func_3444()
{
    // event 1625_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1625_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1625_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1625_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
    }
    event_1625_14_end: ;
}
void Frames::event_func_3445()
{
    // event 1626_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1626_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1626_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+290))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1626_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_570_instances))->get_x()+290));
        }
    }
    event_1626_14_end: ;
}
void Frames::event_func_3446()
{
    // event 1627_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1627_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1627_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objecttent_499_instances))->get_x()+290))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1627_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1627_14_end: ;
}
void Frames::event_func_3447()
{
    // event 1628_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1628_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1628_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttent_499_instances))->get_x()+290))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1628_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1628_14_end: ;
}
void Frames::event_func_3448()
{
    // event 1629_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1629_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (12))) goto event_1629_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1629_14_end;
        if (!((global_values->get(1)) == (0))) goto event_1629_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()));
    }
    event_1629_14_end: ;
}
void Frames::event_func_3449()
{
    // event 1630_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1630_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (12))) goto event_1630_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1630_14_end;
        if (!((global_values->get(1)) == (4))) goto event_1630_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()));
    }
    event_1630_14_end: ;
}
void Frames::event_func_3450()
{
    // event 1631_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1631_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (12))) goto event_1631_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (14))) goto event_1631_14_end;
        if (!((global_values->get(1)) != (0))) goto event_1631_14_end;
        if (!((global_values->get(1)) != (4))) goto event_1631_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1631_14_end: ;
}
void Frames::event_func_3451()
{
    // event 1632_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1632_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1632_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttent_499_instances))->get_x()+290))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1632_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1632_14_end: ;
}
void Frames::event_func_3452()
{
    // event 1633_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1633_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1633_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1633_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1633_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1633_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1633_14_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 36);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1633_14_end: ;
}
void Frames::event_func_3453()
{
    // event 1634_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1634_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1634_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (26))) goto event_1634_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (35))) goto event_1634_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1634_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1634_14_end: ;
}
void Frames::event_func_3454()
{
    // event 1635_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1635_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1635_14_end;
        if (!((media.get_channel_position(-1 +20)) > (2233))) goto event_1635_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 6);
    }
    event_1635_14_end: ;
}
void Frames::event_func_3455()
{
    // event 1636_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1636_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1636_14_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1636_14_end;
        if (!((media.get_channel_position(-1 +20)) < (1000))) goto event_1636_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->force_speed(14);
        }
    }
    event_1636_14_end: ;
}
void Frames::event_func_3456()
{
    // event 1637_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1637_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1637_14_end;
        if (!((media.get_channel_position(-1 +20)) >= (1000))) goto event_1637_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(get_max(21, ((Active*)*it)->get_frame()));
        }
    }
    event_1637_14_end: ;
}
void Frames::event_func_3457()
{
    // event 1638_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1638_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1638_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3550))) goto event_1638_14_end;
        if (!((media.get_channel_position(-1 +20)) < (3750))) goto event_1638_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(13);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1638_14_end: ;
}
void Frames::event_func_3458()
{
    // event 1639_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1639_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1639_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3750))) goto event_1639_14_end;
        if (!((media.get_channel_position(-1 +20)) < (5000))) goto event_1639_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1639_14_end: ;
}
void Frames::event_func_3459()
{
    // event 1640_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1640_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1640_14_end;
        if (!((media.get_channel_position(-1 +20)) > (5000))) goto event_1640_14_end;
        if (!((media.get_channel_position(-1 +20)) < (6350))) goto event_1640_14_end;
        if (once_condition_1640_14) goto event_1640_14_end;
        once_condition_1640_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(19);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1640_14_end: ;
}
void Frames::event_func_3460()
{
    // event 1641_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1641_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1641_14_end;
        if (!((media.get_channel_position(-1 +20)) > (6350))) goto event_1641_14_end;
        if (!((media.get_channel_position(-1 +20)) < (6600))) goto event_1641_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1641_14_end: ;
}
void Frames::event_func_3461()
{
    // event 1642_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1642_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1642_14_end;
        if (!((media.get_channel_position(-1 +20)) > (6600))) goto event_1642_14_end;
        if (!((media.get_channel_position(-1 +20)) < (8000))) goto event_1642_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 81);
    }
    event_1642_14_end: ;
}
void Frames::event_func_3462()
{
    // event 1643_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1643_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1643_14_end;
        if (!((media.get_channel_position(-1 +20)) > (8000))) goto event_1643_14_end;
        if (!((media.get_channel_position(-1 +20)) < (8500))) goto event_1643_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(19);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1643_14_end: ;
}
void Frames::event_func_3463()
{
    // event 1644_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1644_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1644_14_end;
        if (!((media.get_channel_position(-1 +20)) > (8500))) goto event_1644_14_end;
        if (!((media.get_channel_position(-1 +20)) < (10250))) goto event_1644_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 81);
    }
    event_1644_14_end: ;
}
void Frames::event_func_3464()
{
    // event 1645_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1645_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1645_14_end;
        if (!((media.get_channel_position(-1 +20)) > (10250))) goto event_1645_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
    }
    event_1645_14_end: ;
}
void Frames::event_func_3465()
{
    // event 1646_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1646_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1646_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1646_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1646_14_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 29);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1646_14_end: ;
}
void Frames::event_func_3466()
{
    // event 1647_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1647_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1647_14_end;
        if (not_always_1647_14 > loop_count) {
            not_always_1647_14 = loop_count + 2;
            goto event_1647_14_end;
        }
        not_always_1647_14 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1647_14_end: ;
}
void Frames::event_func_3467()
{
    // event 1648_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1648_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1648_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3700))) goto event_1648_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 27);
    }
    event_1648_14_end: ;
}
void Frames::event_func_3468()
{
    // event 1649_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1649_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1649_14_end;
        if (!((media.get_channel_position(-1 +20)) > (650))) goto event_1649_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_1649_14_end: ;
}
void Frames::event_func_3469()
{
    // event 1650_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1650_14_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1650_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (35))) goto event_1650_14_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1650_14_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1650_14_end: ;
}
void Frames::event_func_3470()
{
    // event 1651_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1651_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1651_14_end;
        if (not_always_1651_14 > loop_count) {
            not_always_1651_14 = loop_count + 2;
            goto event_1651_14_end;
        }
        not_always_1651_14 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(32-1);
    }
    event_1651_14_end: ;
}
void Frames::event_func_3471()
{
    // event 1652_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1652_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1652_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1652_14_end: ;
}
void Frames::event_func_3472()
{
    // event 1653_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1653_14_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1653_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1653_14_end;
        global_values->set(4, 0);
        next_frame = 80 + 0;    
    
    }
    event_1653_14_end: ;
}
void Frames::event_func_3473()
{
    // event 1654_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1654_14_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1654_14_end;
        FrameObject * single_instance_1654_14_0; single_instance_1654_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1654_14_0 == NULL)
                    single_instance_1654_14_0 = new_obj;
            }
        }
        if (single_instance_1654_14_0 == NULL) {
            single_instance_1654_14_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1654_14_0->destroy();
        }
    }
    event_1654_14_end: ;
}
void Frames::event_func_3474()
{
    // event 1655_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1655_14_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1655_14_end;
        FrameObject * single_instance_1655_14_0; single_instance_1655_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_14_0 == NULL)
                    single_instance_1655_14_0 = new_obj;
            }
        }
        if (single_instance_1655_14_0 == NULL) {
            single_instance_1655_14_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1655_14_0->destroy();
        }
    }
    event_1655_14_end: ;
}
void Frames::event_func_3475()
{
    // event 1656_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1656_14_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1656_14_end;
        FrameObject * single_instance_1656_14_0; single_instance_1656_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_14_0 == NULL)
                    single_instance_1656_14_0 = new_obj;
            }
        }
        if (single_instance_1656_14_0 == NULL) {
            single_instance_1656_14_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1656_14_0->destroy();
        }
    }
    event_1656_14_end: ;
}
void Frames::event_func_3476()
{
    // event 1657_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1657_14_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1657_14_end;
        FrameObject * single_instance_1657_14_0; single_instance_1657_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_14_0 == NULL)
                    single_instance_1657_14_0 = new_obj;
            }
        }
        if (single_instance_1657_14_0 == NULL) {
            single_instance_1657_14_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1657_14_0->destroy();
        }
    }
    event_1657_14_end: ;
}
void Frames::event_func_3477()
{
    // event 1658_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1658_14_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1658_14_end;
        FrameObject * single_instance_1658_14_0; single_instance_1658_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1658_14_0 == NULL)
                    single_instance_1658_14_0 = new_obj;
            }
        }
        if (single_instance_1658_14_0 == NULL) {
            single_instance_1658_14_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1658_14_0->destroy();
        }
    }
    event_1658_14_end: ;
}
void Frames::event_func_3478()
{
    // event 1659_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1659_14_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1659_14_end;
        FrameObject * single_instance_1659_14_0; single_instance_1659_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_14_0 == NULL)
                    single_instance_1659_14_0 = new_obj;
            }
        }
        if (single_instance_1659_14_0 == NULL) {
            single_instance_1659_14_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1659_14_0->destroy();
        }
    }
    event_1659_14_end: ;
}
void Frames::event_func_3479()
{
    // event 1660_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1660_14_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1660_14_end;
        FrameObject * single_instance_1660_14_0; single_instance_1660_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_14_0 == NULL)
                    single_instance_1660_14_0 = new_obj;
            }
        }
        if (single_instance_1660_14_0 == NULL) {
            single_instance_1660_14_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1660_14_0->destroy();
        }
    }
    event_1660_14_end: ;
}
void Frames::event_func_3480()
{
    // event 1661_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1661_14_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1661_14_end;
        FrameObject * single_instance_1661_14_0; single_instance_1661_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_14_0 == NULL)
                    single_instance_1661_14_0 = new_obj;
            }
        }
        if (single_instance_1661_14_0 == NULL) {
            single_instance_1661_14_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1661_14_0->destroy();
        }
    }
    event_1661_14_end: ;
}
void Frames::event_func_3481()
{
    // event 1662_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1662_14_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1662_14_end;
        FrameObject * single_instance_1662_14_0; single_instance_1662_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1662_14_0 == NULL)
                    single_instance_1662_14_0 = new_obj;
            }
        }
        if (single_instance_1662_14_0 == NULL) {
            single_instance_1662_14_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1662_14_0->destroy();
        }
    }
    event_1662_14_end: ;
}
void Frames::event_func_3482()
{
    // event 1663_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1663_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1663_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1663_14_end: ;
}
void Frames::event_func_3483()
{
    // event 1664_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1664_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1664_14_end;
        if (not_always_1664_14 > loop_count) {
            not_always_1664_14 = loop_count + 2;
            goto event_1664_14_end;
        }
        not_always_1664_14 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1664_14_end: ;
}
void Frames::event_func_3484()
{
    // event 1665_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1665_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1665_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_14();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1665_14_end: ;
}
void Frames::event_func_3485()
{
    // event 1666_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1666_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1666_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1666_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1666_14_end: ;
}
void Frames::event_func_3486()
{
    // event 1667_14
    bool or_result_1667_14 = false;
    bool or_temp_result_1667_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto or_event_1667_14_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1667_14_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1667_14_0_end;
        if (not_always_1667_14 > loop_count) {
            not_always_1667_14 = loop_count + 2;
            goto or_event_1667_14_0_end;
        }
        not_always_1667_14 = loop_count + 2;
        or_result_1667_14 = true;
        or_temp_result_1667_14_0 = true;
    }
    or_event_1667_14_0_end: ;
    // event 1667_14
    bool or_temp_result_1667_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto or_event_1667_14_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1667_14_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1667_14_1_end;
        if (not_always_1667_14 > loop_count) {
            not_always_1667_14 = loop_count + 2;
            goto or_event_1667_14_1_end;
        }
        not_always_1667_14 = loop_count + 2;
        or_result_1667_14 = true;
        or_temp_result_1667_14_1 = true;
        or_event_1667_14_1_end: ;
        if (!or_result_1667_14) goto or_final_or_event_1667_14_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1667_14_1_end: ;
}
void Frames::event_func_3487()
{
    // event 1668_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1668_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1668_14_end;
        if (not_always_1668_14 > loop_count) {
            not_always_1668_14 = loop_count + 2;
            goto event_1668_14_end;
        }
        not_always_1668_14 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1668_14_end: ;
}
void Frames::event_func_3488()
{
    // event 1669_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1669_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1669_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1669_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1669_14_end: ;
}
void Frames::event_func_3489()
{
    // event 1670_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1670_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1670_14_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1670_14_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1670_14_end: ;
}
void Frames::event_func_3490()
{
    // event 1671_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1671_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1671_14_end;
        if (not_always_1671_14 > loop_count) {
            not_always_1671_14 = loop_count + 2;
            goto event_1671_14_end;
        }
        not_always_1671_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1671_14_end: ;
}
void Frames::event_func_3491()
{
    // event 1675_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1675_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1675_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1675_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1675_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1675_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1675_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1675_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1675_14_end: ;
}
void Frames::event_func_3492()
{
    // event 1676_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1676_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1676_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1676_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1676_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1676_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1676_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1676_14_end: ;
}
void Frames::event_func_3493()
{
    // event 1677_14
    bool or_result_1677_14 = false;
    bool or_temp_result_1677_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1677_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1677_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1677_14_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1677_14_0_end;
        or_result_1677_14 = true;
        or_temp_result_1677_14_0 = true;
    }
    or_event_1677_14_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1677_14_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1677_14
    bool or_temp_result_1677_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1677_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1677_14_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1677_14_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1677_14_1_end;
        or_result_1677_14 = true;
        or_temp_result_1677_14_1 = true;
        or_event_1677_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1677_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1677_14) goto or_final_or_event_1677_14_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1677_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1677_14_0 || or_temp_result_1677_14_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1677_14_1_end: ;
}
void Frames::event_func_3494()
{
    // event 1678_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1678_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1678_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1678_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1678_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1678_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1678_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1678_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1678_14_end: ;
}
void Frames::event_func_3495()
{
    // event 1679_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1679_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1679_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1679_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1679_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1679_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1679_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1679_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1679_14_end: ;
}
void Frames::event_func_3496()
{
    // event 1680_14
    bool or_result_1680_14 = false;
    bool or_temp_result_1680_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1680_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1680_14_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1680_14_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_14_0_end;
        or_result_1680_14 = true;
        or_temp_result_1680_14_0 = true;
    }
    or_event_1680_14_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1680_14_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1680_14
    bool or_temp_result_1680_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1680_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1680_14_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1680_14_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_14_1_end;
        or_result_1680_14 = true;
        or_temp_result_1680_14_1 = true;
        or_event_1680_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1680_14_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1680_14) goto or_final_or_event_1680_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1680_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1680_14_0 || or_temp_result_1680_14_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1680_14_1_end: ;
}
void Frames::event_func_3497()
{
    // event 1681_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1681_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1681_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1681_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1681_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1681_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1681_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1681_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1681_14_end: ;
}
void Frames::event_func_3498()
{
    // event 1682_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1682_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1682_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1682_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1682_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1682_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1682_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1682_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1682_14_end: ;
}
void Frames::event_func_3499()
{
    // event 1683_14
    bool or_result_1683_14 = false;
    bool or_temp_result_1683_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1683_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1683_14_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1683_14_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_14_0_end;
        or_result_1683_14 = true;
        or_temp_result_1683_14_0 = true;
    }
    or_event_1683_14_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1683_14_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1683_14
    bool or_temp_result_1683_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1683_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1683_14_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1683_14_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_14_1_end;
        or_result_1683_14 = true;
        or_temp_result_1683_14_1 = true;
        or_event_1683_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1683_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1683_14) goto or_final_or_event_1683_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1683_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1683_14_0 || or_temp_result_1683_14_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1683_14_1_end: ;
}
void Frames::event_func_3500()
{
    // event 1684_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1684_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1684_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1684_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1684_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1684_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1684_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1684_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1684_14_end: ;
}
void Frames::event_func_3501()
{
    // event 1685_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1685_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1685_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1685_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1685_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1685_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1685_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1685_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1685_14_end: ;
}
void Frames::event_func_3502()
{
    // event 1686_14
    bool or_result_1686_14 = false;
    bool or_temp_result_1686_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1686_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1686_14_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1686_14_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_14_0_end;
        or_result_1686_14 = true;
        or_temp_result_1686_14_0 = true;
    }
    or_event_1686_14_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1686_14_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1686_14
    bool or_temp_result_1686_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1686_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1686_14_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1686_14_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_14_1_end;
        or_result_1686_14 = true;
        or_temp_result_1686_14_1 = true;
        or_event_1686_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1686_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1686_14) goto or_final_or_event_1686_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1686_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1686_14_0 || or_temp_result_1686_14_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1686_14_1_end: ;
}
void Frames::event_func_3503()
{
    // event 1687_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1687_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1687_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1687_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1687_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1687_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1687_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1687_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1687_14_end: ;
}
void Frames::event_func_3504()
{
    // event 1688_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1688_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1688_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1688_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1688_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1688_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1688_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1688_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1688_14_end: ;
}
void Frames::event_func_3505()
{
    // event 1689_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1689_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1689_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1689_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1689_14_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1689_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1689_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1689_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1689_14_end: ;
}
void Frames::event_func_3506()
{
    // event 1690_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1690_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1690_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1690_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1690_14_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1690_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1690_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1690_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1690_14_end: ;
}
void Frames::event_func_3507()
{
    // event 1691_14
    bool or_result_1691_14 = false;
    bool or_temp_result_1691_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1691_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1691_14_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1691_14_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1691_14_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1691_14_0_end;
        or_result_1691_14 = true;
        or_temp_result_1691_14_0 = true;
    }
    or_event_1691_14_0_end: ;
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1691_14_0) {
        npcshellduck_552_instances.save_selection();
    }
    // event 1691_14
    bool or_temp_result_1691_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1691_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1691_14_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1691_14_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1691_14_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1691_14_1_end;
        or_result_1691_14 = true;
        or_temp_result_1691_14_1 = true;
        or_event_1691_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1691_14_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1691_14) goto or_final_or_event_1691_14_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1691_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1691_14_0 || or_temp_result_1691_14_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1691_14_1_end: ;
}
void Frames::event_func_3508()
{
    // event 1692_14
    bool or_result_1692_14 = false;
    bool or_temp_result_1692_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1692_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1692_14_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1692_14_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1692_14_0_end;
        or_result_1692_14 = true;
        or_temp_result_1692_14_0 = true;
    }
    or_event_1692_14_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1692_14_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1692_14
    bool or_temp_result_1692_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1692_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1692_14_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1692_14_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1692_14_1_end;
        or_result_1692_14 = true;
        or_temp_result_1692_14_1 = true;
        or_event_1692_14_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1692_14_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1692_14) goto or_final_or_event_1692_14_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1692_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1692_14_0 || or_temp_result_1692_14_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1692_14_1_end: ;
}
void Frames::event_func_3509()
{
    // event 1693_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1693_14_end;
        if (!((global_values->get(27)) == (1))) goto event_1693_14_end;
        if (not_always_1693_14 > loop_count) {
            not_always_1693_14 = loop_count + 2;
            goto event_1693_14_end;
        }
        not_always_1693_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1693_14_end: ;
}
void Frames::event_func_3510()
{
    // event 1694_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1694_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1694_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1694_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1694_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1694_14_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1694_14_end: ;
}
void Frames::event_func_3511()
{
    // event 1695_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1695_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1695_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1695_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1695_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1695_14_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1695_14_end: ;
}
void Frames::event_func_3512()
{
    // event 1696_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1696_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1696_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1696_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1696_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1696_14_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1696_14_end: ;
}
void Frames::event_func_3513()
{
    // event 1697_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1697_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1697_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1697_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1697_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1697_14_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1697_14_end: ;
}
void Frames::event_func_3514()
{
    // event 1698_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1698_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1698_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1698_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1698_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1698_14_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1698_14_end: ;
}
void Frames::event_func_3515()
{
    // event 1699_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1699_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1699_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1699_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1699_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1699_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1699_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1699_14_end: ;
}
void Frames::event_func_3516()
{
    // event 1700_14
    bool or_result_1700_14 = false;
    bool or_temp_result_1700_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1700_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1700_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1700_14_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1700_14_0_end;
        or_result_1700_14 = true;
        or_temp_result_1700_14_0 = true;
    }
    or_event_1700_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1700_14_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1700_14
    bool or_temp_result_1700_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1700_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1700_14_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1700_14_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1700_14_1_end;
        or_result_1700_14 = true;
        or_temp_result_1700_14_1 = true;
        or_event_1700_14_1_end: ;
        if (or_temp_result_1700_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1700_14) goto or_final_or_event_1700_14_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1700_14_0 || or_temp_result_1700_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1700_14_0 || or_temp_result_1700_14_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1700_14_1_end: ;
}
void Frames::event_func_3517()
{
    // event 1701_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1701_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1701_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1701_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1701_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1701_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1701_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1701_14_end: ;
}
void Frames::event_func_3518()
{
    // event 1702_14
    bool or_result_1702_14 = false;
    bool or_temp_result_1702_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1702_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1702_14_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1702_14_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1702_14_0_end;
        or_result_1702_14 = true;
        or_temp_result_1702_14_0 = true;
    }
    or_event_1702_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1702_14_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1702_14
    bool or_temp_result_1702_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1702_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1702_14_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1702_14_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1702_14_1_end;
        or_result_1702_14 = true;
        or_temp_result_1702_14_1 = true;
        or_event_1702_14_1_end: ;
        if (or_temp_result_1702_14_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1702_14) goto or_final_or_event_1702_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1702_14_0 || or_temp_result_1702_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1702_14_0 || or_temp_result_1702_14_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1702_14_1_end: ;
}
void Frames::event_func_3519()
{
    // event 1703_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1703_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1703_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1703_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1703_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1703_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1703_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1703_14_end: ;
}
void Frames::event_func_3520()
{
    // event 1704_14
    bool or_result_1704_14 = false;
    bool or_temp_result_1704_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1704_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1704_14_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1704_14_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1704_14_0_end;
        or_result_1704_14 = true;
        or_temp_result_1704_14_0 = true;
    }
    or_event_1704_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1704_14_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1704_14
    bool or_temp_result_1704_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1704_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1704_14_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1704_14_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1704_14_1_end;
        or_result_1704_14 = true;
        or_temp_result_1704_14_1 = true;
        or_event_1704_14_1_end: ;
        if (or_temp_result_1704_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1704_14) goto or_final_or_event_1704_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1704_14_0 || or_temp_result_1704_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1704_14_0 || or_temp_result_1704_14_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1704_14_1_end: ;
}
void Frames::event_func_3521()
{
    // event 1705_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1705_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1705_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1705_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1705_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1705_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1705_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1705_14_end: ;
}
void Frames::event_func_3522()
{
    // event 1706_14
    bool or_result_1706_14 = false;
    bool or_temp_result_1706_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1706_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1706_14_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1706_14_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1706_14_0_end;
        or_result_1706_14 = true;
        or_temp_result_1706_14_0 = true;
    }
    or_event_1706_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1706_14_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1706_14
    bool or_temp_result_1706_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1706_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1706_14_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1706_14_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1706_14_1_end;
        or_result_1706_14 = true;
        or_temp_result_1706_14_1 = true;
        or_event_1706_14_1_end: ;
        if (or_temp_result_1706_14_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1706_14) goto or_final_or_event_1706_14_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1706_14_0 || or_temp_result_1706_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1706_14_0 || or_temp_result_1706_14_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1706_14_1_end: ;
}
void Frames::event_func_3523()
{
    // event 1707_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1707_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1707_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1707_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1707_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1707_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1707_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1707_14_end: ;
}
void Frames::event_func_3524()
{
    // event 1708_14
    bool or_result_1708_14 = false;
    bool or_temp_result_1708_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1708_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1708_14_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1708_14_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1708_14_0_end;
        or_result_1708_14 = true;
        or_temp_result_1708_14_0 = true;
    }
    or_event_1708_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1708_14_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1708_14
    bool or_temp_result_1708_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1708_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1708_14_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1708_14_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1708_14_1_end;
        or_result_1708_14 = true;
        or_temp_result_1708_14_1 = true;
        or_event_1708_14_1_end: ;
        if (or_temp_result_1708_14_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1708_14) goto or_final_or_event_1708_14_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1708_14_0 || or_temp_result_1708_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1708_14_0 || or_temp_result_1708_14_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1708_14_1_end: ;
}
void Frames::event_func_3525()
{
    // event 1709_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1709_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1709_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1709_14_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->test_animation(5))) goto event_1709_14_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1709_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1709_14_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_552_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1709_14_end: ;
}
void Frames::event_func_3526()
{
    // event 1710_14
    bool or_result_1710_14 = false;
    bool or_temp_result_1710_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1710_14_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1710_14_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1710_14_0_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1710_14_0_end;
        or_result_1710_14 = true;
        or_temp_result_1710_14_0 = true;
    }
    or_event_1710_14_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1710_14_0) {
        dialogbox_585_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1710_14
    bool or_temp_result_1710_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1710_14_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1710_14_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1710_14_1_end;
        if (!((((Active*)get_single(npcshellduck_552_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1710_14_1_end;
        or_result_1710_14 = true;
        or_temp_result_1710_14_1 = true;
        or_event_1710_14_1_end: ;
        if (or_temp_result_1710_14_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1710_14) goto or_final_or_event_1710_14_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1710_14_0 || or_temp_result_1710_14_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1710_14_0 || or_temp_result_1710_14_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1710_14_1_end: ;
}
void Frames::event_func_3527()
{
    // event 1712_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1712_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1712_14_end: ;
}
void Frames::event_func_3528()
{
    // event 1713_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1713_14_end;
        if (once_condition_1713_14) goto event_1713_14_end;
        once_condition_1713_14 = true;
        if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) {
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
        }
        if (!group_main_engine_level_specific_methods_camera_boundaries_1) {
            group_main_engine_level_specific_methods_camera_boundaries_1 = true;
        }
    }
    event_1713_14_end: ;
}
void Frames::event_func_3529()
{
    // event 1714_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1714_14_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1714_14_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1714_14_end: ;
}
void Frames::event_func_3530()
{
    // event 1715_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1715_14_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1715_14_end;
            group_main_engine_level_specific_methods_cutscenes_after_story_scene_1 = false;
    
    }
    event_1715_14_end: ;
}
void Frames::event_func_3531()
{
    // event 1716_14
    {
        if (!(group_main_engine_1)) goto event_1716_14_end;
        ((Active*)get_instance(npclilac_548_instances))->set_visible(false);
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.disable(1);
    }
    event_1716_14_end: ;
}
void Frames::event_func_3532()
{
    // event 1717_14
    {
        if (!(group_main_engine_1)) goto event_1717_14_end;
        objectchair_541_instances.clear_selection();
        pick_objects_in_zone(objectchair_541_instances, 876, 972, 995, 1222);
        for (ObjectIterator it(objectchair_541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(941, 1025);
            pos_end_1717_14_0: ;
        }
    }
    event_1717_14_end: ;
}
void Frames::event_func_3533()
{
    // event 1718_14
    {
        if (!(group_main_engine_1)) goto event_1718_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (1))) goto event_1718_14_end;
        ((Active*)get_instance(npclilac_548_instances))->set_visible(true);
        objectchair_541_instances.clear_selection();
        for (ObjectIterator it(objectchair_541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(938, 1186);
            pos_end_1718_14_0: ;
        }
    }
    event_1718_14_end: ;
}
void Frames::event_func_3534()
{
    // event 1719_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1719_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (1))) goto event_1719_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1719_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_548_instances))->get_x()-100))) goto event_1719_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(npclilac_548_instances))->get_x()))) goto event_1719_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1719_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1719_14_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.enable(1);
    }
    event_1719_14_end: ;
}
void Frames::event_func_3535()
{
    // event 1720_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1720_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (1))) goto event_1720_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1720_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_548_instances))->get_x()))) goto event_1720_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(npclilac_548_instances))->get_x()+100))) goto event_1720_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1720_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1720_14_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.enable(1);
    }
    event_1720_14_end: ;
}
void Frames::event_func_3536()
{
    // event 1721_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1721_14_end;
        if (!(((Active*)get_instance(npclilac_548_instances))->alterables->flags.is_off(1))) goto event_1721_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_1721_14_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.disable(2);
    }
    event_1721_14_end: ;
}
void Frames::event_func_3537()
{
    // event 1722_14
    bool or_result_1722_14 = false;
    bool or_temp_result_1722_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1722_14_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1722_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1722_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1722_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1722_14_0_end;
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1722_14_0_end;
        or_result_1722_14 = true;
        or_temp_result_1722_14_0 = true;
    }
    or_event_1722_14_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1722_14_0) {
        npclilac_548_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1722_14
    bool or_temp_result_1722_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1722_14_1_end;
        player_406_instances.clear_selection();
        npclilac_548_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_548_instances)) goto or_event_1722_14_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(npclilac_548_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1722_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1722_14_1_end;
        or_result_1722_14 = true;
        or_temp_result_1722_14_1 = true;
        or_event_1722_14_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1722_14_1) {
            npclilac_548_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1722_14) goto or_final_or_event_1722_14_1_end;
        playerothers_128_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1722_14_0 || or_temp_result_1722_14_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1722_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1722_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1722_14_0 || or_temp_result_1722_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1722_14_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1722_14_1_end: ;
}
void Frames::event_func_3538()
{
    // event 1723_14
    bool or_result_1723_14 = false;
    bool or_temp_result_1723_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1723_14_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1723_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1723_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1723_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1723_14_0_end;
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1723_14_0_end;
        or_result_1723_14 = true;
        or_temp_result_1723_14_0 = true;
    }
    or_event_1723_14_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1723_14_0) {
        npclilac_548_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1723_14
    bool or_temp_result_1723_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1723_14_1_end;
        player_406_instances.clear_selection();
        npclilac_548_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_548_instances)) goto or_event_1723_14_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(npclilac_548_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1723_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1723_14_1_end;
        or_result_1723_14 = true;
        or_temp_result_1723_14_1 = true;
        or_event_1723_14_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1723_14_1) {
            npclilac_548_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1723_14) goto or_final_or_event_1723_14_1_end;
        playerothers_128_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1723_14_0 || or_temp_result_1723_14_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1723_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1723_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1723_14_0 || or_temp_result_1723_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1723_14_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 50);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, -1);
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1723_14_1_end: ;
}
void Frames::event_func_3539()
{
    // event 1724_14
    bool or_result_1724_14 = false;
    bool or_temp_result_1724_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1724_14_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1724_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1724_14_0_end;
        or_result_1724_14 = true;
        or_temp_result_1724_14_0 = true;
    }
    or_event_1724_14_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1724_14_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1724_14
    bool or_temp_result_1724_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1724_14_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1724_14_1_end;
        or_result_1724_14 = true;
        or_temp_result_1724_14_1 = true;
        or_event_1724_14_1_end: ;
        if (or_temp_result_1724_14_1) {
            npclilac_548_instances.save_selection();
        }
        if (!or_result_1724_14) goto or_final_or_event_1724_14_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1724_14_0 || or_temp_result_1724_14_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1724_14_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1724_14_1_end: ;
}
void Frames::event_func_3540()
{
    // event 1725_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1725_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (1))) goto event_1725_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1725_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1725_14_end;
        if (not_always_1725_14 > loop_count) {
            not_always_1725_14 = loop_count + 2;
            goto event_1725_14_end;
        }
        not_always_1725_14 = loop_count + 2;
        media.play(str_data_voices_eng_mi_milla_hililac_ogg_98, 1-1);
    }
    event_1725_14_end: ;
}
void Frames::event_func_3541()
{
    // event 1726_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1726_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (1))) goto event_1726_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (60))) goto event_1726_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1726_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8-1);
            ((Active*)*it)->force_frame(randrange_event(5));
        }
    }
    event_1726_14_end: ;
}
void Frames::event_func_3542()
{
    // event 1727_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1727_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (60))) goto event_1727_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8-2);
        }
    }
    event_1727_14_end: ;
}
