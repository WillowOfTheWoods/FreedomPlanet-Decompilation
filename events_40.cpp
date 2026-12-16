#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3543()
{
    // event 1728_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1728_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (72))) goto event_1728_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1728_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1728_14_end;
        if (not_always_1728_14 > loop_count) {
            not_always_1728_14 = loop_count + 2;
            goto event_1728_14_end;
        }
        not_always_1728_14 = loop_count + 2;
        media.play(str_data_voices_eng_li_lilac_hellomilla_ogg_99, 1-1);
    }
    event_1728_14_end: ;
}
void Frames::event_func_3544()
{
    // event 1729_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1729_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (72))) goto event_1729_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1729_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1729_14_end;
        if (not_always_1729_14 > loop_count) {
            not_always_1729_14 = loop_count + 2;
            goto event_1729_14_end;
        }
        not_always_1729_14 = loop_count + 2;
        media.play(str_data_voices_eng_li_lilac_whatsupcarol_ogg_100, 1-1);
    }
    event_1729_14_end: ;
}
void Frames::event_func_3545()
{
    // event 1730_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1730_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (70))) goto event_1730_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (140))) goto event_1730_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1730_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1730_14_end;
        ((Active*)get_instance(npclilac_548_instances))->set_direction(1);
        ((Active*)get_instance(npclilac_548_instances))->force_frame(randrange_event(5));
    }
    event_1730_14_end: ;
}
void Frames::event_func_3546()
{
    // event 1731_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1731_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (70))) goto event_1731_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (140))) goto event_1731_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1731_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1731_14_end;
        ((Active*)get_instance(npclilac_548_instances))->set_direction(2);
        ((Active*)get_instance(npclilac_548_instances))->force_frame(randrange_event(5));
    }
    event_1731_14_end: ;
}
void Frames::event_func_3547()
{
    // event 1732_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1732_14_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (140))) goto event_1732_14_end;
        ((Active*)get_instance(npclilac_548_instances))->force_frame(0);
    }
    event_1732_14_end: ;
}
void Frames::event_func_3548()
{
    // event 1733_14
    bool or_result_1733_14 = false;
    bool or_temp_result_1733_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1733_14_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1733_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1733_14_0_end;
        or_result_1733_14 = true;
        or_temp_result_1733_14_0 = true;
    }
    or_event_1733_14_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1733_14_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1733_14
    bool or_temp_result_1733_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1733_14_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1733_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1733_14_1_end;
        or_result_1733_14 = true;
        or_temp_result_1733_14_1 = true;
        or_event_1733_14_1_end: ;
        if (or_temp_result_1733_14_1) {
            npclilac_548_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1733_14) goto or_final_or_event_1733_14_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1733_14_0 || or_temp_result_1733_14_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1733_14_0 || or_temp_result_1733_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1733_14_1_end: ;
}
void Frames::event_func_3549()
{
    // event 1734_14
    bool or_result_1734_14 = false;
    bool or_temp_result_1734_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1734_14_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1734_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1734_14_0_end;
        or_result_1734_14 = true;
        or_temp_result_1734_14_0 = true;
    }
    or_event_1734_14_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1734_14_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1734_14
    bool or_temp_result_1734_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1734_14_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1734_14_1_end;
        or_result_1734_14 = true;
        or_temp_result_1734_14_1 = true;
        or_event_1734_14_1_end: ;
        if (or_temp_result_1734_14_1) {
            npclilac_548_instances.save_selection();
        }
        if (!or_result_1734_14) goto or_final_or_event_1734_14_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1734_14_0 || or_temp_result_1734_14_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1734_14_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1734_14_1_end: ;
}
void Frames::event_func_3550()
{
    // event 1735_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1735_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1120))) goto event_1735_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1120);
    }
    event_1735_14_end: ;
}
void Frames::event_func_3551()
{
    // event 1736_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1736_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1736_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1600-global_values->get(17));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 712);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1600-global_values->get(17)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1736_14_end: ;
}
void Frames::event_func_3552()
{
    // event 1737_14
    bool or_result_1737_14 = false;
    bool or_temp_result_1737_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1737_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1737_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1737_14_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1737_14_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_0_end;
        or_result_1737_14 = true;
        or_temp_result_1737_14_0 = true;
    }
    or_event_1737_14_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1737_14_0) {
        objectchair_541_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1737_14
    bool or_temp_result_1737_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1737_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1737_14_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1737_14_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1737_14_1_end;
        or_result_1737_14 = true;
        or_temp_result_1737_14_1 = true;
    }
    or_event_1737_14_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1737_14_1) {
        objectchair_541_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1737_14
    bool or_temp_result_1737_14_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1737_14_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1737_14_2_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto or_event_1737_14_2_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1737_14_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1737_14_2_end;
        or_result_1737_14 = true;
        or_temp_result_1737_14_2 = true;
        or_event_1737_14_2_end: ;
        treehouseentrancetrigger_545_instances.clear_saved_selection();
        if (or_temp_result_1737_14_2) {
            treehouseentrancetrigger_545_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1737_14) goto or_final_or_event_1737_14_2_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        treehouseentrancetrigger_545_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1737_14_2) {
            treehouseentrancetrigger_545_instances.restore_selection();
        }
        if (or_temp_result_1737_14_0 || or_temp_result_1737_14_1 || or_temp_result_1737_14_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1737_14_0 || or_temp_result_1737_14_1 || or_temp_result_1737_14_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1737_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1737_14_1 || or_temp_result_1737_14_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1737_14_0 || or_temp_result_1737_14_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1737_14_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1737_14_2_end: ;
}
void Frames::event_func_3553()
{
    // event 1738_14
    bool or_result_1738_14 = false;
    bool or_temp_result_1738_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1738_14_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1738_14_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1738_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1738_14_0_end;
        player_406_instances.clear_selection();
        objectcouchspot_561_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_561_instances)) goto or_event_1738_14_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1738_14_0_end;
        or_result_1738_14 = true;
        or_temp_result_1738_14_0 = true;
    }
    or_event_1738_14_0_end: ;
    objectcouchspot_561_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1738_14_0) {
        objectcouchspot_561_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1738_14
    bool or_temp_result_1738_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1738_14_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1738_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1738_14_1_end;
        player_406_instances.clear_selection();
        objectcouchspot_561_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_561_instances)) goto or_event_1738_14_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1738_14_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1738_14_1_end;
        or_result_1738_14 = true;
        or_temp_result_1738_14_1 = true;
        or_event_1738_14_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1738_14_1) {
            objectcouchspot_561_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1738_14) goto or_final_or_event_1738_14_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        objectcouchspot_561_instances.empty_selection();
        if (or_temp_result_1738_14_0 || or_temp_result_1738_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1738_14_0 || or_temp_result_1738_14_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1738_14_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1738_14_0 || or_temp_result_1738_14_1) {
            objectcouchspot_561_instances.restore_selection();
        }
        if (or_temp_result_1738_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1738_14_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1738_14_1_end: ;
}
void Frames::event_func_3554()
{
    // event 1739_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1739_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1739_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1739_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (50))) goto event_1739_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_561_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_561_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_561_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_561_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_561_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1739_14_end: ;
}
void Frames::event_func_3555()
{
    // event 1740_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1740_14_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)) == (0))) goto event_1740_14_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor_544_instances))->get_x());
        ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor2_543_instances))->get_x());
    }
    event_1740_14_end: ;
}
void Frames::event_func_3556()
{
    // event 1741_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1741_14_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.disable(0);
    }
    event_1741_14_end: ;
}
void Frames::event_func_3557()
{
    // event 1742_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1742_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)-40))) goto event_1742_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)+40))) goto event_1742_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(treehousedoor_544_instances))->get_box_index(1)))) goto event_1742_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(treehousedoor_544_instances))->get_box_index(3)))) goto event_1742_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1742_14_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.enable(0);
    }
    event_1742_14_end: ;
}
void Frames::event_func_3558()
{
    // event 1743_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1743_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1743_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1743_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1743_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(treehousedoor_544_instances))->move_front();
        ((Active*)get_instance(treehousedoor2_543_instances))->move_front();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1743_14_end: ;
}
void Frames::event_func_3559()
{
    // event 1744_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1744_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1744_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1744_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1744_14_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1744_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1744_14_end;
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
    }
    event_1744_14_end: ;
}
void Frames::event_func_3560()
{
    // event 1745_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1745_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1745_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1745_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1745_14_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1745_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1745_14_end: ;
}
void Frames::event_func_3561()
{
    // event 1746_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1746_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1746_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1746_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1746_14_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1746_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1746_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 864);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1536);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1746_14_end: ;
}
void Frames::event_func_3562()
{
    // event 1747_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1747_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1747_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -2);
    }
    event_1747_14_end: ;
}
void Frames::event_func_3563()
{
    // event 1748_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1748_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1748_14_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1748_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = false;
    
        if (!group_main_engine_level_specific_methods_house_indoor_to_outdoor_1) {
            group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = true;
        }
    }
    event_1748_14_end: ;
}
void Frames::event_func_3564()
{
    // event 1749_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1749_14_end;
        if (!(((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.is_off(0))) goto event_1749_14_end;
        ((Active*)get_instance(treehousedoor_544_instances))->set_x(get_max(((Active*)get_instance(treehousedoor_544_instances))->get_x()-1, ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)));
        ((Active*)get_instance(treehousedoor2_543_instances))->set_x(get_min(((Active*)get_instance(treehousedoor2_543_instances))->get_x()+1, ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.get(0)));
    }
    event_1749_14_end: ;
}
void Frames::event_func_3565()
{
    // event 1750_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1750_14_end;
        if (!(((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.is_on(0))) goto event_1750_14_end;
        ((Active*)get_instance(treehousedoor_544_instances))->set_x(get_min(((Active*)get_instance(treehousedoor_544_instances))->get_x()+1, ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)+24));
        ((Active*)get_instance(treehousedoor2_543_instances))->set_x(get_max(((Active*)get_instance(treehousedoor2_543_instances))->get_x()-1, ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.get(0)-24));
        ((Active*)get_instance(treehousedoor_544_instances))->move_back();
        ((Active*)get_instance(treehousedoor2_543_instances))->move_back();
    }
    event_1750_14_end: ;
}
void Frames::event_func_3566()
{
    // event 1751_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1751_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1751_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1751_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1751_14_end;
        if (not_always_1751_14 > loop_count) {
            not_always_1751_14 = loop_count + 2;
            goto event_1751_14_end;
        }
        not_always_1751_14 = loop_count + 2;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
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
    }
    event_1751_14_end: ;
}
void Frames::event_func_3567()
{
    // event 1752_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1752_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1752_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1752_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1752_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1752_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1752_14_end: ;
}
void Frames::event_func_3568()
{
    // event 1753_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1753_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1753_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1753_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1753_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1753_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1753_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1753_14_end: ;
}
void Frames::event_func_3569()
{
    // event 1754_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1754_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1754_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1754_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1754_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1754_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1754_14_end;
        global_values->set(4, -1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_y()+12);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1754_14_end: ;
}
void Frames::event_func_3570()
{
    // event 1755_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1755_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1755_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1755_14_end: ;
}
void Frames::event_func_3571()
{
    // event 1756_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1756_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1756_14_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1756_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = false;
    
        if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) {
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
        }
    }
    event_1756_14_end: ;
}
void Frames::event_func_3572()
{
    // event 1759_14
    {
        if (!(group_main_engine_1)) goto event_1759_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) > (0))) goto event_1759_14_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1759_14_end: ;
}
void Frames::event_func_3573()
{
    // event 1767_14
    {
        if (!(group_main_engine_1)) goto event_1767_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances, it.current_index));
            if (parent == NULL) goto pos_end_1767_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1767_14_0: ;
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1767_14_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1767_14_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1767_14_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1767_14_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1767_14_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1767_14_3: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1767_14_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1767_14_4_end: ;
    }
    event_1767_14_end: ;
}
void Frames::event_func_3574()
{
    // event 1768_14
    {
        if (!(group_main_engine_1)) goto event_1768_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (46))) goto event_1768_14_end;
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            playerskinsashhair_434_instances.clear_selection();
            for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1768_14_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1768_14_0_end: ;
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1768_14_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1768_14_1_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1768_14_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1768_14_2_end: ;
    }
    event_1768_14_end: ;
}
void Frames::event_func_3575()
{
    // event 1769_14
    {
        if (!(group_main_engine_1)) goto event_1769_14_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (46))) goto event_1769_14_end;
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            playerskinsashhair_434_instances.clear_selection();
            for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1769_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1769_14_0_end: ;
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1769_14_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1769_14_1_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1769_14_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1769_14_2_end: ;
    }
    event_1769_14_end: ;
}
void Frames::event_func_3576()
{
    // event 1770_14
    {
        if (!(group_main_engine_1)) goto event_1770_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1770_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1770_14_end: ;
}
void Frames::event_func_3577()
{
    // event 1771_14
    {
        if (!(group_main_engine_1)) goto event_1771_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1771_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1771_14_end: ;
}
void Frames::event_func_3578()
{
    // event 1776_14
    {
        if (!(group_main_engine_1)) goto event_1776_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1776_14_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1776_14_end: ;
}
void Frames::event_func_3579()
{
    // event 1829_14
    {
        if (!(group_main_engine_1)) goto event_1829_14_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (10))) goto event_1829_14_end;
        if (!(((Counter*)get_instance(guitimerm_381_instances))->flags & VISIBLE)) goto event_1829_14_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Active*)get_instance(guitimer_583_instances))->set_direction(0);
    }
    event_1829_14_end: ;
}
void Frames::event_func_3580()
{
    // event 1830_14
    {
        if (!(group_main_engine_1)) goto event_1830_14_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (100))) goto event_1830_14_end;
        if (!(((Counter*)get_instance(guitimerm_381_instances))->flags & VISIBLE)) goto event_1830_14_end;
        ((Active*)get_instance(guitimer_583_instances))->set_direction(1);
    }
    event_1830_14_end: ;
}
void Frames::event_func_3581()
{
    // event 1847_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1847_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1847_14_end;
        if (not_always_1847_14 > loop_count) {
            not_always_1847_14 = loop_count + 2;
            goto event_1847_14_end;
        }
        not_always_1847_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1847_14_end: ;
}
void Frames::event_func_3582()
{
    // event 1848_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1848_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1848_14_end;
        if (not_always_1848_14 > loop_count) {
            not_always_1848_14 = loop_count + 2;
            goto event_1848_14_end;
        }
        not_always_1848_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1848_14_end: ;
}
void Frames::event_func_3583()
{
    // event 1849_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1849_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_1849_14_end;
        if (not_always_1849_14 > loop_count) {
            not_always_1849_14 = loop_count + 2;
            goto event_1849_14_end;
        }
        not_always_1849_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_1849_14_end: ;
}
void Frames::event_func_3584()
{
    // event 1905_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1905_14_end;
        set_display_center(get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)), -1);
        set_display_center(-1, get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
    }
    event_1905_14_end: ;
}
void Frames::event_func_3585()
{
    // event 1922_14
    {
        if (!(group_main_engine_1)) goto event_1922_14_end;
        if (!((((ArrayObject*)get_instance(functionmusic_231_instances))->data.x_pos) > (0))) goto event_1922_14_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_231_instances, it.current_index))->data.x_pos);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_231_instances(functionmusic_231_instances);
        // Problem objs: set([(231, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_13();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(231, 32): 'extra_functionmusic_231_instances'}
        // {(231, 32): 'extra_functionmusic_231_instances', (133, 2): 'controllermusic_133_instances'}
        for (SavedIterator it(extra_functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1922_14_end: ;
}
void Frames::event_func_3586()
{
    // event 1947_14
    {
        if (!(group_main_engine_1)) goto event_1947_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(5, ((SystemBox*)*it)->alterables->values.get(5)+((SystemBox*)*it)->alterables->values.get(6));
        }
    }
    event_1947_14_end: ;
}
void Frames::event_func_3587()
{
    // event 1948_14
    {
        if (!(group_main_engine_1)) goto event_1948_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(9, (frame_left()*((SystemBox*)*it)->alterables->values.get(3))+((SystemBox*)*it)->alterables->values.get(5));
            ((SystemBox*)*it)->alterables->values.set(10, (frame_top()*((SystemBox*)*it)->alterables->values.get(4))+((SystemBox*)*it)->alterables->values.get(2));
        }
    }
    event_1948_14_end: ;
}
void Frames::event_func_3588()
{
    // event 1949_14
    {
        if (!(group_main_engine_1)) goto event_1949_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(10));
        }
    }
    event_1949_14_end: ;
}
void Frames::event_func_3589()
{
    // event 1950_14
    {
        if (!(group_main_engine_1)) goto event_1950_14_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
    }
    event_1950_14_end: ;
}
void Frames::event_func_3590()
{
    // event 1951_14
    {
        if (!(group_pause_1)) goto event_1951_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1951_14_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1951_14_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1951_14_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1951_14_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npccouchmilla_573_instances))->stop_animation();
        ((Active*)get_instance(furniturephone_560_instances))->stop_animation();
        ((Active*)get_instance(npccouchlilac_564_instances))->stop_animation();
        ((Active*)get_instance(npccouchcarol_574_instances))->stop_animation();
        ((Active*)get_instance(npcshellduck_552_instances))->stop_animation();
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1951_14_end: ;
}
void Frames::event_func_3591()
{
    // event 1952_14
    bool or_result_1952_14 = false;
    bool or_temp_result_1952_14_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1952_14_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1952_14_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1952_14_0_end;
        or_result_1952_14 = true;
        or_temp_result_1952_14_0 = true;
    }
    or_event_1952_14_0_end: ;
    // event 1952_14
    bool or_temp_result_1952_14_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1952_14_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1952_14_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1952_14_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1952_14_1_end;
        or_result_1952_14 = true;
        or_temp_result_1952_14_1 = true;
        or_event_1952_14_1_end: ;
        if (!or_result_1952_14) goto or_final_or_event_1952_14_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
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
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npccouchmilla_573_instances))->start_animation();
        ((Active*)get_instance(furniturephone_560_instances))->start_animation();
        ((Active*)get_instance(npccouchlilac_564_instances))->start_animation();
        ((Active*)get_instance(npccouchcarol_574_instances))->start_animation();
        ((Active*)get_instance(npcshellduck_552_instances))->start_animation();
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1952_14_1_end: ;
}
void Frames::event_func_3592()
{
    // event 1954_14
    {
        if (!(group_pause_1)) goto event_1954_14_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1954_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1954_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (2))) goto event_1954_14_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)*24);
    }
    event_1954_14_end: ;
}
void Frames::event_func_3593()
{
    // event 1955_14
    {
        if (!(group_pause_1)) goto event_1955_14_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1955_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1955_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (2))) goto event_1955_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) > (0))) goto event_1955_14_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)*24);
    }
    event_1955_14_end: ;
}
void Frames::event_func_3594()
{
    // event 1956_14
    {
        if (!(group_pause_1)) goto event_1956_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1956_14_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1956_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1956_14_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 3);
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
    }
    event_1956_14_end: ;
}
void Frames::event_func_3595()
{
    // event 1957_14
    {
        if (!(group_pause_1)) goto event_1957_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1957_14_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1957_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1957_14_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 4);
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
    }
    event_1957_14_end: ;
}
void Frames::event_func_3596()
{
    // event 1958_14
    {
        if (!(group_pause_1)) goto event_1958_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_1958_14_end;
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
    event_1958_14_end: ;
}
void Frames::event_func_3597()
{
    // event 1959_14
    {
        if (!(group_pause_1)) goto event_1959_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1959_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1959_14_end;
        if (!((global_values->get(4)) <= (11))) goto event_1959_14_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 1);
        media.stop_samples();
    }
    event_1959_14_end: ;
}
void Frames::event_func_3598()
{
    // event 1960_14
    {
        if (!(group_pause_1)) goto event_1960_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1960_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1960_14_end;
        if (!((global_values->get(4)) > (11))) goto event_1960_14_end;
        global_values->set(4, 0);
        next_frame = 80 + 0;    
    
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
        media.stop_samples();
    }
    event_1960_14_end: ;
}
void Frames::event_func_3599()
{
    // event 1961_14
    {
        if (!(group_pause_1)) goto event_1961_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_1961_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1961_14_end;
        if (!((global_values->get(4)) > (11))) goto event_1961_14_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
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
        media.stop_samples();
    }
    event_1961_14_end: ;
}
void Frames::event_func_3600()
{
    // event 1962_14
    {
        if (!(group_pause_1)) goto event_1962_14_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_1962_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1962_14_end;
        if (!((global_values->get(4)) <= (11))) goto event_1962_14_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_samples();
    }
    event_1962_14_end: ;
}
void Frames::event_func_3601()
{
    // event 2160_14
    {
        if (!(group_debug_mode_1)) goto event_2160_14_end;
        if (!((global_values->get(22)) == (3))) goto event_2160_14_end;
            group_debug_mode_debugging_1 = false;
    
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        global_values->set(22, 0);
        ((Active*)get_instance(guitimer_583_instances))->set_direction(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_2160_14_end: ;
}
void Frames::event_func_3602()
{
    // event 2161_14
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_2161_14_end;
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Active*)get_instance(guitimer_583_instances))->set_direction(3);
    }
    event_2161_14_end: ;
}
void Frames::event_func_3603()
{
    // event 2171_14
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_2171_14_end;
        if (!(is_key_pressed_once(SDLK_0))) goto event_2171_14_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_2171_14_end;
        FrameObject * single_instance_2171_14_0; single_instance_2171_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_547(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2171_14_0 == NULL)
                    single_instance_2171_14_0 = new_obj;
            }
        }
        if (single_instance_2171_14_0 == NULL) {
            single_instance_2171_14_0 = add_object(create_objectfuel_547(0, 0), 0);
            single_instance_2171_14_0->destroy();
        }
    }
    event_2171_14_end: ;
}
void Frames::handle_frame_15_events()
{
    test_collisions_14();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_3333();
    if (next_frame != -1) return;
    if (!group_torque_weapon_debug_1) goto group_torque_weapon_debug_1_end;
    event_func_3046();
    group_torque_weapon_debug_1_end: ;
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
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_3063();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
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
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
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
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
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
    event_func_3075();
    event_func_3076();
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
    event_func_3078();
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
    event_func_1869();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
    event_func_1878();
    event_func_1879();
    event_func_1880();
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
    event_func_1889();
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
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_3086();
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
    event_func_3090();
    event_func_3092();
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
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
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
    event_func_3101();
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
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_3108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_3115();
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
    event_func_2048();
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
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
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
    event_func_2122();
    event_func_2123();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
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
    event_func_2148();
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
    event_func_2186();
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
    event_func_2200();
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
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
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
    event_func_2273();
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
    event_func_3164();
    event_func_2283();
    event_func_3165();
    event_func_3166();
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
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2360();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_3170();
    event_func_3171();
    event_func_2373();
    event_func_2374();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_3172();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_3173();
    event_func_2387();
    event_func_3174();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_3175();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_3181();
    event_func_3182();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    event_func_3186();
    event_func_2458();
    event_func_2459();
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
    event_func_3231();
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
    event_func_2552();
    event_func_2553();
    event_func_3247();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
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
    event_func_3248();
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
    event_func_3249();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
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
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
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
    event_func_2763();
    event_func_3294();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3298();
    event_func_3299();
    event_func_3300();
    event_func_3301();
    event_func_3302();
    event_func_3303();
    event_func_3304();
    event_func_3305();
    event_func_3306();
    event_func_3307();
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
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    event_func_3326();
    event_func_3327();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3337();
    event_func_3338();
    event_func_3339();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3340();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_3341();
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end;
    event_func_3346();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1_end;
    event_func_3347();
    event_func_3348();
    event_func_3349();
    event_func_3350();
    event_func_3351();
    event_func_3352();
    event_func_3353();
    event_func_3354();
    event_func_3355();
    event_func_3356();
    event_func_3357();
    event_func_3358();
    event_func_3359();
    event_func_3360();
    event_func_3361();
    event_func_3362();
    event_func_3363();
    event_func_3364();
    event_func_3365();
    event_func_3366();
    event_func_3367();
    event_func_3368();
    event_func_3369();
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
    event_func_3375();
    event_func_3376();
    event_func_3377();
    event_func_3378();
    event_func_3379();
    event_func_3380();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_3384();
    event_func_3385();
    event_func_3386();
    event_func_3387();
    event_func_3388();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1_end: ;
    event_func_3389();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1_end;
    event_func_3390();
    event_func_3391();
    event_func_3392();
    event_func_3393();
    event_func_3394();
    event_func_3395();
    event_func_3396();
    event_func_3397();
    event_func_3398();
    event_func_3399();
    event_func_3400();
    event_func_3401();
    event_func_3402();
    event_func_3403();
    event_func_3404();
    event_func_3405();
    event_func_3406();
    event_func_3407();
    event_func_3408();
    event_func_3409();
    event_func_3410();
    event_func_3411();
    event_func_3412();
    event_func_3413();
    event_func_3414();
    event_func_3415();
    event_func_3416();
    event_func_3417();
    event_func_3418();
    event_func_3419();
    event_func_3420();
    event_func_3421();
    event_func_3422();
    event_func_3423();
    event_func_3424();
    event_func_3425();
    event_func_3426();
    event_func_3427();
    event_func_3428();
    event_func_3429();
    event_func_3430();
    event_func_3431();
    event_func_3432();
    event_func_3433();
    event_func_3434();
    event_func_3435();
    event_func_3436();
    event_func_3437();
    event_func_3438();
    event_func_3439();
    event_func_3440();
    event_func_3441();
    event_func_3442();
    event_func_3443();
    event_func_3444();
    event_func_3445();
    event_func_3446();
    event_func_3447();
    event_func_3448();
    event_func_3449();
    event_func_3450();
    event_func_3451();
    event_func_3452();
    event_func_3453();
    event_func_3454();
    event_func_3455();
    event_func_3456();
    event_func_3457();
    event_func_3458();
    event_func_3459();
    event_func_3460();
    event_func_3461();
    event_func_3462();
    event_func_3463();
    event_func_3464();
    event_func_3465();
    event_func_3466();
    event_func_3467();
    event_func_3468();
    event_func_3469();
    event_func_3470();
    event_func_3471();
    event_func_3472();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1_end: ;
    event_func_3473();
    event_func_3474();
    event_func_3475();
    event_func_3476();
    event_func_3477();
    event_func_3478();
    event_func_3479();
    event_func_3480();
    event_func_3481();
    event_func_3482();
    event_func_3483();
    event_func_3484();
    event_func_3485();
    event_func_3486();
    event_func_3487();
    event_func_3488();
    event_func_3489();
    event_func_3490();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_3491();
    event_func_3492();
    event_func_3493();
    event_func_3494();
    event_func_3495();
    event_func_3496();
    event_func_3497();
    event_func_3498();
    event_func_3499();
    event_func_3500();
    event_func_3501();
    event_func_3502();
    event_func_3503();
    event_func_3504();
    event_func_3505();
    event_func_3506();
    event_func_3507();
    event_func_3508();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_3509();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1_end;
    event_func_3510();
    event_func_3511();
    event_func_3512();
    event_func_3513();
    event_func_3514();
    event_func_3515();
    event_func_3516();
    event_func_3517();
    event_func_3518();
    event_func_3519();
    event_func_3520();
    event_func_3521();
    event_func_3522();
    event_func_3523();
    event_func_3524();
    event_func_3525();
    event_func_3526();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_3527();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_after_story_scene_1) goto group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end;
    event_func_3528();
    event_func_3529();
    event_func_3530();
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end: ;
    event_func_3531();
    event_func_3532();
    event_func_3533();
    if (!group_main_engine_level_specific_methods_npcs_lilac_bench_1) goto group_main_engine_level_specific_methods_npcs_lilac_bench_1_end;
    event_func_3534();
    event_func_3535();
    event_func_3536();
    event_func_3537();
    event_func_3538();
    event_func_3539();
    event_func_3540();
    event_func_3541();
    event_func_3542();
    event_func_3543();
    event_func_3544();
    event_func_3545();
    event_func_3546();
    event_func_3547();
    event_func_3548();
    event_func_3549();
    group_main_engine_level_specific_methods_npcs_lilac_bench_1_end: ;
    if (!group_main_engine_level_specific_methods_camera_boundaries_1) goto group_main_engine_level_specific_methods_camera_boundaries_1_end;
    event_func_3550();
    event_func_3551();
    event_func_3552();
    event_func_3553();
    event_func_3554();
    group_main_engine_level_specific_methods_camera_boundaries_1_end: ;
    if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) goto group_main_engine_level_specific_methods_house_outdoor_to_indoor_1_end;
    event_func_3555();
    event_func_3556();
    event_func_3557();
    event_func_3558();
    event_func_3559();
    event_func_3560();
    event_func_3561();
    event_func_3562();
    event_func_3563();
    event_func_3564();
    event_func_3565();
    group_main_engine_level_specific_methods_house_outdoor_to_indoor_1_end: ;
    if (!group_main_engine_level_specific_methods_house_indoor_to_outdoor_1) goto group_main_engine_level_specific_methods_house_indoor_to_outdoor_1_end;
    event_func_3566();
    event_func_3567();
    event_func_3568();
    event_func_3569();
    event_func_3570();
    event_func_3571();
    group_main_engine_level_specific_methods_house_indoor_to_outdoor_1_end: ;
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_3573();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
    event_func_2850();
    event_func_2851();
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
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_3579();
    event_func_3580();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_3581();
    event_func_3582();
    event_func_3583();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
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
    event_func_3589();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_3590();
    event_func_3591();
    event_func_2956();
    event_func_3592();
    event_func_3593();
    event_func_3594();
    event_func_3595();
    event_func_3596();
    event_func_3597();
    event_func_3598();
    event_func_3599();
    event_func_3600();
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
void Frames::handle_frame_15_pre_events()
{
    event_func_2962();
}
void Frames::event_func_3604()
{
    // event 1_14
    {
        if (!(group_torque_weapon_debug_1)) goto event_1_14_end;
        global_values->set(1, 5);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(1, 1, 29);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(2, 1, 31);
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_1_14_end: ;
}
void Frames::event_func_3605()
{
    // event 3_14
    {
        if (!(group_main_engine_1)) goto event_3_14_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_583_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
    }
    event_3_14_end: ;
}
void Frames::event_func_3606()
{
    // event 4_14
    {
        if (!(group_main_engine_1)) goto event_4_14_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_x(((Active*)get_instance(dialogbox_585_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogbox2_586_instances))->set_x(((Active*)get_instance(dialogbox2_586_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogarrow_587_instances))->set_x(((Active*)get_instance(dialogarrow_587_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_x(((TextBlitter*)get_instance(dialogtext_588_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->load(str_data_font_bmp_7);
    }
    event_4_14_end: ;
}
void Frames::event_func_3607()
{
    // event 5_14
    {
        if (!(group_main_engine_1)) goto event_5_14_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
    }
    event_5_14_end: ;
}
void Frames::event_func_3608()
{
    // event 23_14
    {
        if (!(group_main_engine_1)) goto event_23_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
    }
    event_23_14_end: ;
}
void Frames::event_func_3609()
{
    // event 24_14
    {
        if (!(group_main_engine_1)) goto event_24_14_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.37);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.36);
    }
    event_24_14_end: ;
}
void Frames::event_func_3610()
{
    // event 25_14
    {
        if (!(group_main_engine_1)) goto event_25_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_size((int(((SystemBox*)*it)->alterables->values.get(7)/MathHelper()/((SystemBox*)*it)->alterables->values.get(0))+2)*((SystemBox*)*it)->alterables->values.get(0), ((SystemBox*)*it)->alterables->values.get(1));
        }
    }
    event_25_14_end: ;
}
void Frames::event_func_3611()
{
    // event 38_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_38_14_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_38_14_end: ;
}
void Frames::event_func_3612()
{
    // event 1267_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1267_14_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(9))) goto event_1267_14_end;
        objecttaostone_551_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_551_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1267_14_end: ;
}
void Frames::event_func_3613()
{
    // event 1464_14
    {
        if (!(group_main_engine_1)) goto event_1464_14_end;
        objectjumppad_549_instances.clear_selection();
        spread_value(objectjumppad_549_instances, 0, 0);
    }
    event_1464_14_end: ;
}
void Frames::event_func_3614()
{
    // event 1475_14
    {
        if (!(group_main_engine_1)) goto event_1475_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1475_14_end: ;
}
void Frames::event_func_3615()
{
    // event 1488_14
    {
        if (!(group_main_engine_1)) goto event_1488_14_end;
        gimmickbridgelog_429_instances.empty_selection();
        // select single: false true false
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator p_it(gimmickbridge12logs_370_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 176, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 160, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 144, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 128, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 112, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 96, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 80, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 64, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 48, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 32, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 16, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 0, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
        }
    }
    event_1488_14_end: ;
}
void Frames::event_func_3616()
{
    // event 1489_14
    {
        if (!(group_main_engine_1)) goto event_1489_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        spread_value(gimmickbridgelog_429_instances, 0, 0);
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%12);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1489_14_end: ;
}
void Frames::event_func_3617()
{
    // event 1521_14
    {
        if (!(group_main_engine_1)) goto event_1521_14_end;
        if (!((global_values->get(4)) > (10))) goto event_1521_14_end;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_1 = true;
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
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = false;
    
            group_main_engine_level_specific_methods_camera_boundaries_1 = false;
    
    }
    event_1521_14_end: ;
}
void Frames::event_func_3618()
{
    // event 1843_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1843_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1843_14_end: ;
}
void Frames::event_func_3619()
{
    // event 1907_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1907_14_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
    }
    event_1907_14_end: ;
}
void Frames::on_frame_15_start_events()
{
    event_func_3604();
    event_func_3605();
    event_func_3606();
    event_func_3607();
    event_func_2969();
    event_func_2970();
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
    event_func_3609();
    event_func_3610();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_3615();
    event_func_3616();
    event_func_2998();
    event_func_2999();
    event_func_3617();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_3619();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_15_init()
{
    index = 14;
    width = 1600;
    height = 1600;
    virtual_width = 1600;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_15_images();
    flush_image_cache();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfloatingplatform_542_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &levelfloatingplatform_542_instances, &pushableblock1_550_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, &treehouseentrancetrigger_545_instances, &objectcouchspot_561_instances, NULL};
    qualifier_22.set(3, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_550_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfloatingplatform_542_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_484(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_485(0, 112), 0);
    add_background_object(create_levelparallaxpiece2_486(0, 200), 0);
    add_background_object(create_levelparallaxpiece3_487(0, 352), 0);
    add_background_object(create_levelparallaxpiece4_488(0, 384), 0);
    add_background_object(create_trunk4_490(640, 1024), 1);
    add_background_object(create_trunk2_491(712, 1024), 1);
    add_background_object(create_trunk11_492(848, 696), 1);
    add_background_object(create_trunk11_492(808, 608), 1);
    add_background_object(create_trunk11_492(472, 552), 1);
    add_background_object(create_trunk11_492(592, 520), 1);
    add_background_object(create_trunk11_492(752, 544), 1);
    add_background_object(create_trunk11_492(856, 504), 1);
    add_background_object(create_trunk11_492(488, 632), 1);
    add_background_object(create_trunk11_492(440, 696), 1);
    add_background_object(create_trunk6_493(824, 656), 1);
    add_background_object(create_trunk3_494(624, 784), 1);
    add_background_object(create_trunk4_490(640, 896), 1);
    add_background_object(create_trunk4_490(640, 960), 1);
    add_background_object(create_trunk2_491(712, 960), 1);
    add_background_object(create_trunk2_491(712, 896), 1);
    add_background_object(create_trunk1_495(704, 784), 1);
    add_background_object(create_backdrop4_496(568, 552), 1);
    add_background_object(create_trunk11_492(944, 552), 1);
    add_background_object(create_trunk11_492(384, 504), 1);
    add_background_object(create_trunk11_492(464, 456), 1);
    add_background_object(create_trunk11_492(296, 656), 1);
    add_background_object(create_trunk11_492(952, 672), 1);
    add_object(create_active3_497(712, 616), 1);
    add_object(create_pondwater_498(968, 1071), 1);
    add_object(create_objecttent_499(136, 968), 1);
    add_object(create_objecttent2_500(-16, 968), 1);
    add_background_object(create_dvwall1_501(960, 1120), 2);
    add_background_object(create_ltshrub2_502(1448, 976), 2);
    add_background_object(create_ltshrub2_502(1304, 984), 2);
    add_background_object(create_ltshrub2_502(856, 984), 2);
    add_background_object(create_ltshrub2_502(552, 1000), 2);
    add_background_object(create_ltshrub1_503(1352, 952), 2);
    add_background_object(create_ltshrub1_503(408, 976), 2);
    add_background_object(create_ltshrub2_502(296, 1000), 2);
    add_background_object(create_ltshrub1_503(-40, 976), 2);
    add_background_object(create_dvwall1_501(1216, 1056), 2);
    add_background_object(create_dvwall1_501(1440, 1040), 2);
    add_background_object(create_dvwall4_504(1384, 1040), 2);
    add_background_object(create_dvwall1_501(704, 1056), 2);
    add_background_object(create_dvwall1_501(448, 1072), 2);
    add_background_object(create_dvwall4_504(632, 1056), 2);
    add_background_object(create_dvwall4_504(752, 1048), 2);
    add_background_object(create_dvwall1_501(-64, 1080), 2);
    add_background_object(create_dvwall1_501(192, 1080), 2);
    add_background_object(create_dirt2_505(960, 1056), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_levelbackdrop12_506(624, 640), 2);
    add_background_object(create_levelbackdrop9_507(624, 648), 2);
    add_background_object(create_levelbackdrop9_507(680, 648), 2);
    add_background_object(create_levelbackdrop11_508(808, 640), 2);
    add_background_object(create_levelbackdrop9_507(760, 648), 2);
    add_background_object(create_levelbackdrop10_509(624, 656), 2);
    add_background_object(create_levelbackdrop10_509(680, 656), 2);
    add_background_object(create_levelbackdrop10_509(760, 656), 2);
    add_background_object(create_backdrop5_510(568, 552), 2);
    add_background_object(create_levelbackdrop7_511(616, 640), 2);
    add_background_object(create_levelbackdrop7_511(816, 640), 2);
    add_background_object(create_levelbackdrop7_511(672, 640), 2);
    add_background_object(create_levelbackdrop7_511(760, 640), 2);
    add_background_object(create_levelbackdrop8_512(624, 672), 2);
    add_background_object(create_ladder_513(664, 776), 2);
    add_background_object(create_ladder_513(664, 808), 2);
    add_background_object(create_ladder_513(664, 840), 2);
    add_background_object(create_ladder_513(664, 872), 2);
    add_background_object(create_ceilingoverlay_514(704, 776), 2);
    add_background_object(create_ceilingoverlay_514(768, 776), 2);
    add_background_object(create_edgeoverlay_515(632, 776), 2);
    add_background_object(create_edgeoverlay_515(600, 776), 2);
    add_background_object(create_edgeoverlay_515(568, 776), 2);
    add_background_object(create_edgeoverlay2_516(880, 744), 2);
    add_background_object(create_edgeoverlay2_516(568, 744), 2);
    add_background_object(create_ladder_513(664, 904), 2);
    add_background_object(create_ladder_513(664, 936), 2);
    add_background_object(create_ladder_513(664, 968), 2);
    add_background_object(create_ladder_513(664, 1000), 2);
    add_background_object(create_trunk8_517(920, 720), 2);
    add_background_object(create_trunk10_518(368, 616), 2);
    add_background_object(create_trunk10_518(872, 600), 2);
    add_background_object(create_edgeoverlay3_519(520, 736), 2);
    add_background_object(create_edgeoverlay3_519(848, 568), 2);
    add_background_object(create_edgeoverlay3_519(448, 688), 2);
    add_background_object(create_edgeoverlay3_519(488, 600), 2);
    add_background_object(create_edgeoverlay3_519(568, 560), 2);
    add_background_object(create_edgeoverlay3_519(624, 528), 2);
    add_background_object(create_edgeoverlay3_519(912, 536), 2);
    add_background_object(create_dvrockslope4_520(960, 1072), 2);
    add_background_object(create_dvrockslope3_521(1088, 1072), 2);
    add_background_object(create_treehousebench_522(912, 1008), 2);
    add_background_object(create_dvgrass6_523(-128, 1056), 2);
    add_background_object(create_dvgrass3_524(-64, 1056), 2);
    add_background_object(create_dvgrass4_525(64, 1064), 2);
    add_background_object(create_dvgrass1_526(1184, 1048), 2);
    add_background_object(create_dvgrass2_527(960, 1048), 2);
    add_background_object(create_dvgrass5_528(448, 1056), 2);
    add_background_object(create_dvgrass5_528(576, 1048), 2);
    add_background_object(create_dvgrass5_528(1280, 1040), 2);
    add_background_object(create_dvgrass5_528(1408, 1032), 2);
    add_background_object(create_dvgrass6_523(1536, 1032), 2);
    add_background_object(create_dvgrass6_523(1216, 1048), 2);
    add_background_object(create_dvgrass4_525(704, 1048), 2);
    add_background_object(create_dvgrass4_525(832, 1048), 2);
    add_background_object(create_dvgrass6_523(1600, 1032), 2);
    add_background_object(create_dvgrass4_525(320, 1064), 2);
    add_background_object(create_dvgrass4_525(192, 1064), 2);
    add_background_object(create_levelparallaxpiece5_529(544, 1416), 2);
    add_background_object(create_levelparallaxpiece6_530(728, 1464), 2);
    add_background_object(create_housefloor_531(472, 1536), 2);
    add_background_object(create_housefloor_531(792, 1536), 2);
    add_background_object(create_levelbackdrop9_507(792, 1512), 2);
    add_background_object(create_levelbackdrop9_507(816, 1524), 2);
    add_background_object(create_treehousefloor_532(544, 1536), 2);
    add_background_object(create_housefloor_531(544, 1536), 2);
    add_background_object(create_houseceiling_533(544, 1328), 2);
    add_background_object(create_treehouseinside_534(544, 1384), 2);
    add_background_object(create_housewallright_535(840, 1408), 2);
    add_background_object(create_treehousesolidblack_536(472, 1360), 2);
    add_background_object(create_treehousesolidblack_536(472, 1472), 2);
    add_background_object(create_housewallleft_537(544, 1384), 2);
    add_background_object(create_dvwall4_504(1176, 1120), 2);
    add_background_object(create_backdrop12_538(152, 1384), 2);
    add_background_object(create_houseceiling_533(152, 1328), 2);
    add_background_object(create_treehousefloor_532(152, 1536), 2);
    add_background_object(create_housefloor_531(152, 1536), 2);
    add_background_object(create_treehousesolidblack_536(1544, 1472), 2);
    add_background_object(create_treehousesolidblack_536(1544, 1344), 2);
    add_background_object(create_housefloor_531(1064, 1536), 2);
    add_background_object(create_housefloor_531(1224, 1536), 2);
    add_object(create_furniturewall3_539(288, 1448), 2);
    add_object(create_furniturefloor9_540(768, 1469), 2);
    add_object(create_objectchair_541(941, 1025), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_playerstartingpoint_375(629, 1029), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_levelfloatingplatform_542(1008, -152), 2);
    add_object(create_gimmickbridge12logs_370(8480, -216), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(684, 799), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_treehousedoor2_543(696, 712), 2);
    add_object(create_treehousedoor_544(728, 712), 2);
    add_object(create_treehouseentrancetrigger_545(732, 760), 2);
    add_object(create_paperlantern_546(624, 856), 2);
    add_object(create_paperlantern_546(712, 792), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectchair_541(861, 753), 2);
    add_object(create_objectchair_541(613, 753), 2);
    add_object(create_objectfuel_547(860, 1036), 2);
    add_object(create_npclilac_548(940, 1035), 2);
    add_object(create_objectjumppad_549(-144, 864), 2);
    add_object(create_pushableblock1_550(-91, 1049), 2);
    add_object(create_objecttaostone_551(-277, 106), 2);
    add_object(create_gimmickbridge12logs_370(992, 992), 2);
    add_object(create_npcshellduck_552(-92, 993), 2);
    add_object(create_sign_368(1640, -51), 2);
    add_object(create_objectcatface_553(-217, 874), 2);
    add_object(create_furniturewall_554(624, 1432), 2);
    add_object(create_furniturewall2_555(688, 1456), 2);
    add_object(create_furniturefloor_556(608, 1496), 2);
    add_object(create_furniturefloor3_557(592, 1480), 2);
    add_object(create_furniturefloor2_558(560, 1504), 2);
    add_object(create_furniturefloor4_559(744, 1496), 2);
    add_object(create_furniturephone_560(752, 1496), 2);
    add_object(create_objectcouchspot_561(684, 1526), 2);
    add_object(create_objectcouchspot_561(644, 1526), 2);
    add_object(create_furniturefloor4_559(296, 1496), 2);
    add_object(create_furniturefloor9_540(248, 1469), 2);
    add_object(create_furniturefloor8_562(208, 1485), 2);
    add_object(create_furniturefloor5_563(392, 1501), 2);
    add_object(create_npccouchlilac_564(385, 1502), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_levelbackdrop9_507(576, 764), 3);
    add_background_object(create_levelbackdrop9_507(808, 764), 3);
    add_background_object(create_levelbackdrop10_509(576, 745), 3);
    add_background_object(create_levelbackdrop10_509(808, 745), 3);
    add_background_object(create_levelbackdrop7_511(560, 741), 3);
    add_background_object(create_levelbackdrop7_511(874, 741), 3);
    add_background_object(create_levelbackdrop7_511(636, 741), 3);
    add_background_object(create_levelbackdrop7_511(796, 741), 3);
    add_background_object(create_trunk5_565(384, 576), 3);
    add_background_object(create_trunk9_566(536, 760), 3);
    add_background_object(create_trunk7_567(800, 616), 3);
    add_background_object(create_trunk10_518(840, 536), 3);
    add_background_object(create_trunk10_518(536, 512), 3);
    add_background_object(create_housewallrightfront_568(840, 1384), 3);
    add_background_object(create_treehousesolidblack_536(864, 1360), 3);
    add_background_object(create_treehousesolidblack_536(864, 1472), 3);
    add_background_object(create_treehousesolidblack_536(488, 1360), 3);
    add_background_object(create_treehousesolidblack_536(488, 1472), 3);
    add_background_object(create_treehousesolidblack_536(920, 1360), 3);
    add_background_object(create_treehousesolidblack_536(920, 1472), 3);
    add_background_object(create_treehousesolidblack_536(472, 1360), 3);
    add_background_object(create_treehousesolidblack_536(472, 1472), 3);
    add_background_object(create_treehousesolidblack_536(96, 1472), 3);
    add_background_object(create_treehousesolidblack_536(96, 1344), 3);
    add_background_object(create_treehousesolidblack_536(40, 1344), 3);
    add_background_object(create_treehousesolidblack_536(40, 1472), 3);
    add_background_object(create_treehousesolidblack_536(-16, 1536), 3);
    add_object(create_furniturefloor6_569(720, 1504), 3);
    add_object(create_objecttententrance_570(136, 968), 3);
    add_object(create_furniturefloor10_571(272, 1539), 3);
    add_object(create_furniturefloor7_572(152, 1520), 3);
    add_object(create_npccouchmilla_573(197, 1537), 3);
    add_object(create_npccouchcarol_574(388, 1513), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskinmillatail_398(-99, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-116, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_576(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_577(-208, 392), 5);
    add_object(create_hazardspikesdown_578(-168, 392), 5);
    add_object(create_hazardspikesleft_579(-128, 392), 5);
    add_object(create_hazardspikesright_580(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1096, -73), 5);
    add_object(create_cameralimitbossleft_438(320, -184), 5);
    add_object(create_cameralimitbossright_439(1255, -192), 5);
    add_object(create_cameralimitbosstop_440(1096, -312), 5);
    add_object(create_cameratriggerboss_441(952, -200), 5);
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
    add_object(create_bigbubble_445(-497, 79), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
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
    add_object(create_objectbike_339(-216, 288), 5);
    add_object(create_monitorkeystone_581(-216, 176), 5);
    add_object(create_monitorbomb_582(-216, 208), 5);
    add_object(create_playerreflect_464(-76, 224), 5);
    add_object(create_playerdig_465(-64, 233), 5);
    add_object(create_playerskintorquearm_466(-95, 224), 5);
    add_object(create_playerskintorque_467(-76, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guitimer_583(216, -56), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimermilli_377(309, -37), 6);
    add_object(create_guitimermilli2_378(299, -37), 6);
    add_object(create_guitimers_379(283, -37), 6);
    add_object(create_guitimers2_380(273, -37), 6);
    add_object(create_guitimerm_381(257, -37), 6);
    add_object(create_guitimerm2_382(247, -37), 6);
    add_object(create_dialogdata_584(-136, 456), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_locationname_589(16, 192), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_dialogbox_590(0, 184), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_dialogtext_591(0, 184), 7);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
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
    loop_ammo_running = false;
    loop_ammo_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_14, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_14, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_14, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_14, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_14, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_14, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_14, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_14, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_14, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_14, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_14, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_14, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_14, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_14, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_14, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_14, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_14, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_14, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_14, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_14, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_14, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_14, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_14, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_14, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_14, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_14, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_14, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_14, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_14, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_14, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_14, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_14, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_14, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_14, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_14, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_14, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_14, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_14, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_14, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_14, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_14, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_14, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_14, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_14, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_14, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    not_always_1508_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1520_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    once_condition_568_13 = false;
    not_always_507_13 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1015_13 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1668_14 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1556_14 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    not_always_597_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_camera_boundaries_1 = true;
    not_always_100_0 = loop_count;
    not_always_51_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1728_14 = loop_count;
    group_main_engine_level_specific_methods_npcs_lilac_bench_1 = false;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1562_14 = loop_count;
    once_condition_1640_14 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1 = false;
    not_always_1502_13 = loop_count;
    not_always_1693_14 = loop_count;
    not_always_1547_14 = loop_count;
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
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1664_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_1527_14 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1 = false;
    not_always_1647_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_1537_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_1729_14 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1847_14 = loop_count;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    not_always_1725_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = false;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_1570_14 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    group_torque_weapon_debug_1 = false;
    not_always_1751_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1651_14 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1 = false;
    not_always_1473_14 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    not_always_1557_14 = loop_count;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    once_condition_1713_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1474_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_1667_14 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1848_14 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_58_13 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1671_14 = loop_count;
    not_always_1546_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1849_14 = loop_count;
}
void Frames::event_func_3620()
{
    // event 2135_15
    {
        if (!(group_main_engine_1)) goto event_2135_15_end;
        if (!(((Active*)get_instance(objecttent_499_instances))->alterables->flags.is_off(2))) goto event_2135_15_end;
        if (!((global_values->get(4)) != (13))) goto event_2135_15_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub1_ogg_91, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2135_15_end: ;
}
void Frames::event_func_3621()
{
    // event 2136_15
    {
        if (!(group_main_engine_1)) goto event_2136_15_end;
        if (!(((Active*)get_instance(objecttent_499_instances))->alterables->flags.is_on(2))) goto event_2136_15_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_rescue_ogg_101, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2136_15_end: ;
}
void Frames::loop_play_music_5_15()
{
    event_func_3620();
    event_func_3621();
}
void Frames::event_func_3622()
{
    // event 2137_15
    {
        if (!(group_main_engine_1)) goto event_2137_15_end;
        if (!((global_values->get(4)) != (14))) goto event_2137_15_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_102, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2137_15_end: ;
}
void Frames::event_func_3623()
{
    // event 2138_15
    {
        if (!(group_main_engine_1)) goto event_2138_15_end;
        if (!((global_values->get(4)) == (14))) goto event_2138_15_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_menu2_ogg_35, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2138_15_end: ;
}
void Frames::loop_play_music_6_15()
{
    event_func_3622();
    event_func_3623();
}
void Frames::event_func_3624()
{
    // event 2139_15
    {
        if (!(group_main_engine_1)) goto event_2139_15_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10d_ogg_103, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2139_15_end: ;
}
void Frames::loop_play_music_7_15()
{
    event_func_3624();
}
void Frames::loop_wrapper_sound_kick1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
