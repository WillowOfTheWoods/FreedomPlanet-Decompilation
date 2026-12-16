#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6508()
{
    // event 1510_28
    {
        if (!(group_main_engine_1)) goto event_1510_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1510_28_end;
        if (not_always_1510_28 > loop_count) {
            not_always_1510_28 = loop_count + 2;
            goto event_1510_28_end;
        }
        not_always_1510_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1510_28_end: ;
}
void Frames::event_func_6509()
{
    // event 1511_28
    {
        if (!(group_main_engine_1)) goto event_1511_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1511_28_end;
        if (not_always_1511_28 > loop_count) {
            not_always_1511_28 = loop_count + 2;
            goto event_1511_28_end;
        }
        not_always_1511_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1511_28_end: ;
}
void Frames::event_func_6510()
{
    // event 1512_28
    {
        if (!(group_main_engine_1)) goto event_1512_28_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1512_28_end;
        if (not_always_1512_28 > loop_count) {
            not_always_1512_28 = loop_count + 2;
            goto event_1512_28_end;
        }
        not_always_1512_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1512_28_end: ;
}
void Frames::event_func_6511()
{
    // event 1526_28
    {
        if (!(group_main_engine_1)) goto event_1526_28_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1526_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
    }
    event_1526_28_end: ;
}
void Frames::event_func_6512()
{
    // event 1531_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1531_28_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1531_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1531_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1531_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1531_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (412, 2): 'playersensortopbig_412_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
    }
    event_1531_28_end: ;
}
void Frames::event_func_6513()
{
    // event 1532_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1532_28_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1532_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1532_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1532_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1532_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (412, 2): 'playersensortopbig_412_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1532_28_end: ;
}
void Frames::event_func_6514()
{
    // event 1533_28
    {
        if (!(group_main_engine_1)) goto event_1533_28_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate_832_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate2_1437_instances))->set_visible(true);
    }
    event_1533_28_end: ;
}
void Frames::event_func_6515()
{
    // event 1534_28
    bool or_result_1534_28 = false;
    bool or_temp_result_1534_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_28_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1437_instances)) goto or_event_1534_28_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1534_28_0_end;
        or_result_1534_28 = true;
        or_temp_result_1534_28_0 = true;
    }
    or_event_1534_28_0_end: ;
    switchwallplate2_1437_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1534_28_0) {
        switchwallplate2_1437_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1534_28
    bool or_temp_result_1534_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_28_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1437_instances)) goto or_event_1534_28_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1534_28_1_end;
        or_result_1534_28 = true;
        or_temp_result_1534_28_1 = true;
    }
    or_event_1534_28_1_end: ;
    if (or_temp_result_1534_28_1) {
        switchwallplate2_1437_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1534_28
    bool or_temp_result_1534_28_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_28_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1437_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1437_instances)) goto or_event_1534_28_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1534_28_2_end;
        or_result_1534_28 = true;
        or_temp_result_1534_28_2 = true;
        or_event_1534_28_2_end: ;
        if (or_temp_result_1534_28_2) {
            switchwallplate2_1437_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1534_28) goto or_final_or_event_1534_28_2_end;
        playersensorrightbig_410_instances.empty_selection();
        switchwallplate2_1437_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1534_28_0 || or_temp_result_1534_28_1 || or_temp_result_1534_28_2) {
            switchwallplate2_1437_instances.restore_selection();
        }
        if (or_temp_result_1534_28_0 || or_temp_result_1534_28_1 || or_temp_result_1534_28_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1534_28_0 || or_temp_result_1534_28_1 || or_temp_result_1534_28_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate2_1437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1534_28_2_end: ;
}
void Frames::event_func_6516()
{
    // event 1535_28
    {
        if (!(group_main_engine_1)) goto event_1535_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.is_on(0))) goto event_1535_28_end;
        if (not_always_1535_28 > loop_count) {
            not_always_1535_28 = loop_count + 2;
            goto event_1535_28_end;
        }
        not_always_1535_28 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate2_1437_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate2_1437_instances))->alterables->values.set(3, 0);
    }
    event_1535_28_end: ;
}
void Frames::event_func_6517()
{
    // event 1536_28
    bool or_result_1536_28 = false;
    bool or_temp_result_1536_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1536_28_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1536_28_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1536_28_0_end;
        or_result_1536_28 = true;
        or_temp_result_1536_28_0 = true;
    }
    or_event_1536_28_0_end: ;
    switchwallplate_832_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1536_28_0) {
        switchwallplate_832_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1536_28
    bool or_temp_result_1536_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1536_28_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1536_28_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1536_28_1_end;
        or_result_1536_28 = true;
        or_temp_result_1536_28_1 = true;
    }
    or_event_1536_28_1_end: ;
    if (or_temp_result_1536_28_1) {
        switchwallplate_832_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1536_28
    bool or_temp_result_1536_28_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1536_28_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1536_28_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1536_28_2_end;
        or_result_1536_28 = true;
        or_temp_result_1536_28_2 = true;
        or_event_1536_28_2_end: ;
        if (or_temp_result_1536_28_2) {
            switchwallplate_832_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1536_28) goto or_final_or_event_1536_28_2_end;
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1536_28_0 || or_temp_result_1536_28_1 || or_temp_result_1536_28_2) {
            switchwallplate_832_instances.restore_selection();
        }
        if (or_temp_result_1536_28_0 || or_temp_result_1536_28_1 || or_temp_result_1536_28_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1536_28_0 || or_temp_result_1536_28_1 || or_temp_result_1536_28_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1536_28_2_end: ;
}
void Frames::event_func_6518()
{
    // event 1540_28
    {
        if (!(group_main_engine_1)) goto event_1540_28_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1540_28_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(1273, 2): 'gimmickhangingidleswitch_1273_instances'}
    }
    event_1540_28_end: ;
}
void Frames::event_func_6519()
{
    // event 1542_28
    bool or_result_1542_28 = false;
    bool or_temp_result_1542_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1542_28_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1542_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1542_28_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1542_28_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1542_28_0_end;
        or_result_1542_28 = true;
        or_temp_result_1542_28_0 = true;
    }
    or_event_1542_28_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    if (or_temp_result_1542_28_0) {
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        objectchair_541_instances.save_selection();
    }
    // event 1542_28
    bool or_temp_result_1542_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1542_28_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1542_28_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1542_28_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1542_28_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1542_28_1_end;
        or_result_1542_28 = true;
        or_temp_result_1542_28_1 = true;
        or_event_1542_28_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1542_28_1) {
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            objectchair_541_instances.save_selection();
        }
        if (!or_result_1542_28) goto or_final_or_event_1542_28_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1542_28_0 || or_temp_result_1542_28_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1542_28_0 || or_temp_result_1542_28_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1542_28_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1542_28_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1542_28_0) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1542_28_0 || or_temp_result_1542_28_1) {
            objectchair_541_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1542_28_1_end: ;
}
void Frames::event_func_6520()
{
    // event 1554_28
    {
        if (!(group_main_engine_1)) goto event_1554_28_end;
        objectbluepot_1580_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectbluepot_1580_instances.has_selection()) goto event_1554_28_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_POTBREAK_2_213, -1, 1);
        FrameObject * single_instance_1554_28_0; single_instance_1554_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbluepot_1580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_28_0 == NULL)
                    single_instance_1554_28_0 = new_obj;
            }
        }
        if (single_instance_1554_28_0 == NULL) {
            single_instance_1554_28_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1554_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1554_28_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1554_28_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1554_28_0))->set_direction(8);
        {
            loop_pot_running = true;
            int times = int(5);
            loop_pot_index = 0;
            while (loop_pot_index < times) {
                loop_pot_28();
                if (!loop_pot_running) break;
                loop_pot_index++;
            }
        }
        // {}
        // {(1580, 2): 'objectbluepot_1580_instances'}
    }
    event_1554_28_end: ;
}
void Frames::event_func_6521()
{
    // event 1556_28
    {
        if (!(group_main_engine_1)) goto event_1556_28_end;
        objectbluepot_1580_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (5))) { it.deselect(); continue; }
        }
        if (!objectbluepot_1580_instances.has_selection()) goto event_1556_28_end;
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1556_28_end: ;
}
void Frames::event_func_6522()
{
    // event 1593_28
    {
        if (!(group_main_engine_1)) goto event_1593_28_end;
        enemysentinel_1512_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        if (!check_overlap(enemysentinel_1512_instances, gimmickmovingpillar1_1423_instances)) goto event_1593_28_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(gimmickmovingpillar1_1423_instances))->get_box_index(1)-10))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1512_instances.has_selection()) goto event_1593_28_end;
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1593_28_end: ;
}
void Frames::event_func_6523()
{
    // event 1635_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1635_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1635_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (14))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1635_28_end;
        if (once_condition_1635_28) goto event_1635_28_end;
        once_condition_1635_28 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_howitsdone_ogg_148, 28-1);
    }
    event_1635_28_end: ;
}
void Frames::event_func_6524()
{
    // event 1636_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1636_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1636_28_end;
        if (once_condition_1636_28) goto event_1636_28_end;
        once_condition_1636_28 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_feelmypower_ogg_149, 28-1);
    }
    event_1636_28_end: ;
}
void Frames::event_func_6525()
{
    // event 1637_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1637_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1637_28_end;
        if (once_condition_1637_28) goto event_1637_28_end;
        once_condition_1637_28 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_yay_ogg_150, 28-1);
    }
    event_1637_28_end: ;
}
void Frames::event_func_6526()
{
    // event 1638_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1638_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1638_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1638_28_end;
        if (once_condition_1638_28) goto event_1638_28_end;
        once_condition_1638_28 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_superdog_ogg_151, 28-1);
    }
    event_1638_28_end: ;
}
void Frames::event_func_6527()
{
    // event 1648_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1648_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1648_28_end;
        if (not_always_1648_28 > loop_count) {
            not_always_1648_28 = loop_count + 2;
            goto event_1648_28_end;
        }
        not_always_1648_28 = loop_count + 2;
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
        ((Active*)get_instance(levelcardactclear4_864_instances))->force_animation(7);
        set_score(manager.score+((Counter*)get_instance(totalcrystals_872_instances))->value);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1648_28_end: ;
}
void Frames::event_func_6528()
{
    // event 1651_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1651_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1651_28_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_bosses_cave_in_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1651_28_end: ;
}
void Frames::event_func_6529()
{
    // event 1653_28
    {
        if (!(group_main_engine_1)) goto event_1653_28_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1653_28_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1653_28_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1653_28_end: ;
}
void Frames::event_func_6530()
{
    // event 1657_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1657_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1657_28_end;
        if (!((global_values->get(4)) == (-2))) goto event_1657_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_1657_28_end: ;
}
void Frames::event_func_6531()
{
    // event 1658_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1658_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1658_28_end;
        if (!((global_values->get(4)) == (-3))) goto event_1658_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), 704-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1658_28_end: ;
}
void Frames::event_func_6532()
{
    // event 1659_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1659_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1659_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1659_28_end: ;
}
void Frames::event_func_6533()
{
    // event 1660_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1660_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1660_28_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_local_transitions_1) {
            group_main_engine_level_specific_methods_local_transitions_1 = true;
        }
    }
    event_1660_28_end: ;
}
void Frames::event_func_6534()
{
    // event 1661_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1661_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1661_28_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1661_28_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1661_28_end: ;
}
void Frames::event_func_6535()
{
    // event 1662_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1662_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1662_28_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1662_28_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1662_28_end: ;
}
void Frames::event_func_6536()
{
    // event 1663_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1663_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1663_28_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitterbase_1296_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitterbase_1296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchookline_1616_instances))->set_y_scale(20);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(2, ((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1407_instances))->get_x()-100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1407_instances))->get_y());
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
        // {(32801, 2): 'qualifier_28', (1590, 2): 'minibossbonegolempiece3_1590_instances', (1512, 2): 'enemysentinel_1512_instances', (1199, 2): 'enemyiris_1199_instances', (1596, 2): 'minibossbonegolemneck2_1596_instances', (1598, 2): 'minibossbonegolemneck4_1598_instances', (1296, 2): 'enemyfirespitterbase_1296_instances', (1591, 2): 'minibossbonegolem_1591_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (1593, 2): 'minibossbonegolempiece6_1593_instances', (1597, 2): 'minibossbonegolemneck3_1597_instances', (1592, 2): 'minibossbonegolempiece_1592_instances', (1599, 2): 'minibossbonegolemhead_1599_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1595, 2): 'minibossbonegolemneck1_1595_instances'}
    }
    event_1663_28_end: ;
}
void Frames::event_func_6537()
{
    // event 1664_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1664_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1664_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1664_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1407_instances))->get_x()-400);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1664_28_end: ;
}
void Frames::event_func_6538()
{
    // event 1665_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1665_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1665_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1665_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1407_instances))->get_x()-360);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1665_28_end: ;
}
void Frames::event_func_6539()
{
    // event 1666_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1666_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1666_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1666_28_end: ;
}
void Frames::event_func_6540()
{
    // event 1667_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1667_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1667_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (30))) goto event_1667_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 4);
    }
    event_1667_28_end: ;
}
void Frames::event_func_6541()
{
    // event 1668_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1668_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1668_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1668_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1668_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1407_instances))->get_x()-550);
        }
    }
    event_1668_28_end: ;
}
void Frames::event_func_6542()
{
    // event 1669_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1669_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1669_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1669_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1669_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1407_instances))->get_x()-570);
        }
    }
    event_1669_28_end: ;
}
void Frames::event_func_6543()
{
    // event 1670_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1670_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1670_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1670_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1670_28_end: ;
}
void Frames::event_func_6544()
{
    // event 1671_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1671_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1671_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1671_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1671_28_end: ;
}
void Frames::event_func_6545()
{
    // event 1672_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1672_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1672_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (35))) goto event_1672_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1672_28_end: ;
}
void Frames::event_func_6546()
{
    // event 1673_28
    bool or_result_1673_28 = false;
    bool or_temp_result_1673_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1673_28_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1673_28_0_end;
        or_result_1673_28 = true;
        or_temp_result_1673_28_0 = true;
    }
    or_event_1673_28_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1673_28_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1673_28
    bool or_temp_result_1673_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1673_28_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1673_28_1_end;
        or_result_1673_28 = true;
        or_temp_result_1673_28_1 = true;
    }
    or_event_1673_28_1_end: ;
    if (or_temp_result_1673_28_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1673_28
    bool or_temp_result_1673_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1673_28_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1673_28_2_end;
        or_result_1673_28 = true;
        or_temp_result_1673_28_2 = true;
        or_event_1673_28_2_end: ;
        if (or_temp_result_1673_28_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1673_28) goto or_final_or_event_1673_28_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1673_28_0 || or_temp_result_1673_28_1 || or_temp_result_1673_28_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1673_28_2_end: ;
}
void Frames::event_func_6547()
{
    // event 1674_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1674_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1674_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1674_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1674_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
    }
    event_1674_28_end: ;
}
void Frames::event_func_6548()
{
    // event 1675_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1675_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1675_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1675_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1675_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(placeholdercharacter_1603_instances));
            if (parent == NULL) goto pos_end_1675_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1675_28_0: ;
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1675_28_end: ;
}
void Frames::event_func_6549()
{
    // event 1676_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1676_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1676_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1676_28_end: ;
}
void Frames::event_func_6550()
{
    // event 1677_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1677_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_1677_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (40))) goto event_1677_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1677_28_end: ;
}
void Frames::event_func_6551()
{
    // event 1678_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1678_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_1678_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1678_28_end: ;
}
void Frames::event_func_6552()
{
    // event 1679_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1679_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_1679_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (35))) goto event_1679_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1679_28_end: ;
}
void Frames::event_func_6553()
{
    // event 1680_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1680_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_1680_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1680_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1680_28_end: ;
}
void Frames::event_func_6554()
{
    // event 1681_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1681_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_1681_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (35))) goto event_1681_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1681_28_end: ;
}
void Frames::event_func_6555()
{
    // event 1682_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1682_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_1682_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (45))) goto event_1682_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1682_28_end: ;
}
void Frames::event_func_6556()
{
    // event 1683_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1683_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1683_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (2))) goto event_1683_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (6))) goto event_1683_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1683_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
    }
    event_1683_28_end: ;
}
void Frames::event_func_6557()
{
    // event 1684_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1684_28_end;
        if (!((global_values->get(27)) == (0))) goto event_1684_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1684_28_end;
        if (!((media.get_channel_position(-1 +20)) > (1400))) goto event_1684_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
    }
    event_1684_28_end: ;
}
void Frames::event_func_6558()
{
    // event 1685_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1685_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1685_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1685_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1685_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1685_28_end: ;
}
void Frames::event_func_6559()
{
    // event 1686_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1686_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1686_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), ((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.4, 15));
        }
    }
    event_1686_28_end: ;
}
void Frames::event_func_6560()
{
    // event 1687_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1687_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1687_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (60))) goto event_1687_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1687_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_1687_28_end: ;
}
void Frames::event_func_6561()
{
    // event 1688_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1688_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1688_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 1);
        }
    }
    event_1688_28_end: ;
}
void Frames::event_func_6562()
{
    // event 1689_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1689_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1689_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1689_28_end: ;
}
void Frames::event_func_6563()
{
    // event 1690_28
    bool or_result_1690_28 = false;
    bool or_temp_result_1690_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1690_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1690_28_0_end;
        or_result_1690_28 = true;
        or_temp_result_1690_28_0 = true;
    }
    or_event_1690_28_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1690_28_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1690_28
    bool or_temp_result_1690_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1690_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1690_28_1_end;
        or_result_1690_28 = true;
        or_temp_result_1690_28_1 = true;
        or_event_1690_28_1_end: ;
        if (or_temp_result_1690_28_1) {
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1690_28) goto or_final_or_event_1690_28_1_end;
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1690_28_0 || or_temp_result_1690_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1690_28_0; single_instance_1690_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1690_28_0 == NULL)
                    single_instance_1690_28_0 = new_obj;
            }
        }
        if (single_instance_1690_28_0 == NULL) {
            single_instance_1690_28_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_1690_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1690_28_0))->alterables->values.set(0, ((Active*)single_instance_1690_28_0)->get_x());
        ((Active*)((Active*)single_instance_1690_28_0))->alterables->values.set(1, ((Active*)single_instance_1690_28_0)->get_y());
        ((Active*)((Active*)single_instance_1690_28_0))->alterables->values.set(2, -8);
        ((Active*)((Active*)single_instance_1690_28_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1690_28_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1690_28_0))->alterables->values.set(6, 1);
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.25);
        }
        media.play_id(SOUND_SPADE_DUALCRASH_445, -1, 1);
    }
    or_final_or_event_1690_28_1_end: ;
}
void Frames::event_func_6564()
{
    // event 1691_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1691_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1691_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (14))) goto event_1691_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (30))) goto event_1691_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1691_28_end: ;
}
void Frames::event_func_6565()
{
    // event 1692_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1692_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1692_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (30))) goto event_1692_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_CAROL_KICK3_141, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1692_28_end: ;
}
void Frames::event_func_6566()
{
    // event 1693_28
    bool or_result_1693_28 = false;
    bool or_temp_result_1693_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1693_28_0_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1602_instances.has_selection()) goto or_event_1693_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1693_28_0_end;
        or_result_1693_28 = true;
        or_temp_result_1693_28_0 = true;
    }
    or_event_1693_28_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    kingdomstone_1602_instances.clear_saved_selection();
    if (or_temp_result_1693_28_0) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1602_instances.save_selection();
    }
    // event 1693_28
    bool or_temp_result_1693_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1693_28_1_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1602_instances.has_selection()) goto or_event_1693_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1693_28_1_end;
        or_result_1693_28 = true;
        or_temp_result_1693_28_1 = true;
    }
    or_event_1693_28_1_end: ;
    if (or_temp_result_1693_28_1) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1602_instances.save_selection();
    }
    // event 1693_28
    bool or_temp_result_1693_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1693_28_2_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1602_instances.has_selection()) goto or_event_1693_28_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1693_28_2_end;
        or_result_1693_28 = true;
        or_temp_result_1693_28_2 = true;
        or_event_1693_28_2_end: ;
        if (or_temp_result_1693_28_2) {
            playerskincarol_462_instances.save_selection();
            kingdomstone_1602_instances.save_selection();
        }
        if (!or_result_1693_28) goto or_final_or_event_1693_28_2_end;
        kingdomstone_1602_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1693_28_0 || or_temp_result_1693_28_1 || or_temp_result_1693_28_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1693_28_0 || or_temp_result_1693_28_1 || or_temp_result_1693_28_2) {
            kingdomstone_1602_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1693_28_0; single_instance_1693_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1693_28_0 == NULL)
                    single_instance_1693_28_0 = new_obj;
            }
        }
        if (single_instance_1693_28_0 == NULL) {
            single_instance_1693_28_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1693_28_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_1693_28_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1693_28_0))->force_speed(100);
        ((Active*)single_instance_1693_28_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        ((Active*)((Active*)single_instance_1693_28_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_1693_28_0))->alterables->flags.enable(4);
    }
    or_final_or_event_1693_28_2_end: ;
}
void Frames::event_func_6567()
{
    // event 1694_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1694_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1694_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1694_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1694_28_end: ;
}
void Frames::event_func_6568()
{
    // event 1696_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1696_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1696_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (40))) goto event_1696_28_end;
        if (not_always_1696_28 > loop_count) {
            not_always_1696_28 = loop_count + 2;
            goto event_1696_28_end;
        }
        not_always_1696_28 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1696_28_end: ;
}
void Frames::event_func_6569()
{
    // event 1697_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1697_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (7))) goto event_1697_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1697_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.sub(0, 0.25);
    }
    event_1697_28_end: ;
}
void Frames::event_func_6570()
{
    // event 1698_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1698_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (7))) goto event_1698_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1698_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 600);
        }
    }
    event_1698_28_end: ;
}
void Frames::event_func_6571()
{
    // event 1699_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1699_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (7))) goto event_1699_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1699_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1699_28_end: ;
}
void Frames::event_func_6572()
{
    // event 1700_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1700_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1700_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_1700_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1700_28_end: ;
}
void Frames::event_func_6573()
{
    // event 1701_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1701_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1701_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (66))) goto event_1701_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1701_28_end: ;
}
void Frames::event_func_6574()
{
    // event 1702_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1702_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1702_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (60))) goto event_1702_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1702_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1702_28_end: ;
}
void Frames::event_func_6575()
{
    // event 1703_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1703_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1703_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (60))) goto event_1703_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1703_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1703_28_end: ;
}
void Frames::event_func_6576()
{
    // event 1704_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1704_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_1704_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (130))) goto event_1704_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1704_28_end: ;
}
void Frames::event_func_6577()
{
    // event 1705_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1705_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1705_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (7))) goto event_1705_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (11))) goto event_1705_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1705_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
    }
    event_1705_28_end: ;
}
void Frames::event_func_6578()
{
    // event 1706_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1706_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1706_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1706_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1706_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        media.play(str_data_voices_eng_sp_sp_01_06_ogg_152, 20-1);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(21);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_frame(0);
    }
    event_1706_28_end: ;
}
void Frames::event_func_6579()
{
    // event 1707_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1707_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (9))) goto event_1707_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->restore_frame();
        ((Active*)get_instance(placeholdercharacter_1603_instances))->restore_speed();
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
    }
    event_1707_28_end: ;
}
void Frames::event_func_6580()
{
    // event 1708_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1708_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (9))) goto event_1708_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_1708_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_frame(0);
    }
    event_1708_28_end: ;
}
void Frames::event_func_6581()
{
    // event 1709_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1709_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (9))) goto event_1709_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_1709_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1709_28_end: ;
}
void Frames::event_func_6582()
{
    // event 1710_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1710_28_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1710_28_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1710_28_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1710_28_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 13);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(true);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(0);
    }
    event_1710_28_end: ;
}
void Frames::event_func_6583()
{
    // event 1711_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1711_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1711_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1711_28_end: ;
}
void Frames::event_func_6584()
{
    // event 1712_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1712_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1712_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (15))) goto event_1712_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_animation(7);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1712_28_end: ;
}
void Frames::event_func_6585()
{
    // event 1713_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1713_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1713_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1713_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1713_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()+((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.add(0, 0.5);
    }
    event_1713_28_end: ;
}
void Frames::event_func_6586()
{
    // event 1714_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1714_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1714_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1714_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1714_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1714_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_x(get_min(((Active*)get_instance(placeholdercharacter_1603_instances))->get_x()+1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()-14));
    }
    event_1714_28_end: ;
}
void Frames::event_func_6587()
{
    // event 1715_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1715_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1715_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1715_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.get(0)) > (0))) goto event_1715_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_y()))) goto event_1715_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1715_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_animation(0);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(1);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1715_28_end: ;
}
void Frames::event_func_6588()
{
    // event 1716_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1716_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (11))) goto event_1716_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+4, 128));
        }
    }
    event_1716_28_end: ;
}
void Frames::event_func_6589()
{
    // event 1717_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1717_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (11))) goto event_1717_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1717_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1717_28_end: ;
}
void Frames::event_func_6590()
{
    // event 1718_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1718_28_end;
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile1_1540_instances.has_selection()) goto event_1718_28_end;
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1718_28_end: ;
}
void Frames::event_func_6591()
{
    // event 1719_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1719_28_end;
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile2_1621_instances.has_selection()) goto event_1719_28_end;
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1719_28_end: ;
}
void Frames::event_func_6592()
{
    // event 1720_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1720_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1720_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (80))) goto event_1720_28_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1720_28_end;
        FrameObject * single_instance_1720_28_0; single_instance_1720_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 4), parent->layer);
                if (single_instance_1720_28_0 == NULL)
                    single_instance_1720_28_0 = new_obj;
            }
        }
        if (single_instance_1720_28_0 == NULL) {
            single_instance_1720_28_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1720_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1720_28_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1720_28_0))->set_x(((Active*)single_instance_1720_28_0)->get_x()-20+randrange_event(41));
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1720_28_end: ;
}
void Frames::event_func_6593()
{
    // event 1721_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1721_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1721_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (140))) goto event_1721_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1721_28_0; single_instance_1721_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_28_0 == NULL)
                    single_instance_1721_28_0 = new_obj;
            }
        }
        if (single_instance_1721_28_0 == NULL) {
            single_instance_1721_28_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1721_28_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1721_28_end: ;
}
void Frames::event_func_6594()
{
    // event 1722_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1722_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (12))) goto event_1722_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(1, get_max(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(1)-0.1, -16));
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(0, ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(1));
        ((Active*)get_instance(kingdomstone_1602_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(2)+((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(npchookline_1616_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_box_index(1));
    }
    event_1722_28_end: ;
}
void Frames::event_func_6595()
{
    // event 1723_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1723_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1723_28_end;
        ksprojectile1_1540_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(ksprojectile1_1540_instances, playerskinsash_435_instances)) goto event_1723_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_off(1))) goto event_1723_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(5, -4);
        media.play_id(SOUND_LILAC_HURT_2_81, -1, 1);
    }
    event_1723_28_end: ;
}
void Frames::event_func_6596()
{
    // event 1724_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1724_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1724_28_end;
        ksprojectile1_1540_instances.clear_selection();
        playerskincarol_462_instances.clear_selection();
        if (!check_overlap(ksprojectile1_1540_instances, playerskincarol_462_instances)) goto event_1724_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_off(2))) goto event_1724_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(6, -7);
        media.play_id(SOUND_CAROL_HURT1_115, -1, 1);
    }
    event_1724_28_end: ;
}
void Frames::event_func_6597()
{
    // event 1725_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1725_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1725_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (23))) goto event_1725_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_off(1))) goto event_1725_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1725_28_end: ;
}
void Frames::event_func_6598()
{
    // event 1726_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1726_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1726_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (23))) goto event_1726_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1726_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5)) < (0))) goto event_1726_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5));
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(5, get_min(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5)+0.2, 0));
    }
    event_1726_28_end: ;
}
void Frames::event_func_6599()
{
    // event 1727_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1727_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1727_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (23))) goto event_1727_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1727_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5)) >= (0))) goto event_1727_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1727_28_end: ;
}
void Frames::event_func_6600()
{
    // event 1728_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1728_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1728_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (20))) goto event_1728_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_off(2))) goto event_1728_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1728_28_end: ;
}
void Frames::event_func_6601()
{
    // event 1729_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1729_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1729_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (23))) goto event_1729_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(2))) goto event_1729_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(6)) < (0))) goto event_1729_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(6, get_min(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(6)+0.2, 0));
    }
    event_1729_28_end: ;
}
void Frames::event_func_6602()
{
    // event 1730_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1730_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_1730_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (23))) goto event_1730_28_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(2))) goto event_1730_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(6)) >= (0))) goto event_1730_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1730_28_end: ;
}
void Frames::event_func_6603()
{
    // event 1731_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1731_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1731_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1731_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1731_28_end: ;
}
void Frames::event_func_6604()
{
    // event 1732_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1732_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1732_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1732_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1732_28_end: ;
}
void Frames::event_func_6605()
{
    // event 1733_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1733_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1733_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1733_28_end: ;
}
void Frames::event_func_6606()
{
    // event 1734_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1734_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1734_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (5))) goto event_1734_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
    }
    event_1734_28_end: ;
}
void Frames::event_func_6607()
{
    // event 1735_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1735_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (12))) goto event_1735_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1735_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
    }
    event_1735_28_end: ;
}
