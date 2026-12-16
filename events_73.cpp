#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6052()
{
    // event 1501_26
    {
        if (!(group_main_engine_1)) goto event_1501_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1501_26_end;
        if (not_always_1501_26 > loop_count) {
            not_always_1501_26 = loop_count + 2;
            goto event_1501_26_end;
        }
        not_always_1501_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1501_26_end: ;
}
void Frames::event_func_6053()
{
    // event 1502_26
    {
        if (!(group_main_engine_1)) goto event_1502_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (10400))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1502_26_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1502_26_end: ;
}
void Frames::event_func_6054()
{
    // event 1503_26
    {
        if (!(group_main_engine_1)) goto event_1503_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1503_26_end;
        if (not_always_1503_26 > loop_count) {
            not_always_1503_26 = loop_count + 2;
            goto event_1503_26_end;
        }
        not_always_1503_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1503_26_end: ;
}
void Frames::event_func_6055()
{
    // event 1505_26
    {
        if (!(group_main_engine_1)) goto event_1505_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1505_26_end;
        if (not_always_1505_26 > loop_count) {
            not_always_1505_26 = loop_count + 2;
            goto event_1505_26_end;
        }
        not_always_1505_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1505_26_end: ;
}
void Frames::event_func_6056()
{
    // event 1506_26
    {
        if (!(group_main_engine_1)) goto event_1506_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1506_26_end;
        if (not_always_1506_26 > loop_count) {
            not_always_1506_26 = loop_count + 2;
            goto event_1506_26_end;
        }
        not_always_1506_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 150);
        }
    }
    event_1506_26_end: ;
}
void Frames::event_func_6057()
{
    // event 1507_26
    {
        if (!(group_main_engine_1)) goto event_1507_26_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1507_26_end;
        if (not_always_1507_26 > loop_count) {
            not_always_1507_26 = loop_count + 2;
            goto event_1507_26_end;
        }
        not_always_1507_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1507_26_end: ;
}
void Frames::event_func_6058()
{
    // event 1528_26
    {
        if (!(group_main_engine_1)) goto event_1528_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        gimmickrelicflippanel2_1258_instances.clear_selection();
        if (!check_overlap(gimmickpickaxe_1418_instances, gimmickrelicflippanel2_1258_instances)) goto event_1528_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 90);
        }
        for (ObjectIterator it(gimmickrelicflippanel2_1258_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1528_26_end: ;
}
void Frames::event_func_6059()
{
    // event 1529_26
    {
        if (!(group_main_engine_1)) goto event_1529_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(4), 0);
        }
        gimmickpickaxehandle_1416_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxehandle_1416_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickpickaxe_1418_instances, it.current_index));
            if (parent == NULL) goto pos_end_1529_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1529_26_0: ;
        }
        for (ObjectIterator it(gimmickpickaxehandle_1416_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickpickaxe_1418_instances, it.current_index, default_active_instance))->get_angle(), 0);
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickpickaxe_1418_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1529_26_end: ;
}
void Frames::event_func_6060()
{
    // event 1530_26
    {
        if (!(group_main_engine_1)) goto event_1530_26_end;
        gimmickpickaxebase_1417_instances.clear_selection();
        gimmickpickaxehandle_1416_instances.clear_selection();
        if (!check_overlap(gimmickpickaxebase_1417_instances, gimmickpickaxehandle_1416_instances)) goto event_1530_26_end;
        ((Active*)get_instance(gimmickpickaxebase_1417_instances))->set_direction(((Active*)get_single(gimmickpickaxehandle_1416_instances, default_active_instance))->get_direction());
    }
    event_1530_26_end: ;
}
void Frames::event_func_6061()
{
    // event 1531_26
    {
        if (!(group_main_engine_1)) goto event_1531_26_end;
        gimmickpickaxebase2_1419_instances.clear_selection();
        gimmickpickaxehandle_1416_instances.clear_selection();
        if (!check_overlap(gimmickpickaxebase2_1419_instances, gimmickpickaxehandle_1416_instances)) goto event_1531_26_end;
        ((Active*)get_instance(gimmickpickaxebase2_1419_instances))->set_direction(((Active*)get_single(gimmickpickaxehandle_1416_instances, default_active_instance))->get_direction());
    }
    event_1531_26_end: ;
}
void Frames::event_func_6062()
{
    // event 1532_26
    {
        if (!(group_main_engine_1)) goto event_1532_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1532_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3)*0.25);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1532_26_end: ;
}
void Frames::event_func_6063()
{
    // event 1533_26
    {
        if (!(group_main_engine_1)) goto event_1533_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-45))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1533_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1533_26_end: ;
}
void Frames::event_func_6064()
{
    // event 1534_26
    bool or_result_1534_26 = false;
    bool or_temp_result_1534_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_26_0_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto or_event_1534_26_0_end;
        or_result_1534_26 = true;
        or_temp_result_1534_26_0 = true;
    }
    or_event_1534_26_0_end: ;
    gimmickpickaxe_1418_instances.clear_saved_selection();
    if (or_temp_result_1534_26_0) {
        gimmickpickaxe_1418_instances.save_selection();
    }
    // event 1534_26
    bool or_temp_result_1534_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_26_1_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto or_event_1534_26_1_end;
        or_result_1534_26 = true;
        or_temp_result_1534_26_1 = true;
        or_event_1534_26_1_end: ;
        if (or_temp_result_1534_26_1) {
            gimmickpickaxe_1418_instances.save_selection();
        }
        if (!or_result_1534_26) goto or_final_or_event_1534_26_1_end;
        gimmickpickaxe_1418_instances.empty_selection();
        if (or_temp_result_1534_26_0 || or_temp_result_1534_26_1) {
            gimmickpickaxe_1418_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    or_final_or_event_1534_26_1_end: ;
}
void Frames::event_func_6065()
{
    // event 1535_26
    {
        if (!(group_main_engine_1)) goto event_1535_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1535_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1535_26_end: ;
}
void Frames::event_func_6066()
{
    // event 1536_26
    {
        if (!(group_main_engine_1)) goto event_1536_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1536_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3)*0.25);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1536_26_end: ;
}
void Frames::event_func_6067()
{
    // event 1537_26
    {
        if (!(group_main_engine_1)) goto event_1537_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (45))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1537_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1537_26_end: ;
}
void Frames::event_func_6068()
{
    // event 1538_26
    {
        if (!(group_main_engine_1)) goto event_1538_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (140))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1538_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1538_26_end: ;
}
void Frames::event_func_6069()
{
    // event 1539_26
    {
        if (!(group_main_engine_1)) goto event_1539_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (160))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1539_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1539_26_end: ;
}
void Frames::event_func_6070()
{
    // event 1540_26
    {
        if (!(group_main_engine_1)) goto event_1540_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1540_26_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1540_26_end: ;
}
void Frames::event_func_6071()
{
    // event 1541_26
    {
        if (!(group_main_engine_1)) goto event_1541_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1541_26_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1541_26_end: ;
}
void Frames::event_func_6072()
{
    // event 1542_26
    {
        if (!(group_main_engine_1)) goto event_1542_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1542_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(17);
        }
    }
    event_1542_26_end: ;
}
void Frames::event_func_6073()
{
    // event 1543_26
    {
        if (!(group_main_engine_1)) goto event_1543_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1543_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(17);
        }
    }
    event_1543_26_end: ;
}
void Frames::event_func_6074()
{
    // event 1544_26
    {
        if (!(group_main_engine_1)) goto event_1544_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1418_instances.has_selection()) goto event_1544_26_end;
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(17);
        }
    }
    event_1544_26_end: ;
}
void Frames::event_func_6075()
{
    // event 1545_26
    {
        if (!(group_main_engine_1)) goto event_1545_26_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1545_26_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickpickaxe_1418_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickpickaxe_1418_instances)) goto event_1545_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1545_26_end: ;
}
void Frames::event_func_6076()
{
    // event 1546_26
    {
        if (!(group_main_engine_1)) goto event_1546_26_end;
        player_406_instances.clear_selection();
        gimmickspinnycup_1415_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspinnycup_1415_instances)) goto event_1546_26_end;
        if (!((((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.get(0)) == (0))) goto event_1546_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1546_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmickspinnycup_1415_instances))->get_x()))) goto event_1546_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y()+16))) goto event_1546_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->flags.is_off(1))) goto event_1546_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1546_26_end: ;
}
void Frames::event_func_6077()
{
    // event 1547_26
    {
        if (!(group_main_engine_1)) goto event_1547_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->flags.is_on(1))) goto event_1547_26_end;
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.get(1)-0.05, -12));
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.add(0, ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->set_angle(((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1415_instances))->get_action_y());
        }
    }
    event_1547_26_end: ;
}
void Frames::event_func_6078()
{
    // event 1548_26
    {
        if (!(group_main_engine_1)) goto event_1548_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->flags.is_on(1))) goto event_1548_26_end;
        if (!((((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.get(0)) <= (-90))) goto event_1548_26_end;
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.set(0, -90);
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->set_angle(270, 0);
        ((Active*)get_instance(gimmickspinnycup_1415_instances))->alterables->values.set(1, 0);
        FrameObject * single_instance_1548_26_0; single_instance_1548_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickspinnycup_1415_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickhangingidlesensor_758(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1548_26_0 == NULL)
                    single_instance_1548_26_0 = new_obj;
            }
        }
        if (single_instance_1548_26_0 == NULL) {
            single_instance_1548_26_0 = add_object(create_gimmickhangingidlesensor_758(0, 0), 0);
            single_instance_1548_26_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 1);
    }
    event_1548_26_end: ;
}
void Frames::event_func_6079()
{
    // event 1550_26
    {
        if (!(group_main_engine_1)) goto event_1550_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)*it)->alterables->values.get(0), 0), 180));
            ((Active*)*it)->alterables->values.set(4, get_min(get_max(((Active*)*it)->alterables->values.get(4), 0), 180));
        }
        {
            loop_risingswing_running = true;
            int times = int(gimmickrisingswingpiece_1422_instances.size());
            loop_risingswing_index = 0;
            while (loop_risingswing_index < times) {
                loop_risingswing_26();
                if (!loop_risingswing_running) break;
                loop_risingswing_index++;
            }
        }
        // {}
        // {(1421, 2): 'gimmickrisingswing_1421_instances'}
    }
    event_1550_26_end: ;
}
void Frames::event_func_6080()
{
    // event 1552_26
    {
        if (!(group_main_engine_1)) goto event_1552_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1421_instances)) goto event_1552_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1552_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1552_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1552_26_end: ;
}
void Frames::event_func_6081()
{
    // event 1553_26
    {
        if (!(group_main_engine_1)) goto event_1553_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1553_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.08, 8));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.08, 8));
        }
    }
    event_1553_26_end: ;
}
void Frames::event_func_6082()
{
    // event 1554_26
    {
        if (!(group_main_engine_1)) goto event_1554_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1554_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.08, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.08, 0));
        }
    }
    event_1554_26_end: ;
}
void Frames::event_func_6083()
{
    // event 1555_26
    {
        if (!(group_main_engine_1)) goto event_1555_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1555_26_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1421_instances)) goto event_1555_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1555_26_end: ;
}
void Frames::event_func_6084()
{
    // event 1556_26
    {
        if (!(group_main_engine_1)) goto event_1556_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1556_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.08, -8));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.08, -8));
        }
    }
    event_1556_26_end: ;
}
void Frames::event_func_6085()
{
    // event 1557_26
    {
        if (!(group_main_engine_1)) goto event_1557_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1557_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.08, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.08, 0));
        }
    }
    event_1557_26_end: ;
}
void Frames::event_func_6086()
{
    // event 1558_26
    {
        if (!(group_main_engine_1)) goto event_1558_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1421_instances.has_selection()) goto event_1558_26_end;
        for (ObjectIterator it(gimmickrisingswing_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1558_26_end: ;
}
void Frames::event_func_6087()
{
    // event 1563_26
    {
        if (!(group_main_engine_1)) goto event_1563_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1563_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1563_26_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1563_26_end: ;
}
void Frames::event_func_6088()
{
    // event 1564_26
    {
        if (!(group_main_engine_1)) goto event_1564_26_end;
        player_406_instances.clear_selection();
        levelhandcarhandle_1430_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelhandcarhandle_1430_instances)) goto event_1564_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(levelhandcarhandle_1430_instances, default_active_instance))->get_x()-20))) goto event_1564_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (90))) goto event_1564_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1564_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 90);
    }
    event_1564_26_end: ;
}
void Frames::event_func_6089()
{
    // event 1565_26
    {
        if (!(group_main_engine_1)) goto event_1565_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1565_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1565_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.15);
        }
    }
    event_1565_26_end: ;
}
void Frames::event_func_6090()
{
    // event 1566_26
    {
        if (!(group_main_engine_1)) goto event_1566_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1566_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1566_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.15);
        }
    }
    event_1566_26_end: ;
}
void Frames::event_func_6091()
{
    // event 1567_26
    {
        if (!(group_main_engine_1)) goto event_1567_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1567_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(7);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 51);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(get_abs(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(1)*15), 50));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1567_26_end: ;
}
void Frames::event_func_6092()
{
    // event 1568_26
    {
        if (!(group_main_engine_1)) goto event_1568_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1568_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1568_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1568_26_end: ;
}
void Frames::event_func_6093()
{
    // event 1569_26
    {
        if (!(group_main_engine_1)) goto event_1569_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1569_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (90))) goto event_1569_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_1569_26_end: ;
}
void Frames::event_func_6094()
{
    // event 1570_26
    {
        if (!(group_main_engine_1)) goto event_1570_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0)*-0.003);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.98);
        }
    }
    event_1570_26_end: ;
}
void Frames::event_func_6095()
{
    // event 1571_26
    {
        if (!(group_main_engine_1)) goto event_1571_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1571_26_end;
        media.lock(28-1);
        media.set_channel_volume(28-1, get_min(get_abs(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(1)*100), 100));
        media.set_sample_frequency(SOUND_TROLLEY_260, 22050+get_abs(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(1))*5000);
    }
    event_1571_26_end: ;
}
void Frames::event_func_6096()
{
    // event 1572_26
    {
        if (!(group_main_engine_1)) goto event_1572_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1572_26_end;
        if (!(!media.is_sample_playing(SOUND_TROLLEY_260))) goto event_1572_26_end;
        media.play_id(SOUND_TROLLEY_260, 28-1, 0);
    }
    event_1572_26_end: ;
}
void Frames::event_func_6097()
{
    // event 1573_26
    {
        if (!(group_main_engine_1)) goto event_1573_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (90))) goto event_1573_26_end;
        media.unlock(28-1);
        media.stop_sample(SOUND_TROLLEY_260);
    }
    event_1573_26_end: ;
}
void Frames::event_func_6098()
{
    // event 1575_26
    {
        if (!(group_main_engine_1)) goto event_1575_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*45+sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4-sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*45);
        }
        ((Active*)get_instance(switchwallplate_832_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.disable(0);
    }
    event_1575_26_end: ;
}
void Frames::event_func_6099()
{
    // event 1576_26
    {
        if (!(group_main_engine_1)) goto event_1576_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor3_1435_instances.has_selection()) goto event_1576_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1576_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1576_26_end: ;
}
void Frames::event_func_6100()
{
    // event 1577_26
    {
        if (!(group_main_engine_1)) goto event_1577_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1435_instances, hazardspikesup_577_instances)) goto event_1577_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1577_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
    }
    event_1577_26_end: ;
}
void Frames::event_func_6101()
{
    // event 1578_26
    {
        if (!(group_main_engine_1)) goto event_1578_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1435_instances, switchwallplate_832_instances)) goto event_1578_26_end;
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(switchwallplate_832_instances))->set_visible(false);
    }
    event_1578_26_end: ;
}
void Frames::event_func_6102()
{
    // event 1579_26
    {
        if (!(group_main_engine_1)) goto event_1579_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-45+sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4-sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-45);
        }
        ((Active*)get_instance(switchwallplate2_1437_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.disable(0);
    }
    event_1579_26_end: ;
}
void Frames::event_func_6103()
{
    // event 1580_26
    {
        if (!(group_main_engine_1)) goto event_1580_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor3_1435_instances.has_selection()) goto event_1580_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1580_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1580_26_end: ;
}
void Frames::event_func_6104()
{
    // event 1581_26
    {
        if (!(group_main_engine_1)) goto event_1581_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1435_instances, hazardspikesup_577_instances)) goto event_1581_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (-3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1581_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
    }
    event_1581_26_end: ;
}
void Frames::event_func_6105()
{
    // event 1582_26
    {
        if (!(group_main_engine_1)) goto event_1582_26_end;
        levelhandcarfloor3_1435_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1435_instances, switchwallplate2_1437_instances)) goto event_1582_26_end;
        ((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(switchwallplate2_1437_instances))->set_visible(false);
    }
    event_1582_26_end: ;
}
void Frames::event_func_6106()
{
    // event 1584_26
    bool or_result_1584_26 = false;
    bool or_temp_result_1584_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_26_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate2_1437_instances)) goto or_event_1584_26_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1584_26_0_end;
        or_result_1584_26 = true;
        or_temp_result_1584_26_0 = true;
    }
    or_event_1584_26_0_end: ;
    switchwallplate2_1437_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1584_26_0) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate2_1437_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1584_26
    bool or_temp_result_1584_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_26_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate2_1437_instances)) goto or_event_1584_26_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1584_26_1_end;
        or_result_1584_26 = true;
        or_temp_result_1584_26_1 = true;
        or_event_1584_26_1_end: ;
        if (or_temp_result_1584_26_1) {
            playermovementvalues_245_instances.save_selection();
            switchwallplate2_1437_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1584_26) goto or_final_or_event_1584_26_1_end;
        playersensorleftbig_408_instances.empty_selection();
        switchwallplate2_1437_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1584_26_0 || or_temp_result_1584_26_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1584_26_0 || or_temp_result_1584_26_1) {
            switchwallplate2_1437_instances.restore_selection();
        }
        if (or_temp_result_1584_26_0 || or_temp_result_1584_26_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate2_1437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1584_26_1_end: ;
}
void Frames::event_func_6107()
{
    // event 1585_26
    {
        if (!(group_main_engine_1)) goto event_1585_26_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1585_26_end;
        if (not_always_1585_26 > loop_count) {
            not_always_1585_26 = loop_count + 2;
            goto event_1585_26_end;
        }
        not_always_1585_26 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1585_26_end: ;
}
void Frames::event_func_6108()
{
    // event 1586_26
    {
        if (!(group_main_engine_1)) goto event_1586_26_end;
        if (!(((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.is_on(0))) goto event_1586_26_end;
        if (not_always_1586_26 > loop_count) {
            not_always_1586_26 = loop_count + 2;
            goto event_1586_26_end;
        }
        not_always_1586_26 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1586_26_end: ;
}
void Frames::event_func_6109()
{
    // event 1587_26
    bool or_result_1587_26 = false;
    bool or_temp_result_1587_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_26_0_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1587_26_0_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1429_instances.has_selection()) goto or_event_1587_26_0_end;
        or_result_1587_26 = true;
        or_temp_result_1587_26_0 = true;
    }
    or_event_1587_26_0_end: ;
    levelminetrackswitch_1429_instances.clear_saved_selection();
    switchwallplate_832_instances.clear_saved_selection();
    if (or_temp_result_1587_26_0) {
        levelminetrackswitch_1429_instances.save_selection();
        switchwallplate_832_instances.save_selection();
    }
    // event 1587_26
    bool or_temp_result_1587_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_26_1_end;
        switchwallplate2_1437_instances.clear_selection();
        for (ObjectIterator it(switchwallplate2_1437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate2_1437_instances.has_selection()) goto or_event_1587_26_1_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1429_instances.has_selection()) goto or_event_1587_26_1_end;
        or_result_1587_26 = true;
        or_temp_result_1587_26_1 = true;
        or_event_1587_26_1_end: ;
        switchwallplate2_1437_instances.clear_saved_selection();
        if (or_temp_result_1587_26_1) {
            levelminetrackswitch_1429_instances.save_selection();
            switchwallplate2_1437_instances.save_selection();
        }
        if (!or_result_1587_26) goto or_final_or_event_1587_26_1_end;
        levelminetrackswitch_1429_instances.empty_selection();
        switchwallplate2_1437_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1587_26_1) {
            switchwallplate2_1437_instances.restore_selection();
        }
        if (or_temp_result_1587_26_0 || or_temp_result_1587_26_1) {
            levelminetrackswitch_1429_instances.restore_selection();
        }
        if (or_temp_result_1587_26_0) {
            switchwallplate_832_instances.restore_selection();
        }
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_1587_26_1_end: ;
}
void Frames::event_func_6110()
{
    // event 1588_26
    {
        if (!(group_main_engine_1)) goto event_1588_26_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1429_instances.has_selection()) goto event_1588_26_end;
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
    }
    event_1588_26_end: ;
}
void Frames::event_func_6111()
{
    // event 1589_26
    bool or_result_1589_26 = false;
    bool or_temp_result_1589_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_26_0_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1429_instances.has_selection()) goto or_event_1589_26_0_end;
        or_result_1589_26 = true;
        or_temp_result_1589_26_0 = true;
    }
    or_event_1589_26_0_end: ;
    levelminetrackswitch_1429_instances.clear_saved_selection();
    if (or_temp_result_1589_26_0) {
        levelminetrackswitch_1429_instances.save_selection();
    }
    // event 1589_26
    bool or_temp_result_1589_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_26_1_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (25))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1429_instances.has_selection()) goto or_event_1589_26_1_end;
        or_result_1589_26 = true;
        or_temp_result_1589_26_1 = true;
        or_event_1589_26_1_end: ;
        if (or_temp_result_1589_26_1) {
            levelminetrackswitch_1429_instances.save_selection();
        }
        if (!or_result_1589_26) goto or_final_or_event_1589_26_1_end;
        levelminetrackswitch_1429_instances.empty_selection();
        if (or_temp_result_1589_26_0 || or_temp_result_1589_26_1) {
            levelminetrackswitch_1429_instances.restore_selection();
        }
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_1589_26_1_end: ;
}
void Frames::event_func_6112()
{
    // event 1590_26
    {
        if (!(group_main_engine_1)) goto event_1590_26_end;
        levelhandcar_1431_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        if (!check_overlap(levelhandcar_1431_instances, hazardspikesup_577_instances)) goto event_1590_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1590_26_end;
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -2);
        }
    }
    event_1590_26_end: ;
}
void Frames::event_func_6113()
{
    // event 1591_26
    {
        if (!(group_main_engine_1)) goto event_1591_26_end;
        levelhandcar_1431_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        if (!check_overlap(levelhandcar_1431_instances, hazardspikesup_577_instances)) goto event_1591_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1591_26_end;
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -2);
        }
    }
    event_1591_26_end: ;
}
void Frames::event_func_6114()
{
    // event 1592_26
    {
        if (!(group_main_engine_1)) goto event_1592_26_end;
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_577_instances.has_selection()) goto event_1592_26_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablespike_1300_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(hazardspikesup_577_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1300(parent->x + 4, parent->y + 16), parent->layer);
                breakablespike_1300_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1300(parent->x + 12, parent->y + 16), parent->layer);
                breakablespike_1300_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1300(parent->x + 20, parent->y + 16), parent->layer);
                breakablespike_1300_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1300(parent->x + 28, parent->y + 16), parent->layer);
                breakablespike_1300_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablespike_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardspikesup_577_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(hazardspikesup_577_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1592_26_end: ;
}
void Frames::event_func_6115()
{
    // event 1593_26
    {
        if (!(group_main_engine_1)) goto event_1593_26_end;
        breakablespike_1300_instances.clear_selection();
        for (ObjectIterator it(breakablespike_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1593_26_end: ;
}
void Frames::event_func_6116()
{
    // event 1594_26
    {
        if (!(group_main_engine_1)) goto event_1594_26_end;
        breakablespike_1300_instances.clear_selection();
        for (ObjectIterator it(breakablespike_1300_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablespike_1300_instances.has_selection()) goto event_1594_26_end;
        for (ObjectIterator it(breakablespike_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_26_end: ;
}
void Frames::event_func_6117()
{
    // event 1596_26
    {
        if (!(group_main_engine_1)) goto event_1596_26_end;
        levelhandcarfloor1_1433_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-28);
        }
        levelhandcarfloor2_1434_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*28);
        }
    }
    event_1596_26_end: ;
}
void Frames::event_func_6118()
{
    // event 1597_26
    {
        if (!(group_main_engine_1)) goto event_1597_26_end;
        {
            loop_cart_floorcheck_running = true;
            int times = int(12);
            loop_cart_floorcheck_index = 0;
            while (loop_cart_floorcheck_index < times) {
                loop_cart_floorcheck_26();
                if (!loop_cart_floorcheck_running) break;
                loop_cart_floorcheck_index++;
            }
        }
        // {}
        // {}
    }
    event_1597_26_end: ;
}
void Frames::event_func_6119()
{
    // event 1606_26
    {
        if (!(group_main_engine_1)) goto event_1606_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1606_26_end;
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, 0-atan2_deg(((Active*)get_instance(levelhandcarfloor2_1434_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_instance(levelhandcarfloor1_1433_instances, it.current_index, default_active_instance))->get_y(), ((Active*)get_instance(levelhandcarfloor2_1434_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(levelhandcarfloor1_1433_instances, it.current_index, default_active_instance))->get_x()));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y((((Active*)get_instance(levelhandcarfloor1_1433_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(levelhandcarfloor2_1434_instances, it.current_index, default_active_instance))->get_y())*0.5);
        }
        levelhandcartop_1432_instances.clear_selection();
        for (ObjectIterator it(levelhandcartop_1432_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(levelhandcar_1431_instances, it.current_index));
            if (parent == NULL) goto pos_end_1606_26_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1606_26_0: ;
        }
        for (ObjectIterator it(levelhandcartop_1432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_angle(), 1);
        }
        levelhandcarhandle_1430_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1430_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(levelhandcartop_1432_instances, it.current_index));
            if (parent == NULL) goto pos_end_1606_26_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1606_26_1: ;
        }
        for (ObjectIterator it(levelhandcarhandle_1430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1606_26_end: ;
}
void Frames::event_func_6120()
{
    // event 1607_26
    {
        if (!(group_main_engine_1)) goto event_1607_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1607_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-35+sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-14);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-14-sin_deg(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-35);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(0))*-35+sin_deg(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(0))*-14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(0))*-14-sin_deg(((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(0))*-35);
    }
    event_1607_26_end: ;
}
void Frames::event_func_6121()
{
    // event 1608_26
    {
        if (!(group_main_engine_1)) goto event_1608_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(41))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(128))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1608_26_end;
        levelhandcarhandle_1430_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_frame()*30)*-28+((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->get_angle(), 1);
        }
    }
    event_1608_26_end: ;
}
void Frames::event_func_6122()
{
    // event 1609_26
    {
        if (!(group_main_engine_1)) goto event_1609_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (90))) goto event_1609_26_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1609_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1609_26_0: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(levelhandcar_1431_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_instance(levelhandcar_1431_instances, default_active_instance))->alterables->values.get(0));
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1609_26_end: ;
}
void Frames::event_func_6123()
{
    // event 1610_26
    {
        if (!(group_main_engine_1)) goto event_1610_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickelevator2_1414_instances)) goto event_1610_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1610_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.is_off(1))) goto event_1610_26_end;
        ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickelevator_1413_instances))->force_animation(1);
        media.play_id(SOUND_COMMON_LIFT_262, -1, 0);
    }
    event_1610_26_end: ;
}
void Frames::event_func_6124()
{
    // event 1611_26
    {
        if (!(group_main_engine_1)) goto event_1611_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.is_on(1))) goto event_1611_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickelevator2_1414_instances)) goto event_1611_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1611_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(0));
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (436, 2): 'playerskinspade_436_instances', (414, 2): 'playersensorbottombig_414_instances', (1414, 2): 'gimmickelevator2_1414_instances', (461, 2): 'playerskincaroltail_461_instances'}
    }
    event_1611_26_end: ;
}
void Frames::event_func_6125()
{
    // event 1612_26
    {
        if (!(group_main_engine_1)) goto event_1612_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.is_on(1))) goto event_1612_26_end;
        ((Active*)get_instance(gimmickelevator_1413_instances))->set_y(((Active*)get_instance(gimmickelevator2_1414_instances))->get_y());
        ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.add(9, ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(16));
    }
    event_1612_26_end: ;
}
void Frames::event_func_6126()
{
    // event 1613_26
    {
        if (!(group_main_engine_1)) goto event_1613_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.is_on(1))) goto event_1613_26_end;
        if (!((((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(9)) < (((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(17)))) goto event_1613_26_end;
        ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.set(16, get_min(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(16)+0.02, 12));
    }
    event_1613_26_end: ;
}
void Frames::event_func_6127()
{
    // event 1614_26
    {
        if (!(group_main_engine_1)) goto event_1614_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->flags.is_on(1))) goto event_1614_26_end;
        if (!((((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(9)) >= (((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(17)))) goto event_1614_26_end;
        ((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.set(16, get_max(((Active*)get_instance(gimmickelevator2_1414_instances))->alterables->values.get(16)-0.06, 0));
    }
    event_1614_26_end: ;
}
void Frames::event_func_6128()
{
    // event 1615_26
    {
        if (!(group_main_engine_1)) goto event_1615_26_end;
        gimmickelevator2_1414_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator2_1414_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(gimmickelevator2_1414_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevator2_1414_instances.has_selection()) goto event_1615_26_end;
        if (not_always_1615_26 > loop_count) {
            not_always_1615_26 = loop_count + 2;
            goto event_1615_26_end;
        }
        not_always_1615_26 = loop_count + 2;
        gimmickelevator_1413_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_1413_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1615_26_end: ;
}
void Frames::event_func_6129()
{
    // event 1717_26
    bool or_result_1717_26 = false;
    bool or_temp_result_1717_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1717_26_0_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1717_26_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto or_event_1717_26_0_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1717_26_0_end;
        or_result_1717_26 = true;
        or_temp_result_1717_26_0 = true;
    }
    or_event_1717_26_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1184_instances.clear_saved_selection();
    if (or_temp_result_1717_26_0) {
        qualifier_7.save_selection();
        enemyhopper_1184_instances.save_selection();
    }
    // event 1717_26
    bool or_temp_result_1717_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1717_26_1_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1717_26_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto or_event_1717_26_1_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1717_26_1_end;
        or_result_1717_26 = true;
        or_temp_result_1717_26_1 = true;
    }
    or_event_1717_26_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1717_26_1) {
        enemyhopper_1184_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1717_26
    bool or_temp_result_1717_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1717_26_2_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto or_event_1717_26_2_end;
        or_result_1717_26 = true;
        or_temp_result_1717_26_2 = true;
        or_event_1717_26_2_end: ;
        if (or_temp_result_1717_26_2) {
            enemyhopper_1184_instances.save_selection();
        }
        if (!or_result_1717_26) goto or_final_or_event_1717_26_2_end;
        enemyhopper_1184_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1717_26_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1717_26_0 || or_temp_result_1717_26_1 || or_temp_result_1717_26_2) {
            enemyhopper_1184_instances.restore_selection();
        }
        if (or_temp_result_1717_26_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1717_26_0; single_instance_1717_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_26_0 == NULL)
                    single_instance_1717_26_0 = new_obj;
            }
        }
        if (single_instance_1717_26_0 == NULL) {
            single_instance_1717_26_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1717_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1717_26_0))->set_direction(2);
        FrameObject * single_instance_1717_26_1; single_instance_1717_26_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_26_1 == NULL)
                    single_instance_1717_26_1 = new_obj;
            }
        }
        if (single_instance_1717_26_1 == NULL) {
            single_instance_1717_26_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1717_26_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (1184, 2): 'enemyhopper_1184_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1717_26_2_end: ;
}
void Frames::event_func_6130()
{
    // event 1730_26
    {
        if (!(group_main_engine_1)) goto event_1730_26_end;
        ((Active*)get_instance(enemyextractorbase_1192_instances))->force_animation(((Active*)get_instance(enemyextractorhead_1193_instances, default_active_instance))->current_animation);
        ((Active*)get_instance(enemyextractorbase_1192_instances))->force_frame(((Active*)get_instance(enemyextractorhead_1193_instances, default_active_instance))->get_frame());
        ((Active*)get_instance(enemyextractorbase_1192_instances))->set_direction(((Active*)get_instance(enemyextractorhead_1193_instances, default_active_instance))->get_direction());
        {
            FrameObject * parent = ((Active*)get_instance(enemyextractorhead_1193_instances));
            if (parent == NULL) goto pos_end_1730_26_0;
            ((Active*)get_instance(enemyextractorbase_1192_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1730_26_0: ;
        }
    }
    event_1730_26_end: ;
}
void Frames::event_func_6131()
{
    // event 1737_26
    {
        if (!(group_main_engine_1)) goto event_1737_26_end;
        enemyextractorhead_1193_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1193_instances.has_selection()) goto event_1737_26_end;
        for (ObjectIterator it(enemyextractorhead_1193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1737_26_0; single_instance_1737_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1193_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1737_26_0 == NULL)
                    single_instance_1737_26_0 = new_obj;
            }
        }
        if (single_instance_1737_26_0 == NULL) {
            single_instance_1737_26_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_1737_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1737_26_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1737_26_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1737_26_0))->get_movement()->set_speed(((Active*)single_instance_1737_26_0)->get_movement()->get_speed()-10+randrange_event(20));
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1737_26_end: ;
}
void Frames::event_func_6132()
{
    // event 1767_26
    {
        if (!(group_main_engine_1)) goto event_1767_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1767_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3)*(2+((Active*)*it)->alterables->flags.get(13)*2));
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1767_26_end: ;
}
void Frames::event_func_6133()
{
    // event 1768_26
    {
        if (!(group_main_engine_1)) goto event_1768_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1768_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1768_26_end: ;
}
void Frames::event_func_6134()
{
    // event 1769_26
    bool or_result_1769_26 = false;
    bool or_temp_result_1769_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_26_0_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1769_26_0_end;
        if (!(test_obstacle(((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->get_box_index(3)))) goto or_event_1769_26_0_end;
        or_result_1769_26 = true;
        or_temp_result_1769_26_0 = true;
    }
    or_event_1769_26_0_end: ;
    enemyfirespitter_1401_instances.clear_saved_selection();
    if (or_temp_result_1769_26_0) {
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1769_26
    bool or_temp_result_1769_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_26_1_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1769_26_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_7)) goto or_event_1769_26_1_end;
        or_result_1769_26 = true;
        or_temp_result_1769_26_1 = true;
    }
    or_event_1769_26_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1769_26_1) {
        qualifier_7.save_selection();
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1769_26
    bool or_temp_result_1769_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1769_26_2_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1769_26_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_8)) goto or_event_1769_26_2_end;
        or_result_1769_26 = true;
        or_temp_result_1769_26_2 = true;
        or_event_1769_26_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1769_26_2) {
            enemyfirespitter_1401_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1769_26) goto or_final_or_event_1769_26_2_end;
        qualifier_8.empty_selection();
        enemyfirespitter_1401_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1769_26_0 || or_temp_result_1769_26_1 || or_temp_result_1769_26_2) {
            enemyfirespitter_1401_instances.restore_selection();
        }
        if (or_temp_result_1769_26_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1769_26_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    or_final_or_event_1769_26_2_end: ;
}
void Frames::event_func_6135()
{
    // event 1770_26
    {
        if (!(group_main_engine_1)) goto event_1770_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1770_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1770_26_end: ;
}
void Frames::event_func_6136()
{
    // event 1773_26
    {
        if (!(group_main_engine_1)) goto event_1773_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1773_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1773_26_end: ;
}
void Frames::event_func_6137()
{
    // event 1774_26
    {
        if (!(group_main_engine_1)) goto event_1774_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1774_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1774_26_end: ;
}
void Frames::event_func_6138()
{
    // event 1775_26
    bool or_result_1775_26 = false;
    bool or_temp_result_1775_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1775_26_0_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1775_26_0_end;
        or_result_1775_26 = true;
        or_temp_result_1775_26_0 = true;
    }
    or_event_1775_26_0_end: ;
    enemyfirespitter_1401_instances.clear_saved_selection();
    if (or_temp_result_1775_26_0) {
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1775_26
    bool or_temp_result_1775_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1775_26_1_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (30))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1775_26_1_end;
        or_result_1775_26 = true;
        or_temp_result_1775_26_1 = true;
        or_event_1775_26_1_end: ;
        if (or_temp_result_1775_26_1) {
            enemyfirespitter_1401_instances.save_selection();
        }
        if (!or_result_1775_26) goto or_final_or_event_1775_26_1_end;
        enemyfirespitter_1401_instances.empty_selection();
        if (or_temp_result_1775_26_0 || or_temp_result_1775_26_1) {
            enemyfirespitter_1401_instances.restore_selection();
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1+((Active*)*it)->alterables->flags.get(13));
        }
    }
    or_final_or_event_1775_26_1_end: ;
}
void Frames::event_func_6139()
{
    // event 1776_26
    {
        if (!(group_main_engine_1)) goto event_1776_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1776_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1776_26_end: ;
}
void Frames::event_func_6140()
{
    // event 1777_26
    {
        if (!(group_main_engine_1)) goto event_1777_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1777_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1777_26_end: ;
}
void Frames::event_func_6141()
{
    // event 1778_26
    {
        if (!(group_main_engine_1)) goto event_1778_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (51))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1778_26_end;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 52);
        }
    }
    event_1778_26_end: ;
}
void Frames::event_func_6142()
{
    // event 1779_26
    {
        if (!(group_main_engine_1)) goto event_1779_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1779_26_end;
        if (!((((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%3) == (0))) goto event_1779_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1779_26_end;
        FrameObject * single_instance_1779_26_0; single_instance_1779_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1779_26_0 == NULL)
                    single_instance_1779_26_0 = new_obj;
            }
        }
        if (single_instance_1779_26_0 == NULL) {
            single_instance_1779_26_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_1779_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1779_26_0))->alterables->values.set(0, ((Active*)single_instance_1779_26_0)->get_x());
        ((Active*)((Active*)single_instance_1779_26_0))->alterables->values.set(1, ((Active*)single_instance_1779_26_0)->get_y());
        ((Active*)((Active*)single_instance_1779_26_0))->alterables->values.set(2, ((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->values.get(3)*(5+((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->flags.get(13)*2));
        ((Active*)((Active*)single_instance_1779_26_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1779_26_0))->alterables->values.set(4, ((Active*)get_single(enemyfirespitter_1401_instances))->get_fixed());
    }
    event_1779_26_end: ;
}
void Frames::event_func_6143()
{
    // event 1780_26
    {
        if (!(group_main_engine_1)) goto event_1780_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1780_26_end;
        if (!((((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%3) == (0))) goto event_1780_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1780_26_end;
        FrameObject * single_instance_1780_26_0; single_instance_1780_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1780_26_0 == NULL)
                    single_instance_1780_26_0 = new_obj;
            }
        }
        if (single_instance_1780_26_0 == NULL) {
            single_instance_1780_26_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_1780_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1780_26_0))->alterables->values.set(0, ((Active*)single_instance_1780_26_0)->get_x());
        ((Active*)((Active*)single_instance_1780_26_0))->alterables->values.set(1, ((Active*)single_instance_1780_26_0)->get_y());
        ((Active*)((Active*)single_instance_1780_26_0))->alterables->values.set(2, ((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->alterables->values.get(3)*(3-((Active*)get_single(enemyfirespitter_1401_instances, default_active_instance))->get_frame()*0.6)*-1);
        ((Active*)((Active*)single_instance_1780_26_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1780_26_0))->alterables->values.set(4, ((Active*)get_single(enemyfirespitter_1401_instances))->get_fixed());
    }
    event_1780_26_end: ;
}
void Frames::event_func_6144()
{
    // event 1781_26
    {
        if (!(group_main_engine_1)) goto event_1781_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (210))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1781_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -90);
        }
    }
    event_1781_26_end: ;
}
void Frames::event_func_6145()
{
    // event 1782_26
    {
        if (!(group_main_engine_1)) goto event_1782_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1782_26_end;
        FrameObject * single_instance_1782_26_0; single_instance_1782_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 0;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfirespitterbase_1296(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1782_26_0 == NULL)
                    single_instance_1782_26_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1782_26_0 == NULL) {
            single_instance_1782_26_0 = add_object(create_enemyfirespitterbase_1296(0, 0), 0);
            single_instance_1782_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1782_26_0))->move_back();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(16);
        }
    }
    event_1782_26_end: ;
}
void Frames::event_func_6146()
{
    // event 1783_26
    {
        if (!(group_main_engine_1)) goto event_1783_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1783_26_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1783_26_end: ;
}
void Frames::event_func_6147()
{
    // event 1784_26
    bool or_result_1784_26 = false;
    bool or_temp_result_1784_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1784_26_0_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1784_26_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_7)) goto or_event_1784_26_0_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1784_26_0_end;
        or_result_1784_26 = true;
        or_temp_result_1784_26_0 = true;
    }
    or_event_1784_26_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1401_instances.clear_saved_selection();
    if (or_temp_result_1784_26_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1401_instances.save_selection();
    }
    // event 1784_26
    bool or_temp_result_1784_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1784_26_1_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1784_26_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1401_instances, qualifier_8)) goto or_event_1784_26_1_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1784_26_1_end;
        or_result_1784_26 = true;
        or_temp_result_1784_26_1 = true;
    }
    or_event_1784_26_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1784_26_1) {
        enemyfirespitter_1401_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1784_26
    bool or_temp_result_1784_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1784_26_2_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto or_event_1784_26_2_end;
        or_result_1784_26 = true;
        or_temp_result_1784_26_2 = true;
        or_event_1784_26_2_end: ;
        if (or_temp_result_1784_26_2) {
            enemyfirespitter_1401_instances.save_selection();
        }
        if (!or_result_1784_26) goto or_final_or_event_1784_26_2_end;
        qualifier_8.empty_selection();
        enemyfirespitter_1401_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1784_26_0 || or_temp_result_1784_26_1 || or_temp_result_1784_26_2) {
            enemyfirespitter_1401_instances.restore_selection();
        }
        if (or_temp_result_1784_26_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1784_26_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1784_26_0; single_instance_1784_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1784_26_0 == NULL)
                    single_instance_1784_26_0 = new_obj;
            }
        }
        if (single_instance_1784_26_0 == NULL) {
            single_instance_1784_26_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1784_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1784_26_0))->set_direction(3);
        FrameObject * single_instance_1784_26_1; single_instance_1784_26_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1401_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1784_26_1 == NULL)
                    single_instance_1784_26_1 = new_obj;
            }
        }
        if (single_instance_1784_26_1 == NULL) {
            single_instance_1784_26_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1784_26_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1784_26_2_end: ;
}
void Frames::event_func_6148()
{
    // event 1786_26
    {
        if (!(group_main_engine_1)) goto event_1786_26_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1786_26_end;
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1786_26_end: ;
}
void Frames::event_func_6149()
{
    // event 1787_26
    {
        if (!(group_main_engine_1)) goto event_1787_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+20))) goto event_1787_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1787_26_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1787_26_end;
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
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1787_26_end: ;
}
void Frames::event_func_6150()
{
    // event 1788_26
    {
        if (!(group_main_engine_1)) goto event_1788_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+90))) goto event_1788_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1788_26_end: ;
}
void Frames::event_func_6151()
{
    // event 1790_26
    {
        if (!(group_main_engine_1)) goto event_1790_26_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1790_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1790_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 2);
    }
    event_1790_26_end: ;
}
