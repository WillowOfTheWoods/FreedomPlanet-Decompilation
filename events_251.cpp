#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20019()
{
    // event 1556_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1556_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1556_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_1556_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1556_84_end: ;
}
void Frames::event_func_20020()
{
    // event 1557_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1557_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1557_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_1557_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1557_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3160);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcgong_653_instances))->set_y(1514);
        ((Active*)get_instance(npcgong_653_instances))->set_layer(4-1);
        ((Active*)get_instance(gongshield_652_instances))->set_layer(4-1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(1514);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(2900);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, 0);
        media.stop_sample(SOUND_SCENE_TRUCKSTOP_2_423);
        {
            loop_sttroops_running = true;
            int times = int(30);
            loop_sttroops_index = 0;
            while (loop_sttroops_index < times) {
                loop_sttroops_84();
                if (!loop_sttroops_running) break;
                loop_sttroops_index++;
            }
        }
        // {}
        // {(467, 2): 'playerskintorque_467_instances', (462, 2): 'playerskincarol_462_instances', (24, 2): 'levelcardfade2_24_instances', (463, 2): 'playerskinmilla_463_instances'}
        ((Active*)get_instance(npcgong_653_instances))->set_x(3780);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
    }
    event_1557_84_end: ;
}
void Frames::event_func_20021()
{
    // event 1559_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1559_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1559_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -4);
        }
        ((Active*)get_instance(gongshield_652_instances))->move_back();
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1513);
        }
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1559_84_end: ;
}
void Frames::event_func_20022()
{
    // event 1560_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1560_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1560_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1560_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame(randrange_event(6));
        }
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->move_back();
        }
    }
    event_1560_84_end: ;
}
void Frames::event_func_20023()
{
    // event 1561_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1561_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1561_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+5);
    }
    event_1561_84_end: ;
}
void Frames::event_func_20024()
{
    // event 1562_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1562_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1562_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (11))) goto event_1562_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (10))) goto event_1562_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1562_84_end: ;
}
void Frames::event_func_20025()
{
    // event 1563_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1563_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (10))) goto event_1563_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (11))) goto event_1563_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (10))) goto event_1563_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1563_84_end: ;
}
void Frames::event_func_20026()
{
    // event 1564_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1564_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1564_84_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_1564_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(21);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1564_84_end: ;
}
void Frames::event_func_20027()
{
    // event 1565_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1565_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1565_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1565_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1565_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
    }
    event_1565_84_end: ;
}
void Frames::event_func_20028()
{
    // event 1566_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1566_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1566_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 10);
    }
    event_1566_84_end: ;
}
void Frames::event_func_20029()
{
    // event 1567_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1567_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1567_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (3680))) goto event_1567_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame(randrange_event(6));
        }
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1567_84_end: ;
}
void Frames::event_func_20030()
{
    // event 1568_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1568_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1568_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+5);
    }
    event_1568_84_end: ;
}
void Frames::event_func_20031()
{
    // event 1569_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1569_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1569_84_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) >= (3580))) goto event_1569_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(0);
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(npcgong_653_instances))->force_speed(18);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1569_84_end: ;
}
void Frames::event_func_20032()
{
    // event 1570_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1570_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1570_84_end;
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()-2);
    }
    event_1570_84_end: ;
}
void Frames::event_func_20033()
{
    // event 1571_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1571_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1571_84_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) <= (3680+25))) goto event_1571_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_speed(35);
    }
    event_1571_84_end: ;
}
void Frames::event_func_20034()
{
    // event 1572_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1572_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1572_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+2);
    }
    event_1572_84_end: ;
}
void Frames::event_func_20035()
{
    // event 1573_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1573_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1573_84_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) >= (3680-25))) goto event_1573_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(zaosnowmound_4117_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x());
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
    }
    event_1573_84_end: ;
}
void Frames::event_func_20036()
{
    // event 1574_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1574_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1574_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (2))) goto event_1574_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (5))) goto event_1574_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1574_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1574_84_end: ;
}
void Frames::event_func_20037()
{
    // event 1575_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1575_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1575_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_1575_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1575_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1575_84_end: ;
}
void Frames::event_func_20038()
{
    // event 1576_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1576_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1576_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1576_84_end: ;
}
void Frames::event_func_20039()
{
    // event 1577_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1577_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1577_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcmayor_4060_instances))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1577_84_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-90);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50);
        }
    }
    event_1577_84_end: ;
}
void Frames::event_func_20040()
{
    // event 1578_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1578_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1578_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1578_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1578_84_end: ;
}
void Frames::event_func_20041()
{
    // event 1579_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1579_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1579_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1579_84_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(5+((Active*)*it)->alterables->values.get(0)*0.5, 30));
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1579_84_end: ;
}
void Frames::event_func_20042()
{
    // event 1580_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1580_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1580_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1580_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1580_84_end;
        if (not_always_1580_84 > loop_count) {
            not_always_1580_84 = loop_count + 2;
            goto event_1580_84_end;
        }
        not_always_1580_84 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(((Active*)get_instance(npcmayor_4060_instances))->get_y()-1);
        ((Active*)get_instance(zaosnowmound_4117_instances))->set_y(((Active*)get_instance(zaosnowmound_4117_instances))->get_y()-1);
    }
    event_1580_84_end: ;
}
void Frames::event_func_20043()
{
    // event 1581_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1581_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1581_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1581_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1581_84_end;
        if (not_always_1581_84 > loop_count) {
            not_always_1581_84 = loop_count + 2;
            goto event_1581_84_end;
        }
        not_always_1581_84 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(((Active*)get_instance(npcmayor_4060_instances))->get_y()-1);
        ((Active*)get_instance(zaosnowmound_4117_instances))->set_y(((Active*)get_instance(zaosnowmound_4117_instances))->get_y()-1);
    }
    event_1581_84_end: ;
}
void Frames::event_func_20044()
{
    // event 1582_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1582_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1582_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1582_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (100))) goto event_1582_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
    }
    event_1582_84_end: ;
}
void Frames::event_func_20045()
{
    // event 1583_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1583_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1583_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1583_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (140))) goto event_1583_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
        }
    }
    event_1583_84_end: ;
}
void Frames::event_func_20046()
{
    // event 1584_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1584_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1584_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_1584_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1584_84_end: ;
}
void Frames::event_func_20047()
{
    // event 1585_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1585_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1585_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (260))) goto event_1585_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        FrameObject * single_instance_1585_84_0; single_instance_1585_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectzaobuff_4057(parent->x + 0, parent->y + -50), parent->layer);
                if (single_instance_1585_84_0 == NULL)
                    single_instance_1585_84_0 = new_obj;
            }
        }
        if (single_instance_1585_84_0 == NULL) {
            single_instance_1585_84_0 = add_object(create_effectzaobuff_4057(0, 0), 0);
            single_instance_1585_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1585_84_0))->set_direction(3);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1585_84_end: ;
}
void Frames::event_func_20048()
{
    // event 1586_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1586_84_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1586_84_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1586_84_end: ;
}
void Frames::event_func_20049()
{
    // event 1587_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1587_84_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!effectzaobuff_4057_instances.has_selection()) goto event_1587_84_end;
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1587_84_end: ;
}
void Frames::event_func_20050()
{
    // event 1588_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1588_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1588_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1588_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->move_front();
        }
    }
    event_1588_84_end: ;
}
void Frames::event_func_20051()
{
    // event 1589_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1589_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1589_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1589_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1589_84_end: ;
}
void Frames::event_func_20052()
{
    // event 1590_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1590_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1590_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1590_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1590_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1590_84_end: ;
}
void Frames::event_func_20053()
{
    // event 1591_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1591_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1591_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1591_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(7);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
        media.play(str_data_voices_42+global_strings->get(11)+str_za_za_04_03_ogg_312, 29-1);
        media.play_id(SOUND_TURNPAGE_443, -1, 1);
    }
    event_1591_84_end: ;
}
void Frames::event_func_20054()
{
    // event 1592_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1592_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1592_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1592_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1592_84_end: ;
}
void Frames::event_func_20055()
{
    // event 1593_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1593_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1593_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (240))) goto event_1593_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1593_84_end: ;
}
void Frames::event_func_20056()
{
    // event 1594_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1594_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1594_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (320))) goto event_1594_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1594_84_end: ;
}
void Frames::event_func_20057()
{
    // event 1595_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1595_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1595_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (420))) goto event_1595_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        magisterletter_4125_instances.clear_selection();
        for (ObjectIterator it(magisterletter_4125_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            if (parent == NULL) goto pos_end_1595_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + 0);
            pos_end_1595_84_0: ;
        }
        for (ObjectIterator it(magisterletter_4125_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1595_84_end: ;
}
void Frames::event_func_20058()
{
    // event 1596_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1596_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (21))) goto event_1596_84_end;
        magisterletter_4125_instances.clear_selection();
        for (ObjectIterator it(magisterletter_4125_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, 1524));
        }
    }
    event_1596_84_end: ;
}
void Frames::event_func_20059()
{
    // event 1597_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1597_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1597_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (7))) goto event_1597_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (11))) goto event_1597_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1597_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1597_84_end: ;
}
void Frames::event_func_20060()
{
    // event 1598_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1598_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1598_84_end;
        if (once_condition_1598_84) goto event_1598_84_end;
        once_condition_1598_84 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1598_84_end: ;
}
void Frames::event_func_20061()
{
    // event 1599_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1599_84_end;
        if (once_condition_1599_84) goto event_1599_84_end;
        once_condition_1599_84 = true;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1599_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1599_84_end: ;
}
void Frames::event_func_20062()
{
    // event 1600_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1600_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1600_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1600_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1600_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_go_go_06_05_ogg_313, 29-1);
    }
    event_1600_84_end: ;
}
void Frames::event_func_20063()
{
    // event 1601_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1601_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1601_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(19);
    }
    event_1601_84_end: ;
}
void Frames::event_func_20064()
{
    // event 1602_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1602_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1602_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1602_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1602_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(32768)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+80))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1602_84_end;
        FrameObject * single_instance_1602_84_0; single_instance_1602_84_0 = pick_random(npcshieldguard_4104_instances);
        if (single_instance_1602_84_0 == NULL) goto event_1602_84_end;
        ((Active*)((Active*)single_instance_1602_84_0))->set_direction(15);
        FrameObject * single_instance_1602_84_1; single_instance_1602_84_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1602_84_0)->x + -10, ((Active*)single_instance_1602_84_0)->y + -10), ((Active*)single_instance_1602_84_0)->layer);
            if (single_instance_1602_84_1 == NULL)
                single_instance_1602_84_1 = new_obj;
        }
    }
    event_1602_84_end: ;
}
void Frames::event_func_20065()
{
    // event 1603_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1603_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1603_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1603_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%6) == (3))) goto event_1603_84_end;
        media.play_id(SOUND_DRAWWEAPON_2_442, -1, 1);
    }
    event_1603_84_end: ;
}
void Frames::event_func_20066()
{
    // event 1604_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1604_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1604_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_1604_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1604_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1604_84_end;
        FrameObject * single_instance_1604_84_0; single_instance_1604_84_0 = pick_random(npcmerc_1299_instances);
        if (single_instance_1604_84_0 == NULL) goto event_1604_84_end;
        ((Active*)((Active*)single_instance_1604_84_0))->set_direction(1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1604_84_end: ;
}
void Frames::event_func_20067()
{
    // event 1605_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1605_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1605_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1605_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(21);
    }
    event_1605_84_end: ;
}
void Frames::event_func_20068()
{
    // event 1606_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1606_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1606_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1606_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
        }
    }
    event_1606_84_end: ;
}
void Frames::event_func_20069()
{
    // event 1607_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1607_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1607_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1607_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcmayor_4060_instances))->get_x()+36))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1607_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 13);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
    }
    event_1607_84_end: ;
}
void Frames::event_func_20070()
{
    // event 1608_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1608_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_1608_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (14))) goto event_1608_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(24);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+2);
    }
    event_1608_84_end: ;
}
void Frames::event_func_20071()
{
    // event 1609_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1609_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1609_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (13))) goto event_1609_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (16))) goto event_1609_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1609_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1609_84_end: ;
}
void Frames::event_func_20072()
{
    // event 1610_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1610_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1610_84_end;
        if (once_condition_1610_84) goto event_1610_84_end;
        once_condition_1610_84 = true;
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1610_84_end: ;
}
void Frames::event_func_20073()
{
    // event 1611_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1611_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1611_84_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1611_84_end;
        if (!((media.get_channel_position(-1 +20)) < (2050))) goto event_1611_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(6);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
    }
    event_1611_84_end: ;
}
void Frames::event_func_20074()
{
    // event 1612_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1612_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1612_84_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1612_84_end;
        if (!((media.get_channel_position(-1 +20)) < (2050))) goto event_1612_84_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1612_84_end;
        FrameObject * single_instance_1612_84_0; single_instance_1612_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1612_84_0 == NULL)
                    single_instance_1612_84_0 = new_obj;
            }
        }
        if (single_instance_1612_84_0 == NULL) {
            single_instance_1612_84_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1612_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1612_84_0))->move_back();
        ((Active*)((Active*)single_instance_1612_84_0))->set_direction(pick_random(3, 7, 8, 9));
        ((Active*)((Active*)single_instance_1612_84_0))->get_movement()->set_speed(20);
    }
    event_1612_84_end: ;
}
void Frames::event_func_20075()
{
    // event 1613_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1613_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1613_84_end;
        if (!((media.get_channel_position(-1 +20)) > (2050))) goto event_1613_84_end;
        if (once_condition_1613_84) goto event_1613_84_end;
        once_condition_1613_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(36);
    }
    event_1613_84_end: ;
}
void Frames::event_func_20076()
{
    // event 1614_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1614_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1614_84_end;
        if (once_condition_1614_84) goto event_1614_84_end;
        once_condition_1614_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(36);
    }
    event_1614_84_end: ;
}
void Frames::event_func_20077()
{
    // event 1615_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1615_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1615_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1615_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1615_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_DRAGONROAR_2_333, -1, 1);
        npcmerc_1299_instances.clear_selection();
        spread_value(npcmerc_1299_instances, 0, 0);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
        npcshieldguard_4104_instances.clear_selection();
        spread_value(npcshieldguard_4104_instances, 0, 0);
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
    }
    event_1615_84_end: ;
}
void Frames::event_func_20078()
{
    // event 1616_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1616_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1616_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_1616_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1616_84_end: ;
}
void Frames::event_func_20079()
{
    // event 1617_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1617_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1617_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (34))) goto event_1617_84_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21);
    }
    event_1617_84_end: ;
}
void Frames::event_func_20080()
{
    // event 1618_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1618_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1618_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (49))) goto event_1618_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(39);
    }
    event_1618_84_end: ;
}
void Frames::event_func_20081()
{
    // event 1619_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1619_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1619_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (54))) goto event_1619_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1619_84_end: ;
}
void Frames::event_func_20082()
{
    // event 1620_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1620_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1620_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1620_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1620_84_end: ;
}
void Frames::event_func_20083()
{
    // event 1621_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1621_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1621_84_end;
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 30);
            ((Active*)*it)->set_direction(pick_random(4, 0, 1, 16, 17));
        }
    }
    event_1621_84_end: ;
}
void Frames::event_func_20084()
{
    // event 1622_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1622_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1622_84_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 30);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(pick_random(2, 0, 16));
        }
    }
    event_1622_84_end: ;
}
void Frames::event_func_20085()
{
    // event 1623_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1623_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1623_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_1623_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1623_84_end: ;
}
void Frames::event_func_20086()
{
    // event 1624_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1624_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1624_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1624_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1624_84_end: ;
}
void Frames::event_func_20087()
{
    // event 1625_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1625_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1625_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1625_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1625_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        npcmerc_1299_instances.clear_selection();
        spread_value(npcmerc_1299_instances, 0, 0);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
        npcshieldguard_4104_instances.clear_selection();
        spread_value(npcshieldguard_4104_instances, 0, 0);
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(npcmerc_1299_instances, it.current_index, default_active_instance))->alterables->values.get(0)*10);
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1625_84_end: ;
}
void Frames::event_func_20088()
{
    // event 1626_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1626_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1626_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1626_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1626_84_end;
        FrameObject * single_instance_1626_84_0; single_instance_1626_84_0 = pick_random(npcmerc_1299_instances);
        if (single_instance_1626_84_0 == NULL) goto event_1626_84_end;
        ((Active*)((Active*)single_instance_1626_84_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1626_84_0))->set_direction(16);
    }
    event_1626_84_end: ;
}
void Frames::event_func_20089()
{
    // event 1627_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1627_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1627_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1627_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1627_84_end;
        FrameObject * single_instance_1627_84_0; single_instance_1627_84_0 = pick_random(npcshieldguard_4104_instances);
        if (single_instance_1627_84_0 == NULL) goto event_1627_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1627_84_end: ;
}
void Frames::event_func_20090()
{
    // event 1628_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1628_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1628_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_1628_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.5);
    }
    event_1628_84_end: ;
}
void Frames::event_func_20091()
{
    // event 1629_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1629_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1629_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (80))) goto event_1629_84_end;
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, frame_left()-80);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, frame_top()+60);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 4);
        media.play_id(SOUND_DRAGONROAR_5_331, -1, 1);
    }
    event_1629_84_end: ;
}
void Frames::event_func_20092()
{
    // event 1630_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1630_84_end;
        FrameObject * single_instance_1630_84_0; single_instance_1630_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_dragontailpath_4105(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_1630_84_0 == NULL)
                    single_instance_1630_84_0 = new_obj;
            }
        }
        if (single_instance_1630_84_0 == NULL) {
            single_instance_1630_84_0 = add_object(create_dragontailpath_4105(0, 0), 0);
            single_instance_1630_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1630_84_0))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4095_instances))->get_angle());
        ((Active*)((Active*)single_instance_1630_84_0))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1));
    }
    event_1630_84_end: ;
}
void Frames::event_func_20093()
{
    // event 1631_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1631_84_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        spread_value(dragontailpath_4105_instances, 0, 0);
        {
            SavedSelection extra_dragontailpath_4105_instances(dragontailpath_4105_instances);
            for (SavedIterator it(extra_dragontailpath_4105_instances); !it.end(); ++it) {
                foreach_instance_t = ((Active*)*it);
                foreach_t_84();
            }
        }
    }
    event_1631_84_end: ;
}
void Frames::event_func_20094()
{
    // event 1633_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1633_84_end;
        dragontailpath_4105_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!dragontailpath_4105_instances.has_selection()) goto event_1633_84_end;
        for (ObjectIterator it(dragontailpath_4105_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1633_84_end: ;
}
void Frames::event_func_20095()
{
    // event 1634_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1634_84_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*-10, 0);
        }
    }
    event_1634_84_end: ;
}
void Frames::event_func_20096()
{
    // event 1635_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1635_84_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(2, (((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)+5)%MathHelper()%360);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_x(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_y(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*8);
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2))*-10, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->force_frame(get_ceil(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(3)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(0, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(1, ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(6));
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4095_instances));
            if (parent == NULL) goto pos_end_1635_84_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1635_84_0: ;
        }
    }
    event_1635_84_end: ;
}
void Frames::event_func_20097()
{
    // event 1636_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1636_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1636_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1636_84_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1636_84_end: ;
}
void Frames::event_func_20098()
{
    // event 1637_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1637_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1637_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1637_84_end;
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1637_84_end: ;
}
void Frames::event_func_20099()
{
    // event 1638_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1638_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1638_84_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) goto event_1638_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
    }
    event_1638_84_end: ;
}
void Frames::event_func_20100()
{
    // event 1639_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1639_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1639_84_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) goto event_1639_84_end;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
    }
    event_1639_84_end: ;
}
void Frames::event_func_20101()
{
    // event 1640_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1640_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1640_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1640_84_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1640_84_end: ;
}
void Frames::event_func_20102()
{
    // event 1641_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1641_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1641_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1641_84_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1641_84_end: ;
}
void Frames::event_func_20103()
{
    // event 1642_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1642_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1642_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4095_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1642_84_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1642_84_end: ;
}
void Frames::event_func_20104()
{
    // event 1643_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1643_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1643_84_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(0)) > (width))) goto event_1643_84_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 0);
    }
    event_1643_84_end: ;
}
void Frames::event_func_20105()
{
    // event 1644_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1644_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1644_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1644_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1644_84_end: ;
}
void Frames::event_func_20106()
{
    // event 1645_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1645_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1645_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1645_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1645_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 2);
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1645_84_end: ;
}
void Frames::event_func_20107()
{
    // event 1646_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1646_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1646_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
            ((Active*)*it)->move_back();
        }
    }
    event_1646_84_end: ;
}
void Frames::event_func_20108()
{
    // event 1647_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1647_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1647_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (80))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1647_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(get_min(((Active*)get_instance(npcmayor_4060_instances))->get_y()+3, 1514));
    }
    event_1647_84_end: ;
}
void Frames::event_func_20109()
{
    // event 1648_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1648_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1648_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (180))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1648_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5200);
            ((Active*)*it)->alterables->values.set(8, -15);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_DRAGONROAR_6_332, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            if (parent == NULL) goto pos_end_1648_84_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1648_84_0: ;
        }
    }
    event_1648_84_end: ;
}
void Frames::event_func_20110()
{
    // event 1649_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1649_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1649_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(get_min(((Active*)get_instance(npcmayor_4060_instances))->get_y()+3, 1514));
    }
    event_1649_84_end: ;
}
void Frames::event_func_20111()
{
    // event 1650_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1650_84_end;
        if (once_condition_1650_84) goto event_1650_84_end;
        once_condition_1650_84 = true;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y());
        }
        spread_value(bossholodragonscale2_3075_instances, 0, 0);
        spread_value(bossholodragonscale3_3076_instances, 0, 0);
        spread_value(bossholodragonscale4_3077_instances, 0, 0);
        spread_value(bossholodragontoptooth_3072_instances, 0, 0);
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1-(((Active*)*it)->alterables->values.get(0)*0.05));
        }
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_single(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_single(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y());
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1650_84_end: ;
}
void Frames::event_func_20112()
{
    // event 1651_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1651_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(6))%MathHelper()%360);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1651_84_end: ;
}
void Frames::event_func_20113()
{
    // event 1652_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1652_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto event_1652_84_end;
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1652_84_end: ;
}
void Frames::event_func_20114()
{
    // event 1653_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1653_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto event_1653_84_end;
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1653_84_end: ;
}
void Frames::event_func_20115()
{
    // event 1654_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1654_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (6))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto event_1654_84_end;
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1654_84_end: ;
}
void Frames::event_func_20116()
{
    // event 1655_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1655_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(0)+10)*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)*it)->alterables->values.get(0)+100)*((Active*)*it)->alterables->values.get(5)*0.25-get_min(((Active*)*it)->alterables->values.get(5)*0.25, 20)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1655_84_end: ;
}
void Frames::event_func_20117()
{
    // event 1656_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1656_84_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1656_84_end: ;
}
void Frames::event_func_20118()
{
    // event 1657_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1657_84_end;
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
    }
    event_1657_84_end: ;
}
