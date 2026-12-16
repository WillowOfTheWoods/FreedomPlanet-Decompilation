#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19288()
{
    // event 1718_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1718_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1718_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1718_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1718_81_end: ;
}
void Frames::event_func_19289()
{
    // event 1719_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1719_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1719_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1719_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1719_81_end: ;
}
void Frames::event_func_19290()
{
    // event 1720_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1720_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1720_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (90))) goto event_1720_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
    }
    event_1720_81_end: ;
}
void Frames::event_func_19291()
{
    // event 1721_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1721_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1721_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (110))) goto event_1721_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1721_81_end: ;
}
void Frames::event_func_19292()
{
    // event 1722_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1722_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1722_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (128))) goto event_1722_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
    }
    event_1722_81_end: ;
}
void Frames::event_func_19293()
{
    // event 1723_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1723_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1723_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (135))) goto event_1723_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1723_81_end: ;
}
void Frames::event_func_19294()
{
    // event 1724_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1724_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1724_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (150))) goto event_1724_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1724_81_end: ;
}
void Frames::event_func_19295()
{
    // event 1725_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1725_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (48))) goto event_1725_81_end;
        if (not_always_1725_81 > loop_count) {
            not_always_1725_81 = loop_count + 2;
            goto event_1725_81_end;
        }
        not_always_1725_81 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1725_81_end: ;
}
void Frames::event_func_19296()
{
    // event 1726_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1726_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1726_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (48))) goto event_1726_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1726_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1726_81_end: ;
}
void Frames::event_func_19297()
{
    // event 1727_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1727_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1727_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (49))) goto event_1727_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1727_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1727_81_end: ;
}
void Frames::event_func_19298()
{
    // event 1728_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1728_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (35))) goto event_1728_81_end;
        if (not_always_1728_81 > loop_count) {
            not_always_1728_81 = loop_count + 2;
            goto event_1728_81_end;
        }
        not_always_1728_81 = loop_count + 2;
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
    
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1728_81_end: ;
}
void Frames::event_func_19299()
{
    // event 1729_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1729_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (35))) goto event_1729_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1729_81_end: ;
}
void Frames::event_func_19300()
{
    // event 1730_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1730_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (35))) goto event_1730_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1730_81_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 4);
    }
    event_1730_81_end: ;
}
void Frames::event_func_19301()
{
    // event 1732_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1732_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1732_81_end: ;
}
void Frames::event_func_19302()
{
    // event 1733_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1733_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1733_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (5))) goto event_1733_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(706);
        ((Active*)get_instance(npcmayor_4060_instances))->set_layer(4-1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(705);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(frame_left()-40);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(frame_left()-80);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(706);
            ((Active*)*it)->set_x(frame_left()-120);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(706);
            ((Active*)*it)->set_x(frame_left()-350);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(706);
            ((Active*)*it)->set_x(frame_left()-460);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1733_81_end: ;
}
void Frames::event_func_19303()
{
    // event 1734_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1734_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1734_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5000);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 640);
    }
    event_1734_81_end: ;
}
void Frames::event_func_19304()
{
    // event 1735_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1735_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1735_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1735_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        media.play_id(SOUND_RUMBLEDEEP_110, 16-1, 0);
    }
    event_1735_81_end: ;
}
void Frames::event_func_19305()
{
    // event 1736_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1736_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1736_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->alterables->values.get(0)) == (0))) goto event_1736_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+4);
    }
    event_1736_81_end: ;
}
void Frames::event_func_19306()
{
    // event 1737_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1737_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1737_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->alterables->values.get(0)) == (1))) goto event_1737_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(17);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()-4);
    }
    event_1737_81_end: ;
}
void Frames::event_func_19307()
{
    // event 1738_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1738_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1738_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) > (5200))) goto event_1738_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->alterables->values.set(0, 1);
    }
    event_1738_81_end: ;
}
void Frames::event_func_19308()
{
    // event 1739_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1739_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1739_81_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) < (4950))) goto event_1739_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->alterables->values.set(0, 0);
    }
    event_1739_81_end: ;
}
void Frames::event_func_19309()
{
    // event 1740_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1740_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1740_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (4950))) goto event_1740_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(35);
    }
    event_1740_81_end: ;
}
void Frames::event_func_19310()
{
    // event 1741_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1741_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1741_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (4950))) goto event_1741_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_1741_81_end: ;
}
void Frames::event_func_19311()
{
    // event 1742_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1742_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1742_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (4910))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1742_81_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1742_81_end: ;
}
void Frames::event_func_19312()
{
    // event 1743_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1743_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1743_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (4910))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1743_81_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1743_81_end: ;
}
void Frames::event_func_19313()
{
    // event 1744_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1744_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1744_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (5030))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1744_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1744_81_end: ;
}
void Frames::event_func_19314()
{
    // event 1745_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1745_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1745_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1745_81_end;
        if (once_condition_1745_81) goto event_1745_81_end;
        once_condition_1745_81 = true;
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1745_81_end: ;
}
void Frames::event_func_19315()
{
    // event 1746_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1746_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1746_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (5030))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1746_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1746_81_end: ;
}
void Frames::event_func_19316()
{
    // event 1747_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1747_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1747_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (4990))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1747_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+9);
            ((Active*)*it)->force_speed(45);
        }
    }
    event_1747_81_end: ;
}
void Frames::event_func_19317()
{
    // event 1748_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1748_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (1))) goto event_1748_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (4990))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1748_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1748_81_end: ;
}
void Frames::event_func_19318()
{
    // event 1749_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1749_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1749_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_y(-1 + 2)-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1749_81_end: ;
}
void Frames::event_func_19319()
{
    // event 1750_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1750_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1750_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1750_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (620))) goto event_1750_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 4.5);
    }
    event_1750_81_end: ;
}
void Frames::event_func_19320()
{
    // event 1751_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1751_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1751_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) >= (620))) goto event_1751_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+80);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, 16-1);
    }
    event_1751_81_end: ;
}
void Frames::event_func_19321()
{
    // event 1752_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1752_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1752_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1752_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 30);
    }
    event_1752_81_end: ;
}
void Frames::event_func_19322()
{
    // event 1753_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1753_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1753_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (154))) goto event_1753_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 58);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_14_04_ogg_299, 18-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1753_81_end: ;
}
void Frames::event_func_19323()
{
    // event 1754_81
    bool or_result_1754_81 = false;
    bool or_temp_result_1754_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_81_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_81_0_end;
        or_result_1754_81 = true;
        or_temp_result_1754_81_0 = true;
    }
    or_event_1754_81_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1754_81_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1754_81
    bool or_temp_result_1754_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_81_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_81_1_end;
        or_result_1754_81 = true;
        or_temp_result_1754_81_1 = true;
    }
    or_event_1754_81_1_end: ;
    if (or_temp_result_1754_81_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1754_81
    bool or_temp_result_1754_81_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_81_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_81_2_end;
        or_result_1754_81 = true;
        or_temp_result_1754_81_2 = true;
        or_event_1754_81_2_end: ;
        if (or_temp_result_1754_81_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1754_81) goto or_final_or_event_1754_81_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1754_81_0 || or_temp_result_1754_81_1 || or_temp_result_1754_81_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1754_81_2_end: ;
}
void Frames::event_func_19324()
{
    // event 1755_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1755_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1755_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (58))) goto event_1755_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (60))) goto event_1755_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1755_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1755_81_end: ;
}
void Frames::event_func_19325()
{
    // event 1756_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1756_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (58))) goto event_1756_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (60))) goto event_1756_81_end;
        if (!((media.get_channel_position(-1 +18)) > (300))) goto event_1756_81_end;
        if (!((media.get_channel_position(-1 +18)) < (1700))) goto event_1756_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1756_81_end: ;
}
void Frames::event_func_19326()
{
    // event 1757_81
    bool or_result_1757_81 = false;
    bool or_temp_result_1757_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1757_81_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (58))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1757_81_0_end;
        if (!((media.get_channel_position(-1 +18)) <= (0))) goto or_event_1757_81_0_end;
        or_result_1757_81 = true;
        or_temp_result_1757_81_0 = true;
    }
    or_event_1757_81_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_1757_81_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 1757_81
    bool or_temp_result_1757_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1757_81_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (58))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1757_81_1_end;
        if (!((media.get_channel_position(-1 +18)) > (1700))) goto or_event_1757_81_1_end;
        or_result_1757_81 = true;
        or_temp_result_1757_81_1 = true;
        or_event_1757_81_1_end: ;
        if (or_temp_result_1757_81_1) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_1757_81) goto or_final_or_event_1757_81_1_end;
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1757_81_0 || or_temp_result_1757_81_1) {
            dialogbox_585_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    or_final_or_event_1757_81_1_end: ;
}
void Frames::event_func_19327()
{
    // event 1758_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1758_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (58))) goto event_1758_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1758_81_end: ;
}
void Frames::event_func_19328()
{
    // event 1759_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1759_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (59))) goto event_1759_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2100))) goto event_1759_81_end;
        if (once_condition_1759_81) goto event_1759_81_end;
        once_condition_1759_81 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(48);
        }
    }
    event_1759_81_end: ;
}
void Frames::event_func_19329()
{
    // event 1760_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1760_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (60))) goto event_1760_81_end;
        if (not_always_1760_81 > loop_count) {
            not_always_1760_81 = loop_count + 2;
            goto event_1760_81_end;
        }
        not_always_1760_81 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        media.stop_channel(18-1);
    }
    event_1760_81_end: ;
}
void Frames::event_func_19330()
{
    // event 1761_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1761_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1761_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (60))) goto event_1761_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1761_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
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
    event_1761_81_end: ;
}
void Frames::event_func_19331()
{
    // event 1762_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1762_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1762_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1762_81_end: ;
}
void Frames::event_func_19332()
{
    // event 1763_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1763_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1763_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1763_81_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(45);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(((Active*)get_instance(shipplatform2_2107_instances, default_active_instance))->get_y()-14);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5750);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5790);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(5710);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(5660);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5730);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_layer(2-1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(5830);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_layer(2-1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1763_81_end: ;
}
void Frames::event_func_19333()
{
    // event 1764_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1764_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1764_81_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1764_81_end;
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
    event_1764_81_end: ;
}
void Frames::event_func_19334()
{
    // event 1765_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1765_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1765_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1765_81_end: ;
}
void Frames::event_func_19335()
{
    // event 1766_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1766_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1766_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1766_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 61);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1766_81_end: ;
}
void Frames::event_func_19336()
{
    // event 1767_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1767_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1767_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (61))) goto event_1767_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (63))) goto event_1767_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1767_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1767_81_end: ;
}
void Frames::event_func_19337()
{
    // event 1768_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1768_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1768_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 4);
    }
    event_1768_81_end: ;
}
void Frames::event_func_19338()
{
    // event 1769_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1769_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1769_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (25))) goto event_1769_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1769_81_end: ;
}
void Frames::event_func_19339()
{
    // event 1770_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1770_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1770_81_end;
        if (once_condition_1770_81) goto event_1770_81_end;
        once_condition_1770_81 = true;
        media.play_id(SOUND_SCENE_AIRSHIP_444, -1, 1);
    }
    event_1770_81_end: ;
}
void Frames::event_func_19340()
{
    // event 1771_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1771_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1771_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
    }
    event_1771_81_end: ;
}
void Frames::event_func_19341()
{
    // event 1772_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1772_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1772_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (800))) goto event_1772_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1772_81_end: ;
}
void Frames::event_func_19342()
{
    // event 1773_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1773_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1773_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (40))) goto event_1773_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(4, 0.01);
    }
    event_1773_81_end: ;
}
void Frames::event_func_19343()
{
    // event 1774_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1774_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1774_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1774_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.5);
    }
    event_1774_81_end: ;
}
void Frames::event_func_19344()
{
    // event 1775_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1775_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1775_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (200))) goto event_1775_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_y(-1 + 2)-1);
    }
    event_1775_81_end: ;
}
void Frames::event_func_19345()
{
    // event 1776_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1776_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1776_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (800))) goto event_1776_81_end;
        ((SystemBox*)get_instance(levelparallaxzaoship2_4054_instances))->set_global_position(frame_left()+global_values->get(16), frame_top());
        ((SystemBox*)get_instance(levelparallaxzaoship2_4054_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(5, -4);
    }
    event_1776_81_end: ;
}
void Frames::event_func_19346()
{
    // event 1777_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1777_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1777_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (800))) goto event_1777_81_end;
        ((SystemBox*)get_instance(levelparallaxzaoship2_4054_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxzaoship2_4054_instances))->get_x()+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5), frame_top());
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(5, 0.05);
    }
    event_1777_81_end: ;
}
void Frames::event_func_19347()
{
    // event 1778_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1778_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1778_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (800))) goto event_1778_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5)) > (2))) goto event_1778_81_end;
        if (once_condition_1778_81) goto event_1778_81_end;
        once_condition_1778_81 = true;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1778_81_end: ;
}
void Frames::event_func_19348()
{
    // event 1779_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1779_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1779_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (1000))) goto event_1779_81_end;
        if (not_always_1779_81 > loop_count) {
            not_always_1779_81 = loop_count + 2;
            goto event_1779_81_end;
        }
        not_always_1779_81 = loop_count + 2;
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
    
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1779_81_end: ;
}
void Frames::event_func_19349()
{
    // event 1780_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1780_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1780_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (1000))) goto event_1780_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1780_81_end: ;
}
void Frames::event_func_19350()
{
    // event 1781_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1781_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1781_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (1000))) goto event_1781_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1781_81_end;
        next_frame = 35 + 0;    
    
        global_values->set(4, 99);
    }
    event_1781_81_end: ;
}
void Frames::event_func_19351()
{
    // event 1783_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1783_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1783_81_end: ;
}
void Frames::event_func_19352()
{
    // event 1784_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1784_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1784_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 950);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 440);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(877);
            ((Active*)*it)->set_y(456);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(72);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1784_81_end: ;
}
void Frames::event_func_19353()
{
    // event 1785_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1785_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1785_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1785_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1785_81_end: ;
}
void Frames::event_func_19354()
{
    // event 1994_81
    {
        if (!(group_main_engine_1)) goto event_1994_81_end;
        if (!((((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->alterables->values.get(5)) > (0))) goto event_1994_81_end;
        ((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->alterables->values.sub(5, 640);
    }
    event_1994_81_end: ;
}
void Frames::event_func_19355()
{
    // event 1995_81
    {
        if (!(group_pause_1)) goto event_1995_81_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1995_81_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1995_81_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1995_81_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1995_81_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        ((Active*)get_instance(npcshellduck_552_instances))->stop_animation();
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->stop_animation();
        playerassistcopilot2_4062_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_472_instances))->move_front();
        ((Active*)get_instance(crystal_474_instances))->move_front();
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(dialogarrow_587_instances))->stop_animation();
    }
    event_1995_81_end: ;
}
void Frames::event_func_19356()
{
    // event 1996_81
    bool or_result_1996_81 = false;
    bool or_temp_result_1996_81_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1996_81_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1996_81_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1996_81_0_end;
        or_result_1996_81 = true;
        or_temp_result_1996_81_0 = true;
    }
    or_event_1996_81_0_end: ;
    // event 1996_81
    bool or_temp_result_1996_81_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1996_81_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1996_81_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1996_81_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1996_81_1_end;
        or_result_1996_81 = true;
        or_temp_result_1996_81_1 = true;
        or_event_1996_81_1_end: ;
        if (!or_result_1996_81) goto or_final_or_event_1996_81_1_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        ((Active*)get_instance(npcshellduck_552_instances))->start_animation();
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->start_animation();
        playerassistcopilot2_4062_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4062_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(dialogarrow_587_instances))->start_animation();
    }
    or_final_or_event_1996_81_1_end: ;
}
void Frames::event_func_19357()
{
    // event 2002_81
    {
        if (!(group_pause_1)) goto event_2002_81_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_2002_81_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (4))) goto event_2002_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2002_81_end;
        if (!((global_values->get(4)) == (0))) goto event_2002_81_end;
        global_values->set(4, 0);
        next_frame = 29 + 0;    
    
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
    event_2002_81_end: ;
}
void Frames::event_func_19358()
{
    // event 2003_81
    {
        if (!(group_pause_1)) goto event_2003_81_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2003_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2003_81_end;
        if (!((global_values->get(4)) != (0))) goto event_2003_81_end;
        if (!((global_values->get(4)) != (2))) goto event_2003_81_end;
        global_values->set(4, 4);
        next_frame = 85 + 0;    
    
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
    }
    event_2003_81_end: ;
}
void Frames::event_func_19359()
{
    // event 2004_81
    {
        if (!(group_pause_1)) goto event_2004_81_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2004_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2004_81_end;
        if (!((global_values->get(4)) == (2))) goto event_2004_81_end;
        global_values->set(4, 99);
        next_frame = 35 + 0;    
    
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
    }
    event_2004_81_end: ;
}
void Frames::event_func_19360()
{
    // event 2005_81
    {
        if (!(group_pause_1)) goto event_2005_81_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2005_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2005_81_end;
        if (!((global_values->get(4)) != (0))) goto event_2005_81_end;
        global_values->set(4, 0);
        next_frame = 35 + 0;    
    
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
    event_2005_81_end: ;
}
void Frames::handle_frame_82_events()
{
    test_collisions_81();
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
    event_func_4101();
    event_func_4102();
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
    event_func_19043();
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
    event_func_6511();
    event_func_3318();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_19069();
    event_func_7135();
    event_func_7136();
    event_func_7138();
    event_func_7140();
    event_func_7141();
    event_func_7142();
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
    event_func_7271();
    event_func_7272();
    event_func_19070();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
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
    event_func_18289();
    event_func_18290();
    event_func_18291();
    event_func_18292();
    event_func_18293();
    event_func_18294();
    event_func_19071();
    event_func_19072();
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
    event_func_18311();
    event_func_18312();
    event_func_18313();
    event_func_18314();
    event_func_19073();
    event_func_19074();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_18315();
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1) goto group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1_end;
    event_func_19075();
    event_func_19076();
    event_func_19077();
    event_func_19078();
    event_func_19079();
    event_func_19080();
    event_func_19081();
    event_func_19082();
    event_func_19083();
    event_func_19084();
    event_func_19085();
    event_func_19086();
    event_func_19087();
    event_func_19088();
    event_func_19089();
    event_func_19090();
    event_func_19091();
    event_func_19092();
    event_func_19093();
    event_func_19094();
    event_func_19095();
    event_func_19096();
    event_func_19097();
    event_func_19098();
    event_func_19099();
    event_func_19100();
    event_func_19101();
    event_func_19102();
    event_func_19103();
    event_func_19104();
    event_func_19105();
    event_func_19106();
    event_func_19107();
    event_func_19108();
    event_func_19109();
    event_func_19110();
    event_func_19111();
    event_func_19112();
    event_func_19113();
    event_func_19114();
    event_func_19115();
    event_func_19116();
    event_func_19117();
    event_func_19118();
    event_func_19119();
    event_func_19120();
    event_func_19121();
    event_func_19122();
    event_func_19123();
    event_func_19124();
    event_func_19125();
    event_func_19126();
    event_func_19127();
    event_func_19128();
    event_func_19129();
    event_func_19130();
    event_func_19131();
    event_func_19132();
    event_func_19133();
    event_func_19134();
    event_func_19135();
    event_func_19136();
    event_func_19137();
    event_func_19138();
    event_func_19139();
    event_func_19140();
    event_func_19141();
    event_func_19142();
    event_func_19143();
    event_func_19144();
    event_func_19145();
    event_func_19146();
    event_func_19147();
    event_func_19148();
    group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1) goto group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1_end;
    event_func_19149();
    event_func_19150();
    event_func_19151();
    event_func_19152();
    event_func_19153();
    event_func_19154();
    event_func_19155();
    event_func_19156();
    event_func_19157();
    event_func_19158();
    event_func_19159();
    event_func_19160();
    event_func_19161();
    event_func_19162();
    event_func_19163();
    event_func_19164();
    event_func_19165();
    event_func_19166();
    event_func_19167();
    event_func_19168();
    event_func_19169();
    event_func_19170();
    event_func_19171();
    event_func_19172();
    event_func_19173();
    event_func_19174();
    event_func_19175();
    event_func_19176();
    event_func_19177();
    event_func_19178();
    event_func_19179();
    event_func_19180();
    event_func_19181();
    event_func_19182();
    event_func_19183();
    event_func_19184();
    event_func_19185();
    event_func_19186();
    event_func_19187();
    event_func_19188();
    event_func_19189();
    event_func_19190();
    event_func_19191();
    event_func_19192();
    event_func_19193();
    event_func_19194();
    event_func_19195();
    event_func_19196();
    event_func_19197();
    event_func_19198();
    event_func_19199();
    event_func_19200();
    event_func_19201();
    event_func_19202();
    event_func_19203();
    event_func_19204();
    event_func_19205();
    event_func_19206();
    event_func_19207();
    event_func_19208();
    event_func_19209();
    event_func_19210();
    event_func_19211();
    event_func_19212();
    event_func_19213();
    event_func_19214();
    event_func_19215();
    event_func_19216();
    event_func_19217();
    event_func_19218();
    event_func_19219();
    event_func_19220();
    event_func_19221();
    event_func_19222();
    event_func_19223();
    event_func_19224();
    event_func_19225();
    event_func_19226();
    event_func_19227();
    event_func_19228();
    event_func_19229();
    event_func_19230();
    event_func_19231();
    event_func_19232();
    event_func_19233();
    event_func_19234();
    event_func_19235();
    event_func_19236();
    event_func_19237();
    event_func_19238();
    event_func_19239();
    event_func_19240();
    event_func_19241();
    event_func_19242();
    event_func_19243();
    event_func_19244();
    event_func_19245();
    event_func_19246();
    event_func_19247();
    event_func_19248();
    event_func_19249();
    event_func_19250();
    event_func_19251();
    event_func_19252();
    event_func_19253();
    event_func_19254();
    event_func_19255();
    event_func_19256();
    event_func_19257();
    event_func_19258();
    event_func_19259();
    event_func_19260();
    event_func_19261();
    event_func_19262();
    event_func_19263();
    event_func_19264();
    event_func_19265();
    event_func_19266();
    event_func_19267();
    event_func_19268();
    event_func_19269();
    event_func_19270();
    event_func_19271();
    event_func_19272();
    event_func_19273();
    event_func_19274();
    event_func_19275();
    event_func_19276();
    event_func_19277();
    event_func_19278();
    event_func_19279();
    event_func_19280();
    event_func_19281();
    event_func_19282();
    event_func_19283();
    event_func_19284();
    event_func_19285();
    event_func_19286();
    event_func_19287();
    event_func_19288();
    event_func_19289();
    event_func_19290();
    event_func_19291();
    event_func_19292();
    event_func_19293();
    event_func_19294();
    event_func_19295();
    event_func_19296();
    event_func_19297();
    event_func_19298();
    event_func_19299();
    event_func_19300();
    group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1) goto group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1_end;
    event_func_19301();
    event_func_19302();
    event_func_19303();
    event_func_19304();
    event_func_19305();
    event_func_19306();
    event_func_19307();
    event_func_19308();
    event_func_19309();
    event_func_19310();
    event_func_19311();
    event_func_19312();
    event_func_19313();
    event_func_19314();
    event_func_19315();
    event_func_19316();
    event_func_19317();
    event_func_19318();
    event_func_19319();
    event_func_19320();
    event_func_19321();
    event_func_19322();
    event_func_19323();
    event_func_19324();
    event_func_19325();
    event_func_19326();
    event_func_19327();
    event_func_19328();
    event_func_19329();
    event_func_19330();
    event_func_19331();
    event_func_19332();
    event_func_19333();
    event_func_19334();
    event_func_19335();
    event_func_19336();
    event_func_19337();
    event_func_19338();
    event_func_19339();
    event_func_19340();
    event_func_19341();
    event_func_19342();
    event_func_19343();
    event_func_19344();
    event_func_19345();
    event_func_19346();
    event_func_19347();
    event_func_19348();
    event_func_19349();
    event_func_19350();
    group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1) goto group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1_end;
    event_func_19351();
    event_func_19352();
    event_func_19353();
    group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1_end: ;
    event_func_12541();
    event_func_12542();
    event_func_12543();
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
    event_func_7387();
    event_func_19354();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_19355();
    event_func_19356();
    event_func_2956();
    event_func_3592();
    event_func_3593();
    event_func_4364();
    event_func_18978();
    event_func_19357();
    event_func_19358();
    event_func_19359();
    event_func_19360();
    group_pause_1_end: ;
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
void Frames::handle_frame_82_pre_events()
{
    event_func_2962();
}
void Frames::event_func_19361()
{
    // event 23_81
    {
        if (!(group_main_engine_1)) goto event_23_81_end;
        ((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.65);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.65);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(6, -0.25);
        ((SystemBox*)get_instance(levelparallaxcar2_4055_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar2_4055_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxcar2_4055_instances))->alterables->values.set(6, -3);
        ((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->alterables->values.set(6, 3);
    }
    event_23_81_end: ;
}
void Frames::event_func_19362()
{
    // event 33_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_33_81_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(19, 0.96875);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_33_81_end: ;
}
void Frames::event_func_19363()
{
    // event 1503_81
    {
        if (!(group_main_engine_1)) goto event_1503_81_end;
        if (!((global_values->get(4)) <= (0))) goto event_1503_81_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1 = true;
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
        // {}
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
        // {}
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        playerassistcopilot2_4062_instances.clear_selection();
        spread_value(playerassistcopilot2_4062_instances, 0, 0);
        for (ObjectIterator it(playerassistcopilot2_4062_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(5-1);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
    }
    event_1503_81_end: ;
}
void Frames::event_func_19364()
{
    // event 1578_81
    {
        if (!(group_main_engine_1)) goto event_1578_81_end;
        if (!((global_values->get(4)) == (1))) goto event_1578_81_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1 = true;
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
        // {}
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
        // {}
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        ((SystemBox*)get_instance(levelparallaxcar2_4055_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxcar3_4056_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_1578_81_end: ;
}
void Frames::event_func_19365()
{
    // event 1731_81
    {
        if (!(group_main_engine_1)) goto event_1731_81_end;
        if (!((global_values->get(4)) == (2))) goto event_1731_81_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1 = true;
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
        // {}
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
        // {}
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxzaoship2_4054_instances))->set_visible(false);
    }
    event_1731_81_end: ;
}
void Frames::event_func_19366()
{
    // event 1782_81
    {
        if (!(group_main_engine_1)) goto event_1782_81_end;
        if (!((global_values->get(4)) == (3))) goto event_1782_81_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1 = true;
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
        // {}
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
        // {}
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(5-1);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1782_81_end: ;
}
void Frames::on_frame_82_start_events()
{
    event_func_18379();
    event_func_4522();
    event_func_3606();
    event_func_4907();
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
    event_func_7392();
    event_func_19361();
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
    event_func_4374();
    event_func_4375();
    event_func_2998();
    event_func_19363();
    event_func_19364();
    event_func_19365();
    event_func_19366();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_4909();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_82_init()
{
    index = 81;
    width = 9600;
    height = 1200;
    virtual_width = 9600;
    virtual_height = 1200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_82_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform1_2106_instances, &shipplatform2_2107_instances, &shipplatform3_2108_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &shipplatform1_2106_instances, &shipplatform2_2107_instances, &shipplatform3_2108_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1411_instances, &minibossufo_1778_instances, &lamppostfront_1793_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1627_instances, &levelparallaxboat1_1628_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece2_879_instances, &levelparallaxcar2_4055_instances, &levelparallaxcar3_4056_instances, NULL};
    qualifier_0.set(10, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &bossclawbase_1409_instances, &breakablefloor2_1776_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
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
    add_background_object(create_levelparallaxpiece0a_1627(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1628(0, 120), 0);
    add_background_object(create_levelparallaxzaoship2_4054(6744, 128), 0);
    add_background_object(create_levelparallaxpiece1_1629(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1630(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1631(0, 208), 0);
    add_background_object(create_levelparallaxcar2_4055(0, 232), 0);
    add_background_object(create_levelparallaxcar3_4056(0, 264), 0);
    add_background_object(create_levelparallaxpiece4_1632(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1633(0, 352), 0);
    add_background_object(create_levelparallaxpiece2_1635(0, 664), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_shipbottomsailshadow_2102(5388, 1312), 1);
    add_background_object(create_caravanplatform8_1289(1416, 160), 1);
    add_background_object(create_caravanplatform8_1289(1704, 160), 1);
    add_background_object(create_caravanplatform8_1289(1512, 160), 1);
    add_background_object(create_caravanplatform8_1289(1608, 160), 1);
    add_background_object(create_caravanplatform8_1289(1912, 144), 1);
    add_background_object(create_caravanplatform12_1335(1888, 88), 1);
    add_background_object(create_caravanplatform12_1335(2080, 160), 1);
    add_background_object(create_caravanplatform3_1336(1424, 208), 1);
    add_background_object(create_caravanplatform3_1336(1680, 208), 1);
    add_background_object(create_caravanplatform3_1336(1616, 208), 1);
    add_background_object(create_caravanplatform3_1336(2016, 208), 1);
    add_background_object(create_caravanplatform9_1343(1744, 208), 1);
    add_background_object(create_caravanplatform_1341(1400, 208), 1);
    add_background_object(create_caravanplatform4_1338(1888, 208), 1);
    add_background_object(create_caravanplatform4_1338(1488, 208), 1);
    add_background_object(create_caravanplatform4_1338(1552, 208), 1);
    add_background_object(create_caravanplatform4_1338(1824, 208), 1);
    add_background_object(create_caravanplatform4_1338(1952, 208), 1);
    add_background_object(create_caravanplatform2_1342(1824, 168), 1);
    add_background_object(create_caravanplatform2_1342(1824, 128), 1);
    add_background_object(create_caravanplatform2_1342(1824, 88), 1);
    add_background_object(create_caravanplatform10_1345(1824, 216), 1);
    add_background_object(create_caravanplatform10_1345(1904, 216), 1);
    add_background_object(create_caravantruck_1346(1904, 88), 1);
    add_background_object(create_caravantruck3_1347(1952, 88), 1);
    add_background_object(create_caravanplatform12_1335(1888, 56), 1);
    add_background_object(create_caravanplatform11_1348(1880, 128), 1);
    add_background_object(create_caravanplatform11_1348(1880, 128), 1);
    add_background_object(create_bossclawbaseback_1349(1760, 144), 1);
    add_background_object(create_caravanplatform13_1373(1840, 128), 1);
    add_background_object(create_caravantruck2_4018(2024, 160), 1);
    add_background_object(create_caravanplatform14_1375(1824, 88), 1);
    add_background_object(create_caravanplatform14_1375(1824, 128), 1);
    add_background_object(create_caravandoor_4019(1920, 160), 1);
    add_background_object(create_pantherheaddeactivated_4058(1560, 144), 1);
    add_background_object(create_backguard_4059(1960, 136), 1);
    add_background_object(create_backguard_4059(1928, 136), 1);
    add_background_object(create_quickbackdrop6_2073(5524, 1096), 1);
    add_background_object(create_sbflagpole_2074(6236, 352), 1);
    add_background_object(create_sbflagpole_2074(6748, 576), 1);
    add_background_object(create_sbflagpole_2074(5116, 480), 1);
    add_background_object(create_shipmast_2075(5636, 768), 1);
    add_background_object(create_shipmast_2075(6212, 832), 1);
    add_background_object(create_shipmast_2075(6212, 448), 1);
    add_background_object(create_shipmast_2075(5092, 576), 1);
    add_background_object(create_shipmast_2075(6724, 800), 1);
    add_background_object(create_shipmast_2075(6724, 672), 1);
    add_background_object(create_shipmast2_2076(5636, 960), 1);
    add_background_object(create_shipmast2_2076(5636, 960), 1);
    add_background_object(create_shipmast2_2076(6212, 960), 1);
    add_background_object(create_shipmast2_2076(5092, 872), 1);
    add_background_object(create_shipmast2_2076(6724, 1040), 1);
    add_background_object(create_ship19_2077(5380, 256), 1);
    add_background_object(create_ship18_2078(6436, 648), 1);
    add_background_object(create_ship17_2079(4916, 608), 1);
    add_background_object(create_blimpcable1_2083(6380, 1088), 1);
    add_background_object(create_blimpcable1_2083(5364, 960), 1);
    add_background_object(create_blimpcable1_2083(5364, 808), 1);
    add_background_object(create_blimpcable1_2083(5348, 872), 1);
    add_background_object(create_blimpcable1_2083(5332, 936), 1);
    add_background_object(create_blimpcable1_2083(5316, 1000), 1);
    add_background_object(create_blimpcable1_2083(6460, 768), 1);
    add_background_object(create_blimpcable1_2083(6444, 832), 1);
    add_background_object(create_blimpcable1_2083(6428, 896), 1);
    add_background_object(create_blimpcable1_2083(6412, 960), 1);
    add_background_object(create_blimpcable1_2083(6396, 1024), 1);
    add_background_object(create_blimpcable1_2083(6428, 1064), 1);
    add_background_object(create_blimpcable1_2083(5868, 264), 1);
    add_background_object(create_blimpcable1_2083(5852, 328), 1);
    add_background_object(create_blimpcable1_2083(5836, 392), 1);
    add_background_object(create_blimpcable1_2083(5820, 456), 1);
    add_background_object(create_blimpcable1_2083(5804, 520), 1);
    add_background_object(create_blimpcable1_2083(5788, 584), 1);
    add_background_object(create_blimpcable1_2083(5772, 648), 1);
    add_background_object(create_blimpcable1_2083(5756, 712), 1);
    add_background_object(create_blimpcable1_2083(5740, 776), 1);
    add_background_object(create_blimpcable1_2083(5724, 840), 1);
    add_background_object(create_blimpcable1_2083(5708, 904), 1);
    add_background_object(create_blimpcable1_2083(5692, 968), 1);
    add_background_object(create_blimpcable1_2083(5676, 1032), 1);
    add_background_object(create_blimpcable1_2083(5668, 1064), 1);
    add_background_object(create_blimpcable1_2083(5572, 424), 1);
    add_background_object(create_blimpcable1_2083(5556, 488), 1);
    add_background_object(create_blimpcable1_2083(5540, 552), 1);
    add_background_object(create_blimpcable1_2083(5524, 616), 1);
    add_background_object(create_blimpcable1_2083(5508, 680), 1);
    add_background_object(create_blimpcable1_2083(5492, 744), 1);
    add_background_object(create_blimpcable1_2083(5476, 808), 1);
    add_background_object(create_blimpcable1_2083(5460, 872), 1);
    add_background_object(create_blimpcable1_2083(5444, 936), 1);
    add_background_object(create_blimpcable1_2083(5428, 1000), 1);
    add_background_object(create_blimpcable1_2083(5412, 1064), 1);
    add_background_object(create_blimpcable1_2083(5428, 616), 1);
    add_background_object(create_blimpcable1_2083(5412, 680), 1);
    add_background_object(create_blimpcable1_2083(5396, 744), 1);
    add_background_object(create_blimpcable1_2083(5380, 808), 1);
    add_background_object(create_blimpcable1_2083(5364, 872), 1);
    add_background_object(create_blimpcable1_2083(5348, 936), 1);
    add_background_object(create_blimpcable1_2083(5332, 1000), 1);
    add_background_object(create_blimpcable1_2083(5316, 1064), 1);
    add_background_object(create_blimpcable1_2083(6588, 648), 1);
    add_background_object(create_blimpcable1_2083(6572, 712), 1);
    add_background_object(create_blimpcable1_2083(6556, 776), 1);
    add_background_object(create_blimpcable1_2083(6540, 840), 1);
    add_background_object(create_blimpcable1_2083(6524, 904), 1);
    add_background_object(create_blimpcable1_2083(6508, 968), 1);
    add_background_object(create_blimpcable1_2083(6492, 1032), 1);
    add_background_object(create_blimpcable1_2083(6484, 1064), 1);
    add_background_object(create_ship24_2084(5380, 1016), 1);
    add_background_object(create_ship24_2084(5444, 1032), 1);
    add_background_object(create_ship24_2084(5124, 952), 1);
    add_background_object(create_ship24_2084(5188, 968), 1);
    add_background_object(create_ship24_2084(5252, 984), 1);
    add_background_object(create_ship24_2084(5316, 1000), 1);
    add_background_object(create_ship30_2085(5380, 1056), 1);
    add_background_object(create_ship30_2085(5380, 1072), 1);
    add_background_object(create_ship30_2085(5444, 1072), 1);
    add_background_object(create_ship30_2085(5252, 1104), 1);
    add_background_object(create_ship30_2085(5316, 1104), 1);
    add_background_object(create_ship30_2085(5256, 1040), 1);
    add_background_object(create_ship30_2085(5316, 1040), 1);
    add_background_object(create_ship31_2086(5204, 1096), 1);
    add_background_object(create_ship31_2086(5204, 1032), 1);
    add_background_object(create_shipbottomsail_2087(5380, 1416), 1);
    add_background_object(create_shipbottomsail_2087(5676, 1376), 1);
    add_background_object(create_shipbottomsail_2087(5756, 1352), 1);
    add_background_object(create_shipbottomsail_2087(5444, 1392), 1);
    add_background_object(create_shipbottomsail_2087(5188, 1392), 1);
    add_background_object(create_shipbottomsail_2087(5500, 1352), 1);
    add_background_object(create_ship28_2088(6132, 1296), 1);
    add_background_object(create_ship28_2088(5932, 1376), 1);
    add_background_object(create_ship28_2088(5972, 1360), 1);
    add_background_object(create_ship28_2088(6012, 1344), 1);
    add_background_object(create_ship28_2088(6052, 1328), 1);
    add_background_object(create_ship28_2088(6092, 1312), 1);
    add_background_object(create_ship13_2089(6356, 1096), 1);
    add_background_object(create_ship21_2090(6612, 1088), 1);
    add_background_object(create_ship20_2091(5028, 928), 1);
    add_background_object(create_ship20_2091(5060, 936), 1);
    add_background_object(create_ship23_2092(5108, 1016), 1);
    add_background_object(create_shipplatformlong_2093(5204, 1128), 1);
    add_background_object(create_ship16_2094(5668, 1200), 1);
    add_background_object(create_ship16_2094(5796, 1200), 1);
    add_background_object(create_ship16_2094(5924, 1200), 1);
    add_background_object(create_ship16_2094(6052, 1200), 1);
    add_background_object(create_ship16_2094(6180, 1200), 1);
    add_background_object(create_ship16_2094(6308, 1200), 1);
    add_background_object(create_ship16_2094(6436, 1200), 1);
    add_background_object(create_ship16_2094(6564, 1200), 1);
    add_background_object(create_ship16_2094(5540, 1200), 1);
    add_background_object(create_ship26_2095(5252, 1480), 1);
    add_background_object(create_ship26_2095(5316, 1472), 1);
    add_background_object(create_ship26_2095(5380, 1464), 1);
    add_background_object(create_ship26_2095(5444, 1456), 1);
    add_background_object(create_ship26_2095(5508, 1448), 1);
    add_background_object(create_ship26_2095(5572, 1440), 1);
    add_background_object(create_ship26_2095(5636, 1432), 1);
    add_background_object(create_ship26_2095(5188, 1488), 1);
    add_background_object(create_ship27_2096(5700, 1416), 1);
    add_background_object(create_ship29_2097(6156, 1312), 1);
    add_background_object(create_shipthrusterfront_2098(5460, 1424), 1);
    add_background_object(create_shipthrusterfront_2098(5460, 1312), 1);
    add_background_object(create_shipthrusterend_2099(5076, 1424), 1);
    add_background_object(create_shipthrusterend_2099(5076, 1312), 1);
    add_background_object(create_ship22_2100(5196, 1128), 1);
    add_background_object(create_shipthrustermid_2101(5172, 1424), 1);
    add_background_object(create_shipthrustermid_2101(5172, 1312), 1);
    add_background_object(create_ship25_2103(5508, 1048), 1);
    add_background_object(create_sbflagpole_2074(5252, 1032), 1);
    add_object(create_npcmerc_1299(1688, 191), 1);
    add_object(create_npcmerc_1299(1536, 191), 1);
    add_object(create_yellowspringup_451(1792, 160), 1);
    add_object(create_caravanwheel_1402(1456, 256), 1);
    add_object(create_caravanwheel_1402(1712, 256), 1);
    add_object(create_caravanwheel_1402(1648, 256), 1);
    add_object(create_caravanwheel_1402(2048, 256), 1);
    add_object(create_bossclawbase_1409(1784, 168), 1);
    add_object(create_caravanengine_1411(2044, 156), 1);
    add_object(create_active_4022(2074, 280), 1);
    add_object(create_npcmayor_4060(1736, 192), 1);
    add_object(create_levelzaoflag_2081(5115, 494), 1);
    add_object(create_levelzaoflag_2081(6235, 366), 1);
    add_object(create_levelzaoflag_2081(6747, 590), 1);
    add_object(create_levelzaoflag_2081(5251, 1046), 1);
    add_object(create_shipplatform1_2106(5028, 928), 1);
    add_object(create_shipplatform1_2106(5092, 944), 1);
    add_object(create_shipplatform1_2106(5156, 960), 1);
    add_object(create_shipplatform1_2106(5220, 976), 1);
    add_object(create_shipplatform1_2106(5284, 992), 1);
    add_object(create_shipplatform1_2106(5348, 1008), 1);
    add_object(create_shipplatform1_2106(5412, 1024), 1);
    add_object(create_shipplatform1_2106(5468, 1038), 1);
    add_object(create_shipplatform2_2107(5204, 1128), 1);
    add_object(create_shipplatform2_2107(5332, 1128), 1);
    add_object(create_shipplatform2_2107(5460, 1128), 1);
    add_object(create_shipplatform2_2107(5588, 1128), 1);
    add_object(create_shipplatform2_2107(5716, 1128), 1);
    add_object(create_shipplatform2_2107(5844, 1128), 1);
    add_object(create_shipplatform2_2107(5972, 1128), 1);
    add_object(create_shipplatform2_2107(6100, 1128), 1);
    add_object(create_shipplatform2_2107(6228, 1128), 1);
    add_object(create_shipplatform2_2107(6356, 1128), 1);
    add_object(create_shipplatform2_2107(6484, 1128), 1);
    add_object(create_shipplatform3_2108(6612, 1088), 1);
    add_background_object(create_fnredcolumnback_1661(8, 560), 2);
    add_background_object(create_fnredcolumnback_1661(136, 560), 2);
    add_background_object(create_fnredcolumnback_1661(264, 560), 2);
    add_background_object(create_fnbackhedge_1681(-32, 656), 2);
    add_background_object(create_fnbackhedge_1681(96, 656), 2);
    add_background_object(create_fnbackhedge_1681(224, 656), 2);
    add_background_object(create_fnfloor6_1665(1304, 696), 2);
    add_background_object(create_fnfloor6_1665(1176, 696), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9752, 109), 2);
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
    add_object(create_npcplane_4061(1431, 360), 2);
    add_object(create_playerassistcopilot2_4062(1450, 360), 2);
    add_object(create_playerassistcopilot2_4062(1426, 360), 2);
    add_object(create_playerassistcopilot2_4062(1450, 360), 2);
    add_object(create_ship1_1997(2197, 124), 2);
    add_object(create_ship2_2000(2147, 104), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_fnfloor20_1682(4608, 720), 3);
    add_background_object(create_fnredcolumnback_1661(1128, 280), 3);
    add_background_object(create_fnredcolumnback_1661(1304, 280), 3);
    add_background_object(create_backwall2_1657(984, 400), 3);
    add_background_object(create_fnbackwall6_1663(1240, 400), 3);
    add_background_object(create_fnbackwall4_1662(1368, 400), 3);
    add_background_object(create_fnbackwall6_1663(1112, 400), 3);
    add_background_object(create_fnredcolumnback_1661(1128, 568), 3);
    add_background_object(create_fnredcolumnback_1661(1304, 568), 3);
    add_background_object(create_fnredcolumnback_1661(952, 568), 3);
    add_background_object(create_fnredcolumnback_1661(1480, 568), 3);
    add_background_object(create_floor5_1694(888, 696), 3);
    add_background_object(create_floor7_1695(1560, 696), 3);
    add_background_object(create_fnfloor6_1665(1048, 696), 3);
    add_background_object(create_fnfloor6_1665(920, 696), 3);
    add_background_object(create_fnfloor6_1665(1432, 696), 3);
    add_background_object(create_fnfloor8_1664(0, 720), 3);
    add_background_object(create_fnfloor12_1674(0, 720), 3);
    add_background_object(create_fnfloor8_1664(384, 768), 3);
    add_background_object(create_fnfloor20_1682(128, 720), 3);
    add_background_object(create_fnfloor20_1682(256, 720), 3);
    add_background_object(create_fnfloor27_1699(128, 768), 3);
    add_background_object(create_fnfloor28_1700(304, 768), 3);
    add_background_object(create_fnfloor12_1674(256, 720), 3);
    add_background_object(create_fnfloor12_1674(128, 720), 3);
    add_background_object(create_fnfloor8_1664(0, 816), 3);
    add_background_object(create_fnfloor8_1664(384, 864), 3);
    add_background_object(create_fnfloor8_1664(0, 912), 3);
    add_background_object(create_fnfloor8_1664(384, 960), 3);
    add_background_object(create_fnfloor8_1664(0, 1008), 3);
    add_background_object(create_fnfloor8_1664(384, 1056), 3);
    add_background_object(create_fnfloor8_1664(0, 1104), 3);
    add_background_object(create_fnfloor8_1664(384, 1152), 3);
    add_background_object(create_fnfloor8_1664(768, 768), 3);
    add_background_object(create_fnfloor20_1682(512, 720), 3);
    add_background_object(create_fnfloor20_1682(640, 720), 3);
    add_background_object(create_fnfloor27_1699(512, 768), 3);
    add_background_object(create_fnfloor28_1700(688, 768), 3);
    add_background_object(create_fnfloor12_1674(640, 720), 3);
    add_background_object(create_fnfloor12_1674(512, 720), 3);
    add_background_object(create_fnfloor8_1664(768, 864), 3);
    add_background_object(create_fnfloor8_1664(768, 960), 3);
    add_background_object(create_fnfloor8_1664(768, 1056), 3);
    add_background_object(create_fnfloor8_1664(768, 1152), 3);
    add_background_object(create_fnrooftop2_1702(128, 432), 3);
    add_background_object(create_fnrooftop1_1701(0, 432), 3);
    add_background_object(create_fnrooftop1_1701(64, 432), 3);
    add_background_object(create_lamppostback_1724(528, 640), 3);
    add_background_object(create_lamppostback_1724(720, 640), 3);
    add_background_object(create_lamppostback_1724(912, 640), 3);
    add_background_object(create_fnfloor8_1664(1152, 720), 3);
    add_background_object(create_fnfloor12_1674(1152, 720), 3);
    add_background_object(create_fnfloor20_1682(896, 720), 3);
    add_background_object(create_fnfloor20_1682(1024, 720), 3);
    add_background_object(create_fnfloor27_1699(896, 768), 3);
    add_background_object(create_fnfloor28_1700(1072, 768), 3);
    add_background_object(create_fnfloor12_1674(1024, 720), 3);
    add_background_object(create_fnfloor12_1674(896, 720), 3);
    add_background_object(create_fnfloor8_1664(1152, 816), 3);
    add_background_object(create_fnfloor8_1664(1152, 912), 3);
    add_background_object(create_fnfloor8_1664(1152, 1008), 3);
    add_background_object(create_fnfloor8_1664(1152, 1104), 3);
    add_background_object(create_fnrooftop2_1702(1336, 440), 3);
    add_background_object(create_fnrooftop3_1673(864, 440), 3);
    add_background_object(create_fnfloor8_1664(1536, 720), 3);
    add_background_object(create_fnfloor12_1674(1536, 720), 3);
    add_background_object(create_fnfloor20_1682(1280, 720), 3);
    add_background_object(create_fnfloor20_1682(1408, 720), 3);
    add_background_object(create_fnfloor27_1699(1280, 768), 3);
    add_background_object(create_fnfloor28_1700(1456, 768), 3);
    add_background_object(create_fnfloor12_1674(1408, 720), 3);
    add_background_object(create_fnfloor12_1674(1280, 720), 3);
    add_background_object(create_fnfloor8_1664(1536, 816), 3);
    add_background_object(create_fnfloor8_1664(1536, 912), 3);
    add_background_object(create_fnfloor8_1664(1536, 1008), 3);
    add_background_object(create_fnfloor8_1664(1536, 1104), 3);
    add_background_object(create_fnfloor8_1664(1920, 720), 3);
    add_background_object(create_fnfloor12_1674(1920, 720), 3);
    add_background_object(create_fnfloor20_1682(1664, 720), 3);
    add_background_object(create_fnfloor20_1682(1792, 720), 3);
    add_background_object(create_fnfloor27_1699(1664, 768), 3);
    add_background_object(create_fnfloor28_1700(1840, 768), 3);
    add_background_object(create_fnfloor12_1674(1792, 720), 3);
    add_background_object(create_fnfloor12_1674(1664, 720), 3);
    add_background_object(create_fnfloor8_1664(1920, 816), 3);
    add_background_object(create_fnfloor8_1664(1920, 912), 3);
    add_background_object(create_fnfloor8_1664(1920, 1008), 3);
    add_background_object(create_fnfloor8_1664(1920, 1104), 3);
    add_background_object(create_fnbustedwall_1720(768, 720), 3);
    add_background_object(create_fnbustedwall_1720(832, 720), 3);
    add_background_object(create_fnbustedwall_1720(384, 720), 3);
    add_background_object(create_fnbustedwall_1720(448, 720), 3);
    add_background_object(create_fnrooftop2_1702(1240, 152), 3);
    add_background_object(create_fnrooftop3_1673(960, 152), 3);
    add_background_object(create_fnrooftop1_1701(1144, 440), 3);
    add_background_object(create_fnrooftop1_1701(1272, 440), 3);
    add_background_object(create_fnrooftop1_1701(1208, 440), 3);
    add_background_object(create_lamppostback_1724(336, 640), 3);
    add_background_object(create_fnfloor8_1664(2304, 720), 3);
    add_background_object(create_fnfloor12_1674(2304, 720), 3);
    add_background_object(create_fnfloor20_1682(2048, 720), 3);
    add_background_object(create_fnfloor20_1682(2176, 720), 3);
    add_background_object(create_fnfloor27_1699(2048, 768), 3);
    add_background_object(create_fnfloor28_1700(2224, 768), 3);
    add_background_object(create_fnfloor12_1674(2176, 720), 3);
    add_background_object(create_fnfloor12_1674(2048, 720), 3);
    add_background_object(create_fnfloor8_1664(2304, 816), 3);
    add_background_object(create_fnfloor8_1664(2304, 912), 3);
    add_background_object(create_fnfloor8_1664(2304, 1008), 3);
    add_background_object(create_fnfloor8_1664(2304, 1104), 3);
    add_background_object(create_fnfloor8_1664(2688, 720), 3);
    add_background_object(create_fnfloor12_1674(2688, 720), 3);
    add_background_object(create_fnfloor20_1682(2432, 720), 3);
    add_background_object(create_fnfloor20_1682(2560, 720), 3);
    add_background_object(create_fnfloor27_1699(2432, 768), 3);
    add_background_object(create_fnfloor28_1700(2608, 768), 3);
    add_background_object(create_fnfloor12_1674(2560, 720), 3);
    add_background_object(create_fnfloor12_1674(2432, 720), 3);
    add_background_object(create_fnfloor8_1664(2688, 816), 3);
    add_background_object(create_fnfloor8_1664(2688, 912), 3);
    add_background_object(create_fnfloor8_1664(2688, 1008), 3);
    add_background_object(create_fnfloor8_1664(2688, 1104), 3);
    add_background_object(create_lamppostback_1724(1104, 640), 3);
    add_background_object(create_lamppostback_1724(1296, 640), 3);
    add_background_object(create_lamppostback_1724(1488, 640), 3);
    add_background_object(create_lamppostback_1724(1680, 640), 3);
    add_background_object(create_lamppostback_1724(1872, 640), 3);
    add_background_object(create_lamppostback_1724(2064, 640), 3);
    add_background_object(create_lamppostback_1724(2256, 640), 3);
    add_background_object(create_lamppostback_1724(2448, 640), 3);
    add_background_object(create_lamppostback_1724(2640, 640), 3);
    add_background_object(create_fnfloor8_1664(3072, 720), 3);
    add_background_object(create_fnfloor12_1674(3072, 720), 3);
    add_background_object(create_fnfloor20_1682(2816, 720), 3);
    add_background_object(create_fnfloor20_1682(2944, 720), 3);
    add_background_object(create_fnfloor27_1699(2816, 768), 3);
    add_background_object(create_fnfloor28_1700(2992, 768), 3);
    add_background_object(create_fnfloor12_1674(2944, 720), 3);
    add_background_object(create_fnfloor12_1674(2816, 720), 3);
    add_background_object(create_fnfloor8_1664(3072, 816), 3);
    add_background_object(create_fnfloor8_1664(3072, 912), 3);
    add_background_object(create_fnfloor8_1664(3072, 1008), 3);
    add_background_object(create_fnfloor8_1664(3072, 1104), 3);
    add_background_object(create_lamppostback_1724(2832, 640), 3);
    add_background_object(create_lamppostback_1724(3024, 640), 3);
    add_background_object(create_fnfloor8_1664(3456, 720), 3);
    add_background_object(create_fnfloor12_1674(3456, 720), 3);
    add_background_object(create_fnfloor20_1682(3200, 720), 3);
    add_background_object(create_fnfloor20_1682(3328, 720), 3);
    add_background_object(create_fnfloor27_1699(3200, 768), 3);
    add_background_object(create_fnfloor28_1700(3376, 768), 3);
    add_background_object(create_fnfloor12_1674(3328, 720), 3);
    add_background_object(create_fnfloor12_1674(3200, 720), 3);
    add_background_object(create_fnfloor8_1664(3456, 816), 3);
    add_background_object(create_fnfloor8_1664(3456, 912), 3);
    add_background_object(create_fnfloor8_1664(3456, 1008), 3);
    add_background_object(create_fnfloor8_1664(3456, 1104), 3);
    add_background_object(create_lamppostback_1724(3216, 640), 3);
    add_background_object(create_lamppostback_1724(3408, 640), 3);
    add_background_object(create_fnfloor8_1664(3840, 720), 3);
    add_background_object(create_fnfloor12_1674(3840, 720), 3);
    add_background_object(create_fnfloor20_1682(3584, 720), 3);
    add_background_object(create_fnfloor20_1682(3712, 720), 3);
    add_background_object(create_fnfloor27_1699(3584, 768), 3);
    add_background_object(create_fnfloor28_1700(3760, 768), 3);
    add_background_object(create_fnfloor12_1674(3712, 720), 3);
    add_background_object(create_fnfloor12_1674(3584, 720), 3);
    add_background_object(create_fnfloor8_1664(3840, 816), 3);
    add_background_object(create_fnfloor8_1664(3840, 912), 3);
    add_background_object(create_fnfloor8_1664(3840, 1008), 3);
    add_background_object(create_fnfloor8_1664(3840, 1104), 3);
    add_background_object(create_lamppostback_1724(3600, 640), 3);
    add_background_object(create_lamppostback_1724(3792, 640), 3);
    add_background_object(create_fnfloor8_1664(4608, 280), 3);
    add_background_object(create_fnfloor12_1674(4608, 280), 3);
    add_background_object(create_fnfloor8_1664(4480, 280), 3);
    add_background_object(create_fnfloor12_1674(4480, 280), 3);
    add_background_object(create_fnfloor8_1664(4096, 280), 3);
    add_background_object(create_fnfloor12_1674(4096, 280), 3);
    add_background_object(create_fnfloor8_1664(3968, 280), 3);
    add_background_object(create_fnfloor12_1674(3968, 280), 3);
    add_background_object(create_fnfloor8_1664(3328, 280), 3);
    add_background_object(create_fnfloor12_1674(3328, 280), 3);
    add_background_object(create_fnfloor8_1664(3200, 280), 3);
    add_background_object(create_fnfloor12_1674(3200, 280), 3);
    add_background_object(create_fnfloor8_1664(3072, 280), 3);
    add_background_object(create_fnfloor12_1674(3072, 280), 3);
    add_background_object(create_fnfloor8_1664(2944, 280), 3);
    add_background_object(create_fnfloor12_1674(2944, 280), 3);
    add_background_object(create_fnfloor8_1664(2816, 280), 3);
    add_background_object(create_fnfloor12_1674(2816, 280), 3);
    add_background_object(create_fnfloor8_1664(2688, 280), 3);
    add_background_object(create_fnfloor12_1674(2688, 280), 3);
    add_background_object(create_fnfloor8_1664(2560, 280), 3);
    add_background_object(create_fnfloor12_1674(2560, 280), 3);
    add_background_object(create_fnfloor8_1664(2432, 280), 3);
    add_background_object(create_fnfloor12_1674(2432, 280), 3);
    add_background_object(create_fnfloor8_1664(2304, 280), 3);
    add_background_object(create_fnfloor12_1674(2304, 280), 3);
    add_background_object(create_fnfloor8_1664(2176, 280), 3);
    add_background_object(create_fnfloor12_1674(2176, 280), 3);
    add_background_object(create_fnfloor8_1664(2048, 280), 3);
    add_background_object(create_fnfloor12_1674(2048, 280), 3);
    add_background_object(create_fnfloor8_1664(3584, 280), 3);
    add_background_object(create_fnfloor12_1674(3584, 280), 3);
    add_background_object(create_fnfloor8_1664(3456, 280), 3);
    add_background_object(create_fnfloor12_1674(3456, 280), 3);
    add_background_object(create_fnfloor8_1664(3840, 280), 3);
    add_background_object(create_fnfloor12_1674(3840, 280), 3);
    add_background_object(create_fnfloor8_1664(3712, 280), 3);
    add_background_object(create_fnfloor12_1674(3712, 280), 3);
    add_background_object(create_fnfloor8_1664(4224, 720), 3);
    add_background_object(create_fnfloor12_1674(4224, 720), 3);
    add_background_object(create_fnfloor20_1682(3968, 720), 3);
    add_background_object(create_fnfloor20_1682(4096, 720), 3);
    add_background_object(create_fnfloor12_1674(4096, 720), 3);
    add_background_object(create_fnfloor12_1674(3968, 720), 3);
    add_background_object(create_fnfloor8_1664(4224, 816), 3);
    add_background_object(create_fnfloor8_1664(4224, 912), 3);
    add_background_object(create_fnfloor8_1664(4224, 1008), 3);
    add_background_object(create_fnfloor8_1664(4224, 1104), 3);
    add_background_object(create_lamppostback_1724(3984, 640), 3);
    add_background_object(create_lamppostback_1724(4176, 640), 3);
    add_background_object(create_fnfloor12_1674(4608, 720), 3);
    add_background_object(create_fnfloor20_1682(4352, 720), 3);
    add_background_object(create_fnfloor20_1682(4480, 720), 3);
    add_background_object(create_fnfloor12_1674(4480, 720), 3);
    add_background_object(create_fnfloor12_1674(4352, 720), 3);
    add_background_object(create_lamppostback_1724(4368, 640), 3);
    add_background_object(create_lamppostback_1724(4560, 640), 3);
    add_background_object(create_fnfloor8_1664(4736, 280), 3);
    add_background_object(create_fnfloor12_1674(4736, 280), 3);
    add_background_object(create_fnfloor8_1664(4352, 280), 3);
    add_background_object(create_fnfloor12_1674(4352, 280), 3);
    add_background_object(create_fnfloor8_1664(4224, 280), 3);
    add_background_object(create_fnfloor12_1674(4224, 280), 3);
    add_background_object(create_fnfloor8_1664(4480, 768), 3);
    add_background_object(create_fnfloor8_1664(4480, 864), 3);
    add_background_object(create_fnfloor8_1664(4480, 960), 3);
    add_background_object(create_fnfloor8_1664(4480, 1056), 3);
    add_background_object(create_fnfloor8_1664(4480, 1152), 3);
    add_background_object(create_fnfloor8_1664(4352, 768), 3);
    add_background_object(create_fnfloor8_1664(4352, 864), 3);
    add_background_object(create_fnfloor8_1664(4352, 960), 3);
    add_background_object(create_fnfloor8_1664(4352, 1056), 3);
    add_background_object(create_fnfloor8_1664(4352, 1152), 3);
    add_background_object(create_fnfloor8_1664(4096, 768), 3);
    add_background_object(create_fnfloor8_1664(4096, 864), 3);
    add_background_object(create_fnfloor8_1664(4096, 960), 3);
    add_background_object(create_fnfloor8_1664(4096, 1056), 3);
    add_background_object(create_fnfloor8_1664(4096, 1152), 3);
    add_background_object(create_fnfloor8_1664(3968, 768), 3);
    add_background_object(create_fnfloor8_1664(3968, 864), 3);
    add_background_object(create_fnfloor8_1664(3968, 960), 3);
    add_background_object(create_fnfloor8_1664(3968, 1056), 3);
    add_background_object(create_fnfloor8_1664(3968, 1152), 3);
    add_background_object(create_fnfloor8_1664(4608, 768), 3);
    add_background_object(create_fnfloor8_1664(4608, 864), 3);
    add_background_object(create_fnfloor8_1664(4608, 960), 3);
    add_background_object(create_fnfloor8_1664(4608, 1056), 3);
    add_background_object(create_fnfloor8_1664(4608, 1152), 3);
    add_background_object(create_fnfloor20_1682(4864, 720), 3);
    add_background_object(create_fnfloor12_1674(4864, 720), 3);
    add_background_object(create_fnfloor20_1682(4736, 720), 3);
    add_background_object(create_fnfloor12_1674(4736, 720), 3);
    add_background_object(create_lamppostback_1724(4752, 640), 3);
    add_background_object(create_fnfloor8_1664(4736, 768), 3);
    add_background_object(create_fnfloor8_1664(4736, 864), 3);
    add_background_object(create_fnfloor8_1664(4736, 960), 3);
    add_background_object(create_fnfloor8_1664(4736, 1056), 3);
    add_background_object(create_fnfloor8_1664(4736, 1152), 3);
    add_background_object(create_fnfloor8_1664(4864, 768), 3);
    add_background_object(create_fnfloor8_1664(4864, 864), 3);
    add_background_object(create_fnfloor8_1664(4864, 960), 3);
    add_background_object(create_fnfloor8_1664(4864, 1056), 3);
    add_background_object(create_fnfloor8_1664(4864, 1152), 3);
    add_background_object(create_lamppostback_1724(4944, 640), 3);
    add_background_object(create_fnfloor20_1682(5120, 720), 3);
    add_background_object(create_fnfloor12_1674(5120, 720), 3);
    add_background_object(create_fnfloor20_1682(4992, 720), 3);
    add_background_object(create_fnfloor12_1674(4992, 720), 3);
    add_background_object(create_lamppostback_1724(5136, 640), 3);
    add_background_object(create_fnfloor8_1664(4992, 768), 3);
    add_background_object(create_fnfloor8_1664(4992, 864), 3);
    add_background_object(create_fnfloor8_1664(4992, 960), 3);
    add_background_object(create_fnfloor8_1664(4992, 1056), 3);
    add_background_object(create_fnfloor8_1664(4992, 1152), 3);
    add_background_object(create_fnfloor8_1664(5120, 768), 3);
    add_background_object(create_fnfloor8_1664(5120, 864), 3);
    add_background_object(create_fnfloor8_1664(5120, 960), 3);
    add_background_object(create_fnfloor8_1664(5120, 1056), 3);
    add_background_object(create_fnfloor8_1664(5120, 1152), 3);
    add_background_object(create_fnfloor20_1682(5376, 720), 3);
    add_background_object(create_fnfloor12_1674(5376, 720), 3);
    add_background_object(create_fnfloor20_1682(5248, 720), 3);
    add_background_object(create_fnfloor12_1674(5248, 720), 3);
    add_background_object(create_lamppostback_1724(5328, 640), 3);
    add_background_object(create_fnfloor8_1664(5248, 768), 3);
    add_background_object(create_fnfloor8_1664(5248, 864), 3);
    add_background_object(create_fnfloor8_1664(5248, 960), 3);
    add_background_object(create_fnfloor8_1664(5248, 1056), 3);
    add_background_object(create_fnfloor8_1664(5248, 1152), 3);
    add_background_object(create_fnfloor8_1664(5376, 768), 3);
    add_background_object(create_fnfloor8_1664(5376, 864), 3);
    add_background_object(create_fnfloor8_1664(5376, 960), 3);
    add_background_object(create_fnfloor8_1664(5376, 1056), 3);
    add_background_object(create_fnfloor8_1664(5376, 1152), 3);
    add_background_object(create_fnfloor20_1682(5632, 720), 3);
    add_background_object(create_fnfloor12_1674(5632, 720), 3);
    add_background_object(create_fnfloor20_1682(5504, 720), 3);
    add_background_object(create_fnfloor12_1674(5504, 720), 3);
    add_background_object(create_lamppostback_1724(5520, 640), 3);
    add_background_object(create_fnfloor8_1664(5504, 768), 3);
    add_background_object(create_fnfloor8_1664(5504, 864), 3);
    add_background_object(create_fnfloor8_1664(5504, 960), 3);
    add_background_object(create_fnfloor8_1664(5504, 1056), 3);
    add_background_object(create_fnfloor8_1664(5504, 1152), 3);
    add_background_object(create_fnfloor8_1664(5632, 768), 3);
    add_background_object(create_fnfloor8_1664(5632, 864), 3);
    add_background_object(create_fnfloor8_1664(5632, 960), 3);
    add_background_object(create_fnfloor8_1664(5632, 1056), 3);
    add_background_object(create_fnfloor8_1664(5632, 1152), 3);
    add_background_object(create_lamppostback_1724(5712, 640), 3);
    add_background_object(create_fnfloor20_1682(5888, 720), 3);
    add_background_object(create_fnfloor12_1674(5888, 720), 3);
    add_background_object(create_fnfloor20_1682(5760, 720), 3);
    add_background_object(create_fnfloor12_1674(5760, 720), 3);
    add_background_object(create_lamppostback_1724(5904, 640), 3);
    add_background_object(create_fnfloor8_1664(5760, 768), 3);
    add_background_object(create_fnfloor8_1664(5760, 864), 3);
    add_background_object(create_fnfloor8_1664(5760, 960), 3);
    add_background_object(create_fnfloor8_1664(5760, 1056), 3);
    add_background_object(create_fnfloor8_1664(5760, 1152), 3);
    add_background_object(create_fnfloor8_1664(5888, 768), 3);
    add_background_object(create_fnfloor8_1664(5888, 864), 3);
    add_background_object(create_fnfloor8_1664(5888, 960), 3);
    add_background_object(create_fnfloor8_1664(5888, 1056), 3);
    add_background_object(create_fnfloor8_1664(5888, 1152), 3);
    add_background_object(create_fnfloor20_1682(6144, 720), 3);
    add_background_object(create_fnfloor12_1674(6144, 720), 3);
    add_background_object(create_fnfloor20_1682(6016, 720), 3);
    add_background_object(create_fnfloor12_1674(6016, 720), 3);
    add_background_object(create_lamppostback_1724(6096, 640), 3);
    add_background_object(create_fnfloor8_1664(6016, 768), 3);
    add_background_object(create_fnfloor8_1664(6016, 864), 3);
    add_background_object(create_fnfloor8_1664(6016, 960), 3);
    add_background_object(create_fnfloor8_1664(6016, 1056), 3);
    add_background_object(create_fnfloor8_1664(6016, 1152), 3);
    add_background_object(create_fnfloor8_1664(6144, 768), 3);
    add_background_object(create_fnfloor8_1664(6144, 864), 3);
    add_background_object(create_fnfloor8_1664(6144, 960), 3);
    add_background_object(create_fnfloor8_1664(6144, 1056), 3);
    add_background_object(create_fnfloor8_1664(6144, 1152), 3);
    add_background_object(create_fnfloor20_1682(6400, 720), 3);
    add_background_object(create_fnfloor12_1674(6400, 720), 3);
    add_background_object(create_fnfloor20_1682(6272, 720), 3);
    add_background_object(create_fnfloor12_1674(6272, 720), 3);
    add_background_object(create_lamppostback_1724(6288, 640), 3);
    add_background_object(create_fnfloor8_1664(6272, 768), 3);
    add_background_object(create_fnfloor8_1664(6272, 864), 3);
    add_background_object(create_fnfloor8_1664(6272, 960), 3);
    add_background_object(create_fnfloor8_1664(6272, 1056), 3);
    add_background_object(create_fnfloor8_1664(6272, 1152), 3);
    add_background_object(create_fnfloor8_1664(6400, 768), 3);
    add_background_object(create_fnfloor8_1664(6400, 864), 3);
    add_background_object(create_fnfloor8_1664(6400, 960), 3);
    add_background_object(create_fnfloor8_1664(6400, 1056), 3);
    add_background_object(create_fnfloor8_1664(6400, 1152), 3);
    add_background_object(create_lamppostback_1724(6480, 640), 3);
    add_background_object(create_fnfloor20_1682(6656, 720), 3);
    add_background_object(create_fnfloor12_1674(6656, 720), 3);
    add_background_object(create_fnfloor20_1682(6528, 720), 3);
    add_background_object(create_fnfloor12_1674(6528, 720), 3);
    add_background_object(create_lamppostback_1724(6672, 640), 3);
    add_background_object(create_fnfloor8_1664(6528, 768), 3);
    add_background_object(create_fnfloor8_1664(6528, 864), 3);
    add_background_object(create_fnfloor8_1664(6528, 960), 3);
    add_background_object(create_fnfloor8_1664(6528, 1056), 3);
    add_background_object(create_fnfloor8_1664(6528, 1152), 3);
    add_background_object(create_fnfloor8_1664(6656, 768), 3);
    add_background_object(create_fnfloor8_1664(6656, 864), 3);
    add_background_object(create_fnfloor8_1664(6656, 960), 3);
    add_background_object(create_fnfloor8_1664(6656, 1056), 3);
    add_background_object(create_fnfloor8_1664(6656, 1152), 3);
    add_background_object(create_fnfloor20_1682(6912, 720), 3);
    add_background_object(create_fnfloor12_1674(6912, 720), 3);
    add_background_object(create_fnfloor20_1682(6784, 720), 3);
    add_background_object(create_fnfloor12_1674(6784, 720), 3);
    add_background_object(create_lamppostback_1724(6864, 640), 3);
    add_background_object(create_fnfloor8_1664(6784, 768), 3);
    add_background_object(create_fnfloor8_1664(6784, 864), 3);
    add_background_object(create_fnfloor8_1664(6784, 960), 3);
    add_background_object(create_fnfloor8_1664(6784, 1056), 3);
    add_background_object(create_fnfloor8_1664(6784, 1152), 3);
    add_background_object(create_fnfloor8_1664(6912, 768), 3);
    add_background_object(create_fnfloor8_1664(6912, 864), 3);
    add_background_object(create_fnfloor8_1664(6912, 960), 3);
    add_background_object(create_fnfloor8_1664(6912, 1056), 3);
    add_background_object(create_fnfloor8_1664(6912, 1152), 3);
    add_background_object(create_backguard_4059(5552, 664), 3);
    add_background_object(create_backguard_4059(4840, 664), 3);
    add_background_object(create_backguard_4059(4808, 664), 3);
    add_background_object(create_backguard_4059(4776, 664), 3);
    add_background_object(create_backguard_4059(5744, 664), 3);
    add_background_object(create_backguard_4059(5856, 664), 3);
    add_background_object(create_backguard_4059(6336, 664), 3);
    add_background_object(create_backguard_4059(6424, 664), 3);
    add_object(create_placeholdercharactertail_4063(2640, -23), 3);
    add_object(create_placeholdercharactertail_4063(2688, -23), 3);
    add_object(create_lamppostfront_1793(544, 658), 3);
    add_object(create_lamppostfront_1793(736, 658), 3);
    add_object(create_lamppostfront_1793(928, 658), 3);
    add_object(create_lamppostfront_1793(352, 658), 3);
    add_object(create_playerstartingpoint_375(85, 701), 3);
    add_object(create_npcshellduck_552(-36, 705), 3);
    add_object(create_pigeon_1739(396, 448), 3);
    add_object(create_pigeon_1739(340, 480), 3);
    add_object(create_minibossufobeam_1736(832, -56), 3);
    add_object(create_minibossufohatch1_1737(833, -96), 3);
    add_object(create_minibossufohatch2_1738(832, -96), 3);
    add_object(create_minibossufo_1778(832, -96), 3);
    add_object(create_minibossufo2_1779(940, -96), 3);
    add_object(create_minibossufo2_1779(964, -96), 3);
    add_object(create_minibossufo2_1779(988, -96), 3);
    add_object(create_minibossufo2_1779(1012, -96), 3);
    add_object(create_breakablefloor2_1776(768, 720), 3);
    add_object(create_breakablefloor2_1776(832, 720), 3);
    add_object(create_breakablefloor2_1776(384, 720), 3);
    add_object(create_breakablefloor2_1776(448, 720), 3);
    add_object(create_pigeon_1739(884, 456), 3);
    add_object(create_pigeon_1739(900, 472), 3);
    add_object(create_pigeon_1739(940, 488), 3);
    add_object(create_lamppostfront_1793(1120, 658), 3);
    add_object(create_lamppostfront_1793(1312, 658), 3);
    add_object(create_lamppostfront_1793(1504, 658), 3);
    add_object(create_lamppostfront_1793(1696, 658), 3);
    add_object(create_lamppostfront_1793(1888, 658), 3);
    add_object(create_lamppostfront_1793(2080, 658), 3);
    add_object(create_lamppostfront_1793(2272, 658), 3);
    add_object(create_lamppostfront_1793(2464, 658), 3);
    add_object(create_lamppostfront_1793(2656, 658), 3);
    add_object(create_lamppostfront_1793(2848, 658), 3);
    add_object(create_lamppostfront_1793(3040, 658), 3);
    add_object(create_lamppostfront_1793(3232, 658), 3);
    add_object(create_lamppostfront_1793(3424, 658), 3);
    add_object(create_lamppostfront_1793(3616, 658), 3);
    add_object(create_lamppostfront_1793(3808, 658), 3);
    add_object(create_layerobject_10(-160, 640), 3);
    add_object(create_npcserpentine_965(2100, 252), 3);
    add_object(create_placeholdercharacter_4064(2484, -31), 3);
    add_object(create_placeholdercharacter_4064(2533, -31), 3);
    add_object(create_placeholdercharacter_4064(2581, -31), 3);
    add_object(create_lamppostfront_1793(4000, 658), 3);
    add_object(create_lamppostfront_1793(4192, 658), 3);
    add_object(create_lamppostfront_1793(4384, 658), 3);
    add_object(create_lamppostfront_1793(4576, 658), 3);
    add_object(create_lamppostfront_1793(4768, 658), 3);
    add_object(create_lamppostfront_1793(4960, 658), 3);
    add_object(create_lamppostfront_1793(5152, 658), 3);
    add_object(create_lamppostfront_1793(5344, 658), 3);
    add_object(create_lamppostfront_1793(5536, 658), 3);
    add_object(create_lamppostfront_1793(5728, 658), 3);
    add_object(create_lamppostfront_1793(5920, 658), 3);
    add_object(create_lamppostfront_1793(6112, 658), 3);
    add_object(create_lamppostfront_1793(6304, 658), 3);
    add_object(create_lamppostfront_1793(6496, 658), 3);
    add_object(create_lamppostfront_1793(6688, 658), 3);
    add_object(create_lamppostfront_1793(6880, 658), 3);
    add_background_object(create_shipbottomsailshadow_2102(1088, 0), 4);
    add_background_object(create_ship28_2088(1832, -16), 4);
    add_background_object(create_ship28_2088(1632, 64), 4);
    add_background_object(create_ship28_2088(1672, 48), 4);
    add_background_object(create_ship28_2088(1712, 32), 4);
    add_background_object(create_ship28_2088(1752, 16), 4);
    add_background_object(create_ship28_2088(1792, 0), 4);
    add_background_object(create_shipbottomsail_2087(1080, 104), 4);
    add_background_object(create_shipbottomsail_2087(1376, 64), 4);
    add_background_object(create_shipbottomsail_2087(1456, 40), 4);
    add_background_object(create_shipbottomsail_2087(1144, 80), 4);
    add_background_object(create_shipbottomsail_2087(888, 80), 4);
    add_background_object(create_shipbottomsail_2087(1200, 40), 4);
    add_background_object(create_shipbottomsail_2087(1144, 40), 4);
    add_background_object(create_shipbottomsail_2087(888, 40), 4);
    add_background_object(create_ship26_2095(952, 168), 4);
    add_background_object(create_ship26_2095(1016, 160), 4);
    add_background_object(create_ship26_2095(1080, 152), 4);
    add_background_object(create_ship26_2095(1144, 144), 4);
    add_background_object(create_ship26_2095(1208, 136), 4);
    add_background_object(create_ship26_2095(1272, 128), 4);
    add_background_object(create_ship26_2095(1336, 120), 4);
    add_background_object(create_ship26_2095(888, 176), 4);
    add_background_object(create_ship27_2096(1400, 104), 4);
    add_background_object(create_ship29_2097(1856, 0), 4);
    add_background_object(create_shipthrusterfront_2098(1144, 112), 4);
    add_background_object(create_shipthrusterfront_2098(1144, -56), 4);
    add_background_object(create_shipthrusterend_2099(760, 112), 4);
    add_background_object(create_shipthrusterend_2099(760, -56), 4);
    add_background_object(create_shipthrustermid_2101(856, 112), 4);
    add_background_object(create_shipthrustermid_2101(856, -56), 4);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2776, -73), 5);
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
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 5);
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
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_dialogdata_4065(-128, 456), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_locationname_589(16, 192), 7);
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
    loop_lamp_running = false;
    loop_lamp_index = 0;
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
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_81, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_81, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_81, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_81, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_81, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_81, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_81, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_81, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_81, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_81, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_81, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_81, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_81, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_81, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_81, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_81, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_81, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_81, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_81, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_81, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_81, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_81, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_81, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_81, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_81, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_81, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_81, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_81, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_81, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_81, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_81, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_81, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_81, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_81, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_81, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_81, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_81, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_81, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_81, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_81, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_81, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_81, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_81, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_81, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_81, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1725_78 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    not_always_1722_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    once_condition_1699_81 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_1778_81 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1725_81 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1721_78 = loop_count;
    not_always_40_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    not_always_252_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    once_condition_1683_81 = false;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1728_81 = loop_count;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1216_13 = loop_count;
    once_condition_539_81 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_1759_81 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1981_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_1779_81 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1760_81 = loop_count;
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
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    not_always_1718_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1984_15 = loop_count;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_554_81 = false;
    once_condition_1712_81 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1749_78 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    once_condition_1649_81 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1896_69 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1 = false;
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
    once_condition_1745_81 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1808_16 = loop_count;
    once_condition_1770_81 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
}
void Frames::loop_collect_item_82()
{
    event_func_1325();
    event_func_17883();
    event_func_1328();
    event_func_1329();
    event_func_1330();
}
void Frames::event_func_19367()
{
    // event 1730_82
    {
        if (!(group_main_engine_1)) goto event_1730_82_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_river_ogg_300, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1730_82_end: ;
}
void Frames::loop_play_music_4_82()
{
    event_func_19367();
}
void Frames::event_func_19368()
{
    // event 1419_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1419_82_end;
        if (!((global_values->get(26)) == (0))) goto event_1419_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1419_82_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1419_82_end: ;
}
void Frames::event_func_19369()
{
    // event 1420_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1420_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1420_82_end: ;
}
void Frames::event_func_19370()
{
    // event 1421_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1421_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1421_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1421_82_end: ;
}
void Frames::event_func_19371()
{
    // event 1454_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1454_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1454_82_end: ;
}
void Frames::loop_voice_82()
{
    event_func_19368();
    event_func_19369();
    event_func_19370();
    event_func_19371();
}
void Frames::loop_wrapper_sound_kick1_82(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_82(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_82(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_82(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_82(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_82(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_82(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
