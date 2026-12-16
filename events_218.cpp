#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17306()
{
    // event 1482_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1482_73_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1482_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1482_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1482_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1482_73_end;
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
                loop_player01allsensors_73();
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
    event_1482_73_end: ;
}
void Frames::event_func_17307()
{
    // event 1483_73
    bool or_result_1483_73 = false;
    bool or_temp_result_1483_73_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1483_73_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1483_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1483_73_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1483_73_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1483_73_0_end;
        or_result_1483_73 = true;
        or_temp_result_1483_73_0 = true;
    }
    or_event_1483_73_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    if (or_temp_result_1483_73_0) {
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        objectchair_541_instances.save_selection();
    }
    // event 1483_73
    bool or_temp_result_1483_73_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1483_73_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1483_73_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1483_73_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1483_73_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1483_73_1_end;
        or_result_1483_73 = true;
        or_temp_result_1483_73_1 = true;
        or_event_1483_73_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1483_73_1) {
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            objectchair_541_instances.save_selection();
        }
        if (!or_result_1483_73) goto or_final_or_event_1483_73_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1483_73_0 || or_temp_result_1483_73_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1483_73_0 || or_temp_result_1483_73_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1483_73_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1483_73_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1483_73_0 || or_temp_result_1483_73_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1483_73_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1483_73_1_end: ;
}
void Frames::event_func_17308()
{
    // event 1485_73
    {
        if (!(group_main_engine_1)) goto event_1485_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) >= (5))) goto event_1485_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (6))) goto event_1485_73_end;
        breakablerock_969_instances.clear_selection();
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1485_73_end: ;
}
void Frames::event_func_17309()
{
    // event 1486_73
    {
        if (!(group_main_engine_1)) goto event_1486_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1486_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1486_73_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock_969_instances)) goto event_1486_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1486_73_end: ;
}
void Frames::event_func_17310()
{
    // event 1487_73
    {
        if (!(group_main_engine_1)) goto event_1487_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1487_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1487_73_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock_969_instances)) goto event_1487_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1487_73_end: ;
}
void Frames::event_func_17311()
{
    // event 1488_73
    {
        if (!(group_main_engine_1)) goto event_1488_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1488_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1488_73_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock_969_instances)) goto event_1488_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1488_73_end: ;
}
void Frames::event_func_17312()
{
    // event 1489_73
    {
        if (!(group_main_engine_1)) goto event_1489_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1489_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1489_73_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock_969_instances)) goto event_1489_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1489_73_end: ;
}
void Frames::event_func_17313()
{
    // event 1504_73
    {
        if (!(group_main_engine_1)) goto event_1504_73_end;
        if (!((global_values->get(1)) < (3))) goto event_1504_73_end;
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8+global_values->get(1), 1)+1);
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(4, 8+global_values->get(1));
    }
    event_1504_73_end: ;
}
void Frames::event_func_17314()
{
    // event 1505_73
    {
        if (!(group_main_engine_1)) goto event_1505_73_end;
        if (!((global_values->get(1)) == (3))) goto event_1505_73_end;
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)+1);
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(4, 10);
    }
    event_1505_73_end: ;
}
void Frames::event_func_17315()
{
    // event 1506_73
    {
        if (!(group_main_engine_1)) goto event_1506_73_end;
        if (!((global_values->get(1)) > (3))) goto event_1506_73_end;
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(7+global_values->get(1), 1)+1);
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(4, 7+global_values->get(1));
    }
    event_1506_73_end: ;
}
void Frames::event_func_17316()
{
    // event 1508_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1508_73_end;
        if (!((global_values->get(1)) != (5))) goto event_1508_73_end;
        if (not_always_1508_73 > loop_count) {
            not_always_1508_73 = loop_count + 2;
            goto event_1508_73_end;
        }
        not_always_1508_73 = loop_count + 2;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 39);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 53);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 565);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Counter*)get_instance(mapselect_3879_instances))->set_visible(true);
        mapicon_267_instances.clear_selection();
        spread_value(mapicon_267_instances, 0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_1508_73_0;
            ((Active*)get_instance(crystal_474_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1508_73_0: ;
        }
    }
    event_1508_73_end: ;
}
void Frames::event_func_17317()
{
    // event 1509_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1509_73_end;
        if (!((global_values->get(1)) == (5))) goto event_1509_73_end;
        if (not_always_1509_73 > loop_count) {
            not_always_1509_73 = loop_count + 2;
            goto event_1509_73_end;
        }
        not_always_1509_73 = loop_count + 2;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    
        ((Counter*)get_instance(mapselect_3879_instances))->set_visible(true);
        mapicon_267_instances.clear_selection();
        spread_value(mapicon_267_instances, 0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_1509_73_0;
            ((Active*)get_instance(crystal_474_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1509_73_0: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1509_73_end: ;
}
void Frames::event_func_17318()
{
    // event 1510_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1510_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) > (0))) goto event_1510_73_end;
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
    event_1510_73_end: ;
}
void Frames::event_func_17319()
{
    // event 1511_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1511_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1511_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1511_73_end;
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_editor_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_1 = true;
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        objectchair_541_instances.clear_selection();
        for (ObjectIterator it(objectchair_541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(levelcardselect_3873_instances))->set_direction(24);
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(mapselect_3879_instances))->set_visible(false);
        ((Active*)get_instance(return_116_instances))->set_visible(false);
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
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
    }
    event_1511_73_end: ;
}
void Frames::event_func_17320()
{
    // event 1512_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1512_73_end;
        if (!((global_values->get(1)) == (5))) goto event_1512_73_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(frame_top()-5);
        ((Active*)get_instance(guitimer_583_instances))->set_y(frame_top()-24);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(frame_top()-5);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(frame_top()-5);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(frame_top()-5);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(frame_top()-5);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(frame_top()-5);
    }
    event_1512_73_end: ;
}
void Frames::event_func_17321()
{
    // event 1513_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1513_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1513_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1513_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->get_int()%MathHelper()%3) == (0))) goto event_1513_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1513_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_116_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_1513_73_end: ;
}
void Frames::event_func_17322()
{
    // event 1514_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1514_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1514_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1514_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_on(0))) goto event_1514_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_116_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(8, 0);
    }
    event_1514_73_end: ;
}
void Frames::event_func_17323()
{
    // event 1515_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1515_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1515_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1515_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->get_int()%MathHelper()%3) != (0))) goto event_1515_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1515_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->add(1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1515_73_end: ;
}
void Frames::event_func_17324()
{
    // event 1516_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1516_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1516_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1516_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1516_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->subtract(1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1516_73_end: ;
}
void Frames::event_func_17325()
{
    // event 1517_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1517_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1517_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(11)) == (1))) goto event_1517_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1517_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->set(((Counter*)get_instance(mapselect_3879_instances))->get_int()+3);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1517_73_end: ;
}
void Frames::event_func_17326()
{
    // event 1518_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1518_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1518_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(10)) == (1))) goto event_1518_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1518_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->set(((Counter*)get_instance(mapselect_3879_instances))->get_int()-3);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1518_73_end: ;
}
void Frames::event_func_17327()
{
    // event 1519_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1519_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->value) < (1))) goto event_1519_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->add(18);
    }
    event_1519_73_end: ;
}
void Frames::event_func_17328()
{
    // event 1520_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1520_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->value) > (18))) goto event_1520_73_end;
        ((Counter*)get_instance(mapselect_3879_instances))->subtract(18);
    }
    event_1520_73_end: ;
}
void Frames::event_func_17329()
{
    // event 1521_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1521_73_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((((Counter*)get_instance(mapselect_3879_instances))->get_int()-1)/MathHelper()/mapicon_267_instances.size())*mapicon_267_instances.size()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1521_73_end: ;
}
void Frames::event_func_17330()
{
    // event 1522_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1522_73_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_1522_73_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(recordlabel_198_instances))->alterables->values.set(0, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int()+1));
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set((((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(0)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(timerecordsec_206_instances))->set((((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(0)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(timerecordmin_207_instances))->set((((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(0)/MathHelper()/60000)%MathHelper()%100);
    }
    event_1522_73_end: ;
}
void Frames::event_func_17331()
{
    // event 1523_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1523_73_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1523_73_end: ;
}
void Frames::event_func_17332()
{
    // event 1524_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1524_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1524_73_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Counter*)get_instance(mapselect_3879_instances))->get_int()))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_1524_73_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1524_73_end: ;
}
void Frames::event_func_17333()
{
    // event 1525_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1525_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->value) < (((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(3)))) goto event_1525_73_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(true);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(true);
    }
    event_1525_73_end: ;
}
void Frames::event_func_17334()
{
    // event 1526_73
    bool or_result_1526_73 = false;
    bool or_temp_result_1526_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1526_73_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1526_73_0_end;
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_474_instances.has_selection()) goto or_event_1526_73_0_end;
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!return_116_instances.has_selection()) goto or_event_1526_73_0_end;
        mapselect_3879_instances.clear_selection();
        for (ObjectIterator it(mapselect_3879_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (((Active*)get_instance(recordlabel_198_instances, default_active_instance))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapselect_3879_instances.has_selection()) goto or_event_1526_73_0_end;
        or_result_1526_73 = true;
        or_temp_result_1526_73_0 = true;
    }
    or_event_1526_73_0_end: ;
    return_116_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    mapselect_3879_instances.clear_saved_selection();
    crystal_474_instances.clear_saved_selection();
    if (or_temp_result_1526_73_0) {
        return_116_instances.save_selection();
        inputsp1_21_instances.save_selection();
        mapselect_3879_instances.save_selection();
        crystal_474_instances.save_selection();
    }
    // event 1526_73
    bool or_temp_result_1526_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1526_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1526_73_1_end;
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_474_instances.has_selection()) goto or_event_1526_73_1_end;
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!return_116_instances.has_selection()) goto or_event_1526_73_1_end;
        mapselect_3879_instances.clear_selection();
        for (ObjectIterator it(mapselect_3879_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (((Active*)get_instance(recordlabel_198_instances, default_active_instance))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapselect_3879_instances.has_selection()) goto or_event_1526_73_1_end;
        or_result_1526_73 = true;
        or_temp_result_1526_73_1 = true;
        or_event_1526_73_1_end: ;
        if (or_temp_result_1526_73_1) {
            return_116_instances.save_selection();
            inputsp1_21_instances.save_selection();
            mapselect_3879_instances.save_selection();
            crystal_474_instances.save_selection();
        }
        if (!or_result_1526_73) goto or_final_or_event_1526_73_1_end;
        crystal_474_instances.empty_selection();
        return_116_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        mapselect_3879_instances.empty_selection();
        if (or_temp_result_1526_73_0 || or_temp_result_1526_73_1) {
            return_116_instances.restore_selection();
        }
        if (or_temp_result_1526_73_0 || or_temp_result_1526_73_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1526_73_0 || or_temp_result_1526_73_1) {
            mapselect_3879_instances.restore_selection();
        }
        if (or_temp_result_1526_73_0 || or_temp_result_1526_73_1) {
            crystal_474_instances.restore_selection();
        }
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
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
        levelcardselect_3873_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3873_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Counter*)get_single(mapselect_3879_instances, it.current_index))->get_int());
        }
    }
    or_final_or_event_1526_73_1_end: ;
}
void Frames::event_func_17335()
{
    // event 1527_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1527_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1527_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1527_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1527_73_end;
        
        if (!group_main_engine_level_specific_methods_academy_stages_load_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = true;
        }
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_198_instances))->set_visible(false);
    }
    event_1527_73_end: ;
}
void Frames::event_func_17336()
{
    // event 1528_73
    bool or_result_1528_73 = false;
    bool or_temp_result_1528_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1528_73_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1528_73_0_end;
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_474_instances.has_selection()) goto or_event_1528_73_0_end;
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_116_instances.has_selection()) goto or_event_1528_73_0_end;
        or_result_1528_73 = true;
        or_temp_result_1528_73_0 = true;
    }
    or_event_1528_73_0_end: ;
    return_116_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    crystal_474_instances.clear_saved_selection();
    if (or_temp_result_1528_73_0) {
        return_116_instances.save_selection();
        inputsp1_21_instances.save_selection();
        crystal_474_instances.save_selection();
    }
    // event 1528_73
    bool or_temp_result_1528_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1528_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1528_73_1_end;
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_474_instances.has_selection()) goto or_event_1528_73_1_end;
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_116_instances.has_selection()) goto or_event_1528_73_1_end;
        or_result_1528_73 = true;
        or_temp_result_1528_73_1 = true;
    }
    or_event_1528_73_1_end: ;
    if (or_temp_result_1528_73_1) {
        return_116_instances.save_selection();
        inputsp1_21_instances.save_selection();
        crystal_474_instances.save_selection();
    }
    // event 1528_73
    bool or_temp_result_1528_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1528_73_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1528_73_2_end;
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_474_instances.has_selection()) goto or_event_1528_73_2_end;
        return_116_instances.clear_selection();
        for (ObjectIterator it(return_116_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_116_instances.has_selection()) goto or_event_1528_73_2_end;
        or_result_1528_73 = true;
        or_temp_result_1528_73_2 = true;
        or_event_1528_73_2_end: ;
        if (or_temp_result_1528_73_2) {
            return_116_instances.save_selection();
            inputsp1_21_instances.save_selection();
            crystal_474_instances.save_selection();
        }
        if (!or_result_1528_73) goto or_final_or_event_1528_73_2_end;
        crystal_474_instances.empty_selection();
        return_116_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1528_73_0 || or_temp_result_1528_73_1 || or_temp_result_1528_73_2) {
            return_116_instances.restore_selection();
        }
        if (or_temp_result_1528_73_0 || or_temp_result_1528_73_1 || or_temp_result_1528_73_2) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1528_73_0 || or_temp_result_1528_73_1 || or_temp_result_1528_73_2) {
            crystal_474_instances.restore_selection();
        }
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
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
        levelcardselect_3873_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3873_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Counter*)get_instance(mapselect_3879_instances, it.current_index))->get_int());
        }
        media.stop_samples();
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    or_final_or_event_1528_73_2_end: ;
}
void Frames::event_func_17337()
{
    // event 1529_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1529_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1529_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1529_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_on(0))) goto event_1529_73_end;
        next_frame = 8 + 0;    
    
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(0, 1, 26);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(0, 1, 27);
    }
    event_1529_73_end: ;
}
void Frames::event_func_17338()
{
    // event 1530_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1530_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) != (1))) goto event_1530_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_1530_73_end;
        if (!(((Active*)get_instance(return_116_instances))->alterables->flags.is_off(0))) goto event_1530_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_116_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_1530_73_end: ;
}
void Frames::event_func_17339()
{
    // event 1531_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1531_73_end;
        if (!((((Active*)get_instance(levelcardselect_3873_instances))->alterables->values.get(0)) <= (0))) goto event_1531_73_end;
        if (not_always_1531_73 > loop_count) {
            not_always_1531_73 = loop_count + 2;
            goto event_1531_73_end;
        }
        not_always_1531_73 = loop_count + 2;
        ((INI*)get_instance(ini_3871_instances))->load_file(str_maps_test_map_276);
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3871_instances))->get_value_int(str_properties_277, str_objects_278));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1531_73_end: ;
}
void Frames::event_func_17340()
{
    // event 1532_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1532_73_end;
        if (!((((Active*)get_instance(levelcardselect_3873_instances))->alterables->values.get(0)) > (0))) goto event_1532_73_end;
        if (not_always_1532_73 > loop_count) {
            not_always_1532_73 = loop_count + 2;
            goto event_1532_73_end;
        }
        not_always_1532_73 = loop_count + 2;
        
        ((INI*)get_instance(ini_3871_instances))->load_file(create_temp_file(str_c_maps_map_279+number_to_string(((Active*)get_instance(levelcardselect_3873_instances))->alterables->values.get(0))+str_map_280));
        
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3871_instances))->get_value_int(str_properties_277, str_objects_278));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1532_73_end: ;
}
void Frames::event_func_17341()
{
    // event 1535_73
    bool or_result_1535_73 = false;
    bool or_temp_result_1535_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1535_73_0_end;
        startlocationmaker_3846_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(startlocationmaker_3846_instances, qualifier_7)) goto or_event_1535_73_0_end;
        or_result_1535_73 = true;
        or_temp_result_1535_73_0 = true;
    }
    or_event_1535_73_0_end: ;
    startlocationmaker_3846_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1535_73_0) {
        startlocationmaker_3846_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1535_73
    bool or_temp_result_1535_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1535_73_1_end;
        startlocationmaker_3846_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(startlocationmaker_3846_instances, qualifier_8)) goto or_event_1535_73_1_end;
        or_result_1535_73 = true;
        or_temp_result_1535_73_1 = true;
    }
    or_event_1535_73_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1535_73_1) {
        startlocationmaker_3846_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1535_73
    bool or_temp_result_1535_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1535_73_2_end;
        startlocationmaker_3846_instances.clear_selection();
        // icache destruction
        bossmantalithleg2_1550_instances.clear_selection();
        bossmantalithdebris_1617_instances.clear_selection();
        objecttargetmaker_3845_instances.clear_selection();
        laddermaker_3844_instances.clear_selection();
        customtile28_3842_instances.clear_selection();
        bossmantalithrightknee_1548_instances.clear_selection();
        laddertopmaker_3858_instances.clear_selection();
        gimmickhangingidlebar_3843_instances.clear_selection();
        customtile29_3853_instances.clear_selection();
        objectplatformmaker1_3854_instances.clear_selection();
        bossmantalithneck2_1551_instances.clear_selection();
        bossmantalithleftknee_1547_instances.clear_selection();
        customtile8_3822_instances.clear_selection();
        bossmantalitharm6_1614_instances.clear_selection();
        gimmickspikechainmaker_3859_instances.clear_selection();
        bossmantalithneck3_1546_instances.clear_selection();
        bossmantalithbody_1544_instances.clear_selection();
        objectplatformmaker2_3855_instances.clear_selection();
        bossmantalithhead3_1611_instances.clear_selection();
        bossmantalithhead2_1612_instances.clear_selection();
        bossmantalithleg1_1543_instances.clear_selection();
        objectmonitormaker_3847_instances.clear_selection();
        bossmantalitharm3_1615_instances.clear_selection();
        customtile9_3823_instances.clear_selection();
        objectspiketrapmask_3852_instances.clear_selection();
        bossmantalithneck4_1545_instances.clear_selection();
        bossmantalithleg3_1549_instances.clear_selection();
        bossmantalithneck1_1552_instances.clear_selection();
        objectbombmaker_3848_instances.clear_selection();
        bossmantalithhead_1613_instances.clear_selection();
        if (!check_overlap(startlocationmaker_3846_instances, qualifier_29)) goto or_event_1535_73_2_end;
        or_result_1535_73 = true;
        or_temp_result_1535_73_2 = true;
        or_event_1535_73_2_end: ;
        qualifier_29.clear_saved_selection();
        if (or_temp_result_1535_73_2) {
            qualifier_29.save_selection();
        }
        if (!or_result_1535_73) goto or_final_or_event_1535_73_2_end;
        qualifier_8.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        startlocationmaker_3846_instances.empty_selection();
        if (or_temp_result_1535_73_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1535_73_0 || or_temp_result_1535_73_1) {
            startlocationmaker_3846_instances.restore_selection();
        }
        if (or_temp_result_1535_73_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1535_73_2) {
            qualifier_29.restore_selection();
        }
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        media.play_id(SOUND_EDITOR_DELETE_144, -1, 1);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (3846, 2): 'startlocationmaker_3846_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (3843, 2): 'gimmickhangingidlebar_3843_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3853, 2): 'customtile29_3853_instances', (1544, 2): 'bossmantalithbody_1544_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1550, 2): 'bossmantalithleg2_1550_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (24, 2): 'levelcardfade2_24_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (1615, 2): 'bossmantalitharm3_1615_instances', (3855, 2): 'objectplatformmaker2_3855_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (3845, 2): 'objecttargetmaker_3845_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (1549, 2): 'bossmantalithleg3_1549_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (474, 2): 'crystal_474_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (3847, 2): 'objectmonitormaker_3847_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1551, 2): 'bossmantalithneck2_1551_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (3844, 2): 'laddermaker_3844_instances', (1209, 2): 'hazardspikesleft_579_instances', (58, 2): 'fadeedge_58_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3858, 2): 'laddertopmaker_3858_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1543, 2): 'bossmantalithleg1_1543_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (3822, 2): 'customtile8_3822_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (3852, 2): 'objectspiketrapmask_3852_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (3842, 2): 'customtile28_3842_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (3859, 2): 'gimmickspikechainmaker_3859_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1546, 2): 'bossmantalithneck3_1546_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (32794, 2): 'qualifier_29', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (1548, 2): 'bossmantalithrightknee_1548_instances', (2669, 2): 'levellift_2669_instances', (3823, 2): 'customtile9_3823_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (1545, 2): 'bossmantalithneck4_1545_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (1613, 2): 'bossmantalithhead_1613_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (1547, 2): 'bossmantalithleftknee_1547_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (1617, 2): 'bossmantalithdebris_1617_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (1612, 2): 'bossmantalithhead2_1612_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (3848, 2): 'objectbombmaker_3848_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (3854, 2): 'objectplatformmaker1_3854_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (1552, 2): 'bossmantalithneck1_1552_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1614, 2): 'bossmantalitharm6_1614_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1611, 2): 'bossmantalithhead3_1611_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1535_73_2_end: ;
}
void Frames::event_func_17342()
{
    // event 1536_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1536_73_end;
        if (!((objecttargetmaker_3845_instances.size()) > (0))) goto event_1536_73_end;
        objecttargetmaker_3845_instances.clear_selection();
        for (ObjectIterator it(objecttargetmaker_3845_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1536_73_0; single_instance_1536_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttargetmaker_3845_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objecttarget_3849(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1536_73_0 == NULL)
                    single_instance_1536_73_0 = new_obj;
            }
        }
        if (single_instance_1536_73_0 == NULL) {
            single_instance_1536_73_0 = add_object(create_objecttarget_3849(0, 0), 0);
            single_instance_1536_73_0->destroy();
        }
    }
    event_1536_73_end: ;
}
void Frames::event_func_17343()
{
    // event 1537_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1537_73_end;
        if (!((objectmonitormaker_3847_instances.size()) > (0))) goto event_1537_73_end;
        FrameObject * single_instance_1537_73_0; single_instance_1537_73_0 = NULL;
        // select single: true false false
        objectmonitormaker_3847_instances.clear_selection();
        for (ObjectIterator p_it(objectmonitormaker_3847_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorcrate_426(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1537_73_0 == NULL)
                    single_instance_1537_73_0 = new_obj;
            }
        }
        if (single_instance_1537_73_0 == NULL) {
            single_instance_1537_73_0 = add_object(create_monitorcrate_426(0, 0), 0);
            single_instance_1537_73_0->destroy();
        }
        for (ObjectIterator it(objectmonitormaker_3847_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1537_73_end: ;
}
void Frames::event_func_17344()
{
    // event 1538_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1538_73_end;
        if (!((objectbombmaker_3848_instances.size()) > (0))) goto event_1538_73_end;
        objectbombmaker_3848_instances.clear_selection();
        for (ObjectIterator it(objectbombmaker_3848_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1538_73_0; single_instance_1538_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbombmaker_3848_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbomb_582(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1538_73_0 == NULL)
                    single_instance_1538_73_0 = new_obj;
            }
        }
        if (single_instance_1538_73_0 == NULL) {
            single_instance_1538_73_0 = add_object(create_monitorbomb_582(0, 0), 0);
            single_instance_1538_73_0->destroy();
        }
    }
    event_1538_73_end: ;
}
void Frames::event_func_17345()
{
    // event 1539_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1539_73_end;
        if (!((gimmickhangingidlebar_3843_instances.size()) > (0))) goto event_1539_73_end;
        FrameObject * single_instance_1539_73_0; single_instance_1539_73_0 = NULL;
        // select single: true false false
        gimmickhangingidlebar_3843_instances.clear_selection();
        for (ObjectIterator p_it(gimmickhangingidlebar_3843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickhangingidlesensor_3850(parent->x + 24, parent->y + 24), parent->layer);
                if (single_instance_1539_73_0 == NULL)
                    single_instance_1539_73_0 = new_obj;
            }
        }
        if (single_instance_1539_73_0 == NULL) {
            single_instance_1539_73_0 = add_object(create_gimmickhangingidlesensor_3850(0, 0), 0);
            single_instance_1539_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1539_73_0))->set_layer(3-1);
    }
    event_1539_73_end: ;
}
void Frames::event_func_17346()
{
    // event 1540_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1540_73_end;
        if (!((laddertopmaker_3858_instances.size()) > (0))) goto event_1540_73_end;
        FrameObject * single_instance_1540_73_0; single_instance_1540_73_0 = NULL;
        // select single: true false false
        laddertopmaker_3858_instances.clear_selection();
        for (ObjectIterator p_it(laddertopmaker_3858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_laddermaker_3844(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1540_73_0 == NULL)
                    single_instance_1540_73_0 = new_obj;
            }
        }
        if (single_instance_1540_73_0 == NULL) {
            single_instance_1540_73_0 = add_object(create_laddermaker_3844(0, 0), 0);
            single_instance_1540_73_0->destroy();
        }
        FrameObject * single_instance_1540_73_1; single_instance_1540_73_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(laddertopmaker_3858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_laddertop_374(parent->x + 20, parent->y + 23), parent->layer);
                if (single_instance_1540_73_1 == NULL)
                    single_instance_1540_73_1 = new_obj;
            }
        }
        if (single_instance_1540_73_1 == NULL) {
            single_instance_1540_73_1 = add_object(create_laddertop_374(0, 0), 0);
            single_instance_1540_73_1->destroy();
        }
        for (ObjectIterator it(laddertopmaker_3858_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1540_73_end: ;
}
void Frames::event_func_17347()
{
    // event 1541_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1541_73_end;
        if (!((laddermaker_3844_instances.size()) > (0))) goto event_1541_73_end;
        laddermaker_3844_instances.clear_selection();
        for (ObjectIterator it(laddermaker_3844_instances); !it.end(); ++it) {
            ((Active*)*it)->paste(3);
            ((Active*)*it)->destroy();
        }
    }
    event_1541_73_end: ;
}
void Frames::event_func_17348()
{
    // event 1542_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1542_73_end;
        if (!((objectspiketrapmask_3852_instances.size()) > (0))) goto event_1542_73_end;
        FrameObject * single_instance_1542_73_0; single_instance_1542_73_0 = NULL;
        // select single: true false false
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator p_it(objectspiketrapmask_3852_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectspiketrap_3851(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1542_73_0 == NULL)
                    single_instance_1542_73_0 = new_obj;
            }
        }
        if (single_instance_1542_73_0 == NULL) {
            single_instance_1542_73_0 = add_object(create_objectspiketrap_3851(0, 0), 0);
            single_instance_1542_73_0->destroy();
        }
    }
    event_1542_73_end: ;
}
void Frames::event_func_17349()
{
    // event 1543_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1543_73_end;
        if (!((objectplatformmaker1_3854_instances.size()) > (0))) goto event_1543_73_end;
        FrameObject * single_instance_1543_73_0; single_instance_1543_73_0 = NULL;
        // select single: true false false
        objectplatformmaker1_3854_instances.clear_selection();
        for (ObjectIterator p_it(objectplatformmaker1_3854_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelmovingplatform1_3856(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1543_73_0 == NULL)
                    single_instance_1543_73_0 = new_obj;
            }
        }
        if (single_instance_1543_73_0 == NULL) {
            single_instance_1543_73_0 = add_object(create_levelmovingplatform1_3856(0, 0), 0);
            single_instance_1543_73_0->destroy();
        }
        for (ObjectIterator it(objectplatformmaker1_3854_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1543_73_end: ;
}
void Frames::event_func_17350()
{
    // event 1544_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1544_73_end;
        if (!((objectplatformmaker2_3855_instances.size()) > (0))) goto event_1544_73_end;
        FrameObject * single_instance_1544_73_0; single_instance_1544_73_0 = NULL;
        // select single: true false false
        objectplatformmaker2_3855_instances.clear_selection();
        for (ObjectIterator p_it(objectplatformmaker2_3855_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelmovingplatform2_3857(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1544_73_0 == NULL)
                    single_instance_1544_73_0 = new_obj;
            }
        }
        if (single_instance_1544_73_0 == NULL) {
            single_instance_1544_73_0 = add_object(create_levelmovingplatform2_3857(0, 0), 0);
            single_instance_1544_73_0->destroy();
        }
        for (ObjectIterator it(objectplatformmaker2_3855_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1544_73_end: ;
}
void Frames::event_func_17351()
{
    // event 1545_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1545_73_end;
        if (!((gimmickspikechainmaker_3859_instances.size()) > (0))) goto event_1545_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        spread_value(gimmickspikechainmaker_3859_instances, 1, 0);
        {
            loop_sc_running = true;
            int times = int(gimmickspikechainmaker_3859_instances.size());
            loop_sc_index = 0;
            while (loop_sc_index < times) {
                loop_sc_73();
                if (!loop_sc_running) break;
                loop_sc_index++;
            }
        }
        // {}
        // {(3859, 2): 'gimmickspikechainmaker_3859_instances'}
    }
    event_1545_73_end: ;
}
void Frames::event_func_17352()
{
    // event 1551_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1551_73_end;
        startlocationmaker_3846_instances.clear_selection();
        if (!check_not_overlap(startlocationmaker_3846_instances, qualifier_7)) goto event_1551_73_end;
        if (!check_not_overlap(startlocationmaker_3846_instances, qualifier_8)) goto event_1551_73_end;
        if (!check_not_overlap(startlocationmaker_3846_instances, qualifier_29)) goto event_1551_73_end;
        if (not_always_1551_73 > loop_count) {
            not_always_1551_73 = loop_count + 2;
            goto event_1551_73_end;
        }
        not_always_1551_73 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(levelcardselect_3873_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(startlocationmaker_3846_instances, default_active_instance))->get_x()+16);
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(startlocationmaker_3846_instances, default_active_instance))->get_y()+16);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_begin_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = true;
        }
        objectchair_541_instances.clear_selection();
        for (ObjectIterator it(objectchair_541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(800);
        }
        ((Counter*)get_instance(guirings_127_instances))->set(((INI*)get_instance(ini_3871_instances))->get_value_int(str_properties_277, str_life_281));
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
        global_values->set(3, 0);
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(mapselect_3879_instances))->set_visible(false);
        ((Active*)get_instance(return_116_instances))->set_visible(false);
    }
    event_1551_73_end: ;
}
void Frames::event_func_17353()
{
    // event 1552_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1552_73_end;
        if (not_always_1552_73 > loop_count) {
            not_always_1552_73 = loop_count + 2;
            goto event_1552_73_end;
        }
        not_always_1552_73 = loop_count + 2;
        ((Active*)get_instance(guitimer_583_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        set_lives(get_max(global_values->get(8), 3));
        ((Active*)get_instance(guipause_472_instances))->force_frame(3);
            group_pause_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->move_front();
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->destroy();
        }
    }
    event_1552_73_end: ;
}
void Frames::event_func_17354()
{
    // event 1553_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1553_73_end;
        if (!((global_values->get(1)) == (5))) goto event_1553_73_end;
        if (not_always_1553_73 > loop_count) {
            not_always_1553_73 = loop_count + 2;
            goto event_1553_73_end;
        }
        not_always_1553_73 = loop_count + 2;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(string_to_number(mid_string(((Text*)get_instance(stageweaponid_3884_instances))->get_paragraph(((Counter*)get_instance(mapselect_3879_instances))->get_int()), 0, 1))-1, 1, 26);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(string_to_number(mid_string(((Text*)get_instance(stageweaponid_3884_instances))->get_paragraph(((Counter*)get_instance(mapselect_3879_instances))->get_int()), 1, 2))-1, 1, 27);
    }
    event_1553_73_end: ;
}
void Frames::event_func_17355()
{
    // event 1554_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1554_73_end;
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3860_instances.has_selection()) goto event_1554_73_end;
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1554_73_end: ;
}
void Frames::event_func_17356()
{
    // event 1555_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1555_73_end;
        ((Active*)get_instance(levelcardready2_3876_instances))->set_x_scale(((Active*)get_instance(levelcardready2_3876_instances))->alterables->values.get(0));
        gimmickhangingidlesensor_758_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlesensor_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%9);
        }
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(1, 10);
        }
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->move_back();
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
        minibossgolem_1268_instances.clear_selection();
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
        airventplatform_2690_instances.clear_selection();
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
            ((Active*)*it)->move_back();
        }
        // icache destruction
        bossmantalithleg2_1550_instances.clear_selection();
        bossmantalithdebris_1617_instances.clear_selection();
        objecttargetmaker_3845_instances.clear_selection();
        laddermaker_3844_instances.clear_selection();
        customtile28_3842_instances.clear_selection();
        bossmantalithrightknee_1548_instances.clear_selection();
        laddertopmaker_3858_instances.clear_selection();
        gimmickhangingidlebar_3843_instances.clear_selection();
        customtile29_3853_instances.clear_selection();
        objectplatformmaker1_3854_instances.clear_selection();
        bossmantalithneck2_1551_instances.clear_selection();
        bossmantalithleftknee_1547_instances.clear_selection();
        customtile8_3822_instances.clear_selection();
        bossmantalitharm6_1614_instances.clear_selection();
        gimmickspikechainmaker_3859_instances.clear_selection();
        startlocationmaker_3846_instances.clear_selection();
        bossmantalithneck3_1546_instances.clear_selection();
        bossmantalithbody_1544_instances.clear_selection();
        objectplatformmaker2_3855_instances.clear_selection();
        bossmantalithhead3_1611_instances.clear_selection();
        bossmantalithhead2_1612_instances.clear_selection();
        bossmantalithleg1_1543_instances.clear_selection();
        objectmonitormaker_3847_instances.clear_selection();
        bossmantalitharm3_1615_instances.clear_selection();
        customtile9_3823_instances.clear_selection();
        bossmantalithneck4_1545_instances.clear_selection();
        bossmantalithleg3_1549_instances.clear_selection();
        bossmantalithneck1_1552_instances.clear_selection();
        objectbombmaker_3848_instances.clear_selection();
        bossmantalithhead_1613_instances.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1555_73_end: ;
}
void Frames::event_func_17357()
{
    // event 1556_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1556_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1556_73_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1556_73_end: ;
}
void Frames::event_func_17358()
{
    // event 1557_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1557_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1557_73_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 99);
    }
    event_1557_73_end: ;
}
void Frames::event_func_17359()
{
    // event 1558_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1558_73_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1558_73_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1558_73_0; single_instance_1558_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1558_73_0 == NULL)
                    single_instance_1558_73_0 = new_obj;
            }
        }
        if (single_instance_1558_73_0 == NULL) {
            single_instance_1558_73_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1558_73_0->destroy();
        }
    }
    event_1558_73_end: ;
}
void Frames::event_func_17360()
{
    // event 1559_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1559_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1559_73_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_73();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
    }
    event_1559_73_end: ;
}
void Frames::event_func_17361()
{
    // event 1560_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1560_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1560_73_end;
        if (((Active*)get_instance(levelcardready_3875_instances))->flags & VISIBLE) goto event_1560_73_end;
        ((Active*)get_instance(levelcardready_3875_instances))->set_visible(true);
        media.play_id(SOUND_DOJO_READY_2_190, -1, 1);
    }
    event_1560_73_end: ;
}
void Frames::event_func_17362()
{
    // event 1561_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1561_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1561_73_end;
        ((Active*)get_instance(levelcardready2_3876_instances))->alterables->values.add(0, 0.01);
        ((Active*)get_instance(levelcardready2_3876_instances))->set_visible(true);
        ((Counter*)get_instance(targetsleft_3877_instances))->set(objecttarget_384_instances.size());
        ((Counter*)get_instance(targetsleft_3877_instances))->set_visible(true);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
    }
    event_1561_73_end: ;
}
void Frames::event_func_17363()
{
    // event 1562_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1562_73_end;
        if (!((((Active*)get_instance(levelcardready2_3876_instances))->alterables->values.get(0)) >= (1))) goto event_1562_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1562_73_end;
        ((Active*)get_instance(levelcardready2_3876_instances))->set_visible(false);
        ((Active*)get_instance(levelcardready_3875_instances))->set_direction(1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
            group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_academy_stages_during_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = true;
        }
        ((Active*)get_instance(levelcardready2_3876_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(levelcardready_3875_instances))->alterables->values.set(25, 8);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        media.play_id(SOUND_DOJO_GO_2_189, -1, 1);
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1562_73_end: ;
}
void Frames::event_func_17364()
{
    // event 1563_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1563_73_end;
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
            ((Active*)*it)->alterables->flags.enable(5);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 10);
            ((Active*)*it)->alterables->values.set(7, 10);
            ((Active*)*it)->alterables->values.set(8, 10);
        }
    }
    event_1563_73_end: ;
}
void Frames::event_func_17365()
{
    // event 1564_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1564_73_end;
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3860_instances.has_selection()) goto event_1564_73_end;
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1564_73_end: ;
}
void Frames::event_func_17366()
{
    // event 1565_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1565_73_end;
        gimmickspikechain1_3860_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3860_instances.has_selection()) goto event_1565_73_end;
        ((Active*)get_instance(levelcardready2_3876_instances))->set_x_scale(((Active*)get_instance(levelcardready2_3876_instances))->alterables->values.get(0));
        gimmickhangingidlesensor_758_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlesensor_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%9);
        }
        for (ObjectIterator it(gimmickspikechain1_3860_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1565_73_end: ;
}
void Frames::event_func_17367()
{
    // event 1566_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1566_73_end;
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objecttarget_384_instances.has_selection()) goto event_1566_73_end;
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1566_73_end: ;
}
void Frames::event_func_17368()
{
    // event 1568_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1568_73_end;
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!objecttarget_384_instances.has_selection()) goto event_1568_73_end;
        ((Counter*)get_instance(targetsleft_3877_instances))->subtract(1);
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        FrameObject * single_instance_1568_73_0; single_instance_1568_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttarget_384_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_73_0 == NULL)
                    single_instance_1568_73_0 = new_obj;
            }
        }
        if (single_instance_1568_73_0 == NULL) {
            single_instance_1568_73_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1568_73_0->destroy();
        }
    }
    event_1568_73_end: ;
}
void Frames::event_func_17369()
{
    // event 1569_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1569_73_end;
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%9);
        }
    }
    event_1569_73_end: ;
}
void Frames::event_func_17370()
{
    // event 1570_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1570_73_end;
        player_406_instances.clear_selection();
        objectspiketrapmask_3852_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectspiketrapmask_3852_instances)) goto event_1570_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(objectspiketrapmask_3852_instances, default_active_instance))->get_y()-8))) goto event_1570_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(objectspiketrapmask_3852_instances, default_active_instance))->get_x()))) goto event_1570_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1570_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1570_73_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -4);
    }
    event_1570_73_end: ;
}
void Frames::event_func_17371()
{
    // event 1571_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1571_73_end;
        player_406_instances.clear_selection();
        objectspiketrapmask_3852_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectspiketrapmask_3852_instances)) goto event_1571_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(objectspiketrapmask_3852_instances, default_active_instance))->get_y()-8))) goto event_1571_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(objectspiketrapmask_3852_instances, default_active_instance))->get_x()))) goto event_1571_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1571_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1571_73_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 4);
    }
    event_1571_73_end: ;
}
void Frames::event_func_17372()
{
    // event 1572_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1572_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1572_73_end;
        if (not_always_1572_73 > loop_count) {
            not_always_1572_73 = loop_count + 2;
            goto event_1572_73_end;
        }
        not_always_1572_73 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Counter*)get_instance(timerecordmin_207_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/60000)%MathHelper()%100);
        ((Counter*)get_instance(timerecordsec_206_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(timerecordmil_204_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/10)%MathHelper()%100);
        ((Active*)get_instance(levelcardready_3875_instances))->set_x(frame_left()+((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(23));
        ((Active*)get_instance(levelcardready_3875_instances))->set_y(frame_top()+((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(24));
        ((Active*)get_instance(levelcardready_3875_instances))->set_direction(2);
        ((Active*)get_instance(levelcardready_3875_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(levelcardready_3875_instances))->set_visible(true);
        ((Counter*)get_instance(mapselect_3879_instances))->add(1);
            group_pause_1 = false;
    
    }
    event_1572_73_end: ;
}
void Frames::event_func_17373()
{
    // event 1573_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1573_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1573_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 10);
    }
    event_1573_73_end: ;
}
void Frames::event_func_17374()
{
    // event 1574_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1574_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1574_73_end;
        if (!((((Counter*)get_instance(mapselect_3879_instances))->value) == (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), 1)+2))) goto event_1574_73_end;
        if (not_always_1574_73 > loop_count) {
            not_always_1574_73 = loop_count + 2;
            goto event_1574_73_end;
        }
        not_always_1574_73 = loop_count + 2;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), 1)+1, ((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), 1);
    }
    event_1574_73_end: ;
}
void Frames::event_func_17375()
{
    // event 1575_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1575_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1575_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1575_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 48);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1575_73_end: ;
}
void Frames::event_func_17376()
{
    // event 1576_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1576_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (48))) goto event_1576_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+1)*8+17);
        }
    }
    event_1576_73_end: ;
}
void Frames::event_func_17377()
{
    // event 1577_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1577_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1577_73_end;
        if (!(((Active*)get_instance(levelcardready_3875_instances))->flags & VISIBLE)) goto event_1577_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(25)) <= (0))) goto event_1577_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) < (200))) goto event_1577_73_end;
        ((Active*)get_instance(levelcardready_3875_instances))->alterables->values.add(0, 1);
    }
    event_1577_73_end: ;
}
void Frames::event_func_17378()
{
    // event 1578_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1578_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1578_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) == (50))) goto event_1578_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int())) <= (0))) goto event_1578_73_end;
        if (not_always_1578_73 > loop_count) {
            not_always_1578_73 = loop_count + 2;
            goto event_1578_73_end;
        }
        not_always_1578_73 = loop_count + 2;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Active*)get_instance(newrecord_3880_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(newrecord_3880_instances))->set_visible(true);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25), ((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int());
    }
    event_1578_73_end: ;
}
void Frames::event_func_17379()
{
    // event 1579_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1579_73_end;
        if (!((((Counter*)get_instance(targetsleft_3877_instances))->value) == (0))) goto event_1579_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) == (50))) goto event_1579_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int())) > (0))) goto event_1579_73_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int())))) goto event_1579_73_end;
        if (not_always_1579_73 > loop_count) {
            not_always_1579_73 = loop_count + 2;
            goto event_1579_73_end;
        }
        not_always_1579_73 = loop_count + 2;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Active*)get_instance(newrecord_3880_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(newrecord_3880_instances))->set_visible(true);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25), ((Active*)get_instance(recordlabel_198_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_3879_instances))->get_int());
    }
    event_1579_73_end: ;
}
void Frames::event_func_17380()
{
    // event 1580_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1580_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) == (200))) goto event_1580_73_end;
        if (not_always_1580_73 > loop_count) {
            not_always_1580_73 = loop_count + 2;
            goto event_1580_73_end;
        }
        not_always_1580_73 = loop_count + 2;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1580_73_end: ;
}
void Frames::event_func_17381()
{
    // event 1581_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1581_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) == (200))) goto event_1581_73_end;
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
    event_1581_73_end: ;
}
void Frames::event_func_17382()
{
    // event 1582_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1582_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) == (200))) goto event_1582_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1582_73_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        next_frame = (index+1-0)-1 + 0;    
    
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1582_73_end: ;
}
void Frames::event_func_17383()
{
    // event 1583_73
    {
        if (!(group_main_engine_1)) goto event_1583_73_end;
        if (!(((Active*)get_instance(levelcardready_3875_instances))->test_directions(2))) goto event_1583_73_end;
        ((Active*)get_instance(levelcardready_3875_instances))->alterables->values.add(0, 1);
    }
    event_1583_73_end: ;
}
void Frames::event_func_17384()
{
    // event 1584_73
    {
        if (!(group_main_engine_1)) goto event_1584_73_end;
        if (!(((Active*)get_instance(levelcardready_3875_instances))->test_directions(2))) goto event_1584_73_end;
        if (!((((Active*)get_instance(levelcardready_3875_instances))->alterables->values.get(0)) > (50))) goto event_1584_73_end;
        ((Active*)get_instance(levelcardready_3875_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(levelcardready_3875_instances))->set_visible(false);
        ((Active*)get_instance(levelcardready_3875_instances))->set_direction(0);
    }
    event_1584_73_end: ;
}
void Frames::event_func_17385()
{
    // event 1585_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1585_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
    }
    event_1585_73_end: ;
}
void Frames::event_func_17386()
{
    // event 1586_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1586_73_end;
        if (not_always_1586_73 > loop_count) {
            not_always_1586_73 = loop_count + 2;
            goto event_1586_73_end;
        }
        not_always_1586_73 = loop_count + 2;
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
        ((Active*)get_instance(hand_309_instances))->set_visible(true);
        {
            ((Active*)get_instance(hand_309_instances))->set_global_position(640, 540);
            pos_end_1586_73_0: ;
        }
        inventory_3874_instances.clear_selection();
        spread_value(inventory_3874_instances, 0, 0);
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(0)%MathHelper()%5);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)/MathHelper()/5);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, 0);
        ((Counter*)get_instance(maptoload_3878_instances))->set_visible(true);
    }
    event_1586_73_end: ;
}
void Frames::event_func_17387()
{
    // event 1587_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1587_73_end;
            group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_exit_1 = false;
    
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
            group_main_engine_level_specific_methods_academy_stages_editor_editor_object_selection_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_grab_mode_1 = false;
    
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 102);
        }
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 101);
        }
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 103);
        }
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 104);
        }
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 105);
        }
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 106);
        }
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 107);
        }
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 108);
        }
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 109);
        }
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 110);
        }
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 112);
        }
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 111);
        }
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 113);
        }
        hazardspikesdown_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesdown_578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 114);
        }
        hazardspikesleft_579_instances.clear_selection();
        for (ObjectIterator it(hazardspikesleft_579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 115);
        }
        hazardspikesright_580_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 116);
        }
            group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1 = false;
    
            group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1 = false;
    
    }
    event_1587_73_end: ;
}
void Frames::event_func_17388()
{
    // event 1588_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1588_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1588_73_end;
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 29);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1588_73_end: ;
}
void Frames::event_func_17389()
{
    // event 1589_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1589_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1589_73_end;
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 22);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1589_73_end: ;
}
void Frames::event_func_17390()
{
    // event 1590_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1590_73_end;
        inventory_3874_instances.clear_selection();
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!inventory_3874_instances.has_selection()) goto event_1590_73_end;
        for (ObjectIterator it(inventory_3874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 4);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)-2)%MathHelper()%((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1590_73_end: ;
}
void Frames::event_func_17391()
{
    // event 1591_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1)) goto event_1591_73_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto event_1591_73_end;
        if (!group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1 = true;
        }
    }
    event_1591_73_end: ;
}
void Frames::event_func_17392()
{
    // event 1592_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1592_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1592_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+3);
    }
    event_1592_73_end: ;
}
void Frames::event_func_17393()
{
    // event 1593_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1593_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1593_73_end;
        ((Active*)get_instance(hand_309_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()-3);
    }
    event_1593_73_end: ;
}
void Frames::event_func_17394()
{
    // event 1594_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1594_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1594_73_end;
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+3);
    }
    event_1594_73_end: ;
}
void Frames::event_func_17395()
{
    // event 1595_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1595_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1595_73_end;
        ((Active*)get_instance(hand_309_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()-3);
    }
    event_1595_73_end: ;
}
void Frames::event_func_17396()
{
    // event 1596_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1596_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->flags & VISIBLE)) goto event_1596_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_display_center(((Active*)get_instance(hand_309_instances))->get_x(), -1);
        set_display_center(-1, ((Active*)get_instance(hand_309_instances))->get_y());
    }
    event_1596_73_end: ;
}
void Frames::event_func_17397()
{
    // event 1597_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1597_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(8);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        ((Active*)get_instance(objectinfo_3870_instances))->set_direction(0);
        ((Active*)get_instance(highlighter_36_instances))->move_front();
        ((Active*)get_instance(hand_309_instances))->move_front();
        ((Active*)get_instance(objectinfo_3870_instances))->move_front();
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
        minibossgolem_1268_instances.clear_selection();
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
        airventplatform_2690_instances.clear_selection();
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
            ((Active*)*it)->alterables->flags.disable(29);
        }
    }
    event_1597_73_end: ;
}
void Frames::event_func_17398()
{
    // event 1598_73
    bool or_result_1598_73 = false;
    bool or_temp_result_1598_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1598_73_0_end;
        hand_309_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_7)) goto or_event_1598_73_0_end;
        if (not_always_1598_73 > loop_count) {
            not_always_1598_73 = loop_count + 2;
            goto or_event_1598_73_0_end;
        }
        not_always_1598_73 = loop_count + 2;
        or_result_1598_73 = true;
        or_temp_result_1598_73_0 = true;
    }
    or_event_1598_73_0_end: ;
    qualifier_7.clear_saved_selection();
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_1598_73_0) {
        qualifier_7.save_selection();
        hand_309_instances.save_selection();
    }
    // event 1598_73
    bool or_temp_result_1598_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1598_73_1_end;
        hand_309_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_8)) goto or_event_1598_73_1_end;
        if (not_always_1598_73 > loop_count) {
            not_always_1598_73 = loop_count + 2;
            goto or_event_1598_73_1_end;
        }
        not_always_1598_73 = loop_count + 2;
        or_result_1598_73 = true;
        or_temp_result_1598_73_1 = true;
    }
    or_event_1598_73_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1598_73_1) {
        hand_309_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1598_73
    bool or_temp_result_1598_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto or_event_1598_73_2_end;
        hand_309_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_29)) goto or_event_1598_73_2_end;
        if (not_always_1598_73 > loop_count) {
            not_always_1598_73 = loop_count + 2;
            goto or_event_1598_73_2_end;
        }
        not_always_1598_73 = loop_count + 2;
        or_result_1598_73 = true;
        or_temp_result_1598_73_2 = true;
        or_event_1598_73_2_end: ;
        qualifier_29.clear_saved_selection();
        if (or_temp_result_1598_73_2) {
            qualifier_29.save_selection();
            hand_309_instances.save_selection();
        }
        if (!or_result_1598_73) goto or_final_or_event_1598_73_2_end;
        qualifier_8.empty_selection();
        hand_309_instances.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1598_73_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1598_73_0 || or_temp_result_1598_73_1 || or_temp_result_1598_73_2) {
            hand_309_instances.restore_selection();
        }
        if (or_temp_result_1598_73_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1598_73_2) {
            qualifier_29.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    or_final_or_event_1598_73_2_end: ;
}
void Frames::event_func_17399()
{
    // event 1599_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1599_73_end;
        hand_309_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_7)) goto event_1599_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_7, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1599_73_0;
            ((Active*)get_instance(objectinfo_3870_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1599_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1599_73_end: ;
}
void Frames::event_func_17400()
{
    // event 1600_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1600_73_end;
        hand_309_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_8)) goto event_1600_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_8, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1600_73_0;
            ((Active*)get_instance(objectinfo_3870_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1600_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1600_73_end: ;
}
void Frames::event_func_17401()
{
    // event 1601_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1601_73_end;
        hand_309_instances.clear_selection();
        qualifier_29.clear_selection();
        if (!check_overlap(hand_309_instances, qualifier_29)) goto event_1601_73_end;
        ((Active*)get_instance(highlighter_36_instances))->set_x(((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0));
        ((Active*)get_instance(highlighter_36_instances))->set_y(((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1));
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(0))/MathHelper()/8);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale((((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(3)-((Active*)get_single(qualifier_29, default_active_instance))->get_box_index(1))/MathHelper()/8);
        ((Active*)get_instance(hand_309_instances))->restore_frame();
        {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances));
            if (parent == NULL) goto pos_end_1601_73_0;
            ((Active*)get_instance(objectinfo_3870_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1601_73_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.enable(0);
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1601_73_end: ;
}
void Frames::event_func_17402()
{
    // event 1602_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1602_73_end;
        hand_309_instances.clear_selection();
        if (!check_not_overlap(hand_309_instances, qualifier_7)) goto event_1602_73_end;
        if (!check_not_overlap(hand_309_instances, qualifier_8)) goto event_1602_73_end;
        if (!check_not_overlap(hand_309_instances, qualifier_29)) goto event_1602_73_end;
        {
            ((Active*)get_instance(highlighter_36_instances))->set_global_position(-100, 0);
            pos_end_1602_73_0: ;
        }
        ((Active*)get_instance(highlighter_36_instances))->set_x_scale(1);
        ((Active*)get_instance(highlighter_36_instances))->set_y_scale(1);
        ((Active*)get_instance(hand_309_instances))->force_frame(0);
        {
            ((Active*)get_instance(objectinfo_3870_instances))->set_global_position(-200, 0);
            pos_end_1602_73_1: ;
        }
    }
    event_1602_73_end: ;
}
void Frames::event_func_17403()
{
    // event 1603_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1603_73_end;
        hand_309_instances.clear_selection();
        startlocationmaker_3846_instances.clear_selection();
        if (!check_overlap(hand_309_instances, startlocationmaker_3846_instances)) goto event_1603_73_end;
        ((Active*)get_instance(objectinfo_3870_instances))->set_direction(31);
    }
    event_1603_73_end: ;
}
void Frames::event_func_17404()
{
    // event 1604_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1604_73_end;
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
        {
            ((Active*)get_instance(highlighter_36_instances))->blend_color.set_semi_transparency(80+sin_deg(((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0))*5);
        }
        ((Active*)get_instance(highlighter_36_instances))->alterables->values.set(0, (((Active*)get_instance(highlighter_36_instances))->alterables->values.get(0)+8)%MathHelper()%360);
    }
    event_1604_73_end: ;
}
void Frames::event_func_17405()
{
    // event 1605_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_look_mode_1)) goto event_1605_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1605_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(11)) <= (0))) goto event_1605_73_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_1605_73_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(11, 5);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
    }
    event_1605_73_end: ;
}
