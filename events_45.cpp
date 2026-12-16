#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3990()
{
    // event 1942_15
    {
        if (!(group_main_engine_1)) goto event_1942_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (1))) goto event_1942_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1942_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_548_instances))->get_x()-100))) goto event_1942_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(npclilac_548_instances))->get_x()))) goto event_1942_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1942_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1942_15_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.enable(1);
    }
    event_1942_15_end: ;
}
void Frames::event_func_3991()
{
    // event 1943_15
    {
        if (!(group_main_engine_1)) goto event_1943_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (1))) goto event_1943_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1943_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_548_instances))->get_x()))) goto event_1943_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(npclilac_548_instances))->get_x()+100))) goto event_1943_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1943_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1943_15_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.enable(1);
    }
    event_1943_15_end: ;
}
void Frames::event_func_3992()
{
    // event 1944_15
    {
        if (!(group_main_engine_1)) goto event_1944_15_end;
        if (!(((Active*)get_instance(npclilac_548_instances))->alterables->flags.is_off(1))) goto event_1944_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_1944_15_end;
        ((Active*)get_instance(npclilac_548_instances))->alterables->flags.disable(2);
    }
    event_1944_15_end: ;
}
void Frames::event_func_3993()
{
    // event 1945_15
    bool or_result_1945_15 = false;
    bool or_temp_result_1945_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1945_15_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1945_15_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1945_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1945_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1945_15_0_end;
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1945_15_0_end;
        or_result_1945_15 = true;
        or_temp_result_1945_15_0 = true;
    }
    or_event_1945_15_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1945_15_0) {
        npclilac_548_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1945_15
    bool or_temp_result_1945_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1945_15_1_end;
        player_406_instances.clear_selection();
        npclilac_548_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_548_instances)) goto or_event_1945_15_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(npclilac_548_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1945_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1945_15_1_end;
        or_result_1945_15 = true;
        or_temp_result_1945_15_1 = true;
        or_event_1945_15_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1945_15_1) {
            npclilac_548_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1945_15) goto or_final_or_event_1945_15_1_end;
        playerothers_128_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1945_15_0 || or_temp_result_1945_15_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1945_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1945_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1945_15_0 || or_temp_result_1945_15_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1945_15_0) {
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
    or_final_or_event_1945_15_1_end: ;
}
void Frames::event_func_3994()
{
    // event 1946_15
    bool or_result_1946_15 = false;
    bool or_temp_result_1946_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1946_15_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1946_15_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1946_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1946_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1946_15_0_end;
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1946_15_0_end;
        or_result_1946_15 = true;
        or_temp_result_1946_15_0 = true;
    }
    or_event_1946_15_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1946_15_0) {
        npclilac_548_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1946_15
    bool or_temp_result_1946_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1946_15_1_end;
        player_406_instances.clear_selection();
        npclilac_548_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_548_instances)) goto or_event_1946_15_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(npclilac_548_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1946_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1946_15_1_end;
        or_result_1946_15 = true;
        or_temp_result_1946_15_1 = true;
        or_event_1946_15_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1946_15_1) {
            npclilac_548_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1946_15) goto or_final_or_event_1946_15_1_end;
        playerothers_128_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1946_15_0 || or_temp_result_1946_15_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1946_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1946_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1946_15_0 || or_temp_result_1946_15_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1946_15_0) {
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
    or_final_or_event_1946_15_1_end: ;
}
void Frames::event_func_3995()
{
    // event 1947_15
    bool or_result_1947_15 = false;
    bool or_temp_result_1947_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1947_15_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1947_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1947_15_0_end;
        or_result_1947_15 = true;
        or_temp_result_1947_15_0 = true;
    }
    or_event_1947_15_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1947_15_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1947_15
    bool or_temp_result_1947_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1947_15_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1947_15_1_end;
        or_result_1947_15 = true;
        or_temp_result_1947_15_1 = true;
        or_event_1947_15_1_end: ;
        if (or_temp_result_1947_15_1) {
            npclilac_548_instances.save_selection();
        }
        if (!or_result_1947_15) goto or_final_or_event_1947_15_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1947_15_0 || or_temp_result_1947_15_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1947_15_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1947_15_1_end: ;
}
void Frames::event_func_3996()
{
    // event 1948_15
    {
        if (!(group_main_engine_1)) goto event_1948_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (1))) goto event_1948_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1948_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1948_15_end;
        if (not_always_1948_15 > loop_count) {
            not_always_1948_15 = loop_count + 2;
            goto event_1948_15_end;
        }
        not_always_1948_15 = loop_count + 2;
        media.play(str_voices_eng_mi_milla_hililac_ogg_121, 1-1);
    }
    event_1948_15_end: ;
}
void Frames::event_func_3997()
{
    // event 1949_15
    {
        if (!(group_main_engine_1)) goto event_1949_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (1))) goto event_1949_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (60))) goto event_1949_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1949_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8-1);
            ((Active*)*it)->force_frame(randrange_event(5));
        }
    }
    event_1949_15_end: ;
}
void Frames::event_func_3998()
{
    // event 1950_15
    {
        if (!(group_main_engine_1)) goto event_1950_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (60))) goto event_1950_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8-2);
        }
    }
    event_1950_15_end: ;
}
void Frames::event_func_3999()
{
    // event 1951_15
    {
        if (!(group_main_engine_1)) goto event_1951_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (72))) goto event_1951_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1951_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1951_15_end;
        if (not_always_1951_15 > loop_count) {
            not_always_1951_15 = loop_count + 2;
            goto event_1951_15_end;
        }
        not_always_1951_15 = loop_count + 2;
        media.play(str_voices_eng_li_lilac_hellomilla_ogg_122, 1-1);
    }
    event_1951_15_end: ;
}
void Frames::event_func_4000()
{
    // event 1952_15
    {
        if (!(group_main_engine_1)) goto event_1952_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (72))) goto event_1952_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1952_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1952_15_end;
        if (not_always_1952_15 > loop_count) {
            not_always_1952_15 = loop_count + 2;
            goto event_1952_15_end;
        }
        not_always_1952_15 = loop_count + 2;
        media.play(str_voices_eng_li_lilac_whatsupcarol_ogg_123, 1-1);
    }
    event_1952_15_end: ;
}
void Frames::event_func_4001()
{
    // event 1953_15
    {
        if (!(group_main_engine_1)) goto event_1953_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (70))) goto event_1953_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (140))) goto event_1953_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1953_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1953_15_end;
        ((Active*)get_instance(npclilac_548_instances))->set_direction(1);
        ((Active*)get_instance(npclilac_548_instances))->force_frame(randrange_event(5));
    }
    event_1953_15_end: ;
}
void Frames::event_func_4002()
{
    // event 1954_15
    {
        if (!(group_main_engine_1)) goto event_1954_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) > (70))) goto event_1954_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) < (140))) goto event_1954_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1954_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1954_15_end;
        ((Active*)get_instance(npclilac_548_instances))->set_direction(2);
        ((Active*)get_instance(npclilac_548_instances))->force_frame(randrange_event(5));
    }
    event_1954_15_end: ;
}
void Frames::event_func_4003()
{
    // event 1955_15
    {
        if (!(group_main_engine_1)) goto event_1955_15_end;
        if (!((((Active*)get_instance(npclilac_548_instances))->alterables->values.get(0)) == (140))) goto event_1955_15_end;
        ((Active*)get_instance(npclilac_548_instances))->force_frame(0);
    }
    event_1955_15_end: ;
}
void Frames::event_func_4004()
{
    // event 1956_15
    bool or_result_1956_15 = false;
    bool or_temp_result_1956_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1956_15_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1956_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1956_15_0_end;
        or_result_1956_15 = true;
        or_temp_result_1956_15_0 = true;
    }
    or_event_1956_15_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1956_15_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1956_15
    bool or_temp_result_1956_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1956_15_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1956_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1956_15_1_end;
        or_result_1956_15 = true;
        or_temp_result_1956_15_1 = true;
        or_event_1956_15_1_end: ;
        if (or_temp_result_1956_15_1) {
            npclilac_548_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1956_15) goto or_final_or_event_1956_15_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1956_15_0 || or_temp_result_1956_15_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1956_15_0 || or_temp_result_1956_15_1) {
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
    or_final_or_event_1956_15_1_end: ;
}
void Frames::event_func_4005()
{
    // event 1957_15
    bool or_result_1957_15 = false;
    bool or_temp_result_1957_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1957_15_0_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1957_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1957_15_0_end;
        or_result_1957_15 = true;
        or_temp_result_1957_15_0 = true;
    }
    or_event_1957_15_0_end: ;
    npclilac_548_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1957_15_0) {
        npclilac_548_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1957_15
    bool or_temp_result_1957_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1957_15_1_end;
        npclilac_548_instances.clear_selection();
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_548_instances.has_selection()) goto or_event_1957_15_1_end;
        or_result_1957_15 = true;
        or_temp_result_1957_15_1 = true;
        or_event_1957_15_1_end: ;
        if (or_temp_result_1957_15_1) {
            npclilac_548_instances.save_selection();
        }
        if (!or_result_1957_15) goto or_final_or_event_1957_15_1_end;
        playermovementvalues_245_instances.empty_selection();
        npclilac_548_instances.empty_selection();
        if (or_temp_result_1957_15_0 || or_temp_result_1957_15_1) {
            npclilac_548_instances.restore_selection();
        }
        if (or_temp_result_1957_15_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1957_15_1_end: ;
}
void Frames::event_func_4006()
{
    // event 1958_15
    {
        if (!(group_main_engine_1)) goto event_1958_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (1120))) goto event_1958_15_end;
        if (!((global_values->get(4)) < (10))) goto event_1958_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1120);
    }
    event_1958_15_end: ;
}
void Frames::event_func_4007()
{
    // event 1959_15
    {
        if (!(group_main_engine_1)) goto event_1959_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1959_15_end;
        if (!((global_values->get(4)) < (10))) goto event_1959_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1600-global_values->get(17));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 712);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1600-global_values->get(17)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1959_15_end: ;
}
void Frames::event_func_4008()
{
    // event 1960_15
    bool or_result_1960_15 = false;
    bool or_temp_result_1960_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1960_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1960_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1960_15_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1960_15_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_0_end;
        or_result_1960_15 = true;
        or_temp_result_1960_15_0 = true;
    }
    or_event_1960_15_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1960_15_0) {
        objectchair_541_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1960_15
    bool or_temp_result_1960_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1960_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1960_15_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1960_15_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1960_15_1_end;
        or_result_1960_15 = true;
        or_temp_result_1960_15_1 = true;
    }
    or_event_1960_15_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1960_15_1) {
        objectchair_541_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1960_15
    bool or_temp_result_1960_15_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1960_15_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1960_15_2_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto or_event_1960_15_2_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1960_15_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1960_15_2_end;
        or_result_1960_15 = true;
        or_temp_result_1960_15_2 = true;
        or_event_1960_15_2_end: ;
        treehouseentrancetrigger_545_instances.clear_saved_selection();
        if (or_temp_result_1960_15_2) {
            treehouseentrancetrigger_545_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1960_15) goto or_final_or_event_1960_15_2_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        treehouseentrancetrigger_545_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1960_15_2) {
            treehouseentrancetrigger_545_instances.restore_selection();
        }
        if (or_temp_result_1960_15_0 || or_temp_result_1960_15_1 || or_temp_result_1960_15_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1960_15_0 || or_temp_result_1960_15_1 || or_temp_result_1960_15_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1960_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1960_15_1 || or_temp_result_1960_15_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1960_15_0 || or_temp_result_1960_15_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1960_15_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1960_15_2_end: ;
}
void Frames::event_func_4009()
{
    // event 1961_15
    bool or_result_1961_15 = false;
    bool or_temp_result_1961_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1961_15_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1961_15_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1961_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1961_15_0_end;
        player_406_instances.clear_selection();
        objectcouchspot_561_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_561_instances)) goto or_event_1961_15_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1961_15_0_end;
        or_result_1961_15 = true;
        or_temp_result_1961_15_0 = true;
    }
    or_event_1961_15_0_end: ;
    objectcouchspot_561_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1961_15_0) {
        objectcouchspot_561_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1961_15
    bool or_temp_result_1961_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1961_15_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1961_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1961_15_1_end;
        player_406_instances.clear_selection();
        objectcouchspot_561_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_561_instances)) goto or_event_1961_15_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1961_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1961_15_1_end;
        or_result_1961_15 = true;
        or_temp_result_1961_15_1 = true;
        or_event_1961_15_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1961_15_1) {
            objectcouchspot_561_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1961_15) goto or_final_or_event_1961_15_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        objectcouchspot_561_instances.empty_selection();
        if (or_temp_result_1961_15_0 || or_temp_result_1961_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1961_15_0 || or_temp_result_1961_15_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1961_15_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1961_15_0 || or_temp_result_1961_15_1) {
            objectcouchspot_561_instances.restore_selection();
        }
        if (or_temp_result_1961_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1961_15_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1961_15_1_end: ;
}
void Frames::event_func_4010()
{
    // event 1962_15
    {
        if (!(group_main_engine_1)) goto event_1962_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1962_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1962_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (50))) goto event_1962_15_end;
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
    event_1962_15_end: ;
}
void Frames::event_func_4011()
{
    // event 1963_15
    {
        if (!(group_main_engine_1)) goto event_1963_15_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)) == (0))) goto event_1963_15_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor_544_instances))->get_x());
        ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor2_543_instances))->get_x());
    }
    event_1963_15_end: ;
}
void Frames::event_func_4012()
{
    // event 1964_15
    {
        if (!(group_main_engine_1)) goto event_1964_15_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.disable(0);
    }
    event_1964_15_end: ;
}
void Frames::event_func_4013()
{
    // event 1965_15
    {
        if (!(group_main_engine_1)) goto event_1965_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)-40))) goto event_1965_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)+40))) goto event_1965_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(treehousedoor_544_instances))->get_box_index(1)))) goto event_1965_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(treehousedoor_544_instances))->get_box_index(3)))) goto event_1965_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1965_15_end;
        ((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.enable(0);
    }
    event_1965_15_end: ;
}
void Frames::event_func_4014()
{
    // event 1966_15
    {
        if (!(group_main_engine_1)) goto event_1966_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1966_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1966_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1966_15_end;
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
    event_1966_15_end: ;
}
void Frames::event_func_4015()
{
    // event 1967_15
    {
        if (!(group_main_engine_1)) goto event_1967_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1967_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1967_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1967_15_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1967_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1967_15_end;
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
    event_1967_15_end: ;
}
void Frames::event_func_4016()
{
    // event 1968_15
    {
        if (!(group_main_engine_1)) goto event_1968_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1968_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1968_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1968_15_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1968_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1968_15_end: ;
}
void Frames::event_func_4017()
{
    // event 1969_15
    {
        if (!(group_main_engine_1)) goto event_1969_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1969_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1969_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_545_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_545_instances)) goto event_1969_15_end;
        if (!((((Active*)get_instance(treehousedoor_544_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)))) goto event_1969_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1969_15_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 864);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1536);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1969_15_end: ;
}
void Frames::event_func_4018()
{
    // event 1970_15
    {
        if (!(group_main_engine_1)) goto event_1970_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1970_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -2);
    }
    event_1970_15_end: ;
}
void Frames::event_func_4019()
{
    // event 1971_15
    {
        if (!(group_main_engine_1)) goto event_1971_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1971_15_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1971_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1971_15_end: ;
}
void Frames::event_func_4020()
{
    // event 1972_15
    {
        if (!(group_main_engine_1)) goto event_1972_15_end;
        if (!(((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.is_off(0))) goto event_1972_15_end;
        ((Active*)get_instance(treehousedoor_544_instances))->set_x(get_max(((Active*)get_instance(treehousedoor_544_instances))->get_x()-1, ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)));
        ((Active*)get_instance(treehousedoor2_543_instances))->set_x(get_min(((Active*)get_instance(treehousedoor2_543_instances))->get_x()+1, ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.get(0)));
    }
    event_1972_15_end: ;
}
void Frames::event_func_4021()
{
    // event 1973_15
    {
        if (!(group_main_engine_1)) goto event_1973_15_end;
        if (!(((Active*)get_instance(treehousedoor_544_instances))->alterables->flags.is_on(0))) goto event_1973_15_end;
        ((Active*)get_instance(treehousedoor_544_instances))->set_x(get_min(((Active*)get_instance(treehousedoor_544_instances))->get_x()+1, ((Active*)get_instance(treehousedoor_544_instances))->alterables->values.get(0)+24));
        ((Active*)get_instance(treehousedoor2_543_instances))->set_x(get_max(((Active*)get_instance(treehousedoor2_543_instances))->get_x()-1, ((Active*)get_instance(treehousedoor2_543_instances))->alterables->values.get(0)-24));
        ((Active*)get_instance(treehousedoor_544_instances))->move_back();
        ((Active*)get_instance(treehousedoor2_543_instances))->move_back();
    }
    event_1973_15_end: ;
}
void Frames::event_func_4022()
{
    // event 1974_15
    {
        if (!(group_main_engine_1)) goto event_1974_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1974_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1974_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1974_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1974_15_end;
        if (not_always_1974_15 > loop_count) {
            not_always_1974_15 = loop_count + 2;
            goto event_1974_15_end;
        }
        not_always_1974_15 = loop_count + 2;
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
    event_1974_15_end: ;
}
void Frames::event_func_4023()
{
    // event 1975_15
    {
        if (!(group_main_engine_1)) goto event_1975_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1975_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1975_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1975_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1975_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1975_15_end: ;
}
void Frames::event_func_4024()
{
    // event 1976_15
    {
        if (!(group_main_engine_1)) goto event_1976_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1976_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1976_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1976_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1976_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1976_15_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1976_15_end: ;
}
void Frames::event_func_4025()
{
    // event 1977_15
    {
        if (!(group_main_engine_1)) goto event_1977_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1977_15_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (850))) goto event_1977_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1977_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1977_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1977_15_end;
        global_values->set(4, -1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_y()+12);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(treehouseentrancetrigger_545_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1977_15_end: ;
}
void Frames::event_func_4026()
{
    // event 1978_15
    {
        if (!(group_main_engine_1)) goto event_1978_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1978_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1978_15_end: ;
}
void Frames::event_func_4027()
{
    // event 1979_15
    {
        if (!(group_main_engine_1)) goto event_1979_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1979_15_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1979_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1979_15_end: ;
}
void Frames::event_func_4028()
{
    // event 1981_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1981_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (0))) goto event_1981_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1981_15_end;
        if (not_always_1981_15 > loop_count) {
            not_always_1981_15 = loop_count + 2;
            goto event_1981_15_end;
        }
        not_always_1981_15 = loop_count + 2;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1981_15_end: ;
}
void Frames::event_func_4029()
{
    // event 1982_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1982_15_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) > (0))) goto event_1982_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1982_15_end: ;
}
void Frames::event_func_4030()
{
    // event 1983_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1983_15_end;
        {
            playerskinsash_435_instances.clear_selection();
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            ObjectIterator other_it(playerskinsash_435_instances);
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (other_it.end()) goto action_1983_15_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1983_15_0_end: ;
    }
    event_1983_15_end: ;
}
void Frames::event_func_4031()
{
    // event 1984_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1984_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1984_15_end;
        if (not_always_1984_15 > loop_count) {
            not_always_1984_15 = loop_count + 2;
            goto event_1984_15_end;
        }
        not_always_1984_15 = loop_count + 2;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1984_15_end: ;
}
void Frames::event_func_4032()
{
    // event 1985_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1985_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1985_15_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1985_15_end: ;
}
void Frames::event_func_4033()
{
    // event 1986_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1986_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1986_15_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1986_15_end: ;
}
void Frames::event_func_4034()
{
    // event 1987_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1987_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-2))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1987_15_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1987_15_end: ;
}
void Frames::event_func_4035()
{
    // event 1988_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1988_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) > (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1988_15_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+3, 0);
        }
    }
    event_1988_15_end: ;
}
void Frames::event_func_4036()
{
    // event 1989_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1989_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (16))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1989_15_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1989_15_end: ;
}
void Frames::event_func_4037()
{
    // event 1990_15
    {
        if (!(group_main_engine_1)) goto event_1990_15_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances, it.current_index));
            if (parent == NULL) goto pos_end_1990_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1990_15_0: ;
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1990_15_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1990_15_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1990_15_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1990_15_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
    }
    event_1990_15_end: ;
}
void Frames::event_func_4038()
{
    // event 2175_15
    {
        if (!(group_main_engine_1)) goto event_2175_15_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)*0.5+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(frame_top()*0.9+100-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.3);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+2+sin_deg(((Active*)*it)->alterables->values.get(0))*1.5)%MathHelper()%360);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.005);
        }
    }
    event_2175_15_end: ;
}
void Frames::event_func_4039()
{
    // event 2176_15
    {
        if (!(group_main_engine_1)) goto event_2176_15_end;
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!creditstorquerocket_598_instances.has_selection()) goto event_2176_15_end;
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()*0.8+200-((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)*0.5);
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)*0.5);
            ((Active*)*it)->move_front();
        }
    }
    event_2176_15_end: ;
}
void Frames::event_func_4040()
{
    // event 2177_15
    {
        if (!(group_pause_1)) goto event_2177_15_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2177_15_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2177_15_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2177_15_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2177_15_end;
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
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(furniturefloor6_569_instances))->stop_animation();
        ((Active*)get_instance(npccouchmilla_573_instances))->stop_animation();
        ((Active*)get_instance(npccouchcarol_574_instances))->stop_animation();
        ((Active*)get_instance(npcshellduck_552_instances))->stop_animation();
        ((Active*)get_instance(npcgong_653_instances))->stop_animation();
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2177_15_end: ;
}
void Frames::event_func_4041()
{
    // event 2178_15
    bool or_result_2178_15 = false;
    bool or_temp_result_2178_15_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2178_15_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2178_15_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2178_15_0_end;
        or_result_2178_15 = true;
        or_temp_result_2178_15_0 = true;
    }
    or_event_2178_15_0_end: ;
    // event 2178_15
    bool or_temp_result_2178_15_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2178_15_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2178_15_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2178_15_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2178_15_1_end;
        or_result_2178_15 = true;
        or_temp_result_2178_15_1 = true;
        or_event_2178_15_1_end: ;
        if (!or_result_2178_15) goto or_final_or_event_2178_15_1_end;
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
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        ((Active*)get_instance(furniturefloor6_569_instances))->start_animation();
        ((Active*)get_instance(npccouchmilla_573_instances))->start_animation();
        ((Active*)get_instance(npccouchcarol_574_instances))->start_animation();
        ((Active*)get_instance(npcshellduck_552_instances))->start_animation();
        ((Active*)get_instance(npcgong_653_instances))->start_animation();
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2178_15_1_end: ;
}
void Frames::event_func_4042()
{
    // event 2185_15
    {
        if (!(group_pause_1)) goto event_2185_15_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2185_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2185_15_end;
        if (!((global_values->get(4)) < (14))) goto event_2185_15_end;
        if (!(((Active*)get_instance(furniturewall_554_instances))->alterables->flags.is_off(6))) goto event_2185_15_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 1);
        media.stop_samples();
        ((Active*)get_instance(furniturewall_554_instances))->alterables->flags.enable(6);
    }
    event_2185_15_end: ;
}
void Frames::event_func_4043()
{
    // event 2186_15
    {
        if (!(group_pause_1)) goto event_2186_15_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2186_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2186_15_end;
        if (!((global_values->get(4)) < (14))) goto event_2186_15_end;
        if (!(((Active*)get_instance(furniturewall_554_instances))->alterables->flags.is_off(6))) goto event_2186_15_end;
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
        ((Active*)get_instance(furniturewall_554_instances))->alterables->flags.enable(6);
    }
    event_2186_15_end: ;
}
void Frames::event_func_4044()
{
    // event 2187_15
    {
        if (!(group_pause_1)) goto event_2187_15_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_2187_15_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (4))) goto event_2187_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2187_15_end;
        if (!((global_values->get(4)) >= (14))) goto event_2187_15_end;
        if (!(((Active*)get_instance(furniturewall_554_instances))->alterables->flags.is_off(6))) goto event_2187_15_end;
        next_frame = 88 + 0;    
    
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
        ((Active*)get_instance(furniturewall_554_instances))->alterables->flags.enable(6);
    }
    event_2187_15_end: ;
}
void Frames::handle_frame_16_events()
{
    test_collisions_15();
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
    event_func_3664();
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
    event_func_3625();
    event_func_3326();
    event_func_3327();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_3626();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_3338();
    event_func_3339();
    event_func_2802();
    event_func_3341();
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end;
    event_func_3628();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1_end;
    event_func_3629();
    event_func_3630();
    event_func_3631();
    event_func_3632();
    event_func_3633();
    event_func_3634();
    event_func_3635();
    event_func_3636();
    event_func_3637();
    event_func_3638();
    event_func_3639();
    event_func_3640();
    event_func_3641();
    event_func_3642();
    event_func_3643();
    event_func_3644();
    event_func_3645();
    event_func_3646();
    event_func_3647();
    event_func_3648();
    event_func_3649();
    event_func_3650();
    event_func_3651();
    event_func_3652();
    event_func_3653();
    event_func_3654();
    event_func_3655();
    event_func_3656();
    event_func_3657();
    event_func_3658();
    event_func_3659();
    event_func_3660();
    event_func_3661();
    event_func_3662();
    event_func_3663();
    event_func_3665();
    event_func_3666();
    event_func_3667();
    event_func_3668();
    event_func_3669();
    event_func_3670();
    event_func_3671();
    event_func_3672();
    event_func_3673();
    event_func_3674();
    event_func_3675();
    event_func_3676();
    event_func_3677();
    event_func_3678();
    event_func_3679();
    event_func_3680();
    event_func_3681();
    event_func_3682();
    event_func_3683();
    event_func_3684();
    event_func_3685();
    event_func_3686();
    event_func_3687();
    event_func_3688();
    event_func_3689();
    event_func_3690();
    event_func_3691();
    event_func_3692();
    event_func_3693();
    event_func_3694();
    event_func_3695();
    event_func_3696();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1_end: ;
    event_func_3697();
    event_func_3698();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1_end;
    event_func_3699();
    event_func_3700();
    event_func_3701();
    event_func_3702();
    event_func_3703();
    event_func_3704();
    event_func_3705();
    event_func_3706();
    event_func_3707();
    event_func_3708();
    event_func_3709();
    event_func_3710();
    event_func_3711();
    event_func_3712();
    event_func_3713();
    event_func_3714();
    event_func_3715();
    event_func_3716();
    event_func_3717();
    event_func_3718();
    event_func_3719();
    event_func_3720();
    event_func_3721();
    event_func_3722();
    event_func_3723();
    event_func_3724();
    event_func_3725();
    event_func_3726();
    event_func_3727();
    event_func_3728();
    event_func_3729();
    event_func_3730();
    event_func_3731();
    event_func_3732();
    event_func_3733();
    event_func_3734();
    event_func_3735();
    event_func_3736();
    event_func_3737();
    event_func_3738();
    event_func_3739();
    event_func_3740();
    event_func_3741();
    event_func_3742();
    event_func_3743();
    event_func_3744();
    event_func_3745();
    event_func_3746();
    event_func_3747();
    event_func_3748();
    event_func_3749();
    event_func_3750();
    event_func_3751();
    event_func_3752();
    event_func_3753();
    event_func_3754();
    event_func_3755();
    event_func_3756();
    event_func_3757();
    event_func_3758();
    event_func_3759();
    event_func_3760();
    event_func_3761();
    event_func_3762();
    event_func_3763();
    event_func_3764();
    event_func_3765();
    event_func_3766();
    event_func_3767();
    event_func_3768();
    event_func_3769();
    event_func_3770();
    event_func_3771();
    event_func_3772();
    event_func_3773();
    event_func_3774();
    event_func_3775();
    event_func_3776();
    event_func_3777();
    event_func_3778();
    event_func_3779();
    event_func_3780();
    event_func_3781();
    event_func_3782();
    event_func_3783();
    event_func_3784();
    event_func_3785();
    event_func_3786();
    event_func_3787();
    event_func_3788();
    event_func_3789();
    event_func_3790();
    event_func_3791();
    event_func_3792();
    event_func_3793();
    event_func_3794();
    event_func_3795();
    event_func_3796();
    event_func_3797();
    event_func_3798();
    event_func_3799();
    event_func_3800();
    event_func_3801();
    event_func_3802();
    event_func_3803();
    event_func_3804();
    event_func_3805();
    event_func_3806();
    event_func_3807();
    event_func_3808();
    event_func_3809();
    event_func_3810();
    event_func_3811();
    event_func_3812();
    event_func_3813();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1_end;
    event_func_3814();
    event_func_3815();
    event_func_3816();
    event_func_3817();
    event_func_3818();
    event_func_3819();
    event_func_3820();
    event_func_3821();
    event_func_3822();
    event_func_3823();
    event_func_3824();
    event_func_3825();
    event_func_3826();
    event_func_3827();
    event_func_3828();
    event_func_3829();
    event_func_3830();
    event_func_3831();
    event_func_3832();
    event_func_3833();
    event_func_3834();
    event_func_3835();
    event_func_3836();
    event_func_3837();
    event_func_3838();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1_end: ;
    event_func_3839();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1_end;
    event_func_3840();
    event_func_3841();
    event_func_3842();
    event_func_3843();
    event_func_3844();
    event_func_3845();
    event_func_3846();
    event_func_3847();
    event_func_3848();
    event_func_3849();
    event_func_3850();
    event_func_3851();
    event_func_3852();
    event_func_3853();
    event_func_3854();
    event_func_3855();
    event_func_3856();
    event_func_3857();
    event_func_3858();
    event_func_3859();
    event_func_3860();
    event_func_3861();
    event_func_3862();
    event_func_3863();
    event_func_3864();
    event_func_3865();
    event_func_3866();
    event_func_3867();
    event_func_3868();
    event_func_3869();
    event_func_3870();
    event_func_3871();
    event_func_3872();
    event_func_3873();
    event_func_3874();
    event_func_3875();
    event_func_3876();
    event_func_3877();
    event_func_3878();
    event_func_3879();
    event_func_3880();
    event_func_3881();
    event_func_3882();
    event_func_3883();
    event_func_3884();
    event_func_3885();
    event_func_3886();
    event_func_3887();
    event_func_3888();
    event_func_3889();
    event_func_3890();
    event_func_3891();
    event_func_3892();
    event_func_3893();
    event_func_3894();
    event_func_3895();
    event_func_3896();
    event_func_3897();
    event_func_3898();
    event_func_3899();
    event_func_3900();
    event_func_3901();
    event_func_3902();
    event_func_3903();
    event_func_3904();
    event_func_3905();
    event_func_3906();
    event_func_3907();
    event_func_3908();
    event_func_3909();
    event_func_3910();
    event_func_3911();
    event_func_3912();
    event_func_3913();
    event_func_3914();
    event_func_3915();
    event_func_3916();
    event_func_3917();
    event_func_3918();
    event_func_3919();
    event_func_3920();
    event_func_3921();
    event_func_3922();
    event_func_3923();
    event_func_3924();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1_end: ;
    event_func_3925();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1_end;
    event_func_3926();
    event_func_3927();
    event_func_3928();
    event_func_3929();
    event_func_3930();
    event_func_3931();
    event_func_3932();
    event_func_3933();
    event_func_3934();
    event_func_3935();
    event_func_3936();
    event_func_3937();
    event_func_3938();
    event_func_3939();
    event_func_3940();
    event_func_3941();
    event_func_3942();
    event_func_3943();
    event_func_3944();
    event_func_3945();
    event_func_3946();
    event_func_3947();
    event_func_3948();
    event_func_3949();
    event_func_3950();
    event_func_3951();
    event_func_3952();
    event_func_3953();
    event_func_3954();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_3973();
    event_func_3974();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_3981();
    event_func_3982();
    event_func_3983();
    event_func_3984();
    event_func_3985();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1_end: ;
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
    event_func_3986();
    event_func_3987();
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
    event_func_3988();
    event_func_3989();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_3527();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_after_story_scene_1) goto group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end;
    event_func_3529();
    event_func_3530();
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end: ;
    event_func_3531();
    event_func_3532();
    event_func_3533();
    event_func_3990();
    event_func_3991();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_3998();
    event_func_3999();
    event_func_4000();
    event_func_4001();
    event_func_4002();
    event_func_4003();
    event_func_4004();
    event_func_4005();
    event_func_4006();
    event_func_4007();
    event_func_4008();
    event_func_4009();
    event_func_4010();
    event_func_4011();
    event_func_4012();
    event_func_4013();
    event_func_4014();
    event_func_4015();
    event_func_4016();
    event_func_4017();
    event_func_4018();
    event_func_4019();
    event_func_4020();
    event_func_4021();
    event_func_4022();
    event_func_4023();
    event_func_4024();
    event_func_4025();
    event_func_4026();
    event_func_4027();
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
    event_func_4038();
    event_func_4039();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4040();
    event_func_4041();
    event_func_2956();
    event_func_3592();
    event_func_3593();
    event_func_3594();
    event_func_3595();
    event_func_3596();
    event_func_4042();
    event_func_4043();
    event_func_4044();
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
void Frames::handle_frame_16_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4045()
{
    // event 2_15
    {
        if (!(group_main_engine_1)) goto event_2_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_x(((Active*)get_instance(dialogbox_585_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogbox2_586_instances))->set_x(((Active*)get_instance(dialogbox2_586_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogarrow_587_instances))->set_x(((Active*)get_instance(dialogarrow_587_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_x(((TextBlitter*)get_instance(dialogtext_588_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(yes_120_instances))->set_x(((Active*)get_instance(yes_120_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(no_667_instances))->set_x(((Active*)get_instance(no_667_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_2_15_end: ;
}
void Frames::event_func_4046()
{
    // event 1504_15
    {
        if (!(group_main_engine_1)) goto event_1504_15_end;
        if (!((global_values->get(4)) >= (0))) goto event_1504_15_end;
        if (!((global_values->get(4)) < (12))) goto event_1504_15_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1504_15_end: ;
}
void Frames::event_func_4047()
{
    // event 1510_15
    {
        if (!(group_main_engine_1)) goto event_1510_15_end;
        if (!((global_values->get(4)) > (10))) goto event_1510_15_end;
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
    }
    event_1510_15_end: ;
}
void Frames::event_func_4048()
{
    // event 2129_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2129_15_end;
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
    }
    event_2129_15_end: ;
}
void Frames::on_frame_16_start_events()
{
    event_func_3605();
    event_func_4045();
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
    event_func_2996();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_3615();
    event_func_3616();
    event_func_2998();
    event_func_4046();
    event_func_4047();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_4048();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_16_init()
{
    index = 15;
    width = 1600;
    height = 1600;
    virtual_width = 1600;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_16_images();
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
    static ObjectList* qualifier_1_instances[] = {&no_667_instances, &yes_120_instances, NULL};
    qualifier_1.set(2, &qualifier_1_instances[0]);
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
    add_background_object(create_levelparallaxpiece0_592(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_593(0, 112), 0);
    add_background_object(create_levelparallaxpiece2_594(0, 200), 0);
    add_object(create_creditstorquerocket_598(734, 640), 0);
    add_background_object(create_levelparallaxpiece3_599(0, 352), 1);
    add_background_object(create_levelparallaxpiece4_600(0, 384), 1);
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
    add_background_object(create_backdrop4_601(568, 552), 1);
    add_background_object(create_trunk11_492(944, 552), 1);
    add_background_object(create_trunk11_492(384, 504), 1);
    add_background_object(create_trunk11_492(464, 456), 1);
    add_background_object(create_trunk11_492(296, 656), 1);
    add_background_object(create_trunk11_492(952, 672), 1);
    add_background_object(create_backdrop5_510(568, 552), 1);
    add_object(create_active3_497(712, 616), 1);
    add_object(create_pondwater_498(968, 1063), 1);
    add_object(create_objecttent_602(144, 968), 1);
    add_object(create_objecttentlight_603(144, 968), 1);
    add_object(create_objecttent2_604(-16, 968), 1);
    add_background_object(create_housefloor_605(704, 1536), 2);
    add_background_object(create_levelparallaxpiece5_606(544, 1416), 2);
    add_background_object(create_levelparallaxpiece6_607(728, 1464), 2);
    add_background_object(create_backdrop6_608(1232, 1400), 2);
    add_background_object(create_backdrop6_608(1296, 1400), 2);
    add_background_object(create_backdrop6_608(1360, 1400), 2);
    add_background_object(create_backdrop6_608(1480, 1400), 2);
    add_background_object(create_backdrop6_608(1168, 1400), 2);
    add_background_object(create_backdrop6_608(1424, 1400), 2);
    add_background_object(create_backdrop6_608(1040, 1400), 2);
    add_background_object(create_backdrop7_609(984, 1400), 2);
    add_background_object(create_backdrop8_610(1536, 1400), 2);
    add_background_object(create_backdrop6_608(1104, 1400), 2);
    add_background_object(create_backdrop_611(1304, 1536), 2);
    add_background_object(create_backdrop13_612(1128, 1536), 2);
    add_background_object(create_ltshrub2_502(1448, 976), 2);
    add_background_object(create_ltshrub2_502(1304, 984), 2);
    add_background_object(create_ltshrub1_503(1352, 952), 2);
    add_background_object(create_ltshrub2_502(856, 984), 2);
    add_background_object(create_ltshrub2_502(552, 1000), 2);
    add_background_object(create_ltshrub2_502(296, 1000), 2);
    add_background_object(create_ltshrub1_503(408, 976), 2);
    add_background_object(create_ltshrub1_503(-40, 976), 2);
    add_background_object(create_jcdirt1_613(1440, 1040), 2);
    add_background_object(create_jcdirt1_613(1216, 1056), 2);
    add_background_object(create_jcdirt1_613(704, 1056), 2);
    add_background_object(create_jcdirt1_613(-64, 1072), 2);
    add_background_object(create_dirt2_614(960, 1056), 2);
    add_background_object(create_rmgrass6_615(1200, 1048), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_levelbackdrop12_506(624, 640), 2);
    add_background_object(create_levelbackdrop9_507(624, 648), 2);
    add_background_object(create_levelbackdrop9_507(680, 648), 2);
    add_background_object(create_levelbackdrop11_508(808, 640), 2);
    add_background_object(create_levelbackdrop9_507(760, 648), 2);
    add_background_object(create_levelbackdrop10_509(624, 656), 2);
    add_background_object(create_levelbackdrop10_509(680, 656), 2);
    add_background_object(create_levelbackdrop10_509(760, 656), 2);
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
    add_background_object(create_dirt3_616(632, 1056), 2);
    add_background_object(create_dirt4_617(752, 1048), 2);
    add_background_object(create_dirt4_617(1384, 1040), 2);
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
    add_background_object(create_rmgrass5_618(960, 1048), 2);
    add_background_object(create_dvrockslope4_520(960, 1064), 2);
    add_background_object(create_dvrockslope4_619(1088, 1064), 2);
    add_background_object(create_treehousebenchnight_620(912, 1008), 2);
    add_background_object(create_jcgrass5_621(-64, 1056), 2);
    add_background_object(create_ltnightground3_622(64, 1064), 2);
    add_background_object(create_jcdirt1_613(192, 1072), 2);
    add_background_object(create_jcdirt1_613(448, 1072), 2);
    add_background_object(create_housefloor_605(472, 1536), 2);
    add_background_object(create_backdrop3_623(544, 1536), 2);
    add_background_object(create_houseceiling_624(544, 1328), 2);
    add_background_object(create_backdrop2_625(544, 1384), 2);
    add_background_object(create_housewallright_535(840, 1408), 2);
    add_background_object(create_treehousesolidblack_626(472, 1360), 2);
    add_background_object(create_treehousesolidblack_626(472, 1472), 2);
    add_background_object(create_housewallleft_627(544, 1384), 2);
    add_background_object(create_housefloor_605(544, 1536), 2);
    add_background_object(create_jcdirt1_613(960, 1120), 2);
    add_background_object(create_ltnightground2_628(448, 1056), 2);
    add_background_object(create_ltnightground2_628(576, 1048), 2);
    add_background_object(create_ltnightground3_622(704, 1048), 2);
    add_background_object(create_ltnightground3_622(832, 1048), 2);
    add_background_object(create_ltnightground4_629(1216, 1048), 2);
    add_background_object(create_ltnightground2_628(1280, 1040), 2);
    add_background_object(create_ltnightground2_628(1408, 1032), 2);
    add_background_object(create_ltnightground4_629(1536, 1032), 2);
    add_background_object(create_ltnightground3_622(192, 1064), 2);
    add_background_object(create_ltnightground3_622(320, 1064), 2);
    add_background_object(create_jcdirt1_613(1296, 1576), 2);
    add_background_object(create_jcdirt1_613(1040, 1576), 2);
    add_background_object(create_ltnightground3_622(1296, 1568), 2);
    add_background_object(create_ltnightground3_622(1424, 1568), 2);
    add_background_object(create_ltnightground3_622(1040, 1568), 2);
    add_background_object(create_ltnightground3_622(1168, 1568), 2);
    add_background_object(create_hearttank_630(1048, 1488), 2);
    add_background_object(create_ltnightground3_622(912, 1568), 2);
    add_background_object(create_ltnightground3_622(1552, 1568), 2);
    add_background_object(create_ltnightground3_622(-192, 1056), 2);
    add_background_object(create_housefloor_605(152, 1536), 2);
    add_background_object(create_backdrop3_623(152, 1536), 2);
    add_background_object(create_backdrop12_631(152, 1384), 2);
    add_background_object(create_houseceiling_624(152, 1328), 2);
    add_background_object(create_treehousesolidblack_626(96, 1360), 2);
    add_background_object(create_treehousesolidblack_626(96, 1472), 2);
    add_background_object(create_treehousesolidblack_626(40, 1472), 2);
    add_background_object(create_treehousesolidblack_626(40, 1360), 2);
    add_background_object(create_tentfloorfadeleft_632(984, 1568), 2);
    add_background_object(create_tentfloorfaderight_633(1472, 1568), 2);
    add_object(create_furniturefloor9_634(768, 1469), 2);
    add_object(create_torqueshell_635(1284, 1567), 2);
    add_object(create_torqueshell_635(1428, 1567), 2);
    add_object(create_tentlight_636(1296, 1456), 2);
    add_object(create_furniturewall3_637(288, 1448), 2);
    add_object(create_furniturefloor4_638(320, 1501), 2);
    add_object(create_furniturefloor8_639(208, 1485), 2);
    add_object(create_furniturefloor9_634(248, 1469), 2);
    add_object(create_furniturefloor10_640(272, 1539), 2);
    add_object(create_furniturefloor5_641(392, 1501), 2);
    add_object(create_objectchair_541(941, 1025), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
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
    add_object(create_treehousedoor2_642(696, 712), 2);
    add_object(create_treehousedoor_544(728, 712), 2);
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
    add_object(create_pushableblock1_550(-123, 1049), 2);
    add_object(create_furniturewall_643(624, 1432), 2);
    add_object(create_furniturewall2_644(688, 1456), 2);
    add_object(create_furniturefloor_645(608, 1496), 2);
    add_object(create_furniturefloor3_557(592, 1480), 2);
    add_object(create_furniturefloor2_646(560, 1504), 2);
    add_object(create_furniturefloor4_638(768, 1501), 2);
    add_object(create_objectcouchspot_561(684, 1526), 2);
    add_object(create_chips_647(608, 1551), 2);
    add_object(create_npccouchcarol_648(596, 1537), 2);
    add_object(create_objectcouchspot_561(644, 1526), 2);
    add_object(create_treehouseentrancetrigger_545(732, 760), 2);
    add_object(create_npccouchlilac_564(649, 1534), 2);
    add_object(create_gimmickbridge12logs_370(976, 992), 2);
    add_object(create_npcshellduck_552(212, 1049), 2);
    add_object(create_tentplatform_649(1104, 1536), 2);
    add_object(create_monitorcrate_426(1240, 1536), 2);
    add_object(create_monitorcrate_426(1496, 1512), 2);
    add_object(create_furniturephone_650(752, 1496), 2);
    add_object(create_torquerocket_651(184, 1063), 2);
    add_object(create_gongshield_652(-224, 1048), 2);
    add_object(create_npcgong_653(-224, 1048), 2);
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
    add_background_object(create_treehousesolidblack_626(864, 1360), 3);
    add_background_object(create_treehousesolidblack_626(864, 1472), 3);
    add_background_object(create_treehousesolidblack_626(488, 1360), 3);
    add_background_object(create_treehousesolidblack_626(488, 1472), 3);
    add_background_object(create_treehousesolidblack_626(920, 1360), 3);
    add_background_object(create_treehousesolidblack_626(920, 1472), 3);
    add_background_object(create_housewallrightfront_655(840, 1384), 3);
    add_background_object(create_treehousesolidblack2_656(1088, 1272), 3);
    add_background_object(create_treehousesolidblack2_656(1216, 1272), 3);
    add_background_object(create_treehousesolidblack2_656(1344, 1272), 3);
    add_background_object(create_treehousesolidblack2_656(1472, 1272), 3);
    add_background_object(create_treehousesolidblack_626(472, 1472), 3);
    add_background_object(create_treehousesolidblack_626(472, 1360), 3);
    add_background_object(create_treehousesolidblack2_656(960, 1272), 3);
    add_object(create_furniturefloor6_657(720, 1504), 3);
    add_object(create_objecttententrance_658(144, 968), 3);
    add_object(create_furniturefloor7_659(152, 1520), 3);
    add_object(create_npccouchmilla_660(197, 1537), 3);
    add_object(create_torquerocket3_661(136, 976), 3);
    add_object(create_torquerocket2_662(181, 980), 3);
    add_background_object(create_backdrop9_663(1480, 1536), 4);
    add_background_object(create_backdrop10_664(1536, 1400), 4);
    add_background_object(create_backdrop11_665(984, 1400), 4);
    add_background_object(create_treehousesolidblack_626(928, 1360), 4);
    add_background_object(create_treehousesolidblack_626(928, 1488), 4);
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
    add_object(create_cameralimitbossleft_438(936, -192), 5);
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
    add_object(create_dialogdata_666(-136, 456), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_no_667(-11, 111), 6);
    add_object(create_yes_668(-11, 88), 6);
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_15, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_15, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_15, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_15, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_15, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_15, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_15, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_15, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_15, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_15, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_15, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_15, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_15, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_15, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_15, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_15, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_15, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_15, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_15, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_15, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_15, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_15, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_15, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_15, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_15, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_15, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_15, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_15, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_15, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_15, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_15, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_15, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_15, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_15, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_15, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_15, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_15, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_15, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_15, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_15, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_15, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_15, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_15, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_15, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_15, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1621_15 = loop_count;
    not_always_454_13 = loop_count;
    not_always_1653_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    not_always_1545_15 = loop_count;
    once_condition_1792_15 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1616_15 = loop_count;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1544_15 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_532_13 = loop_count;
    not_always_1666_15 = loop_count;
    once_condition_1702_15 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    once_condition_568_13 = false;
    not_always_1594_15 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1775_15 = false;
    not_always_1948_15 = loop_count;
    not_always_64_0 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_1607_15 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_1765_15 = false;
    not_always_1974_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1560_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1668_14 = loop_count;
    once_condition_1637_15 = false;
    not_always_1601_15 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_1611_15 = false;
    once_condition_1615_15 = false;
    not_always_1559_13 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_1587_15 = false;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_1655_15 = loop_count;
    not_always_44_13 = loop_count;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_51_13 = loop_count;
    not_always_43_13 = loop_count;
    once_condition_1823_15 = false;
    not_always_102_0 = loop_count;
    once_condition_1729_15 = false;
    not_always_1573_15 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1693_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1 = false;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    not_always_1659_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1 = false;
    once_condition_60_14 = false;
    not_always_1619_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    not_always_1604_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    once_condition_1731_15 = false;
    not_always_1367_13 = loop_count;
    not_always_1605_15 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1664_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    once_condition_1585_15 = false;
    once_condition_1727_15 = false;
    once_condition_1636_15 = false;
    not_always_99_0 = loop_count;
    not_always_1644_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    once_condition_1770_15 = false;
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1562_13 = loop_count;
    not_always_1609_15 = loop_count;
    not_always_1641_13 = loop_count;
    once_condition_1614_15 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_1855_15 = false;
    not_always_1981_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1602_15 = loop_count;
    once_condition_1843_15 = false;
    once_condition_1522_15 = false;
    not_always_1680_15 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1682_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1847_14 = loop_count;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    not_always_1612_15 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = false;
    once_condition_1586_15 = false;
    not_always_1574_15 = loop_count;
    not_always_1580_15 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1533_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1543_15 = loop_count;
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
    once_condition_1756_15 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_1620_15 = loop_count;
    once_condition_1783_15 = false;
    not_always_1951_15 = loop_count;
    not_always_1952_15 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    once_condition_1833_15 = false;
    once_condition_1825_15 = false;
    not_always_1667_14 = loop_count;
    group_pause_1 = false;
    not_always_1984_15 = loop_count;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    once_condition_1790_15 = false;
    not_always_1673_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_1728_15 = false;
    not_always_597_13 = loop_count;
    not_always_1603_15 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1599_15 = loop_count;
    once_condition_63_13 = false;
    once_condition_1813_15 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1473_14 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1665_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    once_condition_1608_15 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_milla_s_dream_1 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    once_condition_1772_15 = false;
    once_condition_1610_15 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    once_condition_1755_15 = false;
    not_always_1551_15 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1474_14 = loop_count;
    once_condition_1763_15 = false;
    once_condition_1516_15 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_1498_15 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1657_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1848_14 = loop_count;
    not_always_59_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1776_15 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1658_15 = loop_count;
    not_always_1671_14 = loop_count;
    not_always_1671_15 = loop_count;
    once_condition_1759_15 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1149_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1 = false;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1849_14 = loop_count;
}
void Frames::event_func_4049()
{
    // event 1949_16
    {
        if (!(group_pause_1)) goto event_1949_16_end;
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1949_16_end: ;
}
void Frames::loop_restart_16()
{
    event_func_4049();
    event_func_86();
    event_func_1313();
}
void Frames::event_func_4050()
{
    // event 981_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_981_16_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, 12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(270, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 5);
        }
    }
    event_981_16_end: ;
}
void Frames::event_func_4051()
{
    // event 982_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_982_16_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(3, -12);
            ((Active*)*it)->alterables->values.set(9, 4);
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 5);
        }
    }
    event_982_16_end: ;
}
void Frames::loop_earthflyer_16()
{
    event_func_4050();
    event_func_4051();
}
void Frames::event_func_4052()
{
    // event 25_16
    {
        if (!(group_main_engine_1)) goto event_25_16_end;
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
        global_values->set(29, ((Counter*)get_instance(guicrystal_126_instances))->value);
        global_values->set(28, manager.lives);
        global_values->set(30, ((Counter*)get_instance(guirings_127_instances))->value);
    }
    event_25_16_end: ;
}
void Frames::loop_cp_16()
{
    event_func_4052();
}
void Frames::event_func_4053()
{
    // event 1899_16
    {
        if (!(group_main_engine_1)) goto event_1899_16_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0_ogg_124, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1899_16_end: ;
}
void Frames::loop_play_music_5_16()
{
    event_func_4053();
}
void Frames::event_func_4054()
{
    // event 1665_16
    {
        if (!(group_main_engine_1)) goto event_1665_16_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1665_16_end: ;
}
void Frames::loop_cutscene_start_16()
{
    event_func_4054();
}
void Frames::event_func_4055()
{
    // event 1842_16
    {
        if (!(group_main_engine_1)) goto event_1842_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1842_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+6+get_min(get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 4)+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1842_16_end: ;
}
void Frames::event_func_4056()
{
    // event 1843_16
    {
        if (!(group_main_engine_1)) goto event_1843_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1843_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-6+get_max(0-get_abs(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), -4)-get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))/MathHelper()/1.5, ((Active*)get_instance(player_406_instances))->get_x()));
    }
    event_1843_16_end: ;
}
void Frames::event_func_4057()
{
    // event 1844_16
    {
        if (!(group_main_engine_1)) goto event_1844_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1844_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1844_16_end: ;
}
void Frames::event_func_4058()
{
    // event 1845_16
    {
        if (!(group_main_engine_1)) goto event_1845_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1845_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-6-get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))/MathHelper()/2.0, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_1845_16_end: ;
}
void Frames::event_func_4059()
{
    // event 1846_16
    {
        if (!(group_main_engine_1)) goto event_1846_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) == (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1846_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) == (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1846_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1846_16_end: ;
}
void Frames::loop_camera_mode2_16()
{
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
}
void Frames::event_func_4060()
{
    // event 1837_16
    {
        if (!(group_main_engine_1)) goto event_1837_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 1);
    }
    event_1837_16_end: ;
}
void Frames::loop_camera_mode1_16()
{
    event_func_4060();
}
void Frames::event_func_4061()
{
    // event 1811_16
    {
        if (!(group_main_engine_1)) goto event_1811_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) != (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(21)))) goto event_1811_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1811_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1811_16_end: ;
}
void Frames::event_func_4062()
{
    // event 1812_16
    {
        if (!(group_main_engine_1)) goto event_1812_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1812_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) > (0.0))) goto event_1812_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)-4.0, 0.0));
    }
    event_1812_16_end: ;
}
void Frames::event_func_4063()
{
    // event 1813_16
    {
        if (!(group_main_engine_1)) goto event_1813_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1813_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)) < (0.0))) goto event_1813_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(22, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22)+4.0, 0.0));
    }
    event_1813_16_end: ;
}
void Frames::event_func_4064()
{
    // event 1814_16
    {
        if (!(group_main_engine_1)) goto event_1814_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1814_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(22), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1814_16_end: ;
}
void Frames::event_func_4065()
{
    // event 1815_16
    {
        if (!(group_main_engine_1)) goto event_1815_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8)))) goto event_1815_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1815_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(8));
    }
    event_1815_16_end: ;
}
void Frames::event_func_4066()
{
    // event 1816_16
    {
        if (!(group_main_engine_1)) goto event_1816_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9)))) goto event_1816_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1816_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(9));
    }
    event_1816_16_end: ;
}
void Frames::event_func_4067()
{
    // event 1817_16
    {
        if (!(group_main_engine_1)) goto event_1817_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1817_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10)))) goto event_1817_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1817_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(10));
    }
    event_1817_16_end: ;
}
void Frames::event_func_4068()
{
    // event 1818_16
    {
        if (!(group_main_engine_1)) goto event_1818_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1818_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11)))) goto event_1818_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1818_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(11));
    }
    event_1818_16_end: ;
}
void Frames::event_func_4069()
{
    // event 1819_16
    {
        if (!(group_main_engine_1)) goto event_1819_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(0);
    }
    event_1819_16_end: ;
}
void Frames::event_func_4070()
{
    // event 1820_16
    {
        if (!(group_main_engine_1)) goto event_1820_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1820_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1820_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (2))) goto event_1820_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1820_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1820_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_1820_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(0);
    }
    event_1820_16_end: ;
}
void Frames::event_func_4071()
{
    // event 1821_16
    {
        if (!(group_main_engine_1)) goto event_1821_16_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(0))) goto event_1821_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(13, 0);
    }
    event_1821_16_end: ;
}
void Frames::event_func_4072()
{
    // event 1822_16
    {
        if (!(group_main_engine_1)) goto event_1822_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1822_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1822_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1822_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, 0));
    }
    event_1822_16_end: ;
}
void Frames::event_func_4073()
{
    // event 1823_16
    {
        if (!(group_main_engine_1)) goto event_1823_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1823_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1823_16_end: ;
}
void Frames::event_func_4074()
{
    // event 1824_16
    {
        if (!(group_main_engine_1)) goto event_1824_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.disable(1);
    }
    event_1824_16_end: ;
}
void Frames::event_func_4075()
{
    // event 1825_16
    {
        if (!(group_main_engine_1)) goto event_1825_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1825_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1825_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (3))) goto event_1825_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1825_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1825_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_1825_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->flags.enable(1);
    }
    event_1825_16_end: ;
}
void Frames::event_func_4076()
{
    // event 1826_16
    {
        if (!(group_main_engine_1)) goto event_1826_16_end;
        if (!(((Active*)get_instance(mastercamera_447_instances))->alterables->flags.is_off(1))) goto event_1826_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_1826_16_end: ;
}
void Frames::event_func_4077()
{
    // event 1827_16
    {
        if (!(group_main_engine_1)) goto event_1827_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1827_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(13)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1827_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1827_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-2, 0));
    }
    event_1827_16_end: ;
}
void Frames::event_func_4078()
{
    // event 1828_16
    {
        if (!(group_main_engine_1)) goto event_1828_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(14)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(15)))) goto event_1828_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(17)));
    }
    event_1828_16_end: ;
}
